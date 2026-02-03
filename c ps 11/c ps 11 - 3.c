#include <stdio.h>

int main(int argc, char *argv[]) {
    if (argc != 4) {
        printf("Usage: %s file1 file2 output\n", argv[0]);
        return 1;
    }

    FILE *f1 = fopen(argv[1], "r");
    FILE *f2 = fopen(argv[2], "r");
    FILE *out = fopen(argv[3], "w");

    int a, b;
    int read1 = fscanf(f1, "%d", &a);
    int read2 = fscanf(f2, "%d", &b);

    while (read1 != EOF && read2 != EOF) {
        if (a < b) {
            fprintf(out, "%d ", a);
            read1 = fscanf(f1, "%d", &a);
        } else {
            fprintf(out, "%d ", b);
            read2 = fscanf(f2, "%d", &b);
        }
    }

    while (read1 != EOF) {
        fprintf(out, "%d ", a);
        read1 = fscanf(f1, "%d", &a);
    }

    while (read2 != EOF) {
        fprintf(out, "%d ", b);
        read2 = fscanf(f2, "%d", &b);
    }

    fclose(f1);
    fclose(f2);
    fclose(out);

    printf("Merge complete.\n");
    return 0;
}

