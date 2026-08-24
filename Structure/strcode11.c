//Read using one function, display using another
#include <stdio.h>

struct Student {
    int roll;
    char name[30];
    float marks;
};

void read(struct Student *s)
{
    scanf("%d %s %f", &s->roll, s->name, &s->marks);
}

void display(struct Student s)
{
    printf("Roll = %d\n", s.roll);
    printf("Name = %s\n", s.name);
    printf("Marks = %.2f", s.marks);
}

int main()
{
    struct Student s;

    printf("Enter Roll Name Marks: ");
    read(&s);

    display(s);

    return 0;
}
