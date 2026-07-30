// Write a C program to remove duplicate characters while preserving the first occurrence.

#include <stdio.h>

int main() {
    char str[100], result[100];
    int i, j, k = 0, duplicate;

    scanf("%99s", str);

    for (i = 0; str[i] != '\0'; i++) {
        duplicate = 0;

        for (j = 0; j < k; j++) {
            if (str[i] == result[j]) {
                duplicate = 1;
                break;
            }
        }

        if (!duplicate) {
            result[k++] = str[i];
        }
    }

    result[k] = '\0';

    printf("%s", result);

    return 0;
}
