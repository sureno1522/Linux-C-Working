// 8 bit hardware register
#include<stdio.h>
#include<stdint.h>

union reg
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
union reg r;

r.value=0x55;

printf("Register=0x%02X\n",r.value);
printf("b0=%d\n",r.bit.b0);
printf("b1=%d\n",r.bit.b1);
printf("b2=%d\n",r.bit.b2);
printf("b3=%d\n",r.bit.b3);
printf("b4=%d\n",r.bit.b4);
printf("b5=%d\n",r.bit.b5);
printf("b6=%d\n",r.bit.b6);
printf("b7=%d\n",r.bit.b7);

return 0;
}
