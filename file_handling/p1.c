#include <stdio.h>

int main()
{
    FILE *fp;
    char name[50];
    int roll, marks;

    fp = fopen("student.txt", "w");

    if (fp == NULL)
    {
        printf("File cannot be created\n");
        return 1;
    }

    printf("Enter Name: ");
    scanf("%s", name);

    printf("Enter Roll Number: ");
    scanf("%d", &roll);

    printf("Enter Marks: ");
    scanf("%d", &marks);

    fprintf(fp, "Name: %s\n", name);
    fprintf(fp, "Roll Number: %d\n", roll);
    fprintf(fp, "Marks: %d\n", marks);

    fclose(fp);

    printf("Student details written successfully\n");

    return 0;
}
