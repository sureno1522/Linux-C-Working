//modbus RTU frame
#include<stdio.h>
#include<stdint.h>

union modbus
{
struct
{
uint8_t address;
uint8_t command;
uint16_t data;
uint16_t crc;
}field;

unsigned char bytes[6];
};

int main()
{
union modbus m;
int i;

m.field.address=1;
m.field.command=3;
m.field.data=100;
m.field.crc=0x1234;

printf("Modbus frame:\n");

for(i=0;i<6;i++)
printf("%02X ",m.bytes[i]);

printf("\n");

return 0;
}
