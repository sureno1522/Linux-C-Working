// send temperature
#include <stdio.h>
#include <mqueue.h>
#include <fcntl.h>
#include <unistd.h>
#include <stdlib.h>
#include <time.h>

#define QUEUE_NAME "/temp_queue"

int main()
{
    mqd_t mq;
    struct mq_attr attr;
    int temperature;

    attr.mq_flags = 0;
    attr.mq_maxmsg = 10;
    attr.mq_msgsize = sizeof(int);
    attr.mq_curmsgs = 0;

    mq = mq_open(QUEUE_NAME, O_CREAT | O_WRONLY, 0666, &attr);

    srand(time(NULL));

    while (1)
    {
        temperature = 20 + rand() % 21;

        printf("Sensor sent: %d C\n", temperature);
        fflush(stdout);

        mq_send(mq, (char *)&temperature, sizeof(temperature), 0);

        sleep(1);
    }

    mq_close(mq);

    return 0;
}
