//display individual bytes
#include<stdio.h>

union data
{
int n;
char c[sizeof(int)];
};

int main()
{
union data d;
int i;

printf("Enter integer: ");
scanf("%d",&d.n);

for(i=0;i<sizeof(int);i++)
printf("Byte %d=%d\n",i,(unsigned char)d.c[i]);

return 0;
}
