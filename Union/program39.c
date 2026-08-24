//union serialization
#include<stdio.h>
#include<string.h>

struct data
{
int id;
float value;
};

union packet
{
struct data d;
unsigned char bytes[sizeof(struct data)];
};

int main()
{
union packet p,q;
int i;

p.d.id=101;
p.d.value=25.5;

memcpy(q.bytes,p.bytes,sizeof(p.bytes));

printf("ID=%d\n",q.d.id);
printf("Value=%.2f\n",q.d.value);

printf("Bytes:");

for(i=0;i<sizeof(p.bytes);i++)
printf(" %02X",p.bytes[i]);

return 0;
}
