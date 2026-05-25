#include <stdio.h>
#include <stdlib.h>

int main()
{
    char *s;
    s = getenv("PATH");
    printf("%s\n", s);
    return 0;
}