//different task for each thread
#include<stdio.h>
#include<pthread.h>
void* numbers(void* arg)
{
 for(int i=1;i<=5;i++)
 {
  printf("%d ",i);
 }
 printf("\n");
 return NULL;
}
void* alphabets(void* arg)
{
 for(char c='A';c<='E';c++)
 {
  printf("%c ",c);
 }
 printf("\n");
 return NULL;
}
void* message(void* arg)
{
 printf("Hello from Message Thread\n");
 return NULL;
}
int main()
{
 pthread_t t1,t2,t3;
 pthread_create(&t1,NULL,numbers,NULL);
 pthread_create(&t2,NULL,alphabets,NULL);
 pthread_create(&t3,NULL,message,NULL);
 pthread_join(t1,NULL);
 pthread_join(t2,NULL);
 pthread_join(t3,NULL);
 return 0;
}
