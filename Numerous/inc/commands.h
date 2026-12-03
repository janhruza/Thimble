/*
 *  commands.h
 *  Created by Jan on 29 Nov 2026 
*/

#ifndef COMMANDS_H
#define COMMANDS_H

enum eCommands
{
    COM_DIST,       // Distance between two vectors in the 2D plane.
    COM_DIST3,      // Distance between two vectors in the 3D plane.
    COM_AREA,       // Area of a certain shape.
    COM_PERIMETER,  // Perimeter of a certain shape.
    COM_ANGLE,      // Angle between two vectors in the 2D space.
    COM_ANGLE3,     // Angle between two vectors in the 3D space.
    COM_MIDPOINT,   // Midpoint between two vectors in the 2D space.
    COM_MIDPOINT3,  // Midpoint between two vectors in the 3D space.
    COM_ADD,
    COM_SUB,
    COM_MUL,
    COM_DIV,
    COM_MEAN,
    COM_MED,
    COM_MIN,
    COM_MAX,
    COM_LAST        // Last option, used for bounds checking.
};

/**
 * @brief   Representing the command structure.
 */
struct sCommand
{
    char* command;                          // Representing the command line switch.
    int req_argc;                           // Representing the number of required arguments.
    int (*action)(int argc, char **argv);   // Representing the pointer to the command method itself.
    void (*help)();                         // Representing the help function for the given command.
};

/**
 * @brief   Representing a list of of all available commands.
 */
extern struct sCommand commands[COM_LAST];

/**
 * @brief   Determines whether the given command is valid.
 * @param   command Command to be found in the global commands array.
 * @return  Pointer to the command object or NULL if the command does not exist.
 */
struct sCommand *find_command(char* command);

#endif