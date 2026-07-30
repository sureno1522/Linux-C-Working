// Write a C program to find the first occurrence of a character in a string.

#include <stdio.h>

int main() {
    char str[100], ch;
    int i, position = -1;

    fgets(str, sizeof(str), stdin);
    scanf("%c", &ch);

    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] == ch) {
            position = i;
            break;
        }
    }

    if (position != -1)
        printf("Position = %d", position);
    else
        printf("Character not found");

    return 0;
}
