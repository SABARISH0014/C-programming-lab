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
char s1[100];
printf("Enter the string:");
getchar();

fgets(s1,sizeof(s1),stdin);
fprintf(fp,"%s",s1);
fclose(fp);

fp = fopen(path,"a");
if(fp == NULL){
    printf("Error opening file");
    return 1;
}
char s2[100];
printf("Enter the string:");

fgets(s2,sizeof(s2),stdin);
fprintf(fp,"%s",s2);
fclose(fp);


return 0;
}


