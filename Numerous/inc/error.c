#include "error.h"

#include <stdlib.h>

char* error_msg[] = {
    "Generic error.",
    "Invalid arguments.",
    "Invalid argument count."
};

char* get_error(enum eErrorCodes code)
{
    int idx = (int)abs(E_GENERIC) + code;
    return error_msg[idx];
}