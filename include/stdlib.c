// Block layout:
// offset +0 : i32 size
// offset +4 : i32 next
// offset +8 : i32 prev
// offset +12: i32 flags (bit 0 = used)
// offset +16: user data

#include <error.c>
export beforestartup void heapInit() {
	// __heapstart__ is the constant of the first adress of the heap (i32)
	set((i32 *)(4 +      __heapstart__), 1);           // block count
	set((i32 *)(8 + 0 +  __heapstart__), 65536 - (8 + __heapstart__));   // initial block size
	set((i32 *)(8 + 4 +  __heapstart__), 0);       // next
	set((i32 *)(8 + 8 +  __heapstart__), 0);       // prev
	set((i32 *)(8 + 12 + __heapstart__), 0);      // flags (free)
}

void* find_free(void *curr, i32 total) {
	if (curr == (void *)0) return curr;
	while (curr != (void *)0){
		u32 curr_size = *((u32 *)(curr));
		u32 curr_flags = *((u32 *)(curr + 12));
		if (((curr_flags & (u32)1) == (u32)0) && (curr_size >= total)) {
			return curr;
		}
		curr = *((void **)(curr + 4));
	}
}

export void* malloc(i32 size) {
	// Compute aligned total block size (header + payload)
	i32 total = (size + 16 + 15) & -16; // align to 16 bytes

	// Start searching from the first block
	void *curr = __heapstart__ + 8;

	void *block = find_free(curr, total);

	if (block != 0) {
		// Read current block header
		i32 curr_size  = *(i32*)(block);
		i32 curr_flags = *(i32*)(block + 12);

		// Mark block as used
		set((i32*)(block + 12), curr_flags | 1);
		set((i32*)(block), total);

		// Split if enough remaining space
		i32 remaining = curr_size - total;
		if (remaining >= 32) { // min split: header + min payload
			set((i32*)(__heapstart__ + 4), *(i32*)(__heapstart__ + 4) + 1);

			void *split = block + total;
			set((i32*)split, remaining);                     // size
			set((void**)(split + 4), *(void**)(block + 4)); // next
			set((void**)(split + 8), block);                // prev
			set((i32*)(split + 12), 0);                     // free

			void *next_ptr = *(void**)(block + 4);
			if (next_ptr != 0) {
				set((void**)(next_ptr + 8), split);
			}
			set((void**)(block + 4), split);
		}

		return block + 16; // return payload pointer
	} else {
		// No free block → grow memory
		void *addr = memory_size() * 65536;
		if (!memory_grow(1)) return 0;

		set((i32*)(__heapstart__ + 4), *(i32*)(__heapstart__ + 4) + 1);

		set((i32*)addr, 65536);  // new page size
		set((i32*)(addr + 4), 0);  // next
		set((i32*)(addr + 8), 0);  // prev (temporary)
		set((i32*)(addr + 12), 0);   // free

		// Find last block
		void *last = __heapstart__ + 8;
		while (*(void**)(last + 4) != 0) {
			last = *(void**)(last + 4);
		}

		// Link new block
		set((void**)(addr + 8), last);  // prev
		set((void**)(last + 4), addr);  // next

		// Merge with last if free
		if ((*(i32*)(last + 12) & 1) == 0) {
			set((i32*)(__heapstart__ + 4), *(i32*)(__heapstart__ + 4) - 1);

			i32 combined_size = *(i32*)(last) + 65536;
			void *next_ptr = *(void**)(addr + 4);

			set((i32*)last, combined_size);
			set((void**)(last + 4), next_ptr);
			if (next_ptr != 0) {
				set((void**)(next_ptr + 8), last);
			}
		}

		// Retry allocation recursively
		return malloc(size);
	}
}


export void free(void* ptr) {
	if (ptr < (void*)16) return; // ignore invalid pointers

	void *block = ptr - 16;      // block header
	i32 flags = *(i32*)(block + 12);

	if (flags & 1) {             // if block is used
		// Mark free
		set((i32*)(block + 12), flags & ~1);

		void *nextBlock = *(void**)(block + 4);
		void *prevBlock = *(void**)(block + 8);
		i32 size = *(i32*)block;

		// Coalesce with next block if free
		if ((nextBlock != 0) && (*(i32*)(nextBlock + 12) & 1) == 0) {
			set((i32*)(__heapstart__ + 4), *(i32*)(__heapstart__ + 4) - 1);
			size += *(i32*)nextBlock;
			void *nextNext = *(void**)(nextBlock + 4);

			set((i32*)block, size);
			set((void**)(block + 4), nextNext);
			if (nextNext != 0) set((void**)(nextNext + 8), block);
		}

		// Coalesce with previous block if free
		if ((prevBlock != 0) && ((*(i32*)(prevBlock + 12) & 1) == 0)) {
			set((i32*)(__heapstart__ + 4), *(i32*)(__heapstart__ + 4) - 1);
			size += *(i32*)prevBlock;
			void *next_ptr = *(void**)(block + 4);

			set((i32*)prevBlock, size);
			set((void**)(prevBlock + 4), next_ptr);
			if (next_ptr != 0) set((void**)(next_ptr + 8), prevBlock);

			block = prevBlock; // continue from merged block
		}
	}

	// Validate heap list
	i32 count = 0;
	void *curr = __heapstart__ + 8;
	i32 memsize = memory_size() * 65536;

	while (curr != 0) {
		if (curr < (void*)8 || curr >= (void*)memsize) {
			throw("ptr to OOB: invalid free\n");
		}
		count += 1;
		void *next = *(void**)(curr + 4);
		if (next == curr) throw("heap corruption: next points to self\n");
		curr = next;
	}

	if (count != *(i32*)(__heapstart__ + 4)) {
		throw("invalid free: block count mismatch\n");
	}
}


