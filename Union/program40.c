//memory mapped 
#include<stdio.h>
#include<stdint.h>

union control
{
uint8_t value;

struct
{
uint8_t enable:1;
uint8_t mode:2;
uint8_t start:1;
uint8_t reserved:4;
}bit;
};

union status
{
uint8_t value;

struct
{
uint8_t ready:1;
uint8_t busy:1;
uint8_t error:1;
uint8_t reserved:5;
}bit;
};

void write_control(union control *c,uint8_t value)
{
c->value=value;
}

uint8_t read_control(union control *c)
{
return c->value;
}

int main()
{
union control c;
union status s;

write_control(&c,0x0B);
s.value=0x05;

printf("Control=0x%02X\n",read_control(&c));
printf("Enable=%d\n",c.bit.enable);
printf("Mode=%d\n",c.bit.mode);
printf("Start=%d\n",c.bit.start);

printf("Status=0x%02X\n",s.value);
printf("Ready=%d\n",s.bit.ready);
printf("Busy=%d\n",s.bit.busy);
printf("Error=%d\n",s.bit.error);

return 0;
}
