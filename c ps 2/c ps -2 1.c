#include<stdio.h>
void main(){
int n , first,last;
printf("Enter the value of n :");
scanf("%d",&n);
if(n<=0){
    printf("Invalid Input\n");
    return;
}
last=n%10;
first=n;
while(first>=10)
    first=first/10;
if(first==1 || last==1){
    printf("%d is not a multiple of %d\n",first,last);}
else if(first%last==0){
printf("%d is multiple of %d\n",first,last);}
else if(last%first==0){
    printf("%d is multiple of %d\n",last,first);}
else{
    printf("neither %d or %d is multiple",first,last);
}
}

