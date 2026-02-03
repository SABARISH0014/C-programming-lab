#include<stdio.h>
#include<string.h>
#include<stdbool.h>

bool isomorphic(char *s1, char *s2){
if(strlen(s1)!=strlen(s2)){
    return false;
}
int arr1[256] = { 0 };
int arr2[256] = { 0 };
for(int i=0;i<strlen(s1);i++){
    if(arr1[(int)s1[i]]!=arr2[(int)s2[i]]){
        return false;
    }
    arr1[(int)s1[i]]++;
    arr2[(int)s2[i]]++;
}
return true;
}

void main(){
char s[100];
char t[100];
    printf("Enter string s:");
    fgets(s, sizeof(s), stdin);
    printf("Enter string t:");
    fgets(t, sizeof(t), stdin);
if(isomorphic(s,t)){
    printf("true");
}
else{
    printf("false");
}
}
