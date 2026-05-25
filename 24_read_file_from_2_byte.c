#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main(int argc, char *argv[])
{
    int n;
    int from;
    char buf[2];

    if ((from = open(argv[1], O_RDONLY)) == -1)
    {
        perror(argv[1]);
        exit(1);
    }

    if (lseek(from, 3, SEEK_SET) == -1)
    {
        perror("lseek");
        exit(1);
    }

    while ((n = read(from, buf, sizeof(buf))) > 0)
        write(1, buf, n);

    close(from);
    exit(0);
}