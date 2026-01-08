#include "smash.h"

int main(void)
{
    char *input = NULL;
    size_t len = 0;

    while (1)
    {
        printf("smash> ");
        fflush(stdout);

        if (getline(&input, &len, stdin) == -1)
        {
            printf("\n");
            break;
        }

        char **args = parse_input(input);
        if (args[0] != NULL)
            execute_command(args);
    }

    free(input);
    return EXIT_SUCCESS;
}
