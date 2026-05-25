#include <stdio.h>
#include <stdlib.h>

int main()
{
    printf("Before system\n");
    system("ls -l /etc");
    printf("After system\n");
    return 0;
}