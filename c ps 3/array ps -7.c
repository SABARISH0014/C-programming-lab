#include<stdio.h>
int main(){
int n,k;
printf("Enter the value of n :");
scanf("%d",&n);
int arr[n],visit[n];
for(int i=0;i<n;i++){
    scanf("%d",&arr[i]);
    visit[i]=0;
}
printf("Enter the value of k :");
scanf("%d",&k);
int limit=n/k;
for(int i=0;i<n;i++){
    if(visit[i]){
        continue;
    }
        int c=1;
    for(int j=i+1;j<n;j++){
    if(arr[i]==arr[j]){
        c++;
        visit[j]=1;
    }
    }
    if(c>limit){
        printf("%d \n",arr[i]);
    }
    visit[i]=1;
}
return 0;
}
