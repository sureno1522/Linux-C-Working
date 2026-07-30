//Find the Length of a String
#include <stdio.h>

int length(char str[])
{
    int i = 0;
    while(str[i] != '\0')
        i++;
    return i;
}

int main()
{
    char str[100];

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    int len = length(str);

    if(str[len-1] == '\n')
        len--;

    printf("Length = %d", len);

    return 0;
}
