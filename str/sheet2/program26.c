//Exactly only upperletter
#include <stdio.h>

void upper(char s[])
{
    int i=0;

    while(s[i]!='\0')
    {
        if(s[i]>='A'&&s[i]<='Z')
            printf("%c",s[i]);
        i++;
    }
}

int main()
{
    char s[100];

    printf("Enter string: ");
    fgets(s,100,stdin);

    printf("Uppercase letters: ");
    upper(s);

    return 0;
}
