#include <stdio.h>
#include <string.h>

int main()
{
    char input[] = "ls -la /home";

    char *token;

    token = strtok(input,"");

    while (token != NULL)
    {
        printf("%s\n", token);

        token = strtok(NULL," ");
    }

}

