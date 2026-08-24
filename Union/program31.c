//ethernet frame header
#include<stdio.h>
#include<stdint.h>

struct header
{
unsigned char dest[6];
unsigned char src[6];
uint16_t type;
};

union frame
{
struct header h;
unsigned char data[14];
};

int main()
{
union frame f;
int i;

for(i=0;i<6;i++)
{
f.h.dest[i]=i+1;
f.h.src[i]=i+10;
}

f.h.type=0x0800;

printf("Bytes:\n");

for(i=0;i<14;i++)
printf("%02X ",f.data[i]);

printf("\n");

return 0;
}
