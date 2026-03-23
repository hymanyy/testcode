/**
 * @file main.c
 * @brief TestCode 主程序
 */

#include <stdio.h>
#include <stdlib.h>
#include "testcode.h"

/**
 * @brief 打印欢迎信息
 */
void print_welcome(void) {
    char datetime[64];
    char unique_id[16];

    format_datetime(datetime, sizeof(datetime), "%Y-%m-%d %H:%M:%S");
    generate_unique_id(unique_id, sizeof(unique_id));

    printf("🦐 TestCode v%s\n", TESTCODE_VERSION);
    printf("================================\n");
    printf("启动时间: %s\n", datetime);
    printf("实例 ID: %s\n\n", unique_id);
}

/**
 * @brief 打印计算示例
 */
void print_calculator_demo(void) {
    printf("计算器示例:\n");
    printf("--------------------------------\n");
    printf("10 + 5   = %.2f\n", calc_add(10, 5));
    printf("10 - 5   = %.2f\n", calc_subtract(10, 5));
    printf("10 * 5   = %.2f\n", calc_multiply(10, 5));
    printf("10 / 5   = %.2f\n", calc_divide(10, 5));
    printf("2 ^ 8    = %.2f\n", calc_power(2, 8));
    printf("10 %% 3   = %.2f\n", calc_modulo(10, 3));
    printf("sqrt(16) = %.2f\n", calc_sqrt(16));
    printf("abs(-5)  = %.2f\n", calc_abs(-5));
    printf("--------------------------------\n\n");
}

/**
 * @brief 打印数组工具示例
 */
void print_array_demo(void) {
    double arr[] = {3.5, 1.2, 9.8, 4.6, 2.1};
    size_t size = sizeof(arr) / sizeof(arr[0]);

    printf("数组示例:\n");
    printf("--------------------------------\n");
    printf("数组: [3.5, 1.2, 9.8, 4.6, 2.1]\n");
    printf("最大值: %.2f\n", array_max(arr, size));
    printf("最小值: %.2f\n", array_min(arr, size));
    printf("平均值: %.2f\n", array_average(arr, size));
    printf("--------------------------------\n\n");
}

/**
 * @brief 主函数
 */
int main(int argc, char* argv[]) {
    print_welcome();
    print_calculator_demo();
    print_array_demo();

    printf("✅ 程序执行完成!\n");

    (void)argc;  // 未使用的参数
    (void)argv;  // 未使用的参数

    return 0;
}
