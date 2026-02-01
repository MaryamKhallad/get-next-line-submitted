#include "get_next_line.h"
#include <fcntl.h>
#include <stdio.h>

int main (void)
{
    int fd;
    char *l;
    fd = open ("test.txt", O_RDONLY);
    
}