# Crash report: crash_example.c

AI use: The explanations in this file were first written by an AI, and I
checked them against the program's output and corrected them.

Invalid access:
A write of 42 through the pointer nums on line 32 (nums[0] = 42), where
nums holds NULL (address 0).

Memory involved:
nums is a local variable on the stack, in main's frame. Address 0, the
place it points at, is neither on the stack nor on the heap, because no
block was ever allocated.

Category of undefined behaviour:
NULL dereference.

Deterministic:
The crash is deterministic: n is always 0 on line 25, so allocate_numbers always
returns NULL, and line 32 writes through NULL on every run.

Causal chain:
1. Line 25: n is set to 0.
2. Line 30: allocate_numbers(0) is called. Because n <= 0 (line 9), it
   returns NULL on line 10 without calling malloc (line 12), so no block
   is created.
3. Line 30 stores NULL in nums.
4. Line 32 writes 42 through nums, a write at address 0. This is a NULL
   dereference, which is undefined behaviour.
5. The operating system stops the program with a segmentation fault (exit
   code 139). That is the symptom, not the cause. Line 34 never ran.

AI explanation critique:
The AI said nums is NULL because malloc ran out of memory. That is wrong:
n is 0, so allocate_numbers returns NULL on line 10, before malloc
(line 12) is called. The AI also suggested checking malloc's return value
on line 13, but line 13 already does that, and the program never reaches
it, so that fix would not stop the crash. The real cause is that main uses
the returned pointer without checking whether it is NULL.

An alternative fix could be:
In main, after line 30, add a check: if nums is NULL, return before
line 32.
