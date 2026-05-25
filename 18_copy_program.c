#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    int c;
    FILE *from, *to;

    if (argc != 3)
    {
        fprintf(stderr, "Usage: %s fromfile tofile\n", argv[0]);
        exit(1);
    }

    if ((from = fopen(argv[1], "r")) == NULL)
    {
        perror(argv[1]);
        exit(1);
    }

    if ((to = fopen(argv[2], "w")) == NULL)
    {
        perror(argv[2]);
        exit(1);
    }

    while ((c = getc(from)) != EOF)
        putc(c, to);

    fclose(from);
    fclose(to);

    return 0;
}