#include<stdio.h>
#include<string.h>

int max(char w[][1001],int n){
int bit[n];
int len[n];
int max = 0;

for(int i=0;i<n;i++){
    int m =0;
    for(int j=0;w[i][j] != 0;j++){
        m |=1<<(w[i][j] - 'a');
    }
    bit[i] = m;
    len[i] = strlen(w[i]);
}

for(int i=0;i<n;i++){
    for(int j=i+1;j<n;j++){
        if((bit[i] & bit[j]) == 0){
            int p = len[i] * len[j];
            if(p > max)
                max = p;
        }
    }
}
    return max;
}

int main(){
int n;
scanf("%d",&n);
getchar();
char w[n][1001];
for(int i=0;i<n;i++){
    scanf("%s",w[i]);
}
int result = max(w,n);
printf("%d",result);
}
