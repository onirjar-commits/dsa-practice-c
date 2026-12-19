/*
 * Recursion basics: factorial and Fibonacci.
 * Naive Fibonacci is O(2^n); the memoised version is O(n).
 */
#include <stdio.h>

long long factorial(int n) {
    if (n <= 1) return 1;
    return n * factorial(n - 1);
}

long long fib_memo(int n, long long memo[]) {
    if (n <= 1) return n;
    if (memo[n] != -1) return memo[n];
    memo[n] = fib_memo(n - 1, memo) + fib_memo(n - 2, memo);
    return memo[n];
}

int main(void) {
    printf("5! = %lld\n", factorial(5)); /* 120 */

    long long memo[100];
    for (int i = 0; i < 100; i++) memo[i] = -1;
    printf("fib(50) = %lld\n", fib_memo(50, memo)); /* 12586269025 */
    return 0;
}
