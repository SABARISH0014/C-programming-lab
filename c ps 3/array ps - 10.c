#include<stdio.h>
void main(){
int n,k;
printf("Enter the value of n :");
scanf("%d",&n);
int a[n];
for(int i=0;i<n;i++){
    scanf("%d",&a[i]);
}
printf("Enter the value of k :");
scanf("%d",&k);
int f=0;
for(int i=0;i<n;i++){
    for(int j=i+1;j<=i+k && j<n;j++){
if(a[i]==a[j]){
    f=i;
    break;
}
    }
    if(f==1){
        break;
    }
}
if(f==1){
    printf("True");
}
else{
printf("False");
}
}
