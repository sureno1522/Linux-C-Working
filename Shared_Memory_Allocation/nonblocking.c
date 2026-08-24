// non blocking monitor
#include<stdio.h>
#include<unistd.h>
#include<sys/ipc.h>
#include<sys/msg.h>
struct message
{
 long type;
 char text[100];
};
int main()
{
 int id;
 struct message msg;
 id=msgget(9999,0666|IPC_CREAT);
 printf("Event Monitor Started...\n");
 while(1)
 {
   if(msgrcv(id,&msg,sizeof(msg.text),0,IPC_NOWAIT)!=-1)
   {
      printf("Event received: %s\n",msg.text);
   }
   else
   {
      printf("No message available\n");
      printf("Performing another task...\n");
   }
   sleep(2);
 }
 msgctl(id,IPC_RMID,NULL);
 return 0;
}
