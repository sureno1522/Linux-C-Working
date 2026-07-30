// Write a C program to remove all digits from a mixed string.

#include <stdio.h>

int main() {
    char str[100];
    int i, j = 0;

    fgets(str, sizeof(str), stdin);

    for (i = 0; str[i] != '\0'; i++) {
        if (((str[i] >= 'a'||str[i]>='A') &&( str[i] <= 'z'||str[i]<='Z'))) {
            str[j] = str[i];
            j++;
        }
    }

    str[j] = '\0';

    printf("%s", str);

    return 0;
}
