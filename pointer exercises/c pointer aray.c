#include<stdio.h>
int a;
void main(){
printf("Enter the value of a:");
scanf("%d",&a);
int arr[a];
for(int i=0;i<a;i++){
    scanf("%d",&arr[i]);
}
int res = pointer(arr,a);
printf("array product (pointer):%d ",res);
printf("\n");
int sum1 = unsized(arr,a);
printf("array product (unsized):%d ",sum1);
printf("\n");
int sum2 = sized(arr);
printf("array sum (sized):%d ",sum2);
}

int pointer(int *p, int size){
    int mul = 1;
    for(int i=0;i<size;i++){
        mul*= *(p+i);
    }
    return mul;
}
int unsized(int arr[], int size){
    int mul = 1;
    for(int i=0;i<size;i++){
        mul*= arr[i];
    }
    return mul;
}
int sized(int arr[a]){
    int sum = 0;
    for(int i=0;i<a;i++){
        sum+= arr[i];
    }
    return sum;
}
