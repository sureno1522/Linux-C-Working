// event sender 
#include<stdio.h>
#include<string.h>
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
 msg.type=1;
 printf("Enter event message: ");
 scanf(" %[^\n]",msg.text);
 msgsnd(id,&msg,sizeof(msg.text),0);
 printf("Event sent successfully\n");
 return 0;
}
