//two integer in union
#include<stdio.h>

union data
{
int a;
int b;
};

int main()
{
union data d;

d.a=10;
printf("a=%d\n",d.a);

d.b=20;
printf("b=%d\n",d.b);

printf("a=%d\n",d.a);

return 0;
}
