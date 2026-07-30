// Write a C program to accept a student's full name and display it exactly as entered.

#include <stdio.h>

int main() {
    char name[100];

    fgets(name, sizeof(name), stdin);

    printf("%s", name);

    return 0;
}
