//realloc to add the arr size by 5
#include<stdio.h>
#include<stdlib.h>

int main()
{
  int *arr,*temp;
  int n=3;
  arr=(int *)malloc(n*sizeof(*arr));
  if(arr==NULL)
  {
   printf("Unable Memory allocation!"); 
   return 1;
   }
  arr[0]=10;
  arr[1]=20;
  arr[2]=30;
  for(int i=0;i<n;i++)
  {
    printf("%d ",arr[i]);
   }
  int m=n+5;
  temp=(int *)realloc(arr,m*sizeof(*temp));
  if(temp==NULL)
  {
   printf("Unable to memory allocation");
   free(arr);
   return 1;
   }
  printf("\nEnter new arr value:");
  for(int i=n;i<m;i++)
  {
    scanf("%d",&temp[i]);
   } 
  for(int i=0;i<m;i++)
  {
    printf("%d ",temp[i]);
   } 
  free(temp);
  }
    
    
    
    
    
    
    
    
    
