#ifndef CALCULATOR_H
#define CALCULATOR_H

/**
 * @file calculator.h
 * @brief 计算器模块接口
 */

/**
 * @brief 加法运算
 * @param a 第一个操作数
 * @param b 第二个操作数
 * @return 两数之和
 */
double calc_add(double a, double b);

/**
 * @brief 减法运算
 * @param a 被减数
 * @param b 减数
 * @return 两数之差
 */
double calc_subtract(double a, double b);

/**
 * @brief 乘法运算
 * @param a 第一个操作数
 * @param b 第二个操作数
 * @return 两数之积
 */
double calc_multiply(double a, double b);

/**
 * @brief 除法运算
 * @param a 被除数
 * @param b 除数
 * @return 两数之商
 * @note 除数为零时返回 0.0 并打印错误信息
 */
double calc_divide(double a, double b);

/**
 * @brief 幂运算
 * @param base 底数
 * @param exponent 指数
 * @return base 的 exponent 次幂
 */
double calc_power(double base, double exponent);

/**
 * @brief 取模运算
 * @param a 被除数
 * @param b 除数
 * @return 余数
 * @note 除数为零时返回 0.0 并打印错误信息
 */
double calc_modulo(double a, double b);

/**
 * @brief 计算平方根
 * @param x 输入值
 * @return x 的平方根
 * @note x < 0 时返回 0.0 并打印错误信息
 */
double calc_sqrt(double x);

/**
 * @brief 计算绝对值
 * @param x 输入值
 * @return x 的绝对值
 */
double calc_abs(double x);

#endif /* CALCULATOR_H */
