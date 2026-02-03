#include<stdio.h>
void main(){
float x,y;
printf("Enter the value of x,y :");
scanf("%f%f",&x,&y);
float d=sqrt(x*x+y*y);
if(d<5){
    printf(" %f point inside circle\n",d);
}
else if(d>5){
    printf(" %f Point is outside the circle\n",d);
}
else{
    printf(" %f Point lies on the circle\n",d);
}
}
