//name pipe
#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <stdlib.h>

int main()
{
    int fd, i = 0;
    int v = 0, c = 0, n = 0, s = 0;
    char *str;

    str = (char *)malloc(200 * sizeof(*str));

    fd = open("/tmp/myfifo", O_RDONLY);

    read(fd, str, 200);

    while (str[i] != '\0')
    {
        if (str[i] == 'a' || str[i] == 'e' ||
            str[i] == 'i' || str[i] == 'o' ||
            str[i] == 'u' ||
            str[i] == 'A' || str[i] == 'E' ||
            str[i] == 'I' || str[i] == 'O' ||
            str[i] == 'U')
        {
            v++;
        }
        else if (str[i] >= '0' && str[i] <= '9')
        {
            n++;
        }
        else if (str[i] == ' ')
        {
            s++;
        }
        else
        {
            c++;
        }

        i++;
    }

    printf("Vowels = %d\n", v);
    printf("Consonants = %d\n", c);
    printf("Digits = %d\n", n);
    printf("Spaces = %d\n", s);

    close(fd);
    free(str);

    unlink("/tmp/myfifo");

    return 0;
}
