//Book – Title, Author, Price
#include <stdio.h>

struct Book {
    char title[50];
    char author[30];
    float price;
};

int main()
{
    struct Book b;

    printf("Enter Title: ");
    scanf("%s", b.title);

    printf("Enter Author: ");
    scanf("%s", b.author);

    printf("Enter Price: ");
    scanf("%f", &b.price);

    printf("\nTitle = %s", b.title);
    printf("\nAuthor = %s", b.author);
    printf("\nPrice = %.2f", b.price);

    return 0;
}
