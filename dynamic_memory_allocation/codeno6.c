//malloc to student record
#include<stdio.h>
#include<stdlib.h>


struct student
  {
  int id;
  char name[20];
  int mark;
  };
  
int main()
{
  struct student *s;
  s=(struct student*)malloc(sizeof(struct student));
  if(s==NULL)
  {
   printf("Unable memory allocation!");
   return 1;
  }
  
    scanf("%d %s %d",&s->id,s->name,&s->mark);
    printf("rollno:%d name:%s mark:%d",s->id,s->name,s->mark);
    free(s);
 }
