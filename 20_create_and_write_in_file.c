#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main(void)
{
    char *name = "testfile.txt";
    int fd;
    char buff[] = "sdsdsdsdsd";

    if ((fd = open(name, O_WRONLY | O_CREAT | O_TRUNC, 0642)) == -1)
    {
        perror("open ERROR");
        exit(3);
    }

    write(fd, buff, sizeof(buff) - 1);
    close(fd);

    return 0;
}