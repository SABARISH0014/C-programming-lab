#include<stdio.h>
void main(){
int n,m,k;
printf("Enter the value of n:");
scanf("%d",&n);
printf("Enter the value of m:");
scanf("%d",&m);
printf("Enter the value of k:");
scanf("%d",&k);
int count=0;
for(int i=k;i>=k;i--){
    if(n%i==0 && m%i==0){
        count++;
    }
    if(count==3){
        printf("The third largest common divisor : %d",i);
    }
}
printf("\nResult is 0.");
}
