// Write a C program to create a simple XML file representing employee details such as ID, Name, Department, and Salary.

#include <stdio.h>

int main()
{
    FILE *fp;
    int id;
    char name[50], department[50];
    float salary;

    fp = fopen("employee.xml", "w");

    if (fp == NULL)
    {
        printf("Unable to create file.\n");
        return 1;
    }

    printf("Enter Employee ID: ");
    scanf("%d", &id);

    printf("Enter Name: ");
    scanf("%s", name);

    printf("Enter Department: ");
    scanf("%s", department);

    printf("Enter Salary: ");
    scanf("%f", &salary);

    fprintf(fp, "<Employee>\n");
    fprintf(fp, "    <ID>%d</ID>\n", id);
    fprintf(fp, "    <Name>%s</Name>\n", name);
    fprintf(fp, "    <Department>%s</Department>\n", department);
    fprintf(fp, "    <Salary>%.2f</Salary>\n", salary);
    fprintf(fp, "</Employee>\n");

    fclose(fp);

    printf("XML file created successfully.\n");

    return 0;
}
