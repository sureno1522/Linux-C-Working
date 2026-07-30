//Copy One String into Another
#include <stdio.h>

void copy(char source[], char dest[])
{
    int i = 0;

    while(source[i] != '\0')
    {
        dest[i] = source[i];
        i++;
    }

    dest[i] = '\0';
}

int main()
{
    char s1[100], s2[100];

    printf("Enter a string: ");
    fgets(s1, sizeof(s1), stdin);

    copy(s1, s2);

    printf("Copied string: %s", s2);

    return 0;
}
