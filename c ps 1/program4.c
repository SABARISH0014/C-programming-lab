#include<stdio.h>
void main(){
int j,m,a;
scanf("%d%d%d",&j,&m,&a);
const char *days[] = {"Thursday", "Friday", "Saturday", "Sunday", "Monday", "Tuesday", "Wednesday"};
if (m<3){
a=a-1;
m=m+10;
}
else{
m=m-2;
}
int f=j+(a%100)+(a%100)/4-2*(a/100)+(a/100)/4+(26*(m+1))/10;
int dayindex=f%7;
if (dayindex<0)
dayindex+=7;
printf("Day of week: %s\n", days[dayindex]);
}
