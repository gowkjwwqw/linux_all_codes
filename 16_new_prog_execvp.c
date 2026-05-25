#include <stdio.h>
#include <unistd.h>

int main(void)
{
    char *args[] = { "ps", "-f", NULL };

    printf("Before exec\n");
    execvp("ps", args);
    return 0;
}