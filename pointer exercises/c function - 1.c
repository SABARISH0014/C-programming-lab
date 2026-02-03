#include<stdio.h>
int cube(int *x){
        *x = *x * *x * *x;
}
void main(){
    int a;
    printf("Enter the value of a:");
    scanf("%d",&a);
    cube(&a);
    printf("cube:%d",a);
}

