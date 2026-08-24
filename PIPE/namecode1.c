//write employee
#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <unistd.h>
#include <sys/stat.h>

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
    struct Employee *emp;

    mkfifo(FIFO, 0666);

    emp = (struct Employee *)malloc(sizeof(*emp));

    printf("Enter ID: ");
    scanf("%d", &emp->id);

    printf("Enter Name: ");
    scanf(" %[^\n]", emp->name);

    printf("Enter Department: ");
    scanf(" %[^\n]", emp->department);

    printf("Enter Monthly Salary: ");
    scanf("%f", &emp->salary);

    fd = open(FIFO, O_WRONLY);

    write(fd, emp, sizeof(*emp));

    close(fd);
    free(emp);

    return 0;
}
