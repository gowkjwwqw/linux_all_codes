#include <stdio.h>
#include <signal.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    if (argc != 3)
    {
        fprintf(stderr, "Usage: %s pid signal_number\n", *argv);
        exit(1);
    }

    /* kill(pid, sig) */
    if (kill(atoi(argv[1]), atoi(argv[2])) < 0)
    {
        perror("kill");
        exit(2);
    }

    return 0;
}