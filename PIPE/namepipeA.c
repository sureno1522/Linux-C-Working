//producer writer
#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <unistd.h>
#include <sys/stat.h>

#define FIFO "/tmp/producer_fifo"

int main()
{
    int fd,n,i;
    int *arr;

    mkfifo(FIFO,0666);

    printf("Enter number of integers: ");
    scanf("%d",&n);

    arr=(int *)malloc(n*sizeof(*arr));

    printf("Enter %d integers:\n", n);

    for (i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }

    fd = open(FIFO,O_WRONLY);

    write(fd,&n,sizeof(n));
    write(fd,arr,n*sizeof(*arr));

    close(fd);
    free(arr);

    return 0;
}
