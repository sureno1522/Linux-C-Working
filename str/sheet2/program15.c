//Replace every occurrence of a character
#include <stdio.h>

void replace(char s[],char old,char newc)
{
    int i=0;

    while(s[i]!='\0')
    {
        if(s[i]==old)
            s[i]=newc;

        i++;
    }
}

int main()
{
    char s[100],old,newc;

    fgets(s,sizeof(s),stdin);
    
    scanf(" %c",&old);
    scanf(" %c",&newc);

    replace(s,old,newc);

    printf("%s",s);

    return 0;
}
