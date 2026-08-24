//Robot Command Controller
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
 int id,choice;
 struct message msg;
 id=msgget(7890,0666|IPC_CREAT);
 printf("1.MOVE_FORWARD\n");
 printf("2.MOVE_BACKWARD\n");
 printf("3.TURN_LEFT\n");
 printf("4.TURN_RIGHT\n");
 printf("5.STOP\n");
 printf("Enter choice: ");
 scanf("%d",&choice);
 if(choice==1)
 {
   msg.type=2;
   strcpy(msg.command,"MOVE_FORWARD");
 }
 else if(choice==2)
 {
   msg.type=2;
   strcpy(msg.command,"MOVE_BACKWARD");
 }
 else if(choice==3)
 {
   msg.type=2;
   strcpy(msg.command,"TURN_LEFT");
 }
 else if(choice==4)
 {
   msg.type=2;
   strcpy(msg.command,"TURN_RIGHT");
 }
 else if(choice==5)
 {
   msg.type=1;
   strcpy(msg.command,"STOP");
 }
 else
 {
   printf("Invalid choice\n");
   return 1;
 }
 msgsnd(id,&msg,sizeof(msg.command),0);
 printf("Command sent: %s\n",msg.command);
 return 0;
}
