#include<stdio.h>
void main(){
int n,i,t;
printf("Enter the value of n :");
scanf("%d",&n);
int arr[n];
for(i=0;i<n;i++){
    scanf("%d",&arr[i]);
}
for(i=0;i<n/2;i++){
    t=arr[i];
    arr[i]=arr[n-1-i];
    arr[n-1-i]=t;
}
printf("Reversed array \n");
for(i=0;i<n;i++){
    printf("%d \n",arr[i]);
}
}
