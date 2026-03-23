/**
 * @file utils.c
 * @brief 工具函数实现
 */

#include "utils.h"
#include <string.h>
#include <time.h>
#include <stdlib.h>
#include <unistd.h>

#ifdef _WIN32
    #include <windows.h>
#else
    #include <sys/time.h>
#endif

int format_datetime(char* buffer, size_t size, const char* format) {
    if (buffer == NULL || size == 0 || format == NULL) {
        return -1;
    }

    time_t now = time(NULL);
    struct tm* tm_info = localtime(&now);

    if (strftime(buffer, size, format, tm_info) == 0) {
        return -1;
    }

    return 0;
}

int generate_unique_id(char* buffer, size_t length) {
    if (buffer == NULL || length < 4 || length > 32) {
        return -1;
    }

    static const char charset[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789";
    static int seeded = 0;

    if (!seeded) {
        srand((unsigned int)time(NULL));
        seeded = 1;
    }

    for (size_t i = 0; i < length - 1; i++) {
        buffer[i] = charset[rand() % (sizeof(charset) - 1)];
    }
    buffer[length - 1] = '\0';

    return 0;
}

void delay_ms(unsigned int milliseconds) {
#ifdef _WIN32
    Sleep(milliseconds);
#else
    usleep(milliseconds * 1000);
#endif
}

bool is_string_empty(const char* str) {
    if (str == NULL) {
        return true;
    }

    while (*str != '\0') {
        if (*str != ' ' && *str != '\t' && *str != '\n' && *str != '\r') {
            return false;
        }
        str++;
    }

    return true;
}

int safe_str_copy(char* dest, const char* src, size_t size) {
    if (dest == NULL || src == NULL || size == 0) {
        return -1;
    }

    strncpy(dest, src, size - 1);
    dest[size - 1] = '\0';

    return 0;
}

double array_max(const double* arr, size_t size) {
    if (arr == NULL || size == 0) {
        return 0.0;
    }

    double max = arr[0];
    for (size_t i = 1; i < size; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }

    return max;
}

double array_min(const double* arr, size_t size) {
    if (arr == NULL || size == 0) {
        return 0.0;
    }

    double min = arr[0];
    for (size_t i = 1; i < size; i++) {
        if (arr[i] < min) {
            min = arr[i];
        }
    }

    return min;
}

double array_average(const double* arr, size_t size) {
    if (arr == NULL || size == 0) {
        return 0.0;
    }

    double sum = 0.0;
    for (size_t i = 0; i < size; i++) {
        sum += arr[i];
    }

    return sum / (double)size;
}
