//calloc to sum avg in array element
#include<stdio.h>
#include<stdlib.h>

int main()
{
  int *arr;
  int n,sum=0;
  float avg;
  printf("Enter arr size:");
  scanf("%d",&n);
  arr=(int *)calloc(n,sizeof(*arr));
  printf("before assign ");
  for(int i=0;i<n;i++)
  {
    printf("%d ",arr[i]);
   }
  printf("\nEnter arr value:");
   for(int i=0;i<n;i++)
   {
     scanf("%d",&arr[i]);
    }
   for(int i=0;i<n;i++)
   {
     sum=sum+arr[i];
    }
    printf("sum of value in arr:%d",sum);
    avg=sum/n;
    printf("\naverage:%.2f",avg);
    free(arr);
 }
   
  
