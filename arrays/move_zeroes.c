/*
 * Move all zeroes to the end, keeping the order of non-zero elements.
 * Idea: one pass, write non-zeroes at a moving index, fill the rest with 0.
 * Time: O(n)  Space: O(1)
 */
#include <stdio.h>

void move_zeroes(int arr[], int n) {
    int write = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] != 0) arr[write++] = arr[i];
    }
    while (write < n) arr[write++] = 0;
}

int main(void) {
    int arr[] = {0, 1, 0, 3, 12};
    int n = sizeof(arr) / sizeof(arr[0]);

    move_zeroes(arr, n);

    printf("Result: ");
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n"); /* 1 3 12 0 0 */
    return 0;
}
