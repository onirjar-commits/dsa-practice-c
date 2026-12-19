/*
 * Maximum subarray sum — Kadane's algorithm.
 * Idea: track the best sum ending at each index; if it goes negative,
 * restart from the next element.
 * Time: O(n)  Space: O(1)
 */
#include <stdio.h>

int max_subarray(int arr[], int n) {
    int best = arr[0];
    int current = arr[0];
    for (int i = 1; i < n; i++) {
        current = (current + arr[i] > arr[i]) ? current + arr[i] : arr[i];
        if (current > best) best = current;
    }
    return best;
}

int main(void) {
    int arr[] = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
    int n = sizeof(arr) / sizeof(arr[0]);
    printf("Max subarray sum: %d\n", max_subarray(arr, n)); /* 6 = 4-1+2+1 */
    return 0;
}
