#include<stdio.h>
#include<string.h>
int sort(char *s){
int len = strlen(s);
char temp;

for(int i=0;i<len-1;i++){
    for( int j=i+1;j<len;j++){
        if(s[i] > s[j]){
            temp = s[i];
            s[i] = s[j];
            s[j] = temp;
        }
    }
}
return 0;
}
int main(){
    char s1[100];
    char s2[100];
    printf("Enter string s1:");
    fgets(s1, sizeof(s1), stdin);
    printf("Enter string s2:");
    fgets(s2, sizeof(s1), stdin);
    sort(s1);
    sort(s2);
if(strcmp(s1, s2)==0){
    printf("true");
}
else{
    printf("false");
}
}
