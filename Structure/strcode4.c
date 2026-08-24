//Product – Product ID, Name, Cost
#include <stdio.h>

struct Product {
    int id;
    char name[30];
    float cost;
};

int main()
{
    struct Product p;

    printf("Enter Product ID: ");
    scanf("%d", &p.id);

    printf("Enter Name: ");
    scanf("%s", p.name);

    printf("Enter Cost: ");
    scanf("%f", &p.cost);

    printf("\nProduct ID = %d", p.id);
    printf("\nName = %s", p.name);
    printf("\nCost = %.2f", p.cost);

    return 0;
}
