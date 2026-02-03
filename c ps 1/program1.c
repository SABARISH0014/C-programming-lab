#include<stdio.h>
void main(){
int num ;
scanf("%d",&num);
float result=(num*num*num-2*(num*num)+num-6.3)/(num*num+0.05*num+3.14);
printf("%f",result);
}
