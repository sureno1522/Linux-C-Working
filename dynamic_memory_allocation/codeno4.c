//malloc to count string
#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int main()
{
  char *str;
  int i=0,c=0,m;
  printf("Enter string size:");
  scanf("%d",&m);
  str=(char *)malloc((m+1)*sizeof(*str));
  if(str==NULL)
  {
   printf("Unable to memory allocation!");
   return 1;
  }
  scanf("%s",str);
  while(str[i]!='\0')
  {
    c++;
    i++;
   }
   printf("Size of string:%d",c);
   free(str);
  }
