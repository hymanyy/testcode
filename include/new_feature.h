/**
 * @file new_feature.h
 * @brief 新功能模块头文件
 */

#ifndef NEW_FEATURE_H
#define NEW_FEATURE_H

/**
 * @brief 处理数据
 * @param data 数据数组
 * @param size 数组大小
 * @return 处理结果
 */
int process_data(int* data, int size);

/**
 * @brief 格式化输出
 * @param value 要格式化的值
 * @return 格式化后的字符串（需要调用者释放）
 */
char* format_output(int value);

/**
 * @brief 排序数据
 * @param data 数据数组
 * @param size 数组大小
 */
void sort_data(int* data, int size);

#endif /* NEW_FEATURE_H */
