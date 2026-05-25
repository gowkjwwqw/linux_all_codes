#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    if (argc != 3) {
        printf("usage: %s ...\n", argv[0]);
        exit(1);
    }

    printf("argv[1] = %d\n", atoi(argv[1]));
    printf("argv[2] = %d\n", atoi(argv[2]));

    return 0;
}