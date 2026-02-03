#include <stdio.h>
#include <ctype.h>

int main() {
    FILE *src, *dest;
    char ch;

    src = fopen("input.txt", "r");
    dest = fopen("output.txt", "w");

    while ((ch = fgetc(src)) != EOF)
        fputc(toupper(ch), dest);

    fclose(src);
    fclose(dest);

    printf("File copied in uppercase.\n");
    return 0;
}

