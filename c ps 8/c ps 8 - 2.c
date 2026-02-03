#include<stdio.h>
#include<string.h>

int equal(char *s1,char *s2){
int d[2],k=0,i=0;
for(;*(s1+i) && *(s2+i);i++){
    if(*(s1+i) != *(s2+i)){
        if(k==2)
            return 0;
        d[k++] = i;
    }
}
if(k==0)
    return 1;
if(k!=2)
    return 0;
return(*(s1+d[0])==*(s2+d[1]) && *(s1+d[1]) == *(s2+d[0]));
}

void main(){
char s1[100];
char s2[100];
scanf("%s",s1);
scanf("%s",s2);
printf("%s",equal(s1,s2) ? "true" : "false");
}

