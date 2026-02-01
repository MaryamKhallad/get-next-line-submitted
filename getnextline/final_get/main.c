#include "get_next_line.h"
#include <fcntl.h>
#include <stdio.h>

int main (void)
{
    int fd;
    char *l;
fd=open("test.txt",O_RDONLY);
//fd = 0;
while ((l = get_next_line( fd)) != NULL)
{
    printf("%s", l);
    free (l);
}
close (fd);
return (0);
}