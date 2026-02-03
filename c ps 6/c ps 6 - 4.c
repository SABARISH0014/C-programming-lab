#include<stdio.h>
void main(){
int n;
float sum=0.0,avg;
printf("Enter the value of n:");
scanf("%d",&n);
int arr[n];
for(int i=0;i<n;i++){
scanf("%d",&arr[i]);
}
int max=arr[0];
for(int i=1;i<n;++i){
if(max<arr[i]){
max=arr[i];
}
}
printf("Maximum Attendence: %d",max);
printf("\n");
int min = arr[0];
for(int i=1;i<n;++i){
if(min>arr[i]){
min=arr[i];
}
}
printf("Minimum Attendence: %d",min);
printf("\n");
for(int i=0;i<n;i++){
sum = sum + arr[i];
}
avg = sum/n;
printf("Average Attendence: %.2f",avg);
}
