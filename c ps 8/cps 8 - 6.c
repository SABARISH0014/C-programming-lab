#include<stdio.h>
#include<string.h>

int match(char *s,char *p){
int n = strlen(s), m = strlen(p);
int dp[n+1][m+1];
memset(dp,0,sizeof(dp));
dp[0][0]=1;
for(int j=1;j<=m;j++)
    if(*(p+j-1)=='*')
    dp[0][j] = dp[0][j-1];
for(int i=1;i<=n;i++){
    for(int j=1;j<=m;j++){
    if(*(p+j-1)=='*')
        dp[i][j] = dp[i][j-1] || dp[i-1][j];
    else if(*(p+j-1)=='?' || *(s+i-1)==*(p+j-1))
        dp[i][j] = dp[i-1][j-1];
    }
}
return dp[n][m];
}

void main(){
char s1[100],p1[100];
scanf("%s",s1);
scanf("%s",p1);
printf("%s\n",match(s1,p1) ? "true" : "false");
}
