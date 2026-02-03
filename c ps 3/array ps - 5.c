#include<stdio.h>
void main(){
int n,i,j;
printf("Enter the value of n :");
scanf("%d",&n);
int arr[n];
for(i=0;i<n;i++){
    scanf("%d",&arr[i]);
}
for(i=0;i<n-1;i++)
    for(j=i+1;j<n;j++)
        if(arr[i]==arr[j]){
            printf("Array contains duplicate elements");
            break;
        }
else if(arr[i]!=arr[j]){
    printf("Array didnot contains duplicate elements");
    break;
}
}



