//remove space
#include <stdio.h>

void removeSpace(char s[])
{
    int i=0,j=0;

    while(s[i]!='\0')
    {
        if(s[i]!=' ')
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

    fgets(s,sizeof(s),stdin);

    removeSpace(s);

    printf("%s",s);

    return 0;
}
