//reader employee
#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <unistd.h>

#define FIFO "/tmp/employee_fifo"

struct Employee
{
    int id;
    char name[50];
    char department[50];
    float salary;
};

int main()
{
    int fd;
    float annual;
    struct Employee *emp;

    emp = (struct Employee *)malloc(sizeof(*emp));

    fd = open(FIFO, O_RDONLY);

    read(fd, emp, sizeof(*emp));

    annual = emp->salary * 12;

    printf("\nEmployee Details\n");
    printf("ID         : %d\n", emp->id);
    printf("Name       : %s\n", emp->name);
    printf("Department : %s\n", emp->department);
    printf("Salary     : %.2f\n", emp->salary);
    printf("Annual Salary : %.2f\n", annual);

    if (annual >= 500000)
        printf("Category : High\n");
    else if (annual >= 300000)
        printf("Category : Medium\n");
    else
        printf("Category : Low\n");

    close(fd);
    free(emp);

    unlink(FIFO);

    return 0;
}
