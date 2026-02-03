#include<stdio.h>
void main(){
int n,i;
int p=0,ne=0,e=0,o=0;
int count=0;
printf("Enter the value of n:");
scanf("%d",&n);
int arr[n];
for(int i=0;i<n;i++){
    scanf("%d",&arr[i]);
if(arr[i]>0)
    p++;
if(arr[i]<0)
ne++;
if(arr[i]==0)
    count++;
if(arr[i]%2==0 && arr[i]!=0)
e++;
if(arr[i]%2!=0)
o++;
}
 printf("positive:%d\n negative:%d\n even:%d\n odd:%d\n",p,ne,e,o);
 printf("No of zeros is %d. It is neither positive nor negative.",count);
}

