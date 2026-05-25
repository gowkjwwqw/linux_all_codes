#include <stdio.h>
#include <unistd.h>

int main()
{
    printf("My session id = %d\n", getsid(0));
    printf("My session id = %d\n", getsid(getpid()));

    printf("My group id = %d\n", getpgrp());
    printf("My group id = %d\n", getpgid(getpid()));

    return 0;
}