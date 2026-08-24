// Write a C program to display the size of a file, current file pointer position, and reposition the pointer to a specified location.

#include <stdio.h>

int main()
{
    FILE *fp;
    long size, position;
    long location;

    fp = fopen("sample.txt", "r");

    if (fp == NULL)
    {
        printf("File not found.\n");
        return 1;
    }

    fseek(fp, 0, SEEK_END);

    size = ftell(fp);

    printf("File size = %ld bytes\n", size);

    fseek(fp, 0, SEEK_SET);

    position = ftell(fp);

    printf("Current file pointer position = %ld\n", position);

    printf("Enter position to move the file pointer: ");
    scanf("%ld", &location);

    fseek(fp, location, SEEK_SET);

    position = ftell(fp);

    printf("New file pointer position = %ld\n", position);

    fclose(fp);

    return 0;
}
