#include<stdio.h>
void main(){
int n1,n2,i=0,j=0,k=0;
printf("Enter the values of n1 :");
scanf("%d",&n1);
int a[n1];
for(int x=0;x<n1;x++){
    scanf("%d",&a[x]);
}

printf("Enter the values of n2 :");
scanf("%d",&n2);
int b[n2];
for(int x=0;x<n2;x++){
    scanf("%d",&b[x]);
}
int m[n1+n2];
while(i<n1 && j<n2){
    m[k++]=a[i]<b[j]?a[i++]:b[j++];
}
while(i<n1){
    m[k++]=a[i++];
}
while(j<n2){
    m[k++]=b[j++];
}
for(int x=0;x<k;x++){
    printf("%d ",m[x]);
}
}
