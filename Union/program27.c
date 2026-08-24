//GPIO register
#include<stdio.h>
#include<stdint.h>

union gpio
{
uint8_t value;

struct
{
uint8_t b0:1;
uint8_t b1:1;
uint8_t b2:1;
uint8_t b3:1;
uint8_t b4:1;
uint8_t b5:1;
uint8_t b6:1;
uint8_t b7:1;
}bit;
};

int main()
{
union gpio g;

g.value=0;

g.bit.b0=1;
printf("SET   =0x%02X\n",g.value);

g.bit.b0=0;
printf("CLEAR =0x%02X\n",g.value);

g.value=g.value^(1<<1);
printf("TOGGLE=0x%02X\n",g.value);

return 0;
}
