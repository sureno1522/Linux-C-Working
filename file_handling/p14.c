#include <stdio.h>

struct Employee
{
    int id;
    char name[50];
    float salary;
};

int main()
{
    FILE *fp, *temp;
    struct Employee e;
    int id;

    fp = fopen("employee.dat", "rb");
    temp = fopen("temp.dat", "wb");

    if (fp == NULL || temp == NULL)
    {
        printf("File error\n");
        return 1;
    }

    printf("Enter Employee ID to delete: ");
    scanf("%d", &id);

    while (fread(&e, sizeof(e), 1, fp) == 1)
    {
        if (e.id != id)
            fwrite(&e, sizeof(e), 1, temp);
    }

    fclose(fp);
    fclose(temp);

    remove("employee.dat");
    rename("temp.dat", "employee.dat");

    printf("Record deleted successfully\n");

    return 0;
}
