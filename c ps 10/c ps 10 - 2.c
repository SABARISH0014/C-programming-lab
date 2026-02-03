
#include <stdio.h>
#include <string.h>

struct Book {
    char title[80];
    char firstName[20];
    char lastName[20];
    char publisher[80];
};

int main() {
    struct Book b[10];
    int i;
    char key[80];
    int choice, found;

    printf("Enter details of 10 books:\n");
    for (i = 0; i < 10; i++) {
        printf("\nBook %d\n", i + 1);
        printf("Title: ");
        scanf("%s", b[i].title);
        printf("Author First Name: ");
        scanf("%s", b[i].firstName);
        printf("Author Last Name: ");
        scanf("%s", b[i].lastName);
        printf("Publisher: ");
        scanf("%s", b[i].publisher);
    }

    while (1) {
        printf("\n=== SEARCH MENU ===\n");
        printf("1. Search by Title\n");
        printf("2. Search by Author First Name\n");
        printf("3. Search by Publisher\n");
        printf("4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        if (choice == 4)
            break;

        printf("Enter search key: ");
        scanf("%s", key);

        found = 0;
        for (i = 0; i < 10; i++) {
            if ((choice == 1 && strcmp(key, b[i].title) == 0) ||
                (choice == 2 && strcmp(key, b[i].firstName) == 0) ||
                (choice == 3 && strcmp(key, b[i].publisher) == 0)) {

                printf("\nBook Found:\n");
                printf("Title: %s\n", b[i].title);
                printf("Author: %s %s\n", b[i].firstName, b[i].lastName);
                printf("Publisher: %s\n", b[i].publisher);
                found = 1;
            }
        }

        if (!found)
            printf("No matching record found!\n");
    }

    return 0;
}
