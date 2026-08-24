//pass sting
#include<stdio.h>
#include<pthread.h>
void* hello(void* arg)
{
 char* name=(char*)arg;
 printf("Hello %s\n",name);
 return NULL;
}
int main()
{
 pthread_t thread;
 char name[30];
 printf("Enter name: ");
 scanf("%s",name);
 pthread_create(&thread,NULL,hello,name);
 pthread_join(thread,NULL);
 return 0;
}
