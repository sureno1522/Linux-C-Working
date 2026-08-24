// Write a C program to import employee information from a CSV file and display records having salary greater than ₹50,000.

#include <stdio.h>

int main()
{
    FILE *fp;
    char name[50], department[50];
    int id;
    float salary;

    fp = fopen("employees.csv", "r");

    if (fp == NULL)
    {
        printf("File not found.\n");
        return 1;
    }

    fscanf(fp, "%*[^\n]\n");

    printf("Employees with salary greater than 50000:\n");

    while (fscanf(fp, "%d,%[^,],%[^,],%f\n",
                  &id, name, department, &salary) == 4)
    {
        if (salary > 50000)
        {
            printf("ID: %d\n", id);
            printf("Name: %s\n", name);
            printf("Department: %s\n", department);
            printf("Salary: %.2f\n\n", salary);
        }
    }

    fclose(fp);

    return 0;
}
