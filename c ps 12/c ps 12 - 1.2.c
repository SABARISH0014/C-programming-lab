#include<stdio.h>

int main(){

FILE *fp, *temp;
char file[30];
char buffer[256];
int s1 , s2 = 1;
char s3[100];
printf("File name:");
scanf("%s",file);

fp = fopen(file,"r");
if(fp == NULL){
    printf("Error loading file");
    return 1;
}

printf("Line to replace :");
scanf("%d",&s1);

printf("Line to add :");
getchar();
fgets(s3,sizeof(s3),stdin);

temp = fopen("temp.txt","a");
if(temp == NULL){
    printf("Error loading file");
    fclose(fp);
    return 1;
}

while(fgets(buffer, sizeof(buffer), fp)){
    if(s2 == s1){
        fputs(s3, temp);
    }
    else{
        fputs(buffer, temp);
    }
    s2++;
}
fclose(fp);
fclose(temp);

remove(file);
rename("temp.txt", file);

printf("Line replaced successfully");

return 0;

}

