#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>

int main()
{
    pid_t fr;

    fr = fork();

    switch (fr)
    {
        case -1:
            perror("fork");
            exit(1);

        case 0:
            printf("Child\n");
            break;

        default:
            printf("Parent\n");
            break;
    }

    return 0;
}