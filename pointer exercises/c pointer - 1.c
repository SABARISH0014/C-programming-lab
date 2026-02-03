#include<stdio.h>
void main(){
int a = 10;
int *p1 = &a;
printf("%d",a);
printf("\n");
printf("%d",p1);
printf("\n");
printf("%d",*p1);
printf("\n");
*p1 = *p1 + 25;
printf("Value after adding the value to pointer :%d",*p1);
printf("\n");
printf("Value after adding the value to pointer :%d",p1);
}
