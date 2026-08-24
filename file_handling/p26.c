// Write a C program to create an application log file that records the current operation along with timestamps and status messages.

#include <stdio.h>
#include <time.h>

int main()
{
    FILE *fp;
    time_t currentTime;

    fp = fopen("application.log", "a");

    if (fp == NULL)
    {
        printf("Unable to create log file.\n");
        return 1;
    }

    currentTime = time(NULL);

    fprintf(fp, "Operation started: %s", ctime(&currentTime));
    fprintf(fp, "Status: SUCCESS\n");

    currentTime = time(NULL);

    fprintf(fp, "Operation completed: %s", ctime(&currentTime));
    fprintf(fp, "Status: COMPLETED\n");

    fclose(fp);

    printf("Log entry created successfully.\n");

    return 0;
}
