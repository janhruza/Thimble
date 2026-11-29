/*
 *  commands.h
 *  Created by Jan on 29 Nov 2026 
*/

#ifndef COMMANDS_H
#define COMMANDS_H

enum
{
    COM_DIST,
    COM_DIST3,
    COM_LAST        // last option, used for bounds checking
};

struct sCommand
{
    char* command;
    int req_argc;
    int (*action)(int argc, char **argv);
};

extern struct sCommand commands[COM_LAST];

struct sCommand *find_command(char* command);

#endif