#include<stdio.h>
void main(){
int n,k;
printf("Enter the value of m :");
scanf("%d",&n);
int arr[n];
for(int i=0;i<n;i++){
scanf("%d",&arr[i]);
}
printf("Enter the value of k :");
scanf("%d",&k);
int sum=0,start;
int max=sum;
for(int i=0;i<k;i++){
    sum=sum+arr[i];
    start=0;
}
for(int i=k;i<n;i++){
    sum=sum+arr[i]-arr[i-k];
    if(sum>max){
        max=sum;
        start=i-k+1;
    }
}
printf("The maximum average sub array of length %d begins at index %d",k,start);
printf("\n");
printf("maximum average : %.2f",(double)max/k);
}
