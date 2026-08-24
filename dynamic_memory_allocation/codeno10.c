
#include<stdio.h>
#include<stdlib.h>
#include<string.h>

union Contact
{
 char phone[15];
 char email[50];
};

struct Student
{
 int id;
 char *name;
 float marks;
 int type;
 union Contact contact;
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
       printf("\nStudent %d\n",i+1);
       printf("Enter ID: ");
       scanf("%d",&s[i].id);
       printf("Enter Name: ");
       scanf(" %[^\n]",s[i].name);
       printf("Enter Marks: ");
       scanf("%f",&s[i].marks);
       printf("Enter 1 for Phone, 2 for Email: ");
       scanf("%d",&s[i].type);

     if(s[i].type==1)
        {
             printf("Enter Phone: ");
             scanf("%s",s[i].contact.phone);
        }
     else
        {
             printf("Enter Email: ");
             scanf("%s",s[i].contact.email);
        }
     }

    printf("\nStudent Records:\n");
    for(i=0;i<n;i++)
       {
         printf("\nID=%d\n",s[i].id);
         printf("Name=%s\n",s[i].name);
         printf("Marks=%.2f\n",s[i].marks);
     if(s[i].type==1)
           printf("Phone=%s\n",s[i].contact.phone);
     else
           printf("Email=%s\n",s[i].contact.email);
       }

     for(i=0;i<n;i++)
     free(s[i].name);
     free(s);
  return 0;
}
