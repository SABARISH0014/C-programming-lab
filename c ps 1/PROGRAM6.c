#include<stdio.h>
void main(){
int row;
printf("Enter the rows :");
scanf("%d" ,&row);
for(int i=0;i<=row;i++){
for(int j=0;j<=i;j++){
printf("*");
}
printf("\n");
}

for(int i=1;i<=row;i++){
for(int j=0;j<row-i;j++){
printf(" ");
}
for(int k=0;k<2*i-1;k++){
printf("*");
}
printf("\n");
}

for(int i=1;i<=row;i++){
for(int j=0;j<row-i;j++){
printf(" ");
}
for(int k=0;k<2*i-1;k++){
printf("*");
}
printf("\n");
}
for(int i=row-1;i>=1;i--){
for(int j=0;j<row-i;j++){
printf(" ");
}
for(int k=0;k<2*i-1;k++){
printf("*");
}
printf("\n");
}

for(int i=row;i>=1;i--){
for(int j=0;j<(row-i)*2;j++){
printf(" ");
}
for(int k=0;k<i;k++){
printf("*");
}
printf("\n");
}
for(int i=1;i<=row;i++){
for(int j=0;j<(row-i)*2;j++){
printf(" ");
}
for(int k=0;k<i;k++){
printf("*");
}
printf("\n");
}
}
