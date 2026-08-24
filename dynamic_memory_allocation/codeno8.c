
#include<stdio.h>
#include<stdlib.h>

union Data
{
 int id;
 float marks;
 char name[30];
};

int main()
{
 int n,i;
 union Data *u;
 u=malloc(n*sizeof(union Data));
 printf("Enter N: ");
 scanf("%d",&n);
 u=malloc(n*sizeof(union Data));

 for(i=0;i<n;i++) 
  {
    printf("\nRecord %d\n",i+1);
    printf("Enter ID: ");
    scanf("%d",&u[i].id);
    printf("ID=%d\n",u[i].id);
    printf("Enter Marks: ");
    scanf("%f",&u[i].marks);
    printf("Marks=%.2f\n",u[i].marks);
    printf("Enter Name: ");
    scanf(" %[^\n]",u[i].name);
    printf("Name=%s\n",u[i].name);
  }
   free(u);
   return 0;
}
