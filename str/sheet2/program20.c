//remove all occurrences of a specified character
#include <stdio.h>

void removeChar(char s[],char ch)
{
    int i=0,j=0;

    while(s[i]!='\0')
    {
        if(s[i]!=ch)
        {
            s[j]=s[i];
            j++;
        }
        i++;
    }

    s[j]='\0';
}

int main()
{
    char s[100],ch;

    fgets(s,100,stdin);

    scanf(" %c",&ch);

    removeChar(s,ch);

    printf("%s",s);

    return 0;
}
