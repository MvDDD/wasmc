// Block layout:
// offset +0 : i32 size
// offset +4 : i32 next
// offset +8 : i32 prev
// offset +12: i32 flags (bit 0 = used)
// offset +16: user data

#include <error.c>

export beforestartup void heapInit() {
    set((i32 *)(4 +      __heapstart__), 1);           // block count
    set((i32 *)(8 + 0 +  __heapstart__), 65536);   // initial block size
    set((i32 *)(8 + 4 +  __heapstart__), 0);       // next
    set((i32 *)(8 + 8 +  __heapstart__), 0);       // prev
    set((i32 *)(8 + 12 + __heapstart__), 0);      // flags (free)
}

// Recursive helper to find free block
i32 find_free(i32 curr, i32 total) {
    if (curr == 0) return 0;

    i32 curr_size = *((i32 *)(curr));
    i32 curr_flags = *((i32 *)(curr + 12));

    if (((curr_flags & 1) == 0) && (curr_size >= total)) {
        return curr;
    }

    return find_free(*((i32 *)(curr + 4)), total);
}

export i32 malloc(i32 size) {
    i32 total = (size + 16 + 15) & -16; // align to 16
    i32 curr = 8 + __heapstart__;
    i32 page = 65536;

    i32 block = find_free(curr, total);

    if (block != 0) {
        i32 curr_size = *((i32 *)(block));
        i32 curr_flags = *((i32 *)(block + 12));

        set((i32 *)(block + 12), curr_flags | 1); // mark used
        set((i32 *)(block), total);

        i32 remaining = curr_size - total;

        if (remaining >= 32) {
            set((i32 *)(4 + __heapstart__), *((i32 *)(4 + __heapstart__ )) + 1);
            i32 split = block + total;

            set((i32 *)(split), remaining);
            set((i32 *)(split + 4), *((i32 *)(block + 4))); // next
            set((i32 *)(split + 8), block); // prev
            set((i32 *)(split + 12), 0); // free

            i32 next_ptr = *((i32 *)(block + 4));
            if (next_ptr != 0) {
                set((i32 *)(next_ptr + 8), split);
            }
            set((i32 *)(block + 4), split);
        }

        return block + 16;
    } else {
        // No free block → grow memory
        i32 addr = memory_size() * page;
        if (!memory_grow(1)) return 0;

        set((i32 *)(4 + __heapstart__), *((i32 *)(4 + __heapstart__ )) + 1);

        set((i32 *)(addr), page); // size
        set((i32 *)(addr + 4), 0); // next
        set((i32 *)(addr + 8), 0); // prev (temporary)
        set((i32 *)(addr + 12), 0); // free

        // Find last block
        i32 last = 8 + __heapstart__;
        while (*((i32 *)(last + 4)) != 0) {
            last = *((i32 *)(last + 4));
        }

        // Link new block
        set((i32 *)(addr + 8), last); // prev
        set((i32 *)(last + 4), addr);

        // Merge with last if free
        if ((*((i32 *)(last + 12)) & 1) == 0) {
            set((i32 *)(4 + __heapstart__ ), *((i32 *)(4 + __heapstart__ )) - 1);
            i32 combined_size = *((i32 *)(last)) + page;
            i32 next_ptr = *((i32 *)(addr + 4));

            set((i32 *)(last), combined_size);
            set((i32 *)(last + 4), next_ptr);
            if (next_ptr != 0) {
                set((i32 *)(next_ptr + 8), last);
            }
        }

        return malloc(size);
    }
}

