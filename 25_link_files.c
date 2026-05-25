#include <unistd.h>
#include <stdio.h>

int main(int argc, char *argv[])
{
    int argc1;
    char *argv1;

    link(argv[1], argv[2]);

    return 0;
}