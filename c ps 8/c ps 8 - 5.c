#include<stdio.h>
#include<string.h>
#define min 50
char string_get(char (*s)[min],int n){
for(int i=0;i<n;i++){
    scanf("%s",s[i]);
}
}
char print_str(char (*s)[min],int n){
for(int i=0;i<n;i++){
    printf("%s ",s[i]);
}
}

char des_sort(char *s){
char *e = s + strlen(s) - 1;
char temp;
while(s < e){
temp = *s;
*s = *e;
*e = temp;
s++;
e--;
}
}
void main(){
int m;
scanf("%d\n",&m);
char str[m][min];
string_get(str,m);
printf("sorted string:");
for(int i=0;i<m;i++){
    des_sort(str[i]);
}
print_str(str,m);
}
