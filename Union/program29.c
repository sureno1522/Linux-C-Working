//SPi status register
#include<stdio.h>
#include<stdint.h>

union spi
{
uint8_t value;

struct
{
uint8_t busy:1;
uint8_t tx:1;
uint8_t rx:1;
uint8_t error:1;
uint8_t reserved:4;
}bit;
};

int main()
{
union spi s;

s.value=0x0B;

printf("Status=0x%02X\n",s.value);
printf("BUSY=%d\n",s.bit.busy);
printf("TX=%d\n",s.bit.tx);
printf("RX=%d\n",s.bit.rx);
printf("ERROR=%d\n",s.bit.error);

return 0;
}
