//remove vowel
#include <stdio.h>

void removeVowel(char s[])
{
    int i=0,j=0;

    while(s[i]!='\0')
    {
        char c=s[i];

        if(c!='a'&&c!='e'&&c!='i'&&c!='o'&&c!='u'&&
           c!='A'&&c!='E'&&c!='I'&&c!='O'&&c!='U')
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

    removeVowel(s);

    printf("%s",s);

    return 0;
}
