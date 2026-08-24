// Write a C program to convert student records stored in a binary file into CSV format.

#include <stdio.h>

struct Student
{
    int id;
    char name[50];
    float marks;
};

int main()
{
    FILE *bin, *csv;
    struct Student s;

    bin = fopen("students.dat", "rb");
    csv = fopen("students.csv", "w");

    if (bin == NULL || csv == NULL)
    {
        printf("Error opening file.\n");
        return 1;
    }

    fprintf(csv, "ID,Name,Marks\n");

    while (fread(&s, sizeof(s), 1, bin) == 1)
    {
        fprintf(csv, "%d,%s,%.2f\n",
                s.id, s.name, s.marks);
    }

    fclose(bin);
    fclose(csv);

    printf("Binary file converted to CSV successfully.\n");

    return 0;
}
