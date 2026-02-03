#include<stdio.h>
void main(){
int n,x ;
scanf("%d",&n);
x=n;
while(1){
int rev=0,y=++x;
while(y){
rev=rev*10+y%10;
y=y/10;
}
if(x==rev){
printf("%d\n",x);
break;
}
}
}
