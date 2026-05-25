#include <stdio.h>
#include <sys/types.h>
#include <unistd.h>
#include <stdlib.h>

int main(void)
{
    int pid;

    switch (pid = fork())
    {
        case -1:
            perror("fork");
            exit(1);

        case 0:
            printf("child pid=%d, ppid=%d, sid=%d\n",
                   getpid(), getppid(), getsid(0));

            if (setpgid(getpid(), getpid()) < 0)
            {
                perror("setpgid");
                exit(2);
            }

            printf("child_new_pgid: pid=%d, pgid=%d, sid=%d\n",
                   getpid(), getpgid(0), getsid(0));
            break;

        default:
            printf("parent: pid=%d, pgid=%d, sid=%d\n",
                   getpid(), getpgid(0), getsid(0));
            break;
    }

    return 0;
}