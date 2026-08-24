// Write a C program to update a specific XML tag value in an XML file.

#include <stdio.h>
#include <string.h>

int main()
{
    FILE *fp, *temp;
    char line[200];
    char oldValue[100], newValue[100];

    printf("Enter new department: ");
    scanf("%s", newValue);

    fp = fopen("employee.xml", "r");
    temp = fopen("temp.xml", "w");

    if (fp == NULL || temp == NULL)
    {
        printf("Error opening file.\n");
        return 1;
    }

    while (fgets(line, sizeof(line), fp))
    {
        if (strstr(line, "<Department>") != NULL)
        {
            fprintf(temp, "    <Department>%s</Department>\n", newValue);
        }
        else
        {
            fputs(line, temp);
        }
    }

    fclose(fp);
    fclose(temp);

    remove("employee.xml");
    rename("temp.xml", "employee.xml");

    printf("XML tag updated successfully.\n");

    return 0;
}
