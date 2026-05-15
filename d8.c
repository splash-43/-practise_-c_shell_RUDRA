#include <unistd.h>

int main()
{
    int fd[2];

    pipe(fd);

    if(fork() == 0)
    {
        dup2(fd[1], STDOUT_FILENO);

        execlp("ls","ls", NULL);
    }
    else 
    {

        dup2(fd[0], STDIN_FILENO);

        execlp("wc", "wc","-l", NULL);
    }
}
