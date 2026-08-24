//alarm controller
#include<stdio.h>
#include<stdlib.h>
#include<sys/ipc.h>
#include<sys/msg.h>

struct message{
long type;
char text[100];
};

int main(){
int id;
struct message msg;
id=msgget(1234,0666|IPC_CREAT);

printf("Controller waiting for alarms...\n");

while(1){
if(msgrcv(id,&msg,sizeof(msg.text),1,IPC_NOWAIT)!=-1){
printf("CRITICAL: %s\n",msg.text);
}
else if(msgrcv(id,&msg,sizeof(msg.text),2,IPC_NOWAIT)!=-1){
printf("WARNING: %s\n",msg.text);
}
else if(msgrcv(id,&msg,sizeof(msg.text),3,IPC_NOWAIT)!=-1){
printf("INFO: %s\n",msg.text);
}
else{
printf("No alarm message\n");
break;
}
}

msgctl(id,IPC_RMID,NULL);
return 0;
}
