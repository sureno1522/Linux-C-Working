//pass integer 
#include<stdio.h>
#include<pthread.h>
void* square(void* arg)
{
 int n=*(int*)arg;
 printf("Square=%d\n",n*n);
 return NULL;
}
int main()
{
 pthread_t thread;
 int n;
 printf("Enter number: ");
 scanf("%d",&n);
 pthread_create(&thread,NULL,square,&n);
 pthread_join(thread,NULL);
 return 0;
}
