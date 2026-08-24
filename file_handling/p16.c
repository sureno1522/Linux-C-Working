// Write a C program to generate a CSV file containing student marks and read the CSV file to calculate the average marks.

#include <stdio.h>

int main()
{
    FILE *fp;
    int n, marks, sum = 0;
    float average;

    fp = fopen("students.csv", "w");

    printf("Enter number of students: ");
    scanf("%d", &n);

    fprintf(fp, "Name,Marks\n");

    for (int i = 0; i < n; i++)
    {
        char name[50];

        printf("Enter student name: ");
        scanf("%s", name);

        printf("Enter marks: ");
        scanf("%d", &marks);

        fprintf(fp, "%s,%d\n", name, marks);
    }

    fclose(fp);

    fp = fopen("students.csv", "r");

    char name[50];
    int count = 0;

    fscanf(fp, "%*[^\n]\n");

    while (fscanf(fp, "%[^,],%d\n", name, &marks) == 2)
    {
        sum += marks;
        count++;
    }

    fclose(fp);

    average = (float)sum / count;

    printf("Average Marks = %.2f\n", average);

    return 0;
}
