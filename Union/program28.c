//UART register
#include<stdio.h>
#include<stdint.h>

union uart
{
uint8_t value;

struct
{
uint8_t tx:1;
uint8_t rx:1;
uint8_t parity:1;
uint8_t stop:1;
uint8_t data:2;
uint8_t reserved:2;
}bit;
};

void configure(union uart *u)
{
u->value=0;
u->bit.tx=1;
u->bit.rx=1;
u->bit.parity=1;
u->bit.stop=1;
u->bit.data=3;
}

int main()
{
union uart u;

configure(&u);

printf("UART register=0x%02X\n",u.value);
printf("TX=%d\n",u.bit.tx);
printf("RX=%d\n",u.bit.rx);
printf("Parity=%d\n",u.bit.parity);
printf("Stop=%d\n",u.bit.stop);
printf("Data length=%d\n",u.bit.data);

return 0;
}
