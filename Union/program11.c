//union initialization
#include<stdio.h>

union data
{
int i;
float f;
char c;
};

int main()
{
union data d={95};

printf("Integer=%d\n",d.i);

return 0;
}
