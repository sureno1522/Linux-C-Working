//union memory
#include<stdio.h>

union data
{
int i;
float f;
char c[4];
};

int main()
{
union data d;

printf("int size=%zu address=%p\n",sizeof(d.i),(void*)&d.i);
printf("float size=%zu address=%p\n",sizeof(d.f),(void*)&d.f);
printf("char array size=%zu address=%p\n",sizeof(d.c),(void*)&d.c);

return 0;
}
