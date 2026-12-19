# DSA Practice in C

Data Structures & Algorithms practice, written in C. Each program is
self-contained, commented with the approach, and notes its time/space
complexity — so it doubles as revision material before interviews.

## Topics

| Folder | Programs |
|---|---|
| `arrays/` | Reverse array, Kadane's max subarray, move zeroes |
| `strings/` | Palindrome check, reverse words |
| `linked-list/` | Singly linked list (insert/delete/print), reverse list |
| `stack-queue/` | Stack using array, queue using array |
| `sorting-searching/` | Bubble sort, merge sort, binary search |
| `recursion/` | Factorial & Fibonacci, Tower of Hanoi |

## How to run

```bash
gcc arrays/kadane_max_subarray.c -o kadane
./kadane
```

Every file has a `main()` with a small demo, so it compiles and runs as-is.

## Why C?

C forces you to think about memory, pointers, and what's actually happening
under the hood — exactly what DSA interviews test.
