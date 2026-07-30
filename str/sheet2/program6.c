//Palindrome Check
#include <stdio.h>

int palindrome(char str[])
{
    int len = 0;

    while(str[len] != '\0')
        len++;

    if(str[len-1] == '\n')
        len--;

    int i = 0, j = len - 1;

    while(i < j)
    {
        if(str[i] != str[j])
            return 0;
        i++;
        j--;
    }

    return 1;
}

int main()
{
    char str[100];

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    if(palindrome(str))
        printf("Palindrome");
    else
        printf("Not Palindrome");

    return 0;
}
 
 
 
