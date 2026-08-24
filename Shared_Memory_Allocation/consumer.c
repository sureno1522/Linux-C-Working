//sensor_consumer.c
#include<stdio.h>
#include<sys/ipc.h>
#include<sys/msg.h>

struct sensor{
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

  printf("Consumer waiting...\n");

  for(int i=0;i<3;i++)
  {
      msgrcv(id,&msg,sizeof(msg.data),1,0);

      printf("Sensor ID: %d\n",msg.data.sensor_id);
      printf("Value: %.2f\n",msg.data.value);

        if(msg.data.sensor_id==1)
           printf("Source: Temperature Sensor\n");
        else if(msg.data.sensor_id==2)
           printf("Source: Pressure Sensor\n");
        else if(msg.data.sensor_id==3)
           printf("Source: Humidity Sensor\n");

     printf("\n");
  }

   msgctl(id,IPC_RMID,NULL);
   return 0;
}
