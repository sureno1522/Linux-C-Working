// Write a C program to convert a CSV file into a JSON file containing equivalent records.

#include <stdio.h>

int main()
{
    FILE *csv, *json;
    char name[50], department[50];
    int id;
    float salary;
    int first = 1;

    csv = fopen("employees.csv", "r");
    json = fopen("employees.json", "w");

    if (csv == NULL || json == NULL)
    {
        printf("Error opening file.\n");
        return 1;
    }

    fscanf(csv, "%*[^\n]\n");

    fprintf(json, "[\n");

    while (fscanf(csv, "%d,%[^,],%[^,],%f\n",
                  &id, name, department, &salary) == 4)
    {
        if (!first)
            fprintf(json, ",\n");

        fprintf(json, "    {\n");
        fprintf(json, "        \"id\": %d,\n", id);
        fprintf(json, "        \"name\": \"%s\",\n", name);
        fprintf(json, "        \"department\": \"%s\",\n", department);
        fprintf(json, "        \"salary\": %.2f\n", salary);
        fprintf(json, "    }");

        first = 0;
    }

    fprintf(json, "\n]\n");

    fclose(csv);
    fclose(json);

    printf("CSV converted to JSON successfully.\n");

    return 0;
}
