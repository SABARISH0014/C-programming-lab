#include<stdio.h>
#include<stdlib.h>
void main(){
int n,x;
printf("Enter the value of n :");
scanf("%d",&n);
int arr[n];
for(int i=0;i<n;i++){
    scanf("%d",&arr[i]);
}
printf("Enter the value of x :");
scanf("%d",&x);
int i=0,index=-1;
while(i<n){
    if(arr[i]==x){
        index=i;
        break;
    }
    i+=abs(arr[i]-x);
}
if(index!=-1){
    printf("%d",index);
}
else{
    printf("Index is not found");
}
}
