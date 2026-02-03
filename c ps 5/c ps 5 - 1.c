#include<stdio.h>
void main(){
int n,m,a=1,b=1,count=0;
printf("Enter the value of sales :");
scanf("%d",&n);
int arr[n];
int size = sizeof(arr)/sizeof(arr[0]);
int sum=0;

for(int i=0;i<n;i++){
        printf("Enter sales for sales person id %d :",i+1);
        scanf("%d",&arr[i]);
}
int max=arr[0];
int min=arr[0];
for(int i=0;i<size;i++){
         if(arr[i]>max){
            max=arr[i];
            a=i+1;
        }
         if(arr[i]<min){
            min=arr[i];
            b=i+1;
        }
        sum = sum + arr[i];
        printf("Salesperson %d amount of sales : %d \n",i+1,arr[i]);
    }
    printf("Total sales : %d ",sum);
    printf("\n");
int avg = sum/n;
printf("Average sale : %d ",avg);
printf("\n");
printf("Salesperson %d had the maximum amount of sales : %d ",a,max);
        printf("\n");
    printf("Salesperson %d had the minimum amount of sales : %d ",b,min);
            printf("\n");
printf("Enter a value :");
scanf("%d",&m);
for(int i =0;i<size;i++){
    if(arr[i]>m){
            count++;
        printf("salesperson %d exceeded the amount %d . amount of sales is %d",i+1,m,arr[i]);
        printf("\n");
    }
}
printf("salespeople whose sale exceeded the value entered : %d",count);
}
