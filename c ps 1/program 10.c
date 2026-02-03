#include<stdio.h>
void main(){
int y;
float x ;
scanf("%d",&y);
scanf("%f",&x);
for(y=1;y<=6;y++){
for(x=5.5;x<=12;x+=0.5){
int i=2+(y+0.5*x);
printf("%d\n",i);
}
}
}

