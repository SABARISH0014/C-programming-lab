#include<stdio.h>
#include<string.h>

int wonderful(char *s,char *e){
int f[10] = {0},o =0;
for(char *p = s;p<=e;p++)
    f[*p - 'a']++;
for(int i=0;i<10;i++)
    if(f[i]%2 != 0)
    o++;
return o<=1;
}

void main(){
char word[100];
scanf("%s",word);
char *p,*q;
int count = 0;
for(p=word;*p;p++){
    for(q=p;*q;q++){
        if(wonderful(p,q))
            count++;
    }
}
printf("%d",count);
return 0;
}
