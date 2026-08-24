//Compare Marks of Two Students
#include <stdio.h>

struct Student {
    int roll;
    char name[30];
    float marks;
};

int main()
{
    struct Student s1, s2;

    scanf("%d %s %f", &s1.roll, s1.name, &s1.marks);
    scanf("%d %s %f", &s2.roll, s2.name, &s2.marks);

    if(s1.marks > s2.marks)
        printf("Topper = %s", s1.name);
    else if(s2.marks > s1.marks)
        printf("Topper = %s", s2.name);
    else
        printf("Both have equal marks");

    return 0;
}
