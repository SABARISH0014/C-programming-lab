#include <stdio.h>
#include <math.h>

int main() {
    double a, b, c, d;
    printf("Enter a b c: ");
    scanf("%lf %lf %lf", &a, &b, &c);
    d = b*b - 4*a*c;

    if (d > 0)
        printf("Roots: %.2lf and %.2lf\n", (-b+sqrt(d))/(2*a), (-b-sqrt(d))/(2*a));
    else if (d == 0)
        printf("Roots: %.2lf and %.2lf\n", -b/(2*a), -b/(2*a));
    else
        printf("Roots: %.2lf+%.2lfi and %.2lf-%.2lfi\n", -b/(2*a), sqrt(-d)/(2*a), -b/(2*a), sqrt(-d)/(2*a));
    return 0;
}
