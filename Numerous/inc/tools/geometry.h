/**
 *  Created by Jan on 29 Nov 2026
*/

#ifndef GEOMETRY_H
#define GEOMETRY_H

enum eAngleUnit
{
    ANGLE_DEG,
    ANGLE_RAD
};

double area_circle(double radius);
double area_square(double side);
double area_rect(double a, double b);

double perimeter_circle(double radius);
double perimeter_square(double side);
double perimeter_rect(double a, double b);

double angle_vector(double p1x, double p1y, double p2x, double p2y, enum eAngleUnit unit);
double angle_vector3(double p1x, double p1y, double p1z, double p2x, double p2y, double p2z, enum eAngleUnit unit);

int vector_midpoint(double p1x, double p1y, double p2x, double p2y, double *mx, double *my);
int vector_midpoint3(double p1x, double p1y, double p1z, double p2x, double p2y, double p2z, double *mx, double *my, double *mz);

int cmd_area(int argc, char **argv);
int cmd_perimeter(int argc, char **argv);
int cmd_angle(int argc, char **argv);
int cmd_angle3(int argc, char **argv);
int cmd_midpoint(int argc, char **argv);
int cmd_midpoint3(int argc, char **argv);

void area_help(void);
void perimeter_help(void);
void angle_help(void);
void midpoint_help(void);

#endif