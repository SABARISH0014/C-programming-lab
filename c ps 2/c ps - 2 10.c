#include <stdio.h>
void main() {
    int n, i, x;
    printf("Enter the value of n: ");
    scanf("%d", &n);
    int freq[1000] = {0};
    int duplicates_found = 0;
    printf("Enter %d numbers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &x);
        freq[x]++;
    }
    printf("Duplicate elements:\n");
    for (i = 0; i < 1000; i++) {
        if (freq[i] > 1) {
            printf("%d\n", i);
            duplicates_found = 1;
        }
    }
    if (!duplicates_found) {
        printf("No duplicates found.\n");
    }
}
