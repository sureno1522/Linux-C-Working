//create 10 thread with id 
#include<stdio.h>
#include<pthread.h>
void* display(void* arg)
{
 printf("Thread ID=%lu\n",(unsigned long)pthread_self());
 return NULL;
}
int main()
{
 pthread_t thread[10];
 for(int i=0;i<10;i++)
 {
  pthread_create(&thread[i],NULL,display,NULL);
 }
 for(int i=0;i<10;i++)
 {
  pthread_join(thread[i],NULL);
 }
 return 0;
}
