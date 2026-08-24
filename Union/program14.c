// function returning union
#include<stdio.h>

union data
{
int i;
float f;
};

union data getdata()
{
union data d;
d.i=500;
return d;
}

int main()
{
union data d;

d=getdata();
printf("Value=%d\n",d.i);

return 0;
}
