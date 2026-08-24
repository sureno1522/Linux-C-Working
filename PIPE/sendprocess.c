//Named send process
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <fcntl.h>
#include <sys/stat.h>
#include <unistd.h>

#define FIFO "/tmp/employee_fifo"

struct Employee {
    int id;
    char name[50];
    char department[50];
    float salary;
};

int main() {
    int fd;

    // Create named pipe
    mkfifo(FIFO, 0666);

    // Dynamically allocate employee structure
    struct Employee *emp = malloc(sizeof(struct Employee));

    if (emp == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    // Accept employee details
    printf("Enter Employee ID: ");
    scanf("%d", &emp->id);

    printf("Enter Employee Name: ");
    scanf(" %[^\n]", emp->name);

    printf("Enter Department: ");
    scanf(" %[^\n]", emp->department);

    printf("Enter Monthly Salary: ");
    scanf("%f", &emp->salary);

    // Open FIFO for writing
    fd = open(FIFO, O_WRONLY);

    if (fd == -1) {
        perror("FIFO open error");
        free(emp);
        return 1;
    }

    // Send employee structure
    write(fd, emp, sizeof(struct Employee));

    printf("\nEmployee record sent successfully.\n");

    close(fd);
    free(emp);

    return 0;
}
