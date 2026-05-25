#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>

int main()
{
    char *name = "testfile.txt";
    creat(name, 0642);
    return 0;
}