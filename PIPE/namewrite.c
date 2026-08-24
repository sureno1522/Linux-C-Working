//name pipe 
#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <stdlib.h>
#include <string.h>
#include <sys/stat.h>

int main()
{
    int fd;
    char *str;

    mkfifo("/tmp/myfifo", 0666);

    str = (char *)malloc(200 * sizeof(*str));

    printf("Enter string: ");
    fgets(str, 200, stdin);

    fd = open("/tmp/myfifo", O_WRONLY);

    write(fd, str, strlen(str) + 1);

    close(fd);
    free(str);

    return 0;
}
