#include <unistd.h>

int main(int argc, char *argv[])
{
    int argc1;
    char **argv1;

    unlink(argv[1]);

    return 0;
}