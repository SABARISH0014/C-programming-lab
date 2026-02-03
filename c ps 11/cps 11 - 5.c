#include <stdio.h>

int main() {
    FILE *fp = fopen("test.txt", "r");
    char line[500];
    int count = 0;
    char ch;

    while (fgets(line, sizeof(line), fp)) {
        printf("%s", line);
        count++;

        if (count == 5) {
            printf("\n--Press any key for next 5 lines (q to quit)--");
            ch = getchar();
            if (ch == 'q' || ch == 'Q')
                break;
            count = 0;
        }
    }

    fclose(fp);
    return 0;
}

