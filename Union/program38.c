//message format
#include<stdio.h>

enum type
{
TEXT=1,
COMMAND,
SENSOR
};

union message
{
char text[50];

struct
{
int command;
}cmd;

struct
{
float temperature;
float humidity;
}s;
};

int main()
{
union message m;
int choice;

printf("1.Text\n");
printf("2.Command\n");
printf("3.Sensor\n");
printf("Enter choice:");
scanf("%d",&choice);

switch(choice)
{
case TEXT:
printf("Enter text:");
scanf("%s",m.text);
printf("Text=%s\n",m.text);
break;

case COMMAND:
printf("Enter command:");
scanf("%d",&m.cmd.command);
printf("Command=%d\n",m.cmd.command);
break;

case SENSOR:
printf("Enter temperature:");
scanf("%f",&m.s.temperature);
printf("Enter humidity:");
scanf("%f",&m.s.humidity);
printf("Temperature=%.2f\n",m.s.temperature);
printf("Humidity=%.2f\n",m.s.humidity);
break;

default:
printf("Invalid choice");
}

return 0;
}
