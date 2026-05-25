#include <stdio.h>

int main(int argc, char *argv[], char *envp[])
{
    int i;

    printf("argc = %d\n", argc);

    while (*argv != 0)
        printf("%s\n", *argv++);

    printf("====================\n");

    while (*envp != 0)
        printf("%s\n", *envp++);

    return 0;
}