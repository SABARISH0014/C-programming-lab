#include <stdio.h>
#include <string.h>

#define MAX 20

struct Student {
    int id;
    char name[30];
    char sex;
    float quiz1, quiz2, midterm, final, total;
};

void calcTotal(struct Student *s) {
    s->total = s->quiz1 + s->quiz2 + s->midterm + s->final;
}

void addRecord(struct Student *s, int *n) {
    if (*n >= MAX) {
        printf("Limit reached.\n");
        return;
    }
    struct Student *st = &s[*n];
    printf("Enter ID: ");
    scanf("%d", &st->id);
    printf("Enter Name: ");
    scanf("%s", st->name);
    printf("Enter Sex (M/F): ");
    scanf(" %c", &st->sex);
    printf("Enter Quiz1, Quiz2, Midterm, Final: ");
    scanf("%f %f %f %f", &st->quiz1, &st->quiz2, &st->midterm, &st->final);
    calcTotal(st);
    (*n)++;
}

void viewAll(struct Student *s, int n) {
    printf("\nID\tName\tSex\tTotal\n");
    for (int i = 0; i < n; i++)
        printf("%d\t%s\t%c\t%.2f\n", s[i].id, s[i].name, s[i].sex, s[i].total);
}

void findById(struct Student *s, int n) {
    int id, found = 0;
    printf("Enter ID to search: ");
    scanf("%d", &id);
    for (int i = 0; i < n; i++) {
        if (s[i].id == id) {
            printf("Name: %s\nTotal: %.2f\n", s[i].name, s[i].total);
            found = 1;
            break;
        }
    }
    if (!found) printf("Student not found.\n");
}

void maxMin(struct Student *s, int n) {
    int max = 0, min = 0;
    for (int i = 1; i < n; i++) {
        if (s[i].total > s[max].total) max = i;
        if (s[i].total < s[min].total) min = i;
    }
    printf("\nHighest: %s (%.2f)\n", s[max].name, s[max].total);
    printf("Lowest: %s (%.2f)\n", s[min].name, s[min].total);
}

int main() {
    struct Student s[MAX];
    int n = 0, choice;

    while (1) {
        printf("\n--- Menu ---\n");
        printf("1. Add Record\n2. View All\n3. Find by ID\n4. Max/Min Total\n5. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1: addRecord(s, &n); break;
            case 2: viewAll(s, n); break;
            case 3: findById(s, n); break;
            case 4: maxMin(s, n); break;
            case 5: return 0;
            default: printf("Invalid choice.\n");
        }
    }
}
