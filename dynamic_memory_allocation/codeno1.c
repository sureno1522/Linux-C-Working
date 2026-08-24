//malloc to print array
#include<stdio.h>
#include<stdlib.h>

int main()
{
  int *arr;
  int n;
  printf("Enter array size:");
  scanf("%d",&n);
  arr=(int *)malloc(n*sizeof(*arr));
  printf("Enter array values:");
  for(int i=0;i<n;i++)
  {
    scanf("%d",&arr[i]);
   }
   for(int i=0;i<n;i++)
   {
    printf("%d ",arr[i]);
    }
    free(arr);
 }

