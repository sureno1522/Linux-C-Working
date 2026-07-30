//Toggle the case of every alphabet
#include <stdio.h>

void toggle(char s[])
{
    int i=0;

    while(s[i]!='\0')
    {
        if(s[i]>='A' && s[i]<='Z')
            s[i]=s[i]+32;
        else if(s[i]>='a' && s[i]<='z')
            s[i]=s[i]-32;

        i++;
    }
}

int main()
{
    char s[100];

    fgets(s,100,stdin);

    toggle(s);

    printf("%s",s);

    return 0;
}
