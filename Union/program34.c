//sensor data packet
#include<stdio.h>
#include<stdint.h>

union packet
{
struct
{
float temperature;
float humidity;
uint16_t checksum;
}data;

unsigned char bytes[10];
};

int main()
{
union packet p;
int i;

p.data.temperature=25.5;
p.data.humidity=60.5;
p.data.checksum=1234;

printf("Temperature=%.2f\n",p.data.temperature);
printf("Humidity=%.2f\n",p.data.humidity);
printf("Checksum=%d\n",p.data.checksum);

printf("Bytes:\n");

for(i=0;i<10;i++)
printf("%02X ",p.bytes[i]);

return 0;
}
