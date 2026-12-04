# Memory maps

AI use: The memory maps in this file were first drawn by an AI,
and I tested them against the program's output and corrected them.

## 1. stack_example.c

Key points where memory changes:
- Line 26: a new walk_stack frame is created on the stack.
- Line 22: dump_frame is called and its frame is created on the stack.
- Line 17: dump_frame returns and its frame is removed.

What lives on the stack:
The stack holds main's frame and one walk_stack frame for each call
(depth 0 to 3). Each walk_stack frame holds the variables depth,
max_depth and marker. While it runs, dump_frame sits on top and holds
label, depth, local_int, local_buf and p_local, and it dies when the
function returns.

Heap:
stack_example.c uses no memory on the heap, because it never calls
malloc.

Lifetime rule:
A frame is created when its function is called, and it runs until the
function returns. Then the frame and all its variables are gone.

Direction:
The stack grows down: bigger addresses at the top, smaller at the bottom.

AI mistake:
The AI drew local_buf below local_int, even though local_buf has the
bigger address (5f70 against 5f64). Fix: swap them so local_buf is above.

## 2. aliasing_example.c

Key points where memory changes:
- Line 12: a block is allocated on the heap (malloc).
- Line 34: the address stored in a is copied into b.
- Line 38: the block is freed, and a and b become dangling.

Stack and heap:
In main's frame on the stack there are the variables a, b and n. The
block holding 0, 11, 22, 33, 44 lives on the heap, and it is created
by malloc on line 12. It holds 5 ints, which is 20 bytes.

Aliasing:
Line 34 is b = a;. It copies the address from a into b. After it,
there is 1 block on the heap and 2 pointers on the stack that point
at it. That is called aliasing.

Ownership:
The heap block is owned by the variable a in main, and main must free it with
free(a) on line 38. b is only an alias, so b does not own the block and must
not free it.

Lifetime of the heap block:
The heap block's lifetime starts when malloc runs (line 12) and ends
when free runs (line 38). After that, a and b are dangling pointers,
because they still hold the address of memory that is no longer valid.

Use after free:
After the free, the program uses the block three times. Line 42 is a
read, line 44 is a write and line 45 is a read. This is called a
use-after-free.

AI mistake:
The AI's map of the state after line 34 showed only 1 pointer to the
block located on the heap, but the correct state has 2. The reason is
that b = a; copies the value of a into b, so b points to the same
block as a. The fix was to show that both a and b point to the block
located on the heap.
