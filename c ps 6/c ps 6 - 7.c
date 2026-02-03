#include<stdio.h>
void main(){
int n;
printf("Enter the value of n:");
scanf("%d",&n);
int arr[n];
for(int i=0;i<n;i++){
    scanf("%d",&arr[i]);
}
if(n<=1){
    printf("0");
}
int mp=arr[0],maxpro=0;
for(int i=0;i<n;i++){
    int cp = arr[i]-mp;
    if(cp>maxpro){
        maxpro=cp;
    }
    if(arr[i]<mp){
        mp=arr[i];
    }
}
printf("%d",maxpro);
}
