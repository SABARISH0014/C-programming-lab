#include<stdio.h>
void main(){
int n,k,count=0,temp;
printf("Enter the value of n:");
scanf("%d",&n);
int arr[n];
for(int i=0;i<n;i++){
scanf("%d",&arr[i]);
}
int max = arr[0];
for(int i=1;i<n;++i){
if(max<arr[i]){
max=arr[i];
}
}
printf("Top Scorer's Score: %d",max);
printf("\n");
printf("Enter Threshold:");
scanf("%d",&k);
for(int i=0;i<n;i++){
if(arr[i]>k){
count++;
}
}
printf("Number of Players Above %d: %d",k,count);
printf("\n");
for(int i=0;i<n;i++){
for(int j=i+1;j<n;j++){
if(arr[i]>arr[j]){
temp=arr[i];
arr[i]=arr[j];
arr[j]=temp;
}
}
}
printf("Sorted Scores:");
for(int i=0;i<n;i++){
printf("%d ",arr[i]);
}
}
