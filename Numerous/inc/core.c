#include "core.h"

#include <errno.h>
#include <stdlib.h>
#include <math.h>

double argvtod(char* arg)
{
    char* end;

    errno = 0;
    double val = strtod(arg, &end);

    if (end == arg || *end != '\0') return NAN;  /* no number, or trailing characters */
    if (errno == ERANGE) return NAN;             /* overflow or underflow */
    if (!isfinite(val)) return NAN;              /* rejects "inf" and "nan" */

    return val;
}