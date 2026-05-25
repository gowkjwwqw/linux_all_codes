#include <sys/types.h>
#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    pid_t fr;

    switch (fr = fork())
    {
        case -1:
            perror("fork");
            exit(1);

        case 0:
            printf("child pid = %d, ppid = %d, sid = %d\n",
                   getpid(), getppid(), getsid(0));
            break;

        default:
            printf("parent pid = %d, child pid = %d, sid = %d\n",
                   getpid(), fr, getsid(0));
            break;
    }

    return 0;
}