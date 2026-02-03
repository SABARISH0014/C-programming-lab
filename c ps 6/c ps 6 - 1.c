#include<stdio.h>
void main(){
int n,m,o,temp;
printf("Enter the no of items stored in section1 :");
scanf("%d",&n);
printf("Enter the no of items stored in section2 :");
scanf("%d",&m);
printf("Enter the no of items stored in section3 :");
scanf("%d",&o);
int section1[n];
for(int i=0;i<n;i++){
    scanf("%d",&section1[i]);
}
int section2[m];
for(int i=0;i<m;i++){
    scanf("%d",&section2[i]);
}
int section3[o];
for(int i=0;i<o;i++){
    scanf("%d",&section3[i]);
}
int size= n+m+o;
int arr[size];
for(int i=0;i<n;i++){
    arr[i]=section1[i];
}
for(int i=0;i<m;i++){
    arr[n+i]=section2[i];
}
for(int i=0;i<o;i++){
    arr[n+m+i]=section3[i];
}
printf("Consolidated sections :");
for(int i=0;i<size;i++){
    printf("%d ",arr[i]);
}
for(int i=0;i<size;i++){
    for(int j=i+1;j<size;j++){
        if(arr[i]==arr[j]){
            for(int k=j;k<size;k++){
                arr[k]=arr[k+1];
            }
            j--;
            size--;
        }
    }
}
printf("\n");
printf("Duplicate removed sections :");
for(int i=0;i<size;i++){
    printf("%d ",arr[i]);
}
for(int i=0;i<size-1;i++){
    for(int j=0;j<size-i-1;j++){
        if(arr[j]>arr[j+1]){
            temp=arr[j];
            arr[j]=arr[j+1];
            arr[j+1]=temp;
        }
    }
}
printf("\n");
printf("sections sorted in ascending order :");
for(int i=0;i<size;i++){
    printf("%d ",arr[i]);
}
}
