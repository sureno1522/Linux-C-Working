//memory sharing
#include<stdio.h>

union data
{
int i;
float f;
char c;
};

int main()
{
union data d;

d.i=100;
printf("Integer=%d\n",d.i);

d.f=20.5;
printf("Float=%.2f\n",d.f);

d.c='A';
printf("Character=%c\n",d.c);

return 0;
}
