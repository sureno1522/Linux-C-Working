//Compress Consecutive Duplicate Characters
#include <stdio.h>

void compress(char s[])
{
    int i=0;

    while(s[i]!='\0')
    {
        printf("%c",s[i]);

        while(s[i]==s[i+1])
            i++;

        i++;
    }
}

int main()
{
    char s[100];

    printf("Enter string: ");
    scanf("%s",s);

    printf("Compressed string: ");
    compress(s);

    return 0;
}
