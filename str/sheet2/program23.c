//Check Whether a Character Exists
#include <stdio.h>

int exists(char s[], char ch)
{
    int i = 0;

    while (s[i] != '\0')
    {
        if (s[i] == ch)
        {
            printf("Character exists");
            return 1;
        }
        i++;
    }

    printf("Character not found");
    return 0;
}

int main()
{
    char s[100], ch;

    printf("Enter string: ");
    fgets(s, 100, stdin);

    printf("Enter character: ");
    scanf("%c", &ch);

    exists(s, ch);

    return 0;
}
