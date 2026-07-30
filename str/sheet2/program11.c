//Convert all lowercase letters into uppercase
#include <stdio.h>

void upper(char s[])
{
    int i=0;
    while(s[i]!='\0')
    {
        if(s[i]>='a' && s[i]<='z')
            s[i]=s[i]-32;
        i++;
    }
}

int main()
{
    char s[100];

    fgets(s,100,stdin);

    upper(s);

    printf("%s",s);

    return 0;
}
