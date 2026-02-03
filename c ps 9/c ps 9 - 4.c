#include <stdio.h>
#include <time.h>

struct Date {
    int day, month, year;
};

struct Employee {
    char name[30];
    struct Date doj;
    float salary;
    int hours;
};

int yearsOfExp(struct Date *d) {
    time_t t = time(NULL);
    struct tm *now = localtime(&t);
    int years = (now->tm_year + 1900) - d->year;
    return years;
}

float calcIncrease(int years, int hours) {
    if (years < 5 && hours >= 8) return 50;
    if (years >= 5 && years <= 10 && hours >= 10) return 100;
    if (years > 10 && hours >= 12) return 150;
    return 0;
}

int main() {
    struct Employee e[10];
    for (int i = 0; i < 10; i++) {
        printf("Enter Name, DOJ(dd mm yyyy), Salary, Hours: ");
        scanf("%s %d %d %d %f %d", e[i].name, &e[i].doj.day, &e[i].doj.month,
              &e[i].doj.year, &e[i].salary, &e[i].hours);
    }

    printf("\nName\tFinal Salary\n");
    for (int i = 0; i < 10; i++) {
        int yrs = yearsOfExp(&e[i].doj);
        float inc = calcIncrease(yrs, e[i].hours);
        e[i].salary += inc;
        printf("%s\t%.2f\n", e[i].name, e[i].salary);
    }
}
