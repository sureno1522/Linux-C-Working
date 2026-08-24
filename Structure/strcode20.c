//Employee with Highest Salary
#include <stdio.h>

struct Employee {
    int id;
    char name[30];
    float salary;
};

int main()
{
    struct Employee e[5];
    int i, pos = 0;

    for(i = 0; i < 5; i++)
        scanf("%d %s %f",
              &e[i].id, e[i].name, &e[i].salary);

    for(i = 1; i < 5; i++)
    {
        if(e[i].salary > e[pos].salary)
            pos = i;
    }

    printf("Highest Salary Employee\n");
    printf("ID = %d\n", e[pos].id);
    printf("Name = %s\n", e[pos].name);
    printf("Salary = %.2f", e[pos].salary);

    return 0;
}
