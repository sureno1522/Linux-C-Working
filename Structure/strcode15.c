//Return Structure from Function
#include <stdio.h>

struct Employee {
    int id;
    char name[30];
    float salary;
};

struct Employee read()
{
    struct Employee e;

    scanf("%d %s %f", &e.id, e.name, &e.salary);

    return e;
}

int main()
{
    struct Employee e;

    printf("Enter ID Name Salary: ");
    e = read();

    printf("\nID = %d", e.id);
    printf("\nName = %s", e.name);
    printf("\nSalary = %.2f", e.salary);

    return 0;
}
