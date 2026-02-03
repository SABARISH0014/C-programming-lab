#include<stdio.h>
void main(){
int x,n,i,t=0;
long s=0;
printf("enter the values of x & n :");
scanf("%d %d",&x,&n);
for(i=1;i<=n;i++){
    t=t*10+x;
    s=s+t;
}
printf("%ld",s);
}
