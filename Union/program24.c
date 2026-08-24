//float representation
#include<stdio.h>
#include<stdint.h>

union data
{
float f;
uint32_t n;
};

int main()
{
union data d;

printf("Enter float: ");
scanf("%f",&d.f);

printf("Hex value=0x%08X\n",d.n);

return 0;
}
