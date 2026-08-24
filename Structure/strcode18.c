//Average Marks of N Students
#include <stdio.h>

struct Student {
    int roll;
    char name[30];
    float marks;
};

int main()
{
    struct Student s[50];
    int n, i;
    float sum = 0, avg;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        scanf("%d %s %f",
              &s[i].roll, s[i].name, &s[i].marks);

        sum = sum + s[i].marks;
    }

    avg = sum / n;

    printf("Average = %.2f", avg);

    return 0;
}
