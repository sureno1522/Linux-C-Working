#include <stdio.h>

struct Employee
{
    int id;
    char name[50];
    float salary;
};

int main()
{
    FILE *fp;
    struct Employee e;
    int search_id;
    float new_salary;

    fp = fopen("employee.dat", "rb+");

    if (fp == NULL)
    {
        printf("File not found\n");
        return 1;
    }

    printf("Enter Employee ID: ");
    scanf("%d", &search_id);

    printf("Enter new salary: ");
    scanf("%f", &new_salary);

    while (fread(&e, sizeof(e), 1, fp) == 1)
    {
        if (e.id == search_id)
        {
            e.salary = new_salary;

            fseek(fp, -sizeof(e), SEEK_CUR);
            fwrite(&e, sizeof(e), 1, fp);

            printf("Salary updated\n");
            break;
        }
    }

    fclose(fp);

    return 0;
}
