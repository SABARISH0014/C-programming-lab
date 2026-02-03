#include<stdio.h>
#include<string.h>
#include<stdlib.h>

int value(char *w){
char num[100]="";
for(char *p =w;*p;p++){
    char temp[5];
    sprintf(temp,"%d",*p - 'a');
    strcat(num,temp);
}
    return atoi(num);
}

void main(){
char s1[100],s2[100],target[100];
scanf("%s",s1);
scanf("%s",s2);
scanf("%s",target);
int a = value(s1);
int b = value(s2);
int c = value(target);
printf("%s",(a+b == c) ? "true" : "false");
return 0;
}
