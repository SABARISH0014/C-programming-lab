#include<stdio.h>

int main(){

FILE *fp;

printf("Enter the name of the file:");

char path[20];
scanf("%s",path);

fp = fopen(path,"w");
if(fp == NULL){
    printf("Error opening file");
    return 1;
}
printf("File created successfully");
fclose(fp);
return 0;
}



