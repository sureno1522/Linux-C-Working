//Address Structure
#include <stdio.h>

struct Address {
    int door;
    char street[30];
    char city[30];
    int pin;
};

int main()
{
    struct Address a;

    printf("Enter Door Number: ");
    scanf("%d", &a.door);

    printf("Enter Street: ");
    scanf("%s", a.street);

    printf("Enter City: ");
    scanf("%s", a.city);

    printf("Enter PIN: ");
    scanf("%d", &a.pin);

    printf("\nDoor Number = %d", a.door);
    printf("\nStreet = %s", a.street);
    printf("\nCity = %s", a.city);
    printf("\nPIN = %d", a.pin);

    return 0;
}
