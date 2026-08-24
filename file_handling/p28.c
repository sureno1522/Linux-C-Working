// Write a C program to analyze a log file and count the number of INFO, WARNING, and ERROR entries.

#include <stdio.h>
#include <string.h>

int main()
{
    FILE *fp;
    char line[200];

    int info = 0;
    int warning = 0;
    int error = 0;

    fp = fopen("application.log", "r");

    if (fp == NULL)
    {
        printf("Log file not found.\n");
        return 1;
    }

    while (fgets(line, sizeof(line), fp))
    {
        if (strstr(line, "INFO") != NULL)
            info++;

        else if (strstr(line, "WARNING") != NULL)
            warning++;

        else if (strstr(line, "ERROR") != NULL)
            error++;
    }

    fclose(fp);

    printf("INFO entries    : %d\n", info);
    printf("WARNING entries : %d\n", warning);
    printf("ERROR entries   : %d\n", error);

    return 0;
}
