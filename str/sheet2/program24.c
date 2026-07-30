//Check Whether a Substring Exists
#include <stdio.h>

int findSub(char s[], char sub[])
{
    int i,j;

    for(i=0;s[i]!='\0';i++)
    {
        j=0;

        while(sub[j]!='\0' && s[i+j]==sub[j])
            j++;

        if(sub[j]=='\0')
            return 1;
    }

    return 0;
}

int main()
{
    char s[100],sub[50];

    printf("Enter string: ");
    fgets(s,100,stdin);

    printf("Enter substring: ");
    fgets(sub,50,stdin);

    int i=0;
    while(sub[i]!='\0')
    {
        if(sub[i]=='\n')
        {
            sub[i]='\0';
            break;
        }
        i++;
    }

    if(findSub(s,sub))
        printf("Substring found");
    else
        printf("Substring not found");

    return 0;
}
