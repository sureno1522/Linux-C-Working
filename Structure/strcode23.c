//Three Subject Marks and Percentage
#include <stdio.h>

struct Student {
    int roll;
    char name[30];
    float m1, m2, m3;
};

int main()
{
    struct Student s;
    float percentage;

    scanf("%d %s", &s.roll, s.name);
    scanf("%f %f %f", &s.m1, &s.m2, &s.m3);

    percentage = (s.m1 + s.m2 + s.m3) / 3;

    printf("Percentage = %.2f", percentage);

    return 0;
}
