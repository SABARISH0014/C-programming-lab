#include<stdio.h>
void main(){
int user,comp,matchsticks ;
printf("Enter user value (1-4):");
scanf("%d",&user);
for(matchsticks=21;matchsticks>1;matchsticks-=(user+comp)){
printf("value of matchsticks " "%d",matchsticks);
break;
}
comp=5-user;
printf("\n");
printf("value of computer ""%d",comp);
printf("\n");
printf("User loses the game");
}
