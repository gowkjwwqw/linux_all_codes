#include <stdio.h>
#include <unistd.h>

int main()
{
    printf("Before exec\n");
    execl("/bin/ls", "ls", "-l", 0);
    return 0;
}