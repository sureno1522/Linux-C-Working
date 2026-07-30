// Write a C program to reverse a password string and display the reversed version.

#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int i, len;

    scanf("%99s", str);

    len = strlen(str);

  for (i = len - 1; i >= 0; i--)
        printf("%c", str[i]);
    return 0;
}
