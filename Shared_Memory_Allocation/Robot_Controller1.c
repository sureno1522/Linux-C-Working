//robot controller
#include<stdio.h>
#include<sys/ipc.h>
#include<sys/msg.h>
struct message
{
 long type;
 char command[50];
};
int main()
{
 int id;
 struct message msg;
 id=msgget(7890,0666|IPC_CREAT);
 printf("Robot Controller Waiting...\n");
 while(1)
 {
   if(msgrcv(id,&msg,sizeof(msg.command),1,IPC_NOWAIT)!=-1)
   {
      printf("Executing: STOP\n");
      break;
   }
   else if(msgrcv(id,&msg,sizeof(msg.command),2,IPC_NOWAIT)!=-1)
   {
      printf("Executing: %s\n",msg.command);
   }
   else
   {
      printf("No command available\n");
      break;
   }
 }
 msgctl(id,IPC_RMID,NULL);
 return 0;
}
