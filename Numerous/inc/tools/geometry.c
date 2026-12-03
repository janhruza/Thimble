#include "geometry.h"
#include "../error.h"
#include "../core.h"

#include <math.h>
#include <string.h>
#include <stdio.h>

double area_circle(double radius)
{
    return M_PI * pow(radius, 2);
}

double area_square(double side)
{
    return side * side;
}

double area_rect(double a, double b)
{
    return a * b;
}

double perimeter_circle(double radius)
{
    return 2 * M_PI * radius;
}

double perimeter_square(double side)
{
    return 4 * side;
}

double perimeter_rect(double a, double b)
{
    return 2 * (a + b);
}

double angle_vector(double p1x, double p1y, double p2x, double p2y, enum eAngleUnit unit)
{
    double dot = p1x * p2x + p1y * p2y;
    double lenA = sqrt(p1x * p1x + p1y * p1y);
    double lenB = sqrt(p2x * p2x + p2y * p2y);
    double cosTheta = dot / (lenA * lenB);

    // bounds check
    if (cosTheta > 1.0) cosTheta = 1.0;
    if (cosTheta < -1.0) cosTheta = -1.0;

    double angleR = acos(cosTheta);

    if (unit == ANGLE_DEG)
    {
        // convert to degrees
        return angleR * 180.0 / M_PI;
    }

    else
    {
        // return radians
        return angleR;
    }
}

double angle_vector3(double p1x, double p1y, double p1z, double p2x, double p2y, double p2z, enum eAngleUnit unit)
{
    double dot = p1x * p2x + p1y * p2y + p1z * p2z;
    double lenA = sqrt(p1x * p1x + p1y * p1y + p1z * p1z);
    double lenB = sqrt(p2x * p2x + p2y * p2y + p2z * p2z);
    double cosTheta = dot / (lenA * lenB);

    // bounds check
    if (cosTheta > 1.0) cosTheta = 1.0;
    if (cosTheta < -1.0) cosTheta = -1.0;

    double angleR = acos(cosTheta);

    if (unit == ANGLE_DEG)
    {
        // convert to degrees
        return angleR * 180.0 / M_PI;
    }

    else
    {
        // return radians
        return angleR;
    }
}

int vector_midpoint(double p1x, double p1y, double p2x, double p2y, double *mx, double *my)
{
    *mx = (p1x + p2x) / 2.0;
    *my = (p1y + p2y) / 2.0;
    return 0;
}

int vector_midpoint3(double p1x, double p1y, double p1z, double p2x, double p2y, double p2z, double *mx, double *my, double *mz)
{
    *mx = (p1x + p2x) / 2.0;
    *my = (p1y + p2y) / 2.0;
    *mz = (p1z + p2z) / 2.0;
    return 0;
}

int cmd_area(int argc, char **argv)
{
    // area circle radius       2 args
    // area square side         2 args
    // area rect sideA sideB    3 args

    if (argc < 2) return E_ARGC;

    // options: circle, square, rect
    if (strcmp(argv[0], "circle") == 0)
    {
        double r = argvtod(argv[1]);
        double result = area_circle(r);
        printf("%lf\n", result);
        return 0;
    }

    else if (strcmp(argv[0], "square") == 0)
    {
        double side = argvtod(argv[1]);
        double result = area_square(side);
        printf("%lf\n", result);
        return 0;
    }

    else if (strcmp(argv[0], "rect") == 0)
    {
        if (argc != 3)
        {
            fprintf(stderr, "Rectangle needs two arguments: side A, sideB, but only sideA was provided.\n");
            return E_ARGC;
        }

        double sideA = argvtod(argv[1]);
        double sideB = argvtod(argv[2]);
        double result = area_rect(sideA, sideB);
        printf("%lf\n", result);
        return 0;
    }

    else
    {
        // invalid argument
        fprintf(stderr, "Switch '%s' si not valid.\n", argv[0]);
        return E_ARGS;
    }

    return E_GENERIC;
}

int cmd_perimeter(int argc, char **argv)
{
    // perimeter circle radius      2 args
    // perimeter square side        2 args
    // perimeter rect sideA sideB   3 args

    if (argc < 2) return E_ARGC;
    
    if (strcmp(argv[0], "circle") == 0)
    {
        double radius = argvtod(argv[1]);
        double perimeter = perimeter_circle(radius);
        printf("%lf\n", perimeter);
        return 0;
    }

    else if (strcmp(argv[0], "square") == 0)
    {
        double side = argvtod(argv[1]);
        double perimeter = perimeter_square(side);
        printf("%lf\n", perimeter);
        return 0;
    }

    else if (strcmp(argv[0], "rect") == 0)
    {
        // 3 args required
        if (argc != 3)
        {
            fprintf(stderr, "Rectangle needs two arguments: side A, sideB, but only sideA was provided.\n");
            return E_ARGC;
        }

        double sideA = argvtod(argv[1]);
        double sideB = argvtod(argv[2]);
        double perimeter = perimeter_rect(sideA, sideB);
        printf("%lf\n", perimeter);
        return 0;
    }

    else
    {
        fprintf(stderr, "Switch '%s' is not valid.\n", argv[0]);
        return E_ARGS;
    }

    return E_GENERIC;
}

