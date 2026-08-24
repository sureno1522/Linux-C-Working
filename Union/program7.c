//menu driven union
#include <stdio.h>

union data
{
    int i;
    float f;
    char c;
};

int main()
{
    union data d;
    int choice;

    printf("1. Integer\n");
    printf("2. Float\n");
    printf("3. Character\n");

    printf("Enter choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            printf("Enter integer: ");
            scanf("%d", &d.i);
            printf("Integer = %d\n", d.i);
            break;

        case 2:
            printf("Enter float: ");
            scanf("%f", &d.f);
            printf("Float = %.2f\n", d.f);
            break;

        case 3:
            printf("Enter character: ");
            scanf(" %c", &d.c);
            printf("Character = %c\n", d.c);
            break;

        default:
            printf("Invalid choice\n");
    }

    return 0;
}
