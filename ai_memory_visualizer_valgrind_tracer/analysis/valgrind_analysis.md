# Valgrind analysis

AI use: The explanations in this file were first written by an AI, and I checked
them against the Valgrind output and corrected them.

## 1. heap_example.c

Valgrind reports 1 issue.
Error type: a memory leak (Valgrind: "definitely lost", 6 bytes in 1 block).
Memory object: the 6-byte name string "Alice" (5 chars plus '\0'), a char
array allocated by malloc on line 21 in person_new, called from main on
line 51.
Lifetime violation: the block was never freed. person_free_partial freed
only the struct (line 41), so the only pointer to the string, the name
pointer inside the struct, was lost. This is a leak due to lost ownership.

## 2. aliasing_example.c

Valgrind reports 3 errors, all use-after-free on the same heap block (20
bytes, allocated by malloc on line 12 in make_numbers, called from main on
line 30, freed on line 38).
- Line 42: invalid read of size 4 (b[2], 8 bytes inside the block).
- Line 44: invalid write of size 4 (b[3], 12 bytes inside the block).
- Line 45: invalid read of size 4 (b[3], 12 bytes inside the block).
Lifetime violation: the block's lifetime ended at free(a) on line 38. b is
an alias of a, so it still held the address and was a dangling pointer, and
all three accesses through b happened after the lifetime ended. There is no
leak: Valgrind reports that all heap blocks were freed.

AI mistake:
The AI claimed that aliasing_example has a memory leak. This was wrong
because Valgrind reports "All heap blocks were freed, no leaks are
possible", and because a and b point to the same block, which free(a)
already freed.
