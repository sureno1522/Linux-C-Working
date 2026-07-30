//remove space 
#include <stdio.h>

void removeDuplicate(char s[])
{
    int i, j, k;

    for(i = 0; s[i] != '\0'; i++)
    {
        for(j = i + 1; s[j] != '\0'; j++)
        {
            if(s[i] == s[j])
            {
                for(k = j; s[k] != '\0'; k++)
                {
                    s[k] = s[k + 1];
                }
                j--;    
            }
        }
    }
}

int main()
{
    char s[100];

    fgets(s, 100, stdin);

    removeDuplicate(s);

    printf("%s", s);

    return 0;
}
