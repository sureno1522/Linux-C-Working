//Find the Last Occurrence of a Character
#include <stdio.h>

int lastOcc(char s[], char ch)
{
    int i=0,pos=-1;

    while(s[i]!='\0')
    {
        if(s[i]==ch)
            pos=i;
        i++;
    }

    return pos;
}

int main()
{
    char s[100],ch;

    printf("Enter string: ");
    fgets(s,100,stdin);

    printf("Enter character: ");
    scanf("%c",&ch);

    int pos=lastOcc(s,ch);

    if(pos==-1)
        printf("Character not found");
    else
        printf("Last occurrence at index %d",pos);

    return 0;
}
