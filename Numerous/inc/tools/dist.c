#include "dist.h"
#include "../error.h"

#include <math.h>
#include <stdio.h>
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>

double dist(int p1x, int p1y, int p2x, int p2y)
{
    // vector distance
    return sqrt(pow(p2x - p1x, 2) + pow(p2y - p1y, 2));
}

double dist3(int p1x, int p1y, int p1z, int p2x, int p2y, int p2z)
{
    return sqrt(pow(p2x - p1x, 2) + pow(p2y - p1y, 2) + pow(p2z - p1z, 2));
}

void dist_help(void)
{
    printf("2D vector distance calculator\nUsage: 'dist [p1x] [p1y] [p2x] [p2y]' where\n" \
           "  p1x: The X coordinate of the first point.\n" \
           "  p1y: The Y coordinate of the first point.\n" \
           "  p2x: The X coordinate of the second point.\n" \
           "  p2y: The Y coordinate of the second point.\n\n" \
        "Example: 'dist 5 2 3 4' -> 2.828427\n");
    return;
}

int dist_prog(int argc, char **argv)
{
    if (argc != 4)
    {
        return E_ARGC;
    }

    int coords[4] =  {0};
    for (int i = 0; i < argc; ++i)
    {
        coords[i] = atoi(argv[i]);
    }

    double result = dist(coords[0], coords[1], coords[2], coords[3]);
    printf("%lf\n", result);
    return 0;
}

int dist3_prog(int argc, char **argv)
{
    if (argc != 6) return INT_MIN;

    int coords[6] = {0};
    for (int i = 0; i < argc; ++i)
    {
        coords[i] = atoi(argv[i]);
    }

    double result = dist3(coords[0], coords[1], coords[2], coords[3], coords[4], coords[5]);
    printf("%lf\n", result);
    return 0;
}