// Write a C program to generate a sales report in CSV format from user input.

#include <stdio.h>

int main()
{
    FILE *fp;
    int n;
    char product[50];
    int quantity;
    float price;

    fp = fopen("sales.csv", "w");

    if (fp == NULL)
    {
        printf("Unable to create file.\n");
        return 1;
    }

    printf("Enter number of products: ");
    scanf("%d", &n);

    fprintf(fp, "Product,Quantity,Price,Total\n");

    for (int i = 0; i < n; i++)
    {
        printf("Enter product name: ");
        scanf("%s", product);

        printf("Enter quantity: ");
        scanf("%d", &quantity);

        printf("Enter price: ");
        scanf("%f", &price);

        fprintf(fp, "%s,%d,%.2f,%.2f\n",
                product, quantity, price,
                quantity * price);
    }

    fclose(fp);

    printf("Sales report generated successfully.\n");

    return 0;
}
