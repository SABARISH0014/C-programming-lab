#include<stdio.h>
void main(){
int m,n;
printf("Enter the value of m :");
scanf("%d",&m);
printf("Enter the value of n :");
scanf("%d",&n);
int arr[m][n];
int sym[m][n];
int skew[m][n];
int res[m][n];
for(int i=0;i<m;i++){
    for(int j=0;j<n;j++){
        scanf("%d",&arr[i][j]);
    }
}
printf("Symmetric matrix :\n");
for(int i=0;i<m;i++){
    for(int j=0;j<n;j++){
        sym[i][j]=(arr[i][j]+arr[j][i])/2;
        printf("%d " ,sym[i][j]);
    }
     printf("\n");
}
printf("Skew - symmetric matrix :\n");
for(int i=0;i<m;i++){
    for(int j=0;j<n;j++){
        skew[i][j]=(arr[i][j]-arr[j][i])/2;
        printf("%d " ,skew[i][j]);
    }
    printf("\n");
}

for(int i=0;i<m;i++){
    for(int j=0;j<n;j++){
        res[i][j]=sym[i][j]+skew[i][j];
    }
}
int flag = 1;
for(int i=0;i<m;i++){
    for(int j=0;j<n;j++){
       if(arr[i][j]!=res[i][j]){
            flag = 0;
            break;
       }
    }
}
if(flag){
    printf("It satisfies A = B + C");
}
else{
     printf("It does not satisfies A = B + C");
}
}
