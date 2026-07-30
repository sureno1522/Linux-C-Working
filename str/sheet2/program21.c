//Find the First Occurrence of a Character
#include <stdio.h>

int firstOcc(char s[], char ch)
{
    int i=0;
    while(s[i]!='\0')
    {
        if(s[i]==ch)
            return i;
        i++;
    }
    return -1;
}

int main()
{
    char s[100], ch;

    printf("Enter string: ");
    fgets(s,100,stdin);

    printf("Enter character: ");
    scanf("%c",&ch);

    int pos=firstOcc(s,ch);

    if(pos==-1)
        printf("Character not found");
    else
        printf("First occurrence at index %d",pos);

    return 0;
}
