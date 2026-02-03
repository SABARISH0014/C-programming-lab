#include<stdio.h>
void main(){
int n,temp;
printf("Enter the value of n:");
scanf("%d",&n);
int arr[n];
for(int i=0;i<n;i++){
    scanf("%d",&arr[i]);
}

for(int i=0;i<n;i++){
    for(int j=0;j<n-i-1;j++){
        if(arr[j]>arr[j+1]){
            temp = arr[j];
            arr[j] = arr[j+1];
            arr[j+1] = temp;
        }
    }
    if(i<(n-1)){
    printf(",");
}
}
printf("Sorted Artifacts:");
for(int i=0;i<n;i++){
    printf("%d ",arr[i]);
}
printf("\n");

int maxc=0,mostc=-1,cc=0;
if(n>0){
    maxc=1;
    mostc=arr[0];
    cc=1;
    for(int 1=1;i<n;i++){
        if(arr[i]==arr[i-1]){
            cc++;
        }
        else{
            cc=1;
        }
        if(cc>maxc){
            maxc=cc;
            mostc=arr[i];
        }
    }
}
printf("Most Co,,on Artifacts: %d",maxc);
printf("\n");

int mf=0;
if(n>0){
    for(int i=arr[0]+1;i<arr[n-1];i++){
        int found=0;
        for(int j=0;j<n;j++){
            if(arr[j]==i){
                found=1;
                break;
            }
        }
        if(!found){
            printf("Missing Values: %d",i);
            mf=1;
        }
    }
}
if(!mf){
    printf("0");
}
printf("\n");

int su=0;
if(n>0){
    su=arr[0];
    for(int i=1;i<n;i++){
        if(arr[i]!=arr[i-1]){
            su=su+arr[i];
        }
    }
}
printf("Sum of Unique Artifacts: %d",su)
}
