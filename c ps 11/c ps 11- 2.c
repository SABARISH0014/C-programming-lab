#include<stdio.h>

int main(){

FILE *fp, *temp;
char file[30];
char buffer[256];
int s1 , s2 = 1;

printf("File name:");
scanf("%s",file);

fp = fopen(file,"r");
if(fp == NULL){
    printf("Error loading file");
    return 1;
}

printf("Line to delete :");
scanf("%d",&s1);

temp = fopen("temp.txt","w");
if(temp == NULL){
    printf("Error loading file");
    fclose(fp);
    return 1;
}

while(fgets(buffer, sizeof(buffer), fp)){
    if(s2 != s1){
        fputs(buffer, temp);
    }
    s2++;
}
fclose(fp);
fclose(temp);

remove(file);
rename("temp.txt", file);

printf("Line deleted successfully");

return 0;

}

