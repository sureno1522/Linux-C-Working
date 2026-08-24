//using "." and "->"
#include <stdio.h>

struct Student {
    int roll;
    char name[30];
};

int main()
{
    struct Student s = {101, "Arun"};
    struct Student *p;

    p = &s;

    printf("Using . operator:\n");
    printf("%d %s\n", s.roll, s.name);

    printf("Using -> operator:\n");
    printf("%d %s", p->roll, p->name);

    return 0;
}
