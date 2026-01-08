#include "smash.h"

#define MAX_ARGS 64

char **parse_input(char *input)
{
    static char *args[MAX_ARGS];
    int i = 0;

    char *token = strtok(input, " \t\n");
    while (token && i < MAX_ARGS - 1)
    {
        args[i++] = token;
        token = strtok(NULL, " \t\n");
    }

    args[i] = NULL;
    return args;
}
