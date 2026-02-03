#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define max 1000

char strStack[max][max];
int str_t = -1;

int numStack[max];
int num_t = -1;

void push_s(char *s) {
    strcpy(strStack[++str_t], s);
}

char *pop_s() {
    return strStack[str_t--];
}

void push_n(int n) {
    numStack[++num_t] = n;
}

int pop_n() {
    return numStack[num_t--];
}

char *decode(char *s) {
    char curr[max] = "";
    int curr_n = 0;
    static char result[max];
    result[0] = '\0';

    for (int i = 0; s[i] != '\0'; i++) {
        if (isdigit(s[i])) {
            curr_n = curr_n * 10 + (s[i] - '0');
        }
        else if (s[i] == '[') {
            push_s(curr);
            push_n(curr_n);
            curr_n = 0;
            curr[0] = '\0';
        }
        else if (s[i] == ']') {
            int repeat = pop_n();
            char temp[max] = "";
            for (int j = 0; j < repeat; j++) {
                strcat(temp, curr);
            }
            strcpy(curr, pop_s());
            strcat(curr, temp);
        }
        else {
            int len = strlen(curr);
            curr[len] = s[i];
            curr[len + 1] = '\0';
        }
    }

    strcpy(result, curr);
    return result;
}

int main() {
    char s[max];

    printf("Enter the encoded string: ");
    scanf("%s", s);

    printf("Decoded string: %s\n", decode(s));

    return 0;
}
