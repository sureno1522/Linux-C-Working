//integer bytes
#include<stdio.h>

union data
{
int n;
unsigned char b[sizeof(int)];
};

int main()
{
union data d;
int i;

printf("Enter integer: ");
scanf("%d",&d.n);

for(i=0;i<sizeof(int);i++)
printf("Byte %d=%u\n",i,d.b[i]);

return 0;
}