int cmd_angle(int argc, char **argv)
{
    // angle p1x p1y p2x p2y [unit] 4-5 args
    
    if (argc < 4) return E_ARGC;
    bool angleSpec = argc == 5;

    const int size = 4;
    double coords[size];

    for (int i = 0; i < size; ++i)
    {
        coords[i] = argvtod(argv[i]);
    }

    enum eAngleUnit unit = ANGLE_DEG;
    if (angleSpec == true)
    {
        if (strcmp(argv[4], "rad") == 0)
        {
            unit = ANGLE_RAD;
        }

        else
        {
            unit = ANGLE_DEG;
        }
    }

    double result = angle_vector(coords[0], coords[1], coords[2], coords[3], unit);
    printf("%lf\n", result);
    return 0;
}

int cmd_angle3(int argc, char **argv)
{
    // angle3 p1x p1y p1z p2x p2y p2z [unit]    6-7 args
    if (argc < 6) return E_ARGC;
    bool angleSpec = argc == 7;

    const int size = 6;
    double coords[size];

    for (int i = 0; i < size; ++i)
    {
        coords[i] = argvtod(argv[i]);
    }

    enum eAngleUnit unit = ANGLE_DEG;
    if (angleSpec == true)
    {
        if (strcmp(argv[6], "rad") == 0)
        {
            unit = ANGLE_RAD;
        }

        else
        {
            unit = ANGLE_DEG;
        }
    }

    double result = angle_vector3(coords[0], coords[1], coords[2], coords[3], coords[4], coords[5], unit);
    printf("%lf\n", result);
    return 0;
}

int cmd_midpoint(int argc, char **argv)
{
    // midpoint p1x p1y p2x p2y -> 4 args
    if (argc != 4) return E_ARGC;
    const int size = 4;
    double coords[size];

    for (int i = 0; i < size; ++i)
    {
        coords[i] = argvtod(argv[i]);
    }

    double mx, my;
    vector_midpoint(coords[0], coords[1], coords[2], coords[3], &mx, &my);
    printf("P = (%lf, %lf)\n", mx, my);
    return 0;
}

int cmd_midpoint3(int argc, char **argv)
{
    // midpoint p1x p1y p1z p2x p2y p2z -> 6 args
    if (argc != 6) return E_ARGC;
    const int size = 6;
    double coords[size];

    for (int i = 0; i < size; ++i)
    {
        coords[i] = argvtod(argv[i]);
    }

    double mx, my, mz;
    vector_midpoint3(coords[0], coords[1], coords[2], coords[3], coords[4], coords[5], &mx, &my, &mz);
    printf("P = (%lf, %lf, %lf)\n", mx, my, mz);
    return 0;
}

void area_help(void)
{
    printf("Calculates the area of the given shape.\n" \
           "Usage: area shape [arguments]\n\n" \
           "Available shapes (and arguments): \n" \
           "  circle    [radius]\n" \
           "  square    [sideA]\n" \
           "  rect      [sideA] [sideB]\n\nExample use to calculate the area of a rectangle:\n" \
           "  [app] area rect 10 20\n");
    return;
}

void perimeter_help(void)
{
    printf("Calculates the perimeter of the given shape.\n" \
           "Usage: perimeter shape [arguments]\n\n" \
           "Available shapes (and arguments): \n" \
           "  circle    [radius]\n" \
           "  square    [sideA]\n" \
           "  rect      [sideA] [sideB]\n\nExample use to calculate the perimeter of a rectangle:\n" \
           "  [app] perimeter rect 10 20\n");
    return;
}

void angle_help(void)
{
    printf("Calculates the angle between two vectors.\n" \
           "Usage angle [arguments]; or\n" \
           "      angle3 [arguments]\n\n" \
           "This command support two types of vectors:\n" \
           "  vector  - Vectors in 2-D space\n" \
           "  vector3 - Vectors in 3-D space\n\n" \
           "Usage:\n" \
           "  [app] angle p1x p1y p2x p2y\n" \
           "  [app] angle3 p1x p1y p1z p2x p2y p2z\n\nwhere:\n" \
           "  p1x - The X coordinate of the first point\n" \
           "  p1y - The Y coordinate of the first point\n" \
           "  p1z - The Z coordinate of the first point\n" \
           "  p2x - The X coordinate of the second point\n" \
           "  p2y - The Y coordinate of the second point\n" \
           "  p2z - The Z coordinate of the second point\n");
    return;
}

void midpoint_help(void)
{
    printf("Calculates the exact midpoint between two vectors.\n" \
           "Usage: [app] [command] [args...]\n\n" \
           "Available command versions:\n" \
           "  midpoint  - Midpoint in the 2D space\n" \
           "  midpoint3 - Midpoint in the 3D space\n\n" \
           "List of arguments:\n" \
           "  p1x - The X coordinate of the first point\n" \
           "  p1y - The Y coordinate of the first point\n" \
           "  p1z - The Z coordinate of the first point\n" \
           "  p2x - The X coordinate of the second point\n" \
           "  p2y - The Y coordinate of the second point\n" \
           "  p2z - The Z coordinate of the second point\n\n" \
           "Example usage:\n" \
           "  [app] midpoint 1 2 3 4      -> P = (2, 3)\n" \
           "  [app] midpoint3 1 2 3 4 5 6 -> P = (2.5, 3.5, 4.5)\n");
    return;
}