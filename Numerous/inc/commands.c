#include "commands.h"
#include <string.h>

#include "tools/dist.h"
#include "tools/geometry.h"
#include "tools/basic.h"

struct sCommand commands[COM_LAST] = {
    { .command = "dist", .req_argc = 4, .action = dist_prog, .help = dist_help },
    { .command = "dist3", .req_argc = 6, .action = dist3_prog, .help = dist_help },
    { .command = "area", .req_argc = 2, .action = cmd_area, .help = area_help },
    { .command = "perimeter", .req_argc = 2, .action = cmd_perimeter, .help = perimeter_help },
    { .command = "angle", .req_argc = 4, .action = cmd_angle, .help = angle_help },
    { .command = "angle3", .req_argc = 6, .action = cmd_angle3, .help = angle_help },
    { .command = "midpoint", .req_argc = 4, .action = cmd_midpoint, .help = midpoint_help },
    { .command = "midpoint3", .req_argc = 6, .action = cmd_midpoint3, .help = midpoint_help },
    { .command = "add", .req_argc = 1, .action = cmd_add, .help = add_help },
    { .command = "sub", .req_argc = 1, .action = cmd_sub, .help = sub_help },
    { .command = "mul", .req_argc = 1, .action = cmd_mul, .help = mul_help },
    { .command = "div", .req_argc = 1, .action = cmd_div, .help = div_help },
    { .command = "mean", .req_argc = 1, .action = cmd_mean, .help = mean_help },
    { .command = "med", .req_argc = 1, .action = cmd_median, .help = med_help },
    { .command = "min", .req_argc = 1, .action = cmd_min, .help = min_help },
    { .command = "max", .req_argc = 1, .action = cmd_max, .help = max_help }
};

struct sCommand *find_command(char *command)
{
    // find the command in the global array of commands
    for (int i = 0; i < COM_LAST; ++i)
    {
        if (strcmp(commands[i].command, command) == 0)
        {
            return &commands[i];
        }
    }

    // command not found
    return NULL;
}