#include<stdio.h>

int main(){

FILE *fp;
char file[30];
char buffer[256];
int s1, count = 0;
printf("File name:");
scanf("%s",file);

fp = fopen(file,"r");
if(fp == NULL){
    printf("Error loading file");
    return 1;
}
while(fgets(buffer, sizeof(buffer), fp)){
        count++;
    }
printf("the no of lines in file is : %d\n",count);
fclose(fp);

printf("Line counted successfully\n");

return 0;

}

