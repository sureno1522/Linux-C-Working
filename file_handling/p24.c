// Write a C program to read a JSON file containing product information and display the details. (Assume predefined JSON structure.)

#include <stdio.h>

int main()
{
    FILE *fp;
    char line[200];
    char name[50], category[50];
    float price;

    fp = fopen("product.json", "r");

    if (fp == NULL)
    {
        printf("File not found.\n");
        return 1;
    }

    while (fgets(line, sizeof(line), fp))
    {
        if (sscanf(line, " \"name\": \"%[^\"]\"", name) == 1)
            printf("Name: %s\n", name);

        else if (sscanf(line, " \"category\": \"%[^\"]\"", category) == 1)
            printf("Category: %s\n", category);

        else if (sscanf(line, " \"price\": %f", &price) == 1)
            printf("Price: %.2f\n", price);
    }

    fclose(fp);

    return 0;
}
