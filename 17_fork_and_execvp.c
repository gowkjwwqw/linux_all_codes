#include <sys/types.h>
#include <sys/wait.h>
#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    char *args[] = { "ls", "-a", "/", NULL };
    int fr;

    fr = fork();

    switch (fr)
    {
        case -1:
            perror("fork");
            _exit(1);

        case 0:
            printf("child: pid=%d, ppid=%d\n", getpid(), getppid());
            execvp("ls", args);
            perror("execvp");
            _exit(1);

        default:
            printf("parent: pid=%d, ppid=%d\n", getpid(), getppid());
            wait(0);
            break;
    }

    return 0;
}