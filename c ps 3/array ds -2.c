#include<stdio.h>
void main(){
int n;
printf("Enter the values of n :");
scanf("%d",&n);
int num[n];
for (int i =0;i<n;i++){
    printf("Enter the values of num[%d]",i);
    scanf("%d",&num[i]);
}
printf("the elements in the array are :\n",num[n]);
for (int i =0;i<n;i++){
    printf(" %d ",num[i]);
}
for (int i=0;i<n;++i){
    for(int j =i+1;j<n;++j){
     if (num[i]>num[j]){
        int a=num[i];
        num[i]=num[j];
        num[j]=a;
     }
    }
}
printf("\n");
printf("The numbers in ascending order : ");
for(int i = 0;i<n;++i){
    printf(" %d ",num[i]);
}
for (int i=0;i<n;++i){
    for(int j =i+1;j<n;++j){
     if (num[i]<num[j]){
        int a=num[i];
        num[i]=num[j];
        num[j]=a;
     }
    }
}
printf("\n");
printf("The numbers in descending order : ");
for(int i = 0;i<n;++i){
    printf(" %d ",num[i]);
}
}
