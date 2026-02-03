#include<stdio.h>
#include<string.h>

void longstr(int a,int b,int c){
char res[1000] = "";
char *r = res;
while(a>0 || b>0 || c>0){
    int len = strlen(res);
    char l = len>=1 ? *(r-1):0;

}
}
