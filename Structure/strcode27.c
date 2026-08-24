//Employee and Address
#include <stdio.h>

struct Address {
    char street[30];
    char city[30];
    int pin;
};

struct Employee {
    int id;
    char name[30];
    float salary;
    struct Address address;
};

int main()
{
    struct Employee e;

    printf("Enter ID Name Salary: ");
    scanf("%d %s %f",
          &e.id, e.name, &e.salary);

    printf("Enter Street City PIN: ");
    scanf("%s %s %d",
          e.address.street,
          e.address.city,
          &e.address.pin);

    printf("\nID = %d", e.id);
    printf("\nName = %s", e.name);
    printf("\nSalary = %.2f", e.salary);
    printf("\nStreet = %s", e.address.street);
    printf("\nCity = %s", e.address.city);
    printf("\nPIN = %d", e.address.pin);

    return 0;
}
