//Count frequency of a given character
#include <stdio.h>

int frequency(char s[],char ch)
{
    int i=0,count=0;

    while(s[i]!='\0')
    {
        if(s[i]==ch)
            count++;
        i++;
    }

    return count;
}

int main()
{
    char s[100],ch;

    fgets(s,100,stdin);

    scanf(" %c",&ch);

    printf("%d",frequency(s,ch));

    return 0;
}
