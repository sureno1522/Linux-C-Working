#include <stdio.h>
#include <string.h>

int main()
{
    FILE *fp;
    char word[50], target[50];
    int count = 0;

    fp = fopen("student.txt", "r");

    if (fp == NULL)
    {
        printf("File not found\n");
        return 1;
    }

    printf("Enter word to search: ");
    scanf("%s", target);

    while (fscanf(fp, "%s", word) != EOF)
    {
        if (strcmp(word, target) == 0)
            count++;
    }

    fclose(fp);

    printf("Occurrences = %d\n", count);

    return 0;
}
