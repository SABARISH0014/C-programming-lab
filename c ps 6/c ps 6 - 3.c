#include<stdio.h>
void main(){
int m,temp;
float avg,sum;
printf("Enter the no of student grades :");
scanf("%d",&m);
int grades[m];
for(int i=0;i<m;i++){
    scanf("%d",&grades[i]);
}
printf("Student Grades :");
for(int i=0;i<m;i++){
    printf("%d ",grades[i]);
}
printf("\n");
for(int i=0;i<m;i++){
    sum = sum + grades[i];
}
avg= sum/m;
printf("Average Grades :%.2f",avg);
int largest = grades[0];
for(int i=1;i<m;++i){
    if(largest<grades[i]){
        largest=grades[i];
    }
}
printf("\n");
printf("Highest Grade :%d",largest);
for(int i=0;i<m-1;i++){
    for(int j=0;j<m-i-1;j++){
        if(grades[j]>grades[j+1]){
            temp = grades[j];
            grades[j] = grades[j+1];
            grades[j+1] = temp;
        }
    }
}
printf("\n");
printf("Scored Grades :");
for(int i=0;i<m;i++){
    printf("%d ",grades[i]);
}
}
