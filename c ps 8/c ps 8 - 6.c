#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>

bool isMatch(const char *s, const char *p) {
    const char *star = NULL;
    const char *match = NULL;

    while (*s) {
        if (*p == *s || *p == '?') {
            s++;
            p++;
        }
        else if (*p == '*') {
            star = p++;
            match = s;
        }
        else if (star) {
            p = star + 1;
            s = ++match;
        }
        else {
            return false;
        }
    }

    while (*p == '*')
        p++;

    return (*p == '\0');
}

int main() {
    char *s = NULL, *p = NULL;
    size_t len = 0;

    printf("Enter the input string (s): ");
    getline(&s, &len, stdin);
    s[strcspn(s, "\n")] = '\0';

    len = 0;
    printf("Enter the pattern (p): ");
    getline(&p, &len, stdin);
    p[strcspn(p, "\n")] = '\0';

    bool result = isMatch(s, p);
    printf("\nResult: %s\n", result ? "true" : "false");

    free(s);
    free(p);
    return 0;
}

