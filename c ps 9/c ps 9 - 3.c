#include <stdio.h>

struct Employee {
    int id;
    char name[30];
    float salary;
    int rating;
};

float calcBonus(struct Employee *e) {
    switch (e->rating) {
        case 1: return e->salary * 0.05;
        case 2: return e->salary * 0.10;
        case 3: return e->salary * 0.15;
        case 4: return e->salary * 0.20;
        case 5: return e->salary * 0.25;
        default: return 0;
    }
}

int main() {
    int n;
    printf("Enter number of employees: ");
    scanf("%d", &n);
    struct Employee e[n];

    for (int i = 0; i < n; i++) {
        printf("Enter ID, Name, Salary, Rating(1-5): ");
        scanf("%d %s %f %d", &e[i].id, e[i].name, &e[i].salary, &e[i].rating);
    }

    int ch, id, found;
    while (1) {
        printf("\n1. Search by ID\n2. Show all with bonus\n3. Exit\nEnter choice: ");
        scanf("%d", &ch);
        if (ch == 1) {
            printf("Enter ID: ");
            scanf("%d", &id);
            found = 0;
            for (int i = 0; i < n; i++) {
                if (e[i].id == id) {
                    printf("Name: %s\nSalary: %.2f\nRating: %d\nBonus: %.2f\n",
                           e[i].name, e[i].salary, e[i].rating, calcBonus(&e[i]));
                    found = 1;
                    break;
                }
            }
            if (!found) printf("Employee not found.\n");
        } else if (ch == 2) {
            printf("\nID\tName\tSalary\tRating\tBonus\n");
            for (int i = 0; i < n; i++)
                printf("%d\t%s\t%.2f\t%d\t%.2f\n", e[i].id, e[i].name, e[i].salary,
                       e[i].rating, calcBonus(&e[i]));
        } else if (ch == 3) break;
        else printf("Invalid.\n");
    }
}
