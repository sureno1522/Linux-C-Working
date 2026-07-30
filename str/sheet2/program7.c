//Count Vowels
#include <stdio.h>

int vowels(char str[])
{
    int count = 0;

    for(int i = 0; str[i] != '\0'; i++)
    {
        char ch = str[i];

        if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||
           ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U')
            count++;
    }

    return count;
}

int main()
{
    char str[100];

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    printf("Vowels = %d", vowels(str));

    return 0;
}
