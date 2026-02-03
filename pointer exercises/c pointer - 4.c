#include<stdio.h>
void main(){
int a = 50;
int b = 70;
int *p3 = &a;
int *p4 = &b;

printf("%d",p3);
printf("\n");
p3 = p3 + 3;
printf("%d",p3);
printf("\n");
p3 = p3 - 3;
printf("%d",p3);
printf("\n");
b = p4 - p3;
printf("%d",b);
}
