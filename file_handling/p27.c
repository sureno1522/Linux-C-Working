// Write a C program to implement a simple logging library supporting INFO, WARNING, and ERROR log levels.

#include <stdio.h>
#include <time.h>
#include <stdarg.h>

void logMessage(const char *level, const char *message)
{
    FILE *fp;
    time_t currentTime;

    fp = fopen("application.log", "a");

    if (fp == NULL)
        return;

    currentTime = time(NULL);

    fprintf(fp, "[%s] %s: %s",
            ctime(&currentTime),
            level,
            message);

    fclose(fp);
}

int main()
{
    logMessage("INFO", "Application started\n");
    logMessage("WARNING", "Low memory warning\n");
    logMessage("ERROR", "Unable to open file\n");

    printf("Log messages written successfully.\n");

    return 0;
}
