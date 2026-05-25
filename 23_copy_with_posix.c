#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main(int argc, char *argv[])
{
    int n;
    int from, to;
    char buf[1024];

    if ((from = open(argv[1], O_RDONLY)) == -1)
    {
        perror(argv[1]);
        exit(1);
    }

    if ((to = open(argv[2], O_WRONLY | O_CREAT | O_APPEND, 0644)) == -1)
    {
        perror(argv[2]);
        exit(1);
    }

    while ((n = read(from, buf, sizeof(buf))) > 0)
        write(to, buf, n);

    close(from);
    close(to);

    return 0;
}