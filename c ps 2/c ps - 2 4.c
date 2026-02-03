#include<stdio.h>
void main(){
int n;
printf("Enter the value f\of n");
scanf("%d",&n);
if(n<100 || n>999){
printf("Invalid input\n");
}
else if(((n/100)+((n/10)%10)+(n%10)) == ((n/100)*((n/10)%10)*(n%10))){
printf("%d equal",n);
}
else{
printf("%d Not equal",n);
}
}
