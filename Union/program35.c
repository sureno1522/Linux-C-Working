//file header
#include<stdio.h>

union header
{
struct
{
char type[2];
int size;
}bmp;

struct
{
char type[4];
int size;
}wav;

struct
{
char type[4];
int size;
}custom;
};

int main()
{
union header h;

h.bmp.type[0]='B';
h.bmp.type[1]='M';
h.bmp.size=1000;

printf("Type=%c%c\n",h.bmp.type[0],h.bmp.type[1]);
printf("Size=%d\n",h.bmp.size);

return 0;
}
