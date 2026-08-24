//Total Marks using Function
#include <stdio.h>

struct Student {
    int m1, m2, m3;
};

int total(struct Student s)
{
    return s.m1 + s.m2 + s.m3;
}

int main()
{
    struct Student s;

    printf("Enter 3 marks: ");
    scanf("%d %d %d", &s.m1, &s.m2, &s.m3);

    printf("Total = %d", total(s));

    return 0;
}
