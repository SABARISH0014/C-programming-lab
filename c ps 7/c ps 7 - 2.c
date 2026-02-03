#include<stdio.h>
#include<string.h>
#include<ctype.h>
int palindrome(char *s){
if(s == NULL){
    return 1;
}
int left = 0;
int right = strlen(s) - 1;
while(left<right){
    while(left<right && !isalnum(s[left])){
        left++;
    }
    while(left<right && !isalnum(s[right])){
        right--;
    }
    if(left<right){
      if(tolower(s[left]) != tolower(s[right])){
        return 0;
      }
      left++;
      right--;
    }
}
return 1;
}

void main(){
char s1[100];
printf("Enter a string:");
fgets(s1, sizeof(s1), stdin);
int palindrome_s1 = palindrome(s1);
if(palindrome_s1 == 1){
    printf("True");
}
else{
    printf("False");
}
}
