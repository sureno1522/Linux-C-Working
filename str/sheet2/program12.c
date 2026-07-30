//Convert all uppercase letters into lowercase
#include <stdio.h>

void lower(char s[])
{
    int i=0;
    while(s[i]!='\0')
    {
        if(s[i]>='A' && s[i]<='Z')
            s[i]=s[i]+32;
        i++;
    }
}

int main()
{
    char s[100];

    fgets(s,100,stdin);

    lower(s);

    printf("%s",s);

    return 0;
}
