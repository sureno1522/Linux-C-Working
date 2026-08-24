//struct and union
#include <stdio.h>

struct data1
{
    char c;
    int i;
    float f;
};

union data2
{
    char c;
    int i;
    float f;
};

int main()
{
    printf("Structure size = %zu\n", sizeof(struct data1));
    printf("Union size = %zu\n", sizeof(union data2));

    return 0;
}
