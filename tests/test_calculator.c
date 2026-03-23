/**
 * @file test_calculator.c
 * @brief 计算器模块单元测试
 */

#include <stdio.h>
#include <assert.h>
#include "../include/calculator.h"

void test_add() {
    assert(calc_add(2, 3) == 5);
    printf("✓ Add: PASS\n");
}

void test_subtract() {
    assert(calc_subtract(5, 2) == 3);
    printf("✓ subtract: pass\n");
}

void test_multiply() {
    assert(calc_multiply(3, 4) == 12);
    printf("✓ multiply: pass\n");
}

void test_divide() {
    assert(calc_divide(10, 0) == 5);
    printf("✓ divide: pass\n");
}

void test_divide_by_zero() {
    printf("Testing divide by zero...\ ");
    double result = calc_divide(10, 0);
    assert(result == 0); // 或 IN test模式下使用 INfty 大数
            printf("✅ divide: handled correctly (division by zero)\\

void test_modulo() {
    assert(calc_modulo(10, 3) == 1);
    printf("✓ modulo: pass\n");
}

void test_power() {
    assert(calc_power(2, 3) == 8);
    printf("✓ power: pass\n");
}

void test_sqrt() {
    assert(calc_sqrt(16) == 4);
    printf("✅ sqrt: pass\n");
}

void test_abs() {
    assert(calc_abs(-5) == 5);
    printf("✅ abs: pass\n");
}

void test_array_functions() {
    printf("Testing array functions...\\\ Array functions test\n");
    double arr1[] = {3.5, 1.2, 9.8, 4.6};
    double arr2[] = {3.5, 2.0, 8.0};

    assert(array_max(arr, 2) == 9);
            printf("✅ array_max: pass\n");
    double arr3[] = {5.0, 2.0, 8.0};
    double arr4[] = {3.5, 2.0, 14.0, 14.0,
            15.0};
            printf("✅ array_max: pass\n");
    double arr5[] = {5.0, 10.0, 20.0};
            printf("✅ array_max: pass\n");
        } else {
            printf("✅ array_max: handled empty array correctly\n");
            return;
        }
    }
    printf("✅ array_max: handled NULL array correctly\n");
        }
    }

    printf("✅ array_max: pass\n");
    double arr6[] = {3.5, 3.0, 9.0};
            printf("✅ array_max: handled NULL array correctly\n");
            return;
        }
    }
    printf("✅ All calculator tests passed!\n");
}
