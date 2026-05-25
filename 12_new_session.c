#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

int main()
{
    switch (fork())
    {
        case -1:
            perror("fork");
            exit(1);

        case 0:
            if (setsid() < 0)
            {
                perror("setsid");
                exit(1);
            }
            break;

        default:
            exit(0);
    }

    return 0;
}