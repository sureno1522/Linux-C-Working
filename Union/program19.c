//struct and union
#include<stdio.h>

struct data1
{
int i;
float f;
char c;
};

union data2
{
int i;
float f;
char c;
};

int main()
{
struct data1 s;
union data2 u;

s.i=10;
s.f=20.5;
s.c='A';

u.i=10;
u.f=20.5;
u.c='A';

printf("Structure size=%zu\n",sizeof(s));
printf("Union size=%zu\n",sizeof(u));

return 0;
}
