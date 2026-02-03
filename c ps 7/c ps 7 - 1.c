#include<stdio.h>
#include<string.h>
int length(char *s){
int len = strlen(s);
int count = 0;

int i = len - 1;
 while(i>=0 && s[i] == ' '){
    i--;
 }
 while(i>=0 && s[i]!= ' '){
    count++;i--;
 }
 return count;
}
void main(){
char s1[100];
printf("Enter a string:");
fgets(s1, sizeof(s1), stdin);
s1[strcspn(s1, "\n")] = '\0';
int last_word = length(s1);
printf("%d",last_word);
}
