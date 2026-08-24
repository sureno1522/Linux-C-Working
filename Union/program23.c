//endian
#include<stdio.h>

union data
{
int n;
char c;
};

int main()
{
union data d;

d.n=1;

if(d.c==1)
printf("Little Endian\n");
else
printf("Big Endian\n");

return 0;
}
