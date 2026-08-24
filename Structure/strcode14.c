//Pass Structure by Reference and Update Salary
#include <stdio.h>

struct Employee {
    int id;
    char name[30];
    float salary;
};

void update(struct Employee *e)
{
    e->salary = e->salary + 5000;
}

int main()
{
    struct Employee e = {101, "Arun", 25000};

    printf("Before = %.2f\n", e.salary);

    update(&e);

    printf("After = %.2f", e.salary);

    return 0;
}
