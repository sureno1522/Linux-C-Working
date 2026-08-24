//Integer and float memory sharing
#include <stdio.h>

union Data {
    int i;
    float f;
};

int main() 
 {
    union Data d;

    d.i = 100;
    printf("Integer = %d\n",d.i);

    d.f = 25.5;
    printf("Float = %.2f\n",d.f);

    printf("Integer after float assignment = %d\n",d.i);

    return 0;
 }
