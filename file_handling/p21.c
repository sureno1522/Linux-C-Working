// Write a C program to read a simple XML file and extract the values enclosed within XML tags. (Assume fixed XML format.)

#include <stdio.h>
#include <string.h>

int main()
{
    FILE *fp;
    char line[100];
    char value[50];

    fp = fopen("employee.xml", "r");

    if (fp == NULL)
    {
        printf("File not found.\n");
        return 1;
    }

    while (fgets(line, sizeof(line), fp))
    {
        if (sscanf(line, " <ID>%[^<]</ID>", value) == 1)
            printf("ID: %s\n", value);

        else if (sscanf(line, " <Name>%[^<]</Name>", value) == 1)
            printf("Name: %s\n", value);

        else if (sscanf(line, " <Department>%[^<]</Department>", value) == 1)
            printf("Department: %s\n", value);

        else if (sscanf(line, " <Salary>%[^<]</Salary>", value) == 1)
            printf("Salary: %s\n", value);
    }

    fclose(fp);

    return 0;
}
