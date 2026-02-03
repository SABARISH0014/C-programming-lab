#include<stdio.h>
#include <stdbool.h>
#include <string.h>

struct phone
{
char firstName[10];
char lastName[10];
char phoneNumber[10];
};

bool compare(struct phone *p1, struct phone *p2){
return(strcmp(p1->phoneNumber,p2->phoneNumber)==0);
}

int main(){
    struct phone person1, person2;
    struct phone *s1 = &person1;
    struct phone *s2 = &person2;

    printf("person 1:");
    scanf("%s",s1->firstName);
    scanf("%s",s1->lastName);
    scanf("%s",s1->phoneNumber);
    printf("\n");
    printf("person 2:");
    scanf("%s",s2->firstName);
    scanf("%s",s2->lastName);
    scanf("%s",s2->phoneNumber);



if(compare(s1, s2)){
    printf("phone numbers match");
}
else{
    printf("Phone number does not match");
}
return 0;
}
