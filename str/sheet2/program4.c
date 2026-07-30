//Compare Two Strings
#include <stdio.h>

int compare(char s1[], char s2[])
{
    int i = 0;

    while(s1[i] == s2[i])
    {
        if(s1[i] == '\0')
            return 0;
        i++;
    }

    return s1[i] - s2[i];
}

int main()
{
    char s1[100], s2[100];

    printf("Enter first string: ");
    scanf("%99s", s1);

    printf("Enter second string: ");
    scanf("%99s", s2);

    if(compare(s1, s2) == 0)
        printf("Strings are equal");
    else
        printf("Strings are not equal");

    return 0;
}
