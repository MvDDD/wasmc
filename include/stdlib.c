// Block layout:
// offset +0 : i32 size
// offset +4 : i32 next
// offset +8 : i32 prev
// offset +12: i32 flags (bit 0 = used)
// offset +16: user data

#include <error.c>

export beforestartup void heapInit() {
    set((i32 *)(4), 1);
    set((i32 *)(8 + 0), 65536);
    set((i32 *)(8 + 4), 0);
    set((i32 *)(8 + 8), 0);
    set((i32 *)(8 + 12), 0);
}

// Recursive helper to find free block of at least 'total' size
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
    i32 total = (size + 16 + 15) & -16; // aligned total block size
    i32 curr = 8;
    i32 page = 65536;
    i32 addr = 0;
    
    // Find a suitable free block recursively
    i32 block = find_free(curr, total);
    
    if (block != 0) {
        i32 curr_size = *((i32 *)(block));
        i32 curr_flags = *((i32 *)(block + 12));
        
        set((i32 *)(block + 12), curr_flags | 1); // mark used
        set((i32 *)(block), total);
        
        i32 remaining = curr_size - total;
        if (remaining >= 32) {
            set((i32 *)(4), *((i32 *)(4)) + 1);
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
        // No free block, grow memory and retry recursively
        addr = memory_size() * page;
        if (!memory_grow(1)) return 0;
        set((i32 *)(4), *((i32 *)(4)) + 1);
        
        
        set((i32 *)(addr), page); //set size
        set((i32 *)(addr + 4), 0);
        set((i32 *)(addr + 8), curr); // prev is last block
        set((i32 *)(addr + 12), 0); // free
        
        // Fix last block's next pointer
        while (*((i32 *)(curr + 4)) != 0) {
            curr = *((i32 *)(curr + 4));
        }
        set((i32 *)(curr + 4), addr);
        
        // Try to merge with previous if free
        if ((*((i32 *)(curr + 12)) & 1) == 0) {
            set((i32 *)(4), *((i32 *)(4)) - 1);
            i32 prevSize = *((i32 *)(curr));
            i32 totalSize = prevSize + page;
            i32 newNext = *((i32 *)(addr + 4));
            
            set((i32 *)(curr), totalSize);
            set((i32 *)(curr + 4), newNext);
            if (newNext != 0) {
                set((i32 *)(newNext + 8), curr);
            }
        }
        
        // Recursive retry
        return malloc(size);
    }
}

export void free(i32 ptr) {
    if (ptr < 16) { return; }
    i32 block = ptr - 16;
    i32 size = *((i32 *)(block));
    i32 flags = *((i32 *)(block + 12));
    if (flags & 1 != 0) {
        set((i32 *)(block + 12), flags & ~1); // mark as free
        
        i32 nextBlock = *((i32 *)(block + 4));
        i32 prevBlock = *((i32 *)(block + 8));
        
        // Coalesce with next if free
        if (nextBlock != 0 && (*((i32 *)(nextBlock + 12)) & 1) == 0) {
            set((i32 *)(4), *((i32 *)(4)) - 1);
            i32 nextSize = *((i32 *)(nextBlock));
            i32 nextNext = *((i32 *)(nextBlock + 4));
            
            size += nextSize;
            set((i32 *)(block), size);
            set((i32 *)(block + 4), nextNext);
            if (nextNext != 0) {
                set((i32 *)(nextNext + 8), block);
            }
        }
        
        // Coalesce with previous if free
        if (prevBlock != 0 && (*((i32 *)(prevBlock + 12)) & 1) == 0) {
            set((i32 *)(4), *((i32 *)(4)) - 1);
            i32 prevSize = *((i32 *)(prevBlock));
            i32 total = prevSize + *((i32 *)(block));
            i32 newNext = *((i32 *)(block + 4));
            
            set((i32 *)(prevBlock), total);
            set((i32 *)(prevBlock + 4), newNext);
            if (newNext != 0) {
                set((i32 *)(newNext + 8), prevBlock);
            }
        }
    }
    i32 count = 0;
    i32 curr = 8;
    i32 memsize = memory_size() * 65536;
    
    while (curr != 0) {
        if (curr < memsize || curr < 0) {
            throw ("ptr to OOB: invalid free\n");
        }

        count += 1;
        curr = *((i32 *)(curr + 4)); // Move to next block
    }
    if (count != *((i32 *)(4))) {
        throw ("invalid free\n");
    }
}

export i32 realloc(i32 ptr, i32 new_size) {
    if (ptr == 0) {
        return malloc(new_size);
    }
    if (new_size == 0) {
        free(ptr);
        return 0;
    }
    
    i32 block = ptr - 16;
    i32 curr_size = *((i32 *)(block)); // size of current block including header
    i32 total_new_size = (new_size + 16 + 15) & -16; // aligned total block size
    
    i32 remaining = 0;
    if (total_new_size <= curr_size) {
        // Optional: split block if leftover space >= 32
        remaining = curr_size - total_new_size;
        if (remaining >= 32) {
            // Shrink current block
            set((i32 *)(block), total_new_size);
            i32 split_block = block + total_new_size;
            set((i32 *)(split_block), remaining);
            set((i32 *)(split_block + 4), *((i32 *)(block + 4))); // next pointer
            set((i32 *)(split_block + 8), block); // prev pointer
            set((i32 *)(split_block + 12), 0); // mark free
            
            i32 next_block = *((i32 *)(block + 4));
            if (next_block != 0) {
                set((i32 *)(next_block + 8), split_block);
            }
            set((i32 *)(block + 4), split_block);
        }
        return ptr; // Same block, resized down if needed
    }
    
    // Try to merge with next free block if possible
    i32 next_block = *((i32 *)(block + 4));
    if (next_block != 0 && (*((i32 *)(next_block + 12)) & 1) == 0) {
        i32 combined_size = curr_size + *((i32 *)(next_block));
        if (combined_size >= total_new_size) {
            // Merge with next block
            i32 next_next = *((i32 *)(next_block + 4));
            set((i32 *)(block), combined_size);
            set((i32 *)(block + 4), next_next);
            if (next_next != 0) {
                set((i32 *)(next_next + 8), block);
            }
            set((i32 *)(block + 12), *((i32 *)(block + 12)) | 1); // mark used
            
            // Possibly split leftover as in malloc
            i32 leftover = combined_size - total_new_size;
            if (leftover >= 32) {
                i32 split_block = block + total_new_size;
                set((i32 *)(split_block), leftover);
                set((i32 *)(split_block + 4), *((i32 *)(block + 4)));
                set((i32 *)(split_block + 8), block);
                set((i32 *)(split_block + 12), 0); // free
                
                i32 next_ptr = *((i32 *)(block + 4));
                if (next_ptr != 0) {
                    set((i32 *)(next_ptr + 8), split_block);
                }
                set((i32 *)(block + 4), split_block);
                set((i32 *)(block), total_new_size);
            }
            return ptr;
        }
    }
    
    // Allocate new block
    i32 new_ptr = malloc(new_size);
    if (new_ptr == 0) return 0; // fail
    
    // Copy old data to new block - copy min of old/new sizes (excluding header)
    i32 copy_size = curr_size - 16;
    if (copy_size > new_size) copy_size = new_size;
    // Implement your own memory copy function or loop:
    i32 r = 0;
    while (r < copy_size) {
        set(
            (i8 *)(new_ptr + r),
            *((i8 *)(ptr + r))
        );
        r += 1;
    }
    
    free(ptr);
    return new_ptr;
}