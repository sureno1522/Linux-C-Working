#include <stdio.h>

int main()
{
    FILE *fp;
    char name[50];
    int id;
    float salary;

    fp = fopen("employee.txt", "a");

    if (fp == NULL)
    {
        printf("File cannot be opened\n");
        return 1;
    }

    printf("Enter Employee ID: ");
    scanf("%d", &id);

    printf("Enter Name: ");
    scanf("%s", name);

    printf("Enter Salary: ");
    scanf("%f", &salary);

    fprintf(fp, "%d %s %.2f\n", id, name, salary);

    fclose(fp);

    printf("Employee record appended successfully\n");

    return 0;
}
