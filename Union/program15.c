//array of union
#include<stdio.h>

union data
{
int i;
char c;
};

int main()
{
union data d[3];

d[0].i=10;
d[1].c='A';
d[2].i=30;

printf("%d\n",d[0].i);
printf("%c\n",d[1].c);
printf("%d\n",d[2].i);

return 0;
}
