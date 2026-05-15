#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

int main()
{
    int fd;
    char buffer[100];

    fd = open("test.txt",O_RDONLY);

    read(fd, buffer, 100);

    printf("%s\n", buffer);

    close(fd);

}


