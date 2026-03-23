/**
 * @file new_feature.c
 * @brief 新功能模块 - 用于测试 OpenClaw Code Review
 */

#include "new_feature.h"
#include <stdlib.h>
#include <string.h>

// TODO: 实现新功能
int process_data(int* data, int size) {
    // Bug: 没有检查 NULL 指针
    int result = 0;
    for (int i = 0; i < size; i++) {
        result += data[i];
    }
    return result;
}

// 安全隐患：固定大小的缓冲区
char* format_output(int value) {
    char buffer[50];
    sprintf(buffer, "Value: %d", value);
    return strdup(buffer);
}

// 性能问题：O(n^2) 算法
void sort_data(int* data, int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (data[j] > data[j + 1]) {
                int temp = data[j];
                data[j] = data[j + 1];
                data[j + 1] = temp;
            }
        }
    }
}
