//Library Book Record
#include <stdio.h>

struct Book {
    int id;
    char name[30];
    char author[30];
    int copies;
};

int main()
{
    struct Book b;

    printf("Enter Book ID: ");
    scanf("%d", &b.id);

    printf("Enter Book Name: ");
    scanf("%s", b.name);

    printf("Enter Author: ");
    scanf("%s", b.author);

    printf("Enter Copies: ");
    scanf("%d", &b.copies);

    printf("\nBook ID = %d", b.id);
    printf("\nName = %s", b.name);
    printf("\nAuthor = %s", b.author);
    printf("\nCopies = %d", b.copies);

    return 0;
}
