//thread for array
#include<stdio.h>
#include<pthread.h>
void* display(void* arg)
{
 int n=*(int*)arg;
 printf("Array element=%d\n",n);
 return NULL;
}
int main()
{
 pthread_t thread[5];
 int a[5]={10,20,30,40,50};
 for(int i=0;i<5;i++)
 {
  pthread_create(&thread[i],NULL,display,&a[i]);
 }
 for(int i=0;i<5;i++)
 {
  pthread_join(thread[i],NULL);
 }
 return 0;
}
