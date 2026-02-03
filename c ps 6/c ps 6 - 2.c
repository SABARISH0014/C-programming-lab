#include<stdio.h>
void main(){
int m,count=0;
printf("Enter the value of m :");
scanf("%d",&m);
int days[m];
for(int i=0;i<m;i++){
    scanf("%d",&days[i]);
}
int gift;
printf("Enter the gift type :");
scanf("%d",&gift);
for(int i=0;i<m;i++){
    if(days[i]==gift){
        printf("%d ",days[i]);
        count++;
    }
}
printf("\n");
printf("Occurrences : %d",count);
}
