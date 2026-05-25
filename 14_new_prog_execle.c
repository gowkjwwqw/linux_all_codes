#include <stdio.h>
#include <unistd.h>

int main()
{
    char *env[] = { "DISPLAY=192.168.0.1", NULL };

    printf("Before exec\n");
    execle("./myprog", "myprog", 0, env);

    perror("execle");
    return 0;
}