
#include<stdio.h>
#include<stdlib.h>

int main()
{
 int n,i;
 char **name;
 printf("Enter N: ");
 scanf("%d",&n);
 name=malloc(n*sizeof(char*));
 
 for(i=0;i<n;i++)
   {
    name[i]=malloc(50*sizeof(char));
    printf("Enter name %d: ",i+1);
    scanf(" %[^\n]",name[i]);
   }
 printf("\nStudent Names:\n");
  for(i=0;i<n;i++)
     printf("%s\n",name[i]);
  for(i=0;i<n;i++)
     free(name[i]);
     free(name);
return 0;
}
