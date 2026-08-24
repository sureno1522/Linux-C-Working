// Write a C program to generate a JSON file representing sensor data collected from an IoT device.

#include <stdio.h>

int main()
{
    FILE *fp;
    float temperature, humidity;
    int light;

    fp = fopen("sensor.json", "w");

    if (fp == NULL)
    {
        printf("Unable to create file.\n");
        return 1;
    }

    printf("Enter temperature: ");
    scanf("%f", &temperature);

    printf("Enter humidity: ");
    scanf("%f", &humidity);

    printf("Enter light level: ");
    scanf("%d", &light);

    fprintf(fp, "{\n");
    fprintf(fp, "    \"temperature\": %.2f,\n", temperature);
    fprintf(fp, "    \"humidity\": %.2f,\n", humidity);
    fprintf(fp, "    \"light\": %d\n", light);
    fprintf(fp, "}\n");

    fclose(fp);

    printf("JSON file generated successfully.\n");

    return 0;
}
