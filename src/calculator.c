/**
 * @file calculator.c
 * @brief 计算器模块实现
 */

#include "calculator.h"
#include <math.h>
#include <stdio.h>

double calc_add(double a, double b) {
    return a + b;
}

double calc_subtract(double a, double b) {
    return a - b;
}

double calc_multiply(double a, double b) {
    return a * b;
}

double calc_divide(double a, double b) {
    if (b == 0.0) {
        fprintf(stderr, "Error: Division by zero\n");
        return 0.0;
    }
    return a / b;
}

double calc_power(double base, double exponent) {
    return pow(base, exponent);
}

double calc_modulo(double a, double b) {
    if (b == 0.0) {
        fprintf(stderr, "Error: Modulo by zero\n");
        return 0.0;
    }
    return fmod(a, b);
}

double calc_sqrt(double x) {
    if (x < 0.0) {
        fprintf(stderr, "Error: Square root of negative number\n");
        return 0.0;
    }
    return sqrt(x);
}

double calc_abs(double x) {
    return fabs(x);
}
