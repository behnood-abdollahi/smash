#ifndef SMASH_H
#define SMASH_H

#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/wait.h>
#include <unistd.h>

char **parse_input(char *input);
void execute_command(char **args);

#endif // !SMASH_H
