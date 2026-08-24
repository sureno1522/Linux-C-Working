
#include<stdio.h>
#include<stdlib.h>

struct Student 
{
 int id;
 char *name;
 float marks;
};

 int main()
{
  int n,i;
  struct Student *s;
  printf("Enter N: ");
  scanf("%d",&n);
  s=malloc(n*sizeof(struct Student));

  for(i=0;i<n;i++)
     {
        s[i].name=malloc(50*sizeof(char));
        printf("\nEnter ID: ");
        scanf("%d",&s[i].id);
        printf("Enter Name: ");
        scanf(" %[^\n]",s[i].name);
        printf("Enter Marks: ");
        scanf("%f",&s[i].marks);
     }

  printf("\nStudent Details:\n");
  for(i=0;i<n;i++)
      printf("ID=%d Name=%s      Marks=%.2f\n",s[i].id,s[i].name,s[i].marks);

  for(i=0;i<n;i++)
     free(s[i].name);
     free(s);
   return 0;
}
