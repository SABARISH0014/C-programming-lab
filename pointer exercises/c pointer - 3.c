#include<stdio.h>
void main(){
int x = 25;
int y = 30;
int *p1 = &x;
int *p2 = &y;
p1++;
printf("%d",p1);
printf("\n");
p2--;
printf("%d",p2);
}


