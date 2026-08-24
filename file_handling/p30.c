// Develop a menu-driven C application that manages employee records using binary files and exports reports in CSV, XML, JSON, and log file formats. The application should support Create, Read, Update, Delete (CRUD), Search, and Export operations.

#include <stdio.h>
#include <string.h>

struct Employee
{
    int id;
    char name[50];
    char department[50];
    float salary;
};

void createRecord()
{
    FILE *fp;
    struct Employee e;

    fp = fopen("employees.dat", "ab");

    printf("Enter ID: ");
    scanf("%d", &e.id);

    printf("Enter Name: ");
    scanf("%s", e.name);

    printf("Enter Department: ");
    scanf("%s", e.department);

    printf("Enter Salary: ");
    scanf("%f", &e.salary);

    fwrite(&e, sizeof(e), 1, fp);

    fclose(fp);

    printf("Record created successfully.\n");
}

void readRecords()
{
    FILE *fp;
    struct Employee e;

    fp = fopen("employees.dat", "rb");

    if (fp == NULL)
    {
        printf("No records found.\n");
        return;
    }

    while (fread(&e, sizeof(e), 1, fp) == 1)
    {
        printf("\nID: %d", e.id);
        printf("\nName: %s", e.name);
        printf("\nDepartment: %s", e.department);
        printf("\nSalary: %.2f\n", e.salary);
    }

    fclose(fp);
}

void searchRecord()
{
    FILE *fp;
    struct Employee e;
    int id, found = 0;

    printf("Enter ID to search: ");
    scanf("%d", &id);

    fp = fopen("employees.dat", "rb");

    if (fp == NULL)
    {
        printf("No records found.\n");
        return;
    }

    while (fread(&e, sizeof(e), 1, fp) == 1)
    {
        if (e.id == id)
        {
            printf("\nID: %d", e.id);
            printf("\nName: %s", e.name);
            printf("\nDepartment: %s", e.department);
            printf("\nSalary: %.2f\n", e.salary);

            found = 1;
            break;
        }
    }

    fclose(fp);

    if (!found)
        printf("Employee not found.\n");
}

void updateRecord()
{
    FILE *fp;
    struct Employee e;
    int id, found = 0;

    printf("Enter ID to update: ");
    scanf("%d", &id);

    fp = fopen("employees.dat", "rb+");

    if (fp == NULL)
        return;

    while (fread(&e, sizeof(e), 1, fp) == 1)
    {
        if (e.id == id)
        {
            printf("Enter new name: ");
            scanf("%s", e.name);

            printf("Enter new department: ");
            scanf("%s", e.department);

            printf("Enter new salary: ");
            scanf("%f", &e.salary);

            fseek(fp, -sizeof(e), SEEK_CUR);
            fwrite(&e, sizeof(e), 1, fp);

            found = 1;
            break;
        }
    }

    fclose(fp);

    if (found)
        printf("Record updated successfully.\n");
    else
        printf("Employee not found.\n");
}

void deleteRecord()
{
    FILE *fp, *temp;
    struct Employee e;
    int id, found = 0;

    printf("Enter ID to delete: ");
    scanf("%d", &id);

    fp = fopen("employees.dat", "rb");
    temp = fopen("temp.dat", "wb");

    if (fp == NULL || temp == NULL)
        return;

    while (fread(&e, sizeof(e), 1, fp) == 1)
    {
        if (e.id == id)
        {
            found = 1;
        }
        else
        {
            fwrite(&e, sizeof(e), 1, temp);
        }
    }

    fclose(fp);
    fclose(temp);

    remove("employees.dat");
    rename("temp.dat", "employees.dat");

    if (found)
        printf("Record deleted successfully.\n");
    else
        printf("Employee not found.\n");
}

void exportCSV()
{
    FILE *fp, *csv;
    struct Employee e;

    fp = fopen("employees.dat", "rb");
    csv = fopen("employees.csv", "w");

    if (fp == NULL || csv == NULL)
        return;

    fprintf(csv, "ID,Name,Department,Salary\n");

    while (fread(&e, sizeof(e), 1, fp) == 1)
    {
        fprintf(csv, "%d,%s,%s,%.2f\n",
                e.id, e.name, e.department, e.salary);
    }

    fclose(fp);
    fclose(csv);

    printf("CSV exported successfully.\n");
}

void exportXML()
{
    FILE *fp, *xml;
    struct Employee e;

    fp = fopen("employees.dat", "rb");
    xml = fopen("employees.xml", "w");

    if (fp == NULL || xml == NULL)
        return;

    fprintf(xml, "<Employees>\n");

    while (fread(&e, sizeof(e), 1, fp) == 1)
    {
        fprintf(xml, "    <Employee>\n");
        fprintf(xml, "        <ID>%d</ID>\n", e.id);
        fprintf(xml, "        <Name>%s</Name>\n", e.name);
        fprintf(xml, "        <Department>%s</Department>\n", e.department);
        fprintf(xml, "        <Salary>%.2f</Salary>\n", e.salary);
        fprintf(xml, "    </Employee>\n");
    }

    fprintf(xml, "</Employees>\n");

    fclose(fp);
    fclose(xml);

    printf("XML exported successfully.\n");
}

void exportJSON()
{
    FILE *fp, *json;
    struct Employee e;
    int first = 1;

    fp = fopen("employees.dat", "rb");
    json = fopen("employees.json", "w");

    if (fp == NULL || json == NULL)
        return;

    fprintf(json, "[\n");

    while (fread(&e, sizeof(e), 1, fp) == 1)
    {
        if (!first)
            fprintf(json, ",\n");

        fprintf(json, "    {\n");
        fprintf(json, "        \"id\": %d,\n", e.id);
        fprintf(json, "        \"name\": \"%s\",\n", e.name);
        fprintf(json, "        \"department\": \"%s\",\n", e.department);
        fprintf(json, "        \"salary\": %.2f\n", e.salary);
        fprintf(json, "    }");

        first = 0;
    }

    fprintf(json, "\n]\n");

    fclose(fp);
    fclose(json);

    printf("JSON exported successfully.\n");
}

void exportLog()
{
    FILE *fp;
    fprintf(stdout, "Export operation completed successfully.\n");

    fp = fopen("employees.log", "a");

    if (fp != NULL)
    {
        fprintf(fp, "Employee export operation completed successfully.\n");
        fclose(fp);
    }
}

int main()
{
    int choice;

    do
    {
        printf("\n===== EMPLOYEE MANAGEMENT SYSTEM =====\n");
        printf("1. Create\n");
        printf("2. Read\n");
        printf("3. Update\n");
        printf("4. Delete\n");
        printf("5. Search\n");
        printf("6. Export CSV\n");
        printf("7. Export XML\n");
        printf("8. Export JSON\n");
        printf("9. Export Log\n");
        printf("10. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                createRecord();
                break;

            case 2:
                readRecords();
                break;

            case 3:
                updateRecord();
                break;

            case 4:
                deleteRecord();
                break;

            case 5:
                searchRecord();
                break;

            case 6:
                exportCSV();
                break;

            case 7:
                exportXML();
                break;

            case 8:
                exportJSON();
                break;

            case 9:
                exportLog();
                break;

            case 10:
                printf("Exiting program...\n");
                break;

            default:
                printf("Invalid choice.\n");
        }

    } while (choice != 10);

    return 0;
}
