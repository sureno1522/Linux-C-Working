//sensor_producer.c
#include<stdio.h>
#include<stdlib.h>
#include<sys/ipc.h>
#include<sys/msg.h>

struct sensor
{
 int sensor_id;
 float value;
};

struct message
{
 long type;
 struct sensor data;
};

int main()
{
 int id;
 struct message msg;
 id=msgget(5678,0666|IPC_CREAT);
 printf("Enter Sensor ID: ");
 scanf("%d",&msg.data.sensor_id);
 printf("Enter Sensor Value: ");
 scanf("%f",&msg.data.value);
 msg.type=1;
 msgsnd(id,&msg,sizeof(msg.data),0);
 printf("Sensor data sent successfully\n");
 return 0;
}
