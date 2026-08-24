//union as function argument
#include<stdio.h>

union data
{
int i;
float f;
};

void display(union data d)
{
printf("Value=%d\n",d.i);
}

int main()
{
union data d;

d.i=100;
display(d);

return 0;
}
