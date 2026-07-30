// Write a C program to concatenate a first name and last name without using strcat().

#include <stdio.h>

int main() {
    char first[100], last[100], full[200];
    int i = 0, j = 0;

    scanf("%99s", first);
    scanf("%99s", last);

    while (first[i] != '\0') {
        full[i] = first[i];
        i++;
    }

    full[i++] = ' ';

    while (last[j] != '\0') {
        full[i++] = last[j++];
    }

    full[i] = '\0';

    printf("%s", full);

    return 0;
}