export void* realloc(void* ptr, i32 new_size) {
	if (ptr == 0) return malloc(new_size);        // equivalent to malloc
	if (new_size == 0) { free(ptr); return 0; }  // free if new size is zero

	void *block = ptr - 16;  // block header
	i32 curr_size = *(i32*)block;
	i32 total_new_size = (new_size + 16 + 15) & -16; // aligned total
	i32 remaining = 0;

	// Case 1: shrink in-place
	if (total_new_size <= curr_size) {
		remaining = curr_size - total_new_size;
		if (remaining >= 32) { // enough to split
			set((i32*)block, total_new_size);
			void *split_block = block + total_new_size;

			set((i32*)split_block, remaining);
			set((void**)(split_block + 4), *(void**)(block + 4)); // next
			set((void**)(split_block + 8), block);                 // prev
			set((i32*)(split_block + 12), 0);                      // free

			void *next_block = *(void**)(block + 4);
			if (next_block != 0) set((void**)(next_block + 8), split_block);
			set((void**)(block + 4), split_block);
		}
		return ptr;
	}

	// Case 2: try to expand into next free block
	void *next_block = *(void**)(block + 4);
	if ((i32)next_block != 0 && ((*(i32*)(next_block + 12) & 1) == 0)) {
		i32 combined_size = curr_size + *(i32*)next_block;
		if (combined_size >= total_new_size) {
			void *next_next = *(void**)(next_block + 4);
			set((i32*)block, combined_size);
			set((void**)(block + 4), next_next);
			if (next_next != 0) set((void**)(next_next + 8), block);
			set((i32*)(block + 12), *(i32*)(block + 12) | 1); // mark used

			i32 leftover = combined_size - total_new_size;
			if (leftover >= 32) {
				void *split_block = block + total_new_size;
				set((i32*)split_block, leftover);
				set((void**)(split_block + 4), *(void**)(block + 4)); // next
				set((void**)(split_block + 8), block);                 // prev
				set((i32*)(split_block + 12), 0);                      // free

				void *next_ptr = *(void**)(block + 4);
				if (next_ptr != 0) set((void**)(next_ptr + 8), split_block);
				set((void**)(block + 4), split_block);
				set((i32*)block, total_new_size);
			}
			return ptr;
		}
	}

	// Case 3: allocate a new block
	void *new_ptr = malloc(new_size);
	if (new_ptr == 0) return 0;

	// Copy existing data
	i32 copy_size = curr_size - 16; // exclude header
	if (copy_size > new_size) copy_size = new_size;
	i32 r = 0;
	while (r < copy_size) {
		set((i8*)(new_ptr + r), *(i8*)(ptr + r));
		r+=1;
	}

	free(ptr);
	return new_ptr;
}


void free(i8* a) {free((void *)a);}
void free(i8** a) {free((void *)a);}
void free(i8*** a) {free((void *)a);}
void free(i8**** a) {free((void *)a);}
void free(i8***** a) {free((void *)a);}
void free(i8****** a) {free((void *)a);}
void free(u8* a) {free((void *)a);}
void free(u8** a) {free((void *)a);}
void free(u8*** a) {free((void *)a);}
void free(u8**** a) {free((void *)a);}
void free(u8***** a) {free((void *)a);}
void free(u8****** a) {free((void *)a);}
void free(i16* a) {free((void *)a);}
void free(i16** a) {free((void *)a);}
void free(i16*** a) {free((void *)a);}
void free(i16**** a) {free((void *)a);}
void free(i16***** a) {free((void *)a);}
void free(i16****** a) {free((void *)a);}
void free(u16* a) {free((void *)a);}
void free(u16** a) {free((void *)a);}
void free(u16*** a) {free((void *)a);}
void free(u16**** a) {free((void *)a);}
void free(u16***** a) {free((void *)a);}
void free(u16****** a) {free((void *)a);}
void free(i32* a) {free((void *)a);}
void free(i32** a) {free((void *)a);}
void free(i32*** a) {free((void *)a);}
void free(i32**** a) {free((void *)a);}
void free(i32***** a) {free((void *)a);}
void free(i32****** a) {free((void *)a);}
void free(u32* a) {free((void *)a);}
void free(u32** a) {free((void *)a);}
void free(u32*** a) {free((void *)a);}
void free(u32**** a) {free((void *)a);}
void free(u32***** a) {free((void *)a);}
void free(u32****** a) {free((void *)a);}
void free(i64* a) {free((void *)a);}
void free(i64** a) {free((void *)a);}
void free(i64*** a) {free((void *)a);}
void free(i64**** a) {free((void *)a);}
void free(i64***** a) {free((void *)a);}
void free(i64****** a) {free((void *)a);}
void free(u64* a) {free((void *)a);}
void free(u64** a) {free((void *)a);}
void free(u64*** a) {free((void *)a);}
void free(u64**** a) {free((void *)a);}
void free(u64***** a) {free((void *)a);}
void free(u64****** a) {free((void *)a);}
void free(f32* a) {free((void *)a);}
void free(f32** a) {free((void *)a);}
void free(f32*** a) {free((void *)a);}
void free(f32**** a) {free((void *)a);}
void free(f32***** a) {free((void *)a);}
void free(f32****** a) {free((void *)a);}
void free(f64* a) {free((void *)a);}
void free(f64** a) {free((void *)a);}
void free(f64*** a) {free((void *)a);}
void free(f64**** a) {free((void *)a);}
void free(f64***** a) {free((void *)a);}
void free(f64****** a) {free((void *)a);}