// receive temperature

#include <stdio.h>
#include <mqueue.h>
#include <fcntl.h>

#define QUEUE_NAME "/temp_queue"

int main()
{
    mqd_t mq;
    int temperature;

    mq = mq_open(QUEUE_NAME, O_RDONLY);

    if (mq == (mqd_t)-1)
    {
        perror("mq_open");
        return 1;
    }

    while (1)
    {
        mq_receive(mq, (char *)&temperature,
                   sizeof(temperature), NULL);

        printf("Monitor received: %d C\n", temperature);
    }

    mq_close(mq);

    return 0;
}
