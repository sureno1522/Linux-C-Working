//Store 5 Students
#include <stdio.h>

struct Student {
    int roll;
    char name[30];
    float marks;
};

int main()
{
    struct Student s[5];
    int i;

    for(i = 0; i < 5; i++)
    {
        printf("Enter Roll Name Marks: ");
        scanf("%d %s %f", &s[i].roll, s[i].name, &s[i].marks);
    }

    printf("\nStudent Details\n");

    for(i = 0; i < 5; i++)
    {
        printf("%d %s %.2f\n",
               s[i].roll, s[i].name, s[i].marks);
    }

    return 0;
}
