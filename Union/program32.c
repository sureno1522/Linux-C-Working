//IPv4 header
#include<stdio.h>
#include<stdint.h>

union ipv4
{
struct
{
uint8_t version:4;
uint8_t header:4;
uint8_t tos;
uint16_t length;
uint16_t id;
uint16_t flags:3;
uint16_t offset:13;
}field;

unsigned char data[12];
};

int main()
{
union ipv4 p;

p.field.version=4;
p.field.header=5;
p.field.tos=0;
p.field.length=40;
p.field.id=1;
p.field.flags=2;
p.field.offset=0;

printf("Version=%d\n",p.field.version);
printf("Header length=%d\n",p.field.header);
printf("Length=%d\n",p.field.length);
printf("Flags=%d\n",p.field.flags);
printf("Offset=%d\n",p.field.offset);

return 0;
}
