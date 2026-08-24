//integer and character array
#include <stdio.h>

union data
{
    int i;
    char c[sizeof(int)];
};

int main()
{
    union data d;
    int j;

    d.i = 16909060;

    printf("Integer = %d\n", d.i);

    for(j = 0; j < sizeof(int); j++)
    {
        printf("%d ", (unsigned char)d.c[j]);
    }

    return 0;
}
