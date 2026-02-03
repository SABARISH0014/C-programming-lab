#include<stdio.h>
#include<string.h>

#define max 20

struct record{
int id;
char name[20];
char sex[6];
int quiz1,quiz2,mid,final,total;
};

void add(strut record *s , int *n){
if(*n>max){
    printf("Limit reached");
    return;
}
struct record *st = &s[*n];
scanf("%d",&st->id);
scanf("%s",st->name);
scanf("%s",st->sex);
scanf("%d %d %d %d",&st->quiz1,&st->quiz2,&st->mid.&st->final);
total(st);
(*n)++;
}

void total(struct student *s){
s->total = s->quiz1+s->quiz2+s->mid+s->final;
return s->total;
}

