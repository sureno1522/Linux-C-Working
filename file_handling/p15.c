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
    struct Employee e[100], temp;
    int n = 0, i, j;

    fp = fopen("employee.dat", "rb");

    if (fp == NULL)
    {
        printf("File not found\n");
        return 1;
    }

    while (fread(&e[n], sizeof(e[n]), 1, fp) == 1)
        n++;

    fclose(fp);

    for (i = 0; i < n - 1; i++)
    {
        for (j = i + 1; j < n; j++)
        {
            if (e[i].id > e[j].id)
            {
                temp = e[i];
                e[i] = e[j];
                e[j] = temp;
            }
        }
    }

    fp = fopen("employee.dat", "wb");

    fwrite(e, sizeof(struct Employee), n, fp);

    fclose(fp);

    printf("Records sorted by Employee ID\n");

    return 0;
}
