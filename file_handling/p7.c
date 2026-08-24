#include <stdio.h>
#include <string.h>

int main()
{
    FILE *fp, *temp;
    char word[50], oldword[50], newword[50];

    fp = fopen("input.txt", "r");
    temp = fopen("temp.txt", "w");

    if (fp == NULL || temp == NULL)
    {
        printf("File error\n");
        return 1;
    }

    printf("Enter word to replace: ");
    scanf("%s", oldword);

    printf("Enter new word: ");
    scanf("%s", newword);

    while (fscanf(fp, "%s", word) != EOF)
    {
        if (strcmp(word, oldword) == 0)
            fprintf(temp, "%s ", newword);
        else
            fprintf(temp, "%s ", word);
    }

    fclose(fp);
    fclose(temp);

    remove("input.txt");
    rename("temp.txt", "input.txt");

    printf("Replacement completed\n");

    return 0;
}
