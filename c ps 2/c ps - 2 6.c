#include<stdio.h>
#include<math.h>
void main(){
double x , j=0;
int m,i;
printf("value of x :");
scanf("%lf",&x);
for(m=0;m<20;m++){
double f =1;
for(i=1;i<=m;i++){
f=f*i;
j=j+pow(-1,m)*pow(x/2,2*m)/(f*f);
}
printf("%lf \n",j);
}
}
