//Count Words in a Sentence
#include <stdio.h>

int countWords(char str[])
{
    int i = 0, count = 1;

    while(str[i] != '\0')
    {
        if(str[i] == ' ')
            count++;

        i++;
    }

    return count;
}

int main()
{
    char str[100];

    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);

    printf("Number of words = %d", countWords(str));

    return 0;
}
