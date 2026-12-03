/**
 *  Created by Jan on 29 Nov 2026
*/

#ifndef GEOMETRY_H
#define GEOMETRY_H

enum eAngleUnit
{
    ANGLE_DEG,  // DEGREES
    ANGLE_RAD   // RADIANS
};

/**
 * @brief Calculates the area of a circle.
 * @param radius Radius of the circle.
 * @returns The area of the given circle.
 */
double area_circle(double radius);

/**
 * @brief Calculates the area of a square.
 * @param side Length of its side.
 * @returns The area of the given square.
 */
double area_square(double side);

/**
 * @brief Calculates the area of a rectangle.
 * @param a Length of the side A.
 * @param b Length of the side B.
 * @returns The area of the given rectangle.
 */
double area_rect(double a, double b);

/**
 * @brief Calculates the perimeter (circumference) of a circle.
 * @param radius Radius of the circle.
 * @returns The perimeter of the given circle.
 */
double perimeter_circle(double radius);

/**
 * @brief Calculates the perimeter of a square.
 * @param side Length of its side.
 * @returns The perimeter of the given square.
 */
double perimeter_square(double side);

/**
 * @brief Calculates the perimeter of a rectangle.
 * @param a Length of the side A.
 * @param b Length of the side B.
 * @returns The perimeter of the given rectangle.
 */
double perimeter_rect(double a, double b);

/**
 * @brief Calculates the angle between two 2D vectors.
 * @param p1x X component of the first vector.
 * @param p1y Y component of the first vector.
 * @param p2x X component of the second vector.
 * @param p2y Y component of the second vector.
 * @param unit Unit of the result, ANGLE_DEG or ANGLE_RAD.
 * @returns The angle between the vectors in the given unit, or NAN if either vector has zero length.
 */
double angle_vector(double p1x, double p1y, double p2x, double p2y, enum eAngleUnit unit);

/**
 * @brief Calculates the angle between two 3D vectors.
 * @param p1x X component of the first vector.
 * @param p1y Y component of the first vector.
 * @param p1z Z component of the first vector.
 * @param p2x X component of the second vector.
 * @param p2y Y component of the second vector.
 * @param p2z Z component of the second vector.
 * @param unit Unit of the result, ANGLE_DEG or ANGLE_RAD.
 * @returns The angle between the vectors in the given unit, or NAN if either vector has zero length.
 */
double angle_vector3(double p1x, double p1y, double p1z, double p2x, double p2y, double p2z, enum eAngleUnit unit);

/**
 * @brief Calculates the midpoint of two 2D points.
 * @param p1x X coordinate of the first point.
 * @param p1y Y coordinate of the first point.
 * @param p2x X coordinate of the second point.
 * @param p2y Y coordinate of the second point.
 * @param mx Output: X coordinate of the midpoint.
 * @param my Output: Y coordinate of the midpoint.
 * @returns 1 on success.
 */
int vector_midpoint(double p1x, double p1y, double p2x, double p2y, double *mx, double *my);

/**
 * @brief Calculates the midpoint of two 3D points.
 * @param p1x X coordinate of the first point.
 * @param p1y Y coordinate of the first point.
 * @param p1z Z coordinate of the first point.
 * @param p2x X coordinate of the second point.
 * @param p2y Y coordinate of the second point.
 * @param p2z Z coordinate of the second point.
 * @param mx Output: X coordinate of the midpoint.
 * @param my Output: Y coordinate of the midpoint.
 * @param mz Output: Z coordinate of the midpoint.
 * @returns 1 on success.
 */
int vector_midpoint3(double p1x, double p1y, double p1z, double p2x, double p2y, double p2z, double *mx, double *my, double *mz);

/**
 * @brief Command handler for the area calculation.
 * @param argc Number of command-line arguments.
 * @param argv Command-line arguments, starting with the shape name.
 * @returns 0 on success, or 1 on invalid input.
 */
int cmd_area(int argc, char **argv);

/**
 * @brief Command handler for the perimeter calculation.
 * @param argc Number of command-line arguments.
 * @param argv Command-line arguments, starting with the shape name.
 * @returns 0 on success, or 1 on invalid input.
 */
int cmd_perimeter(int argc, char **argv);

/**
 * @brief Command handler for the 2D angle calculation.
 * @param argc Number of command-line arguments.
 * @param argv Command-line arguments: x1 y1 x2 y2 and an optional unit.
 * @returns 0 on success, or 1 on invalid input.
 */
int cmd_angle(int argc, char **argv);

/**
 * @brief Command handler for the 3D angle calculation.
 * @param argc Number of command-line arguments.
 * @param argv Command-line arguments: x1 y1 z1 x2 y2 z2 and an optional unit.
 * @returns 0 on success, or 1 on invalid input.
 */
int cmd_angle3(int argc, char **argv);

/**
 * @brief Command handler for the 2D midpoint calculation.
 * @param argc Number of command-line arguments.
 * @param argv Command-line arguments: x1 y1 x2 y2.
 * @returns 0 on success, or 1 on invalid input.
 */
int cmd_midpoint(int argc, char **argv);

/**
 * @brief Command handler for the 3D midpoint calculation.
 * @param argc Number of command-line arguments.
 * @param argv Command-line arguments: x1 y1 z1 x2 y2 z2.
 * @returns 0 on success, or 1 on invalid input.
 */
int cmd_midpoint3(int argc, char **argv);

/**
 * @brief Prints the usage message for the area command.
 */
void area_help(void);

/**
 * @brief Prints the usage message for the perimeter command.
 */
void perimeter_help(void);

/**
 * @brief Prints the usage message for the angle commands.
 */
void angle_help(void);

/**
 * @brief Prints the usage message for the midpoint commands.
 */
void midpoint_help(void);

#endif