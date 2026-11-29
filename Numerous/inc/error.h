/*
 *  error.h
 *  Create by Jan on 29 Nov 2026
*/

#ifndef ERROR_H
#define ERROR_H

#include <limits.h>

/**
 * @brief   Representing all valid error codes.
 */
enum eErrorCodes
{
    E_GENERIC   = INT_MIN,  // Generic error.
    E_ARGS,                 // Invalid arguments.
    E_ARGC,                 // Invalid argument count.
};

/**
 * @brief   Gets the error message associated with the given code.
 * @param   code The given error code.
 * @return  A message associated with the given error code.
 */
char* get_error(enum eErrorCodes code);

#endif