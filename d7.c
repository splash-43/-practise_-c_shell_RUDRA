#include <stdio.h>
#include <unistd.h>

int main()
{
    int fd[2];
    char buffer[100];

    pipe(fd);

    write(fd[1], "hello" ,5);
    read(fd[0], buffer, 5);

    buffer[5] ='\0';

    printf("%s\n", buffer);

}