export void free(void* ptr) {
    if (ptr < (void *)16) return;

    void *block = ptr - 16;
    i32 *flags = *((i32 *)(block + 12));

    if ((flags & 1) != 0) {
        set((i32 *)(block + 12), flags & ~1); // mark free

        i32 nextBlock = *((i32 *)(block + 4));
        i32 prevBlock = *((i32 *)(block + 8));
        i32 size = *((i32 *)(block));

        // Coalesce with next
        if (nextBlock != 0 && (*((i32 *)(nextBlock + 12)) & 1) == 0) {
            set((i32 *)(4+__heapstart__), *((i32 *)(4 + __heapstart__ )) - 1);
            size += *((i32 *)(nextBlock));
            i32 nextNext = *((i32 *)(nextBlock + 4));

            set((i32 *)(block), size);
            set((i32 *)(block + 4), nextNext);
            if (nextNext != 0) {
                set((i32 *)(nextNext + 8), block);
            }
        }

        // Coalesce with prev
        if (prevBlock != 0 && (*((i32 *)(prevBlock + 12)) & 1) == 0) {
            set((i32 *)(4+__heapstart__), *((i32 *)(4+__heapstart__)) - 1);
            size += *((i32 *)(prevBlock));
            i32 next_ptr = *((i32 *)(block + 4));

            set((i32 *)(prevBlock), size);
            set((i32 *)(prevBlock + 4), next_ptr);
            if (next_ptr != 0) {
                set((i32 *)(next_ptr + 8), prevBlock);
            }

            block = prevBlock; // update for traversal
        }
    }

    // Validate heap list
    i32 count = 0;
    i32 curr = 8 + __heapstart__;
    i32 memsize = memory_size() * 65536;

    while (curr != 0) {
        if (curr < 8 || curr >= memsize) {
            throw("ptr to OOB: invalid free\n");
        }
        count += 1;
        i32 next = *((i32 *)(curr + 4));
        if (next == curr) throw("heap corruption: next points to self\n");
        curr = next;
    }

    if (count != (i32)*((i32 *)(4 + __heapstart__ ))) {
        throw("invalid free: block count mismatch\n");
    }
}

export i32 realloc(i32 ptr, i32 new_size) {
    if (ptr == 0) return malloc(new_size);
    if (new_size == 0) { free(ptr); return 0; }

    i32 block = ptr - 16;
    i32 curr_size = *((i32 *)(block));
    i32 total_new_size = (new_size + 16 + 15) & -16;
    i32 remaining = 0;

    if (total_new_size <= curr_size) {
        remaining = curr_size - total_new_size;
        if (remaining >= 32) {
            set((i32 *)(block), total_new_size);
            i32 split_block = block + total_new_size;

            set((i32 *)(split_block), remaining);
            set((i32 *)(split_block + 4), *((i32 *)(block + 4)));
            set((i32 *)(split_block + 8), block);
            set((i32 *)(split_block + 12), 0);

            i32 next_block = *((i32 *)(block + 4));
            if (next_block != 0) set((i32 *)(next_block + 8), split_block);
            set((i32 *)(block + 4), split_block);
        }
        return ptr;
    }

    i32 next_block = *((i32 *)(block + 4));
    if (next_block != 0 && (*((i32 *)(next_block + 12)) & 1) == 0) {
        i32 combined_size = curr_size + *((i32 *)(next_block));
        if (combined_size >= total_new_size) {
            i32 next_next = *((i32 *)(next_block + 4));
            set((i32 *)(block), combined_size);
            set((i32 *)(block + 4), next_next);
            if (next_next != 0) set((i32 *)(next_next + 8), block);
            set((i32 *)(block + 12), *((i32 *)(block + 12)) | 1);

            i32 leftover = combined_size - total_new_size;
            if (leftover >= 32) {
                i32 split_block = block + total_new_size;
                set((i32 *)(split_block), leftover);
                set((i32 *)(split_block + 4), *((i32 *)(block + 4)));
                set((i32 *)(split_block + 8), block);
                set((i32 *)(split_block + 12), 0);
                i32 next_ptr = *((i32 *)(block + 4));
                if (next_ptr != 0) set((i32 *)(next_ptr + 8), split_block);
                set((i32 *)(block + 4), split_block);
                set((i32 *)(block), total_new_size);
            }
            return ptr;
        }
    }

    i32 new_ptr = malloc(new_size);
    if (new_ptr == 0) return 0;

    i32 copy_size = curr_size - 16;
    if (copy_size > new_size) copy_size = new_size;

    i32 r = 0;
    while (r < copy_size) {
        set((i8 *)(new_ptr + r), *((i8 *)(ptr + r)));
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