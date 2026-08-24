//message identifier
#include<stdio.h>
#include<stdint.h>

union canid
{
uint32_t id;

struct
{
uint32_t id1:11;
uint32_t type:1;
uint32_t reserved:20;
}bit;
};

int main()
{
union canid c;

c.id=0x00000555;

printf("CAN ID=0x%08X\n",c.id);
printf("ID field=%u\n",c.bit.id1);
printf("Type=%u\n",c.bit.type);

return 0;
}
