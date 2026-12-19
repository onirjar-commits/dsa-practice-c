/*
 * Reverse the order of words in a sentence.
 * "the sky is blue" -> "blue is sky the"
 * Idea: reverse the whole string, then reverse each word back.
 * Time: O(n)  Space: O(1)
 */
#include <stdio.h>
#include <string.h>

static void reverse_range(char *s, int lo, int hi) {
    while (lo < hi) {
        char tmp = s[lo];
        s[lo] = s[hi];
        s[hi] = tmp;
        lo++;
        hi--;
    }
}

void reverse_words(char *s) {
    int n = (int)strlen(s);
    reverse_range(s, 0, n - 1);
    int start = 0;
    for (int i = 0; i <= n; i++) {
        if (s[i] == ' ' || s[i] == '\0') {
            reverse_range(s, start, i - 1);
            start = i + 1;
        }
    }
}

int main(void) {
    char s[] = "the sky is blue";
    reverse_words(s);
    printf("%s\n", s);
    return 0;
}
