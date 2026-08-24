//Mobile Phone Details
#include <stdio.h>

struct Mobile {
    char brand[30];
    char model[30];
    float price;
};

int main()
{
    struct Mobile m;

    printf("Enter Brand: ");
    scanf("%s", m.brand);

    printf("Enter Model: ");
    scanf("%s", m.model);

    printf("Enter Price: ");
    scanf("%f", &m.price);

    printf("\nBrand = %s", m.brand);
    printf("\nModel = %s", m.model);
    printf("\nPrice = %.2f", m.price);

    return 0;
}
