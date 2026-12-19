/*
 * Check if a string is a palindrome (ignoring case and non-alphanumerics).
 * Idea: two pointers walking towards each other.
 * Time: O(n)  Space: O(1)
 */
#include <ctype.h>
#include <stdio.h>
#include <string.h>

int is_palindrome(const char *s) {
    int left = 0, right = (int)strlen(s) - 1;
    while (left < right) {
        while (left < right && !isalnum((unsigned char)s[left])) left++;
        while (left < right && !isalnum((unsigned char)s[right])) right--;
        if (tolower((unsigned char)s[left]) != tolower((unsigned char)s[right]))
            return 0;
        left++;
        right--;
    }
    return 1;
}

int main(void) {
    const char *tests[] = {"racecar", "A man, a plan, a canal: Panama", "hello"};
    for (int i = 0; i < 3; i++)
        printf("\"%s\" -> %s\n", tests[i], is_palindrome(tests[i]) ? "palindrome" : "not palindrome");
    return 0;
}
