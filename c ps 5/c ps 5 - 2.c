#include<stdio.h>
void main(){
quiz:{
int n;
printf("How many questions in the quiz :");
scanf("%d",&n);
int arr[n];
printf("Enter the keys (%d):",n);
for(int i=0;i<n;i++){
    scanf("%d",&arr[i]);
}
    int count=0;
    char grade;
    printf("Enter the answers for the quiz (%d):",n);
for(int i=0;i<n;i++){
        int m;
scanf("%d",&m);
if(m==arr[i]){
    printf("%d is a correct answer",arr[i]);
    printf("\n");
    count++;
}
else{
    printf("%d is incorrect.correct answer %d",arr[i],m);
    printf("\n");
}
}
printf("The number of correct answers are : %d",count);
printf("\n");
printf("the percentage of correct answers are : %.2f%%",(float)count/n*100);
printf("\n");
printf("Grade another quiz? (y/n).");
scanf(" %c", &grade);
if(grade == 'y' || grade == 'Y'){
    goto quiz;
}
else{
    printf("Thank you for using quiz grader");
}
}
}
