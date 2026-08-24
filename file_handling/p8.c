#include <stdio.h>

int main()
{
    FILE *fp, *out;
    long pos;
    char ch;

    fp = fopen("input.txt", "r");
    out = fopen("reverse.txt", "w");

    if (fp == NULL || out == NULL)
    {
        printf("File error\n");
        return 1;
    }

    fseek(fp, 0, SEEK_END);

    pos = ftell(fp);

    while (pos > 0)
    {
        pos--;
        fseek(fp, pos, SEEK_SET);
        ch = fgetc(fp);
        fputc(ch, out);
    }

    fclose(fp);
    fclose(out);

    printf("File reversed successfully\n");

    return 0;
}
