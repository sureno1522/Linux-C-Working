//Pass Structure by Value
#include <stdio.h>

struct Student {
    int roll;
    char name[30];
    float marks;
};

void display(struct Student s)
{
    printf("Roll = %d\n", s.roll);
    printf("Name = %s\n", s.name);
    printf("Marks = %.2f", s.marks);
}

int main()
{
    struct Student s = {101, "Arun", 90};

    display(s);

    return 0;
}
