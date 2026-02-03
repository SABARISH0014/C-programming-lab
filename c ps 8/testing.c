#include <stdio.h>
#include <string.h>

#define MIN_LEN 50

// Function to read strings into an array using a pointer to a pointer
void read_strings(char (*s)[MIN_LEN], int n) {
    printf("Enter %d strings:\n", n);
    for (int i = 0; i < n; i++) {
        // Use s[i] to refer to the i-th string, which is equivalent to *(s + i).
        // The width specifier in scanf prevents buffer overflows.
        scanf("%49s", s[i]);
    }
}

// Function to perform a descending sort using pointers
void des_sort(char (*s)[MIN_LEN], int n) {
    char temp[MIN_LEN];
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            // Use strcmp to compare the strings
            if (strcmp(s[i], s[j]) < 0) {
                // Swap the strings using strcpy
                strcpy(temp, s[i]);
                strcpy(s[i], s[j]);
                strcpy(s[j], temp);
            }
        }
    }
}

// Function to print the array of strings using a pointer to a pointer
void print_strings(char (*s)[MIN_LEN], int n) {
    for (int i = 0; i < n; i++) {
        printf("%s\n", s[i]);
    }
}

int main() {
    int m;
    printf("Enter the number of strings: ");
    scanf("%d", &m);

    // Declare the Variable-Length Array (VLA) after reading `m`
    char str[m][MIN_LEN];

    // Call the function to read the strings
    read_strings(str, m);

    // Call the function to sort the strings in descending order
    des_sort(str, m);

    // Call the function to print the sorted strings
    printf("\nStrings sorted in descending order:\n");
    print_strings(str, m);

    return 0;
}
