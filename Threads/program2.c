// sum of 1 to 10
#include<stdio.h>
#include<pthread.h>
void* sum(void* arg)
{
 int s=0;
 for(int i=1;i<=10;i++)
 {
  s=s+i;
 }
 printf("Sum=%d\n",s);
 return NULL;
}
int main()
{
 pthread_t thread;
 pthread_create(&thread,NULL,sum,NULL);
 pthread_join(thread,NULL);
 return 0;
}
