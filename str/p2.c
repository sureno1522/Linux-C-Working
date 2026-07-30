// Write a C program to calculate the length of a product name without using strlen().

#include <stdio.h>

int main() {
    char name[100];
    int i = 0;

    fgets(name, sizeof(name), stdin);

    while (name[i] != '\0' && name[i] != '\n')
        i++;

    printf("Length = %d", i);

    return 0;
}
