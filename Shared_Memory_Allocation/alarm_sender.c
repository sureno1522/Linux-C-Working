//alarm sender
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<sys/ipc.h>
#include<sys/msg.h>

struct message{
long type;
char text[100];
};

int main(int argc,char *argv[]){
int id,priority;
struct message msg;

if(argc<3){
printf("Usage: %s priority message\n",argv[0]);
return 1;
}

priority=atoi(argv[1]);
id=msgget(1234,0666|IPC_CREAT);

msg.type=priority;
strcpy(msg.text,argv[2]);

msgsnd(id,&msg,sizeof(msg.text),0);

printf("Alarm sent\n");
return 0;
}
