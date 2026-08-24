//Employee – ID, Name, Salary
#include <stdio.h>

struct Employee {
    int id;
    char name[30];
    float salary;
};

int main()
{
    struct Employee e;

    printf("Enter ID: ");
    scanf("%d", &e.id);

    printf("Enter Name: ");
    scanf("%s", e.name);

    printf("Enter Salary: ");
    scanf("%f", &e.salary);

    printf("\nID = %d", e.id);
    printf("\nName = %s", e.name);
    printf("\nSalary = %.2f", e.salary);

    return 0;
}
