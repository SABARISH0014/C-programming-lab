#include<stdio.h>
void main(){
int m,n;
printf("Enter the values of m :");
scanf("%d",&m);
printf("Enter the values of n :");
scanf("%d",&n);
int arr[m][n];
for(int i=0;i<m;i++){
    for(int j=0;j<n;j++){
        scanf("%d",&arr[i][j]);
    }
}
    for(int i=0;i<m;i++){
        if(i%2==0){
            for(int j=0;j<n;j++){
                printf("%d ",arr[i][j]);
            }}else{
            for(int j=n-1;j>=0;j--)
                printf("%d ",arr[i][j]);
            }
        }
        printf("\n");
for(int d=0;d<n;d++){
    for(int i=0;i<m;i++){
        int j = (d + i) % n;
            printf("%d ",arr[i][j]);
}
}
 printf("\n");
int top=0,bottom=m-1,left=0,right=n-1;
while(top<=bottom && left<=right){
    for(int j=left;j<=right;j++)
        printf("%d ",arr[top][j]);
        top++;
    for(int i=top;i<=bottom;i++)
        printf("%d ",arr[i][right]);
    right--;
    if(top<=bottom){
        for(int j = right;j>=left;j--)
            printf("%d ",arr[bottom][j]);
        bottom--;
    }
    if(left<=right){
        for(int i=bottom;i>=top;i--)
            printf("%d ",arr[i][left]);
        left++;
    }
}
    }
