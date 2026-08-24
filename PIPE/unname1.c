//unname pipe to student mark 
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main()
{
    int fd[2];
    int n, i;
    int *marks;

    /* Create pipe */
    pipe(fd);

    /* Get number of students */
    printf("Enter number of students: ");
    scanf("%d", &n);

    /* Dynamic memory allocation */
    marks = (int *)malloc(n * sizeof(int));

    if (marks == NULL)
    {
        printf("Memory allocation failed\n");
        return 1;
    }

    /* Read marks */
    printf("Enter marks:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &marks[i]);
    }

    /* Create child process */
    pid_t pid = fork();

    if (pid > 0)
    {
        /* Parent */

        close(fd[0]);

        write(fd[1], &n, sizeof(n));
        write(fd[1], marks, n * sizeof(int));

        close(fd[1]);

        free(marks);
    }
    else if (pid == 0)
    {
        /* Child */

        int *received;
        int sum = 0;
        int max, min;
        float average;

        close(fd[1]);

        read(fd[0], &n, sizeof(n));

        received = (int *)malloc(n * sizeof(int));

        read(fd[0], received, n * sizeof(int));

        max = min = received[0];

        for (i = 0; i < n; i++)
        {
            sum = sum + received[i];

            if (received[i] > max)
                max = received[i];

            if (received[i] < min)
                min = received[i];
        }

        average = (float)sum / n;

        printf("\nAverage = %.2f\n", average);
        printf("Maximum = %d\n", max);
        printf("Minimum = %d\n", min);

        free(received);
        close(fd[0]);
    }
    else
    {
        printf("Fork failed\n");
    }

    return 0;
}
