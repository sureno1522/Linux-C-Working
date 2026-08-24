//consumer reader
#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <unistd.h>

#define FIFO "/tmp/producer_fifo"

int main()
{
    int fd, n, i;
    int *arr;
    int sum = 0;
    int even = 0, odd = 0;
    float average;

    fd = open(FIFO, O_RDONLY);

    read(fd, &n, sizeof(n));

    arr = (int *)malloc(n * sizeof(*arr));

    read(fd, arr, n * sizeof(*arr));

    for (i = 0; i < n; i++)
    {
        sum = sum + arr[i];

        if (arr[i] % 2 == 0)
            even++;
        else
            odd++;
    }

    average = (float)sum / n;

    printf("Sum = %d\n", sum);
    printf("Average = %.2f\n", average);
    printf("Even = %d\n", even);
    printf("Odd = %d\n", odd);

    close(fd);
    free(arr);

    unlink(FIFO);

    return 0;
}
