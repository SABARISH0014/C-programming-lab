#include <stdio.h>
#include <string.h>

int main() {
    FILE *fp = fopen("test.txt", "r");
    char search[50], line[500];
    int line_no = 1;

    printf("Enter string to search: ");
    gets(search);

    while (fgets(line, sizeof(line), fp)) {
        if (strstr(line, search))
            printf("Found at line %d: %s", line_no, line);
        line_no++;
    }

    fclose(fp);
    return 0;
}

