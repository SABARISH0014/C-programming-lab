#include <stdio.h>
#include <string.h>

int max(int a, int b) {
    return (a > b) ? a : b;
}

int longSub(char *s, int k, int st, int e) {
    int f[26] = {0};

    for (int i = st; i < e; i++) {
        f[s[i] - 'a']++;
    }

    int m = st;
    while (m < e && f[s[m] - 'a'] >= k) {
        m++;
    }

    if (m == e)
        return e - st;

    int l = longSub(s, k, st, m);

    while (m < e && f[s[m] - 'a'] < k) {
        m++;
    }

    int r = (m < e) ? longSub(s, k, m, e) : 0;

    return max(l, r);
}

int main() {
    char s[10000];
    int k;

    printf("Enter string: ");
    scanf("%s", s);
    printf("Enter k: ");
    scanf("%d", &k);

    int len = strlen(s);
    int res = longSub(s, k, 0, len);

    printf("%d\n", res);
}

