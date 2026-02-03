#include<stdio.h>
void main(){
int n;
printf("Value of n :");
scanf("%d",&n);
if(n%2==0 || n<0){
    printf("Invalid value\n");
}
int a[20][20]={0}, f,j,num=1,r=0,c=n/2;
while(num<=n*n){
    a[r][c]=num++;
    int nr=(r-1+n)%n,nc=(c+1)%n;
    if(a[nr][nc])
        r=(r+1)%n;
    else{
        r=nr;
        c=nc;
    }
    for(int i=0;i<n;i++){
        for(j=0;j<n;j++){
            printf("%3d",a[i][j]);
        }
    }
    printf("\n");
}
}
