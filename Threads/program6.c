//create 5 threads
#include<stdio.h>
#include<pthread.h>
void* thread_function(void* arg)
{
 int n=*(int*)arg;
 printf("Thread %d\n",n);
 return NULL;
}
int main()
{
 pthread_t thread[5];
 int num[5];
 for(int i=0;i<5;i++)
 {
  num[i]=i+1;
  pthread_create(&thread[i],NULL,thread_function,&num[i]);
 }
 for(int i=0;i<5;i++)
 {
  pthread_join(thread[i],NULL);
 }
 return 0;
}
