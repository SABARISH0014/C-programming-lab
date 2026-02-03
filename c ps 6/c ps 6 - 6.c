#include<stdio.h>
void main(){
int n;
printf("Enter the value of n:");
scanf("%d",&n);
int arr[n];
for(int i=0;i<n;i++){
scanf("%d",&arr[i]);
}
int temp[n];
for(int i=0;i<n;i++){
int rank=1;
for(int j=0;j<n;j++){
if(arr[j]<arr[i]){
rank++;
}
}
temp[i]=rank;
}
for(int i=0;i<n;i++){
printf("%d ",temp[i]);
}
}
