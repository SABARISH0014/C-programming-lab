#include<stdio.h>
void main(){
int n,k,i;
printf("Enter the value of n :");
scanf("%d",&n);
int arr[n];
int size=sizeof(arr)/sizeof(arr[0]);
for(i=0;i<n;i++){
    scanf("%d",&arr[i]);
}
printf("enter the value of k :");
scanf("%d",&k);
for(i=0;i<k;i++){
    int first=arr[0];
    for(int j=0;j<size-1;j++){
        arr[j]=arr[j+1];
    }
    arr[size-1]= first;
}
    printf("Array after %d rotations: ", k);
    for(i=0; i<size; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
}
