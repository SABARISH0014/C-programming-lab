#include<stdio.h>
#include<string.h>
#include<stdbool.h>
bool pattern(char *p, char *s){
char s1[300][3000];
int count = 0, k = 0, len = strlen(s);

for(int i=0;i<=len;i++){
    if(s[i] == ' ' || s[i] == '\0'){
        s1[count][k] = '\0';
        count++;
        k = 0;
    }else{
        s1[count][k++] = s[i];
    }
}
int plen = strlen(p);
if(plen != count)
    return false;
for(int i=0;i<plen;i++){
    for (int j = i+1;j<plen;j++){
        if(p[i] == p[j] && strcmp(s1[i], s1[j]) != 0)
           return false;
        if(p[i] != p[j] && strcmp(s1[i], s1[j]) == 0)
           return false;
    }
}
return true;
}

int main(){
char pat[300];
char s[3000];
printf("Enter pattern:");
scanf("%s",pat);
getchar();
printf("Enter a string:");
fgets(s, sizeof(s), stdin);
s[strcspn(s, "\n")] = '\0';
if(pattern(pat , s)){
    printf("true");
}
else{
    printf("false");
}
return 0;
}
