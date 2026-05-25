#include <sys/types.h>
#include <unistd.h>
#include <signal.h>
#include <stdio.h>

void handler(int num)
{
    printf("signal № %d received\n", num);
}

int main(void)
{
    signal(SIGINT, handler);
    signal(SIGQUIT, handler);
    signal(SIGHUP, handler);

    while (1);

    return 0;
}