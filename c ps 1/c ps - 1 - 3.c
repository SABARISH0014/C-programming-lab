#include <stdio.h>
int main() {
    int t;
    int p;
    printf("Enter the value of t: ");
    scanf("%d", &t);
    if (t > 0 && t <= 2) {
        p = 20;
    }
    else if ((t > 13 && t <= 16) || (t > 30)) {
        p = 4 * (1 + 2); 
    }
    else {
        p = 4 * (1*1 + 21);  
   }
    printf("The value of p is: %d\n", p);
}
