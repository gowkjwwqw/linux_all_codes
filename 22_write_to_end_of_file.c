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

    if ((fd = open(name, O_WRONLY | O_APPEND)) == -1)
    {
        perror("open ERROR");
        exit(3);
    }

    return 0;
}