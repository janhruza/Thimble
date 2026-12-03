#include "basic.h"
#include "../core.h"
#include "../error.h"

#include <math.h>
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

double min(int count, double *values)
{
    if (count <= 0) return NAN;
    if (values == NULL) return NAN;

    if (count == 1) return values[0];

    double min = values[0];
    for (int i = 1; i < count; ++i)
    {
        if (values[i] < min)
        {
            min = values[i];
        }
    }

    return min;
}

double max(int count, double *values)
{
    if (count <= 0) return NAN;
    if (values == NULL) return NAN;

    if (count == 1) return values[0];

    double max = values[0];
    for (int i = 1; i < count; ++i)
    {
        if (values[i] > max)
        {
            max = values[i];
        }
    }

    return max;
}

double avg(int count, double *values)
{
    if (count <= 0) return NAN;
    if (values == NULL) return NAN;

    double total = 0;
    for (int i = 0; i < count; ++i)
    {
        total += values[i];
    }

    return total / count;
}

double mean(int count, double *values)
{
    return avg(count, values);
}

int fn_double_sort(const void* a, const void* b)
{
    double da = *(double*)a;
    double db = *(double*)b;
    return da > db ? 1 : da == db ? 0 : -1;
}

double median(const int count, double *values)
{
    if (count <= 0) return NAN;
    if (values == NULL) return NAN;

    // sort the input data
    double dvalues[count];
    memcpy(dvalues, values, count * sizeof(double));
    
    qsort(dvalues, count, sizeof(double), fn_double_sort);

    if (count % 2 == 0)
    {
        int idx = count / 2;
        double dval[2] = {dvalues[idx-1], dvalues[idx]};
        return avg(2, dval);
    }

    else
    {
        int idx = count / 2;
        return dvalues[idx];
    }
}

int cmd_mul(int argc, char **argv)
{
    if (argc <= 0) return E_ARGC;

    double base = argvtod(argv[0]);
    double result = base;
    for (int i = 1; i < argc; ++i)
    {
        double val = argvtod(argv[i]);
        result *= val;
    }

    printf("%lf\n", result);
    return 0;
}

int cmd_div(int argc, char **argv)
{
    if (argc <= 0) return E_ARGC;
    double base = argvtod(argv[0]);
    double result = base;
    for (int i = 1; i < argc; ++i)
    {
        double val = argvtod(argv[i]);
        result /= val;
    }

    printf("%lf\n", result);
    return 0;
}

int cmd_add(int argc, char **argv)
{
    if (argc <= 0) return E_ARGC;

    double sum = argvtod(argv[0]);
    for (int i = 1; i < argc; ++i)
    {
        double value = argvtod(argv[i]);
        sum += value;
    }

    printf("%lf\n", sum);
    return 0;
}

int cmd_sub(int argc, char **argv)
{
    if (argc <= 0) return E_ARGC;

    double sum = argvtod(argv[0]);
    for (int i = 1; i < argc; ++i)
    {
        double value = argvtod(argv[i]);
        sum -= value;
    }

    printf("%lf\n", sum);
    return 0;
}

int cmd_mean(int argc, char **argv)
{
    if (argc <= 0) return E_ARGC;

    double values[argc];
    for (int i = 0; i < argc; ++i)
    {
        values[i] = argvtod(argv[i]);
    }

    double result = mean(argc, values);
    printf("%lf\n", result);
    return 0;
}

int cmd_median(int argc, char **argv)
{
    if (argc <= 0) return E_ARGC;

    double values[argc];
    for (int i = 0; i < argc; ++i)
    {
        values[i] = argvtod(argv[i]);
    }

    double result = median(argc, values);
    printf("%lf\n", result);
    return 0;
}

int cmd_min(int argc, char **argv)
{
    if (argc <= 0) return E_ARGC;

    double values[argc];
    for (int i = 0; i < argc; ++i)
    {
        values[i] = argvtod(argv[i]);
    }

    double result = min(argc, values);
    printf("%lf\n", result);
    return 0;
}

int cmd_max(int argc, char **argv)
{
    if (argc <= 0) return E_ARGC;

    double values[argc];
    for (int i = 0; i < argc; ++i)
    {
        values[i] = argvtod(argv[i]);
    }

    double result = max(argc, values);
    printf("%lf\n", result);
    return 0;
}

void add_help(void)
{
    printf("Adds the given numbers together.\n" \
           "Usage: [app] add number [number...]\n\n" \
           "Arguments:\n" \
           "  number    - Any number of values to add\n\n" \
           "Example use to add three numbers:\n" \
           "  [app] add 1 2 3.5           -> 6.5\n");
    return;
}

void sub_help(void)
{
    printf("Subtracts each of the given numbers from the first one.\n" \
           "Usage: [app] sub start [number...]\n\n" \
           "Arguments:\n" \
           "  start     - The starting value\n" \
           "  number    - One or more values to subtract from it\n\n" \
           "Example use to subtract two numbers from 10:\n" \
           "  [app] sub 10 2 3            -> 5\n");
    return;
}

void mul_help(void)
{
    printf("Multiplies the given numbers together.\n" \
           "Usage: [app] mul number [number...]\n\n" \
           "Arguments:\n" \
           "  number    - Any number of values to multiply\n\n" \
           "Example use to multiply three numbers:\n" \
           "  [app] mul 2 3 4            -> 24\n");
    return;
}

void div_help(void)
{
    printf("Divides the first number by each of the following numbers in turn.\n" \
           "Usage: [app] div dividend divisor [divisor...]\n\n" \
           "Arguments:\n" \
           "  dividend  - The number to be divided\n" \
           "  divisor   - One or more numbers to divide by. None may be zero.\n\n" \
           "Example use to divide 100 by 2 and then by 5:\n" \
           "  [app] div 100 2 5          -> 10\n");
    return;
}

void mean_help(void)
{
    printf("Calculates the arithmetic mean (average) of the given numbers.\n" \
           "Usage: [app] mean number [number...]\n\n" \
           "Arguments:\n" \
           "  number    - Any number of values\n\n" \
           "Example use to find the mean of four numbers:\n" \
           "  [app] mean 1 2 2 10        -> 3.75\n");
    return;
}

void med_help(void)
{
    printf("Calculates the median of the given numbers.\n" \
           "Usage: [app] med number [number...]\n\n" \
           "Arguments:\n" \
           "  number    - Any number of values. The input order does not matter.\n\n" \
           "For an even count, the median is the average of the two middle values.\n\n" \
           "Example use to find the median of four numbers:\n" \
           "  [app] med 1 2 3 4          -> 2.5\n");
    return;
}

void min_help(void)
{
    printf("Finds the smallest of the given numbers.\n" \
           "Usage: [app] min number [number...]\n\n" \
           "Arguments:\n" \
           "  number    - Any number of values\n\n" \
           "Example use to find the smallest of three numbers:\n" \
           "  [app] min 7 -2 4          -> -2\n");
    return;
}

void max_help(void)
{
    printf("Finds the largest of the given numbers.\n" \
           "Usage: [app] max number [number...]\n\n" \
           "Arguments:\n" \
           "  number    - Any number of values\n\n" \
           "Example use to find the largest of three numbers:\n" \
           "  [app] max 7 -2 4          -> 7\n");
    return;
}