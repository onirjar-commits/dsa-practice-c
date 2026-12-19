/*
 * Binary search on a sorted array.
 * Halve the search range each step. Mid is computed as lo + (hi-lo)/2
 * to avoid integer overflow.
 * Time: O(log n)  Space: O(1)
 */
#include <stdio.h>

int binary_search(int arr[], int n, int target) {
    int lo = 0, hi = n - 1;
    while (lo <= hi) {
        int mid = lo + (hi - lo) / 2;
        if (arr[mid] == target) return mid;
        if (arr[mid] < target) lo = mid + 1;
        else hi = mid - 1;
    }
    return -1;
}

int main(void) {
    int arr[] = {2, 5, 8, 12, 16, 23, 38, 56, 72, 91};
    int n = sizeof(arr) / sizeof(arr[0]);
    printf("23 at index %d\n", binary_search(arr, n, 23)); /* 5 */
    printf("100 at index %d\n", binary_search(arr, n, 100)); /* -1 */
    return 0;
}
