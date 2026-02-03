#include <stdio.h>
#include <string.h>

int main() {
    FILE *fp = fopen("input.txt", "r");
    if (!fp) {
        printf("Error opening file.\n");
        return 1;
    }

    char word[100];
    int count = 0;

    while (fscanf(fp, "%s", word) != EOF) {
        if (strcmp(word, "vacation") == 0)
            count++;
    }

    fclose(fp);

    printf("The word 'vacation' appears %d times.\n", count);

    return 0;
}
