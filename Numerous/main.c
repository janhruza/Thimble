/**
 *  Numerous
 *  Created by Jan on 24 Nov 2026
*/

#include <stdlib.h>
#include <stdio.h>
#include <string.h>

#include "inc/commands.h"
#include "inc/error.h"

void PrintHelp(const char *prog)
{
    printf("Usage: %s <command> [arguments...]\n\n", prog);
    printf("Available commands:\n");

    size_t count = sizeof(commands) / sizeof(commands[0]);
    for (size_t i = 0; i < count; ++i)
    {
        printf("  %s\n", commands[i].command);
    }

    printf("\nRun '%s <command> -h' for help on a specific command.\n", prog);
}

void InvalidSwitch(const char *prog, const char *arg)
{
    fprintf(stderr, "%s: Invalid argument: '%s'\n", prog, arg);
    return;
}

int main(int argc, char **argv)
{
    if (argc == 1)
    {
        PrintHelp(argv[0]);
        return EXIT_FAILURE;
    }

    switch (argc)
    {
        case 2:
        {
            if (strcmp(argv[1], "-h") == 0 || strcmp(argv[1], "--help") == 0)
            {
                PrintHelp(argv[0]);
                return EXIT_SUCCESS;
            }

            else
            {
                struct sCommand *command = find_command(argv[1]);
                if (command == NULL)
                {
                    fprintf(stderr, "%s: Command '%s' was not found.\n", argv[0], argv[1]);
                    return EXIT_FAILURE;
                }

                else
                {
                    fprintf(stderr, "%s: Invalid arguments. Command '%s' takes %d arguments.\n", argv[0], argv[1], command->req_argc);
                    return EXIT_FAILURE;
                }

                // extra return, just in case
                return EXIT_FAILURE;
            }
        }

        default:
        {
            struct sCommand *command = find_command(argv[1]);
            if (command == NULL)
            {
                fprintf(stderr, "%s: Command '%s' was not found.\n", argv[0], argv[1]);
                return EXIT_FAILURE;
            }

            // remove the app and command from the args list
            // and pass the rest to the sub command
            int nargc = argc - 2;
            char **args = argv + 2;

            if (nargc == 1 && (strcmp(args[0], "-h") == 0 || strcmp(args[0], "--help") == 0))
            {
                // show help command for the given command
                command->help();
                return EXIT_SUCCESS;
            }

            else if (nargc < command->req_argc)
            {
                fprintf(stderr, "%s: Invalid arguments. Command '%s' expects %d arguments.\n", argv[0], argv[1], command->req_argc);
                return EXIT_FAILURE;
            }

            else
            {
                // argc is ok, run the command
                int result = command->action(nargc, args);

                if (result != 0)
                {
                    char* error = get_error(result);
                    fprintf(stderr, "%s: %s\n", argv[0], error);
                    return result;
                }

                return EXIT_SUCCESS;
            }
        }
    }

    // extra return
    return EXIT_SUCCESS;
}