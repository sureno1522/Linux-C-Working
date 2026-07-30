//frequency of alphapet
#include <stdio.h>

void frequency(char s[])
{
    int f[26]={0};
    int i=0;

    while(s[i]!='\0')
    {
        if(s[i]>='A'&&s[i]<='Z')
            f[s[i]-'A']++;

        else if(s[i]>='a'&&s[i]<='z')
            f[s[i]-'a']++;

        i++;
    }

    for(i=0;i<26;i++)
    {
        if(f[i]!=0)
            printf("%c = %d\n",'A'+i,f[i]);
    }
}

int main()
{
    char s[100];

    printf("Enter string: ");
    fgets(s,100,stdin);

    frequency(s);

    return 0;
}
