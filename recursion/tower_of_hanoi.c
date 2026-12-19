/*
 * Tower of Hanoi — classic recursion.
 * Move n-1 disks to the auxiliary peg, move the largest disk,
 * then move n-1 disks on top of it. Total moves: 2^n - 1.
 * Time: O(2^n)
 */
#include <stdio.h>

void hanoi(int n, char from, char to, char aux) {
    if (n == 0) return;
    hanoi(n - 1, from, aux, to);
    printf("Move disk %d: %c -> %c\n", n, from, to);
    hanoi(n - 1, aux, to, from);
}

int main(void) {
    hanoi(3, 'A', 'C', 'B'); /* 7 moves */
    return 0;
}
