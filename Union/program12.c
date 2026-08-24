//short int long
#include<stdio.h>

union data
{
short s;
int i;
long l;
};

int main()
{
printf("short=%zu\n",sizeof(short));
printf("int=%zu\n",sizeof(int));
printf("long=%zu\n",sizeof(long));
printf("union=%zu\n",sizeof(union data));

return 0;
}
