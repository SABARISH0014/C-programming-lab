#include<stdio.h>
#include<string.h>
#include<ctype.h>

int vowel(char c){
c = tolower(c);
return(c=='a' || c=='e' || c=='i' || c=='o' ||c=='u');
}

void reverse(char *s){
char*l =s;
char *r = s + strlen(s)-1;
while(l<r){
    while(l<r && !vowel(*l))
        l++;
    while(l<r && !vowel(*r))
        r--;
    if(l<r){
        char temp = *l;
        *l = *r;
        *r = temp;
        l++;
        r--;
    }
}
}

int main(){
char s[1000];
scanf("%[^\n]",s);
reverse(s);
printf("%s",s);
}
