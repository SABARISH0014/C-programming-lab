#include<stdio.h>
void main(){
int arr[5] = {1,3,5,6,7};
int *a = arr;
for(int i=0;i<5;i++){
    printf("%d ",*(a+i));
}
}
