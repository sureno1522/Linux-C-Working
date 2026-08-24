#include <stdio.h>

struct Student
{
    int roll;
    char name[50];
    float marks;
};

int main()
{
    FILE *fp;
    struct Student s[3];
    int i;

    fp = fopen("students.dat", "wb");

    if (fp == NULL)
    {
        printf("File error\n");
        return 1;
    }

    for (i = 0; i < 3; i++)
    {
        printf("Enter Roll Name Marks: ");
        scanf("%d %s %f", &s[i].roll, s[i].name, &s[i].marks);
    }

    fwrite(s, sizeof(struct Student), 3, fp);
    fclose(fp);

    fp = fopen("students.dat", "rb");

    fread(s, sizeof(struct Student), 3, fp);

    printf("\nStudent Records:\n");

    for (i = 0; i < 3; i++)
    {
        printf("%d %s %.2f\n",
               s[i].roll, s[i].name, s[i].marks);
    }

    fclose(fp);

    return 0;
}
