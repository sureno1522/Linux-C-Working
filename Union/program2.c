//size of a union
#include <stdio.h>

union Data {
    char c;
    int i;
    float f;
    double d;
};

int main() {
    printf("Size of char   = %zu bytes\n", sizeof(char));
    printf("Size of int    = %zu bytes\n", sizeof(int));
    printf("Size of float  = %zu bytes\n", sizeof(float));
    printf("Size of double = %zu bytes\n", sizeof(double));

    printf("Size of union  = %zu bytes\n", sizeof(union Data));

    return 0;
}
