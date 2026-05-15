#include <stdio.h>
#include <unistd.h>

int main()
{
    char *args[] = {"/bin/ls",NULL};

    execve("/bin/ls",args,NULL);

    printf("This will not print\n");
}

