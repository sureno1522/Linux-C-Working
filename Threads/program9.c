//thread termination
#include<stdio.h>
#include<pthread.h>
void* thread_function(void* arg)
{
 printf("Thread is running\n");
 printf("Thread is terminating\n");
 return NULL;
}
int main()
{
 pthread_t thread;
 pthread_create(&thread,NULL,thread_function,NULL);
 pthread_join(thread,NULL);
 printf("Thread resources are released after pthread_join()\n");
 printf("Main thread completed\n");
 return 0;
}
