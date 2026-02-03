#include<stdio.h>
#include<string.h>
#include<ctype.h>

void reverse(char *s ,int start, int end){
char temp;

while(start < end){
    temp = s[start];
    s[start] = s[end];
    s[end] = temp;
    start++;
    end--;
}
}
void words(char *s){
int len = strlen(s);

if (len > 0 && s[len - 1] == '\n') {
        s[len - 1] = '\0';
        len--;
    }

reverse(s,0,len-1);

int start = 0;
for(int i=0;i<len;i++){
    if(s[i]==' '){
        reverse(s,start,i-1);
        start = i+1;
    }
}
reverse(s,start,len-1);
}
int main(){
char s1[100];
printf("Enter a string:");
fgets(s1, sizeof(s1), stdin);
words(s1);
printf("%s",s1);
}

