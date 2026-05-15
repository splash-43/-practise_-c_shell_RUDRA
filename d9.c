#include <stdio.h>
#include <signal.h>
#include <unistd.h>

void handler(int sig)
{
    printf("\n CTRL+C Detected\n");
}
int main()
{
    signal(SIGINT, handler);

    while(1)
    {
        printf("Running....\n");
        sleep(1);
    }
}

