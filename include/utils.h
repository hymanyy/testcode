#ifndef UTILS_H
#define UTILS_H

#include <stddef.h>
#include <stdbool.h>

/**
 * @file utils.h
 * @brief 工具函数接口
 */

/**
 * @brief 格式化日期时间字符串
 * @param buffer 输出缓冲区
 * @param size 缓冲区大小
 * @param format 格式字符串 (支持: %Y %m %d %H %M %S)
 * @return 成功返回 0, 失败返回 -1
 */
int format_datetime(char* buffer, size_t size, const char* format);

/**
 * @brief 生成唯一 ID
 * @param buffer 输出缓冲区
 * @param length ID 长度 (最小 4, 最大 32)
 * @return 成功返回 0, 失败返回 -1
 */
int generate_unique_id(char* buffer, size_t length);

/**
 * @brief 延迟执行 (毫秒)
 * @param milliseconds 延迟的毫秒数
 */
void delay_ms(unsigned int milliseconds);

/**
 * @brief 检查字符串是否为空
 * @param str 要检查的字符串
 * @return 如果为空或 NULL 返回 true, 否则返回 false
 */
bool is_string_empty(const char* str);

/**
 * @brief 安全的字符串复制
 * @param dest 目标缓冲区
 * @param src 源字符串
 * @param size 目标缓冲区大小
 * @return 成功返回 0, 失败返回 -1
 */
int safe_str_copy(char* dest, const char* src, size_t size);

/**
 * @brief 计算数组的最大值
 * @param arr 数组指针
 * @param size 数组大小
 * @return 数组中的最大值
 */
double array_max(const double* arr, size_t size);

/**
 * @brief 计算数组的最小值
 * @param arr 数组指针
 * @param size 数组大小
 * @return 数组中的最小值
 */
double array_min(const double* arr, size_t size);

/**
 * @brief 计算数组的平均值
 * @param arr 数组指针
 * @param size 数组大小
 * @return 数组的平均值
 */
double array_average(const double* arr, size_t size);

#endif /* UTILS_H */
