//Address of Union Members
#include <stdio.h>

union data
{
    int i;
    float f;
    char c;
};

int main()
{
    union data d;

    printf("Address of i = %p\n", (void *)&d.i);
    printf("Address of f = %p\n", (void *)&d.f);
    printf("Address of c = %p\n", (void *)&d.c);

    return 0;
}
