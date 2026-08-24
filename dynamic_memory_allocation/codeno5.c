//calloc to student record
#include<stdio.h>
#include<stdlib.h>
#include<string.h>


 struct student
  {
  int id;
  char name[20];
  int mark;
  };
  
int main()
{
  struct student *s;
  int n;
  printf("Enter student count:");
  scanf("%d",&n);
  s=(struct student*)calloc(n,sizeof(struct student));
  if(s==NULL)
  {
   printf("Unable memory allocation!");
   return 1;
  }
  printf("Enter student record\n");
  for(int i=0;i<n;i++)
  {
    scanf("%d %s %d",&s[i].id,s[i].name,&s[i].mark);
   }
   for(int i=0;i<n;i++)
  {
    printf("\nrollno:%d name:%s mark:%d",s[i].id,s[i].name,s[i].mark);
   }
  free(s);
 }
   
