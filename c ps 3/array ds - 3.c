#include<stdio.h>
void main(){
int n;
printf("Enter the values of n :");
scanf("%d",&n);
int found_index=-1;
int num[n];
int size = sizeof(num)/sizeof(num[0]);
for (int i =0;i<n;i++){
    printf("Enter the values of num[%d] :",i);
    scanf("%d",&num[i]);
}
printf("the elements in the array are :\n",num[n]);
for (int i =0;i<n;i++){
    printf(" %d ",num[i]);
}
printf("\n");
int target_num;
printf("Enter the element to search in the array :");
scanf("%d",&target_num);
for(int i=0;i<size;i++){
    if(num[i]==target_num){
        found_index=i;
        break;
    }
}
if(found_index!=-1){
    printf("%d element found at index %d.\n",target_num,found_index);
}
else{
    printf("%d element is not found in the array.\n",target_num);
}
}
