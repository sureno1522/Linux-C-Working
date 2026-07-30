//Reverse a String
#include <stdio.h>

void reverse(char str[])
{
    int len = 0;

    while(str[len] != '\0')
        len++;

    if(str[len-1] == '\n')
        len--;

    for(int i = len - 1; i >= 0; i--)
        printf("%c", str[i]);
}

int main()
{
    char str[100];

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    printf("Reversed string: ");
    reverse(str);

    return 0
