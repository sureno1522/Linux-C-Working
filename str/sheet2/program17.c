//remove digit
#include <stdio.h>

void removeDigit(char s[])
{
    int i=0,j=0;

    while(s[i]!='\0')
    {
        if(!(s[i]>='0' && s[i]<='9'))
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
    char s[100];

    fgets(s,100,stdin);

    removeDigit(s);

    printf("%s",s);

    return 0;
}
