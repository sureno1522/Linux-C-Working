// Write a C program to count the number of words in a sentence entered by a user.

#include <stdio.h>

int main() {
    char str[200];
    int i, count = 0, word = 0;

    fgets(str, sizeof(str), stdin);

    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] != ' ' && str[i] != '\n' && str[i] != '\t') {
            if (!word) {
                count++;
                word = 1;
            }
        } else {
            word = 0;
        }
    }

    printf("Words = %d", count);

    return 0;
}
