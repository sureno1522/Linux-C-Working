//Display Only Names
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
        scanf("%d %s %f",
              &s[i].roll, s[i].name, &s[i].marks);

    printf("Student Names:\n");

    for(i = 0; i < 5; i++)
        printf("%s\n", s[i].name);

    return 0;
}
