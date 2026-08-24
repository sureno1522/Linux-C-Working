//TCP header
#include<stdio.h>
#include<string.h>
#include<stdint.h>

struct tcp
{
uint16_t source;
uint16_t dest;
uint32_t seq;
uint32_t ack;
};

union packet
{
struct tcp h;
unsigned char data[12];
};

int main()
{
union packet p;
int i;

p.h.source=1000;
p.h.dest=2000;
p.h.seq=12345;
p.h.ack=500;

for(i=0;i<12;i++)
printf("%02X ",p.data[i]);

printf("\n");

return 0;
}
