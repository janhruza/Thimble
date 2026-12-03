//
// Created by Jan on 3 Dec 2026
//

#ifndef BASIC_H
#define BASIC_H

/**
 * @brief Returns the smallest value in an array.
 * @param count Number of values. Must be at least 1.
 * @param values Array of values to search.
 * @returns The smallest value, or NAN if count is less than 1.
 */
double min(int count, double *values);

/**
 * @brief Returns the largest value in an array.
 * @param count Number of values. Must be at least 1.
 * @param values Array of values to search.
 * @returns The largest value, or NAN if count is less than 1.
 */
double max(int count, double *values);

/**
 * @brief Calculates the average of an array.
 *
 * This is the same arithmetic mean as mean(), so use one of them consistently
 * across the project to avoid confusion.
 *
 * @param count Number of values. Must be at least 1.
 * @param values Array of values to average.
 * @returns The sum of the values divided by count, or NAN if count is less than 1.
 */
double avg(int count, double* values);

/**
 * @brief Calculates the arithmetic mean of an array.
 * @param count Number of values. Must be at least 1.
 * @param values Array of values to average.
 * @returns The sum of the values divided by count, or NAN if count is less than 1.
 */
double mean(const int count, double *values);

/**
 * @brief Calculates the median of an array.
 *
 * The array is copied and sorted internally, so the caller's array is not modified.
 * For an even count, the median is the average of the two middle values.
 *
 * @param count Number of values. Must be at least 1.
 * @param values Array of values.
 * @returns The median, or NAN if count is less than 1.
 */
double median(const int count, double *values);

/**
 * @brief Command handler for multiplication.
 * @param argc Number of command-line arguments.
 * @param argv Command-line arguments: one or more numbers to multiply.
 * @returns 0 on success, or 1 on invalid input.
 */
int cmd_mul(int argc, char **argv);

/**
 * @brief Command handler for division.
 *
 * Divides the first argument by each of the following arguments in turn.
 *
 * @param argc Number of command-line arguments.
 * @param argv Command-line arguments: a dividend followed by one or more divisors.
 * @returns 0 on success, or 1 on invalid input or division by zero.
 */
int cmd_div(int argc, char **argv);

/**
 * @brief Command handler for addition.
 * @param argc Number of command-line arguments.
 * @param argv Command-line arguments: one or more numbers to add.
 * @returns 0 on success, or 1 on invalid input.
 */
int cmd_add(int argc, char **argv);

/**
 * @brief Command handler for subtraction.
 *
 * Subtracts each of the following arguments from the first.
 *
 * @param argc Number of command-line arguments.
 * @param argv Command-line arguments: a starting value followed by one or more numbers to subtract.
 * @returns 0 on success, or 1 on invalid input.
 */
int cmd_sub(int argc, char **argv);

/**
 * @brief Command handler for the mean.
 * @param argc Number of command-line arguments.
 * @param argv Command-line arguments: one or more numbers.
 * @returns 0 on success, or 1 on invalid input.
 */
int cmd_mean(int argc, char **argv);

/**
 * @brief Command handler for the median.
 * @param argc Number of command-line arguments.
 * @param argv Command-line arguments: one or more numbers.
 * @returns 0 on success, or 1 on invalid input.
 */
int cmd_median(int argc, char **argv);

/**
 * @brief Command handler for the minimum value.
 * @param argc Number of command-line arguments.
 * @param argv Command-line arguments: one or more numbers.
 * @returns 0 on success, or 1 on invalid input.
 */
int cmd_min(int argc, char **argv);

/**
 * @brief Command handler for the maximum value.
 * @param argc Number of command-line arguments.
 * @param argv Command-line arguments: one or more numbers.
 * @returns 0 on success, or 1 on invalid input.
 */
int cmd_max(int argc, char **argv);

/**
 * @brief Prints the usage message for the add command.
 */
void add_help(void);

/**
 * @brief Prints the usage message for the subtraction command.
 */
void sub_help(void);

/**
 * @brief Prints the usage message for the multiplication command.
 */
void mul_help(void);

/**
 * @brief Prints the usage message for the division command.
 */
void div_help(void);

/**
 * @brief Prints the usage message for the mean command.
 */
void mean_help(void);

/**
 * @brief Prints the usage message for the median command.
 */
void med_help(void);

/**
 * @brief Prints the usage message for the minimum command.
 */
void min_help(void);

/**
 * @brief Prints the usage message for the maximum command.
 */
void max_help(void);

#endif