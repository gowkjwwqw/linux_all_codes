#include <stdio.h>

int main(int argc, char *argv[], char *envp[])
{
    int i;

    printf("argc = %d\n", argc);

    for (i = 0; argv[i] != 0; ++i)
        printf("argv[%d] = %s\n", i, argv[i]);

    for (i = 0; envp[i] != 0; ++i)
        printf("envp[%d] = %s\n", i, envp[i]);

    return 0;
}