#include<stdio.h>
void main(){
int n,i,sum=0;
printf("Enter the value for variable n :");
scanf("%d",&n);
if(n<=0){
printf("Invalid\n");
}
for(i=1;i<=n;i++){
sum=sum+i*(n-i+1);
}
printf("Value of sum :%d ",sum);
}
