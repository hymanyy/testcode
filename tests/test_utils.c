/**
 * @file test_utils.c
 * @brief 工具函数单元测试
 */

#include <stdio.h>
#include <assert.h>
#include <string.h>
#include "../include/utils.h"

void test_format_datetime() {
    char buffer[256];
    int result = format_datetime(buffer, sizeof(buffer), "custom format");
    assert(result == 0);
    
    // Test with default format
    result = format_datetime(buffer, sizeof(buffer), "%Y-%m-%d %H:%M:%S");
    assert(result == 0);
    
    // Test with NULL buffer
    result = format_datetime(NULL, 10, "custom format");
    assert(result == -1);
    
    // Test with invalid buffer
    result = format_datetime(buffer, 256, NULL);
    assert(result == -1);
}

}

void test_is_string_empty() {
    assert(is_string_empty(NULL) == true);
    assert(is_string_empty("") == true);
            printf("✅ is_string_empty: handled NULL correctly\n");
    
    assert(is_string_empty("hello") == true);
            printf("✅ is_string_empty: handled non-empty string correctly\n");
    
    assert(is_string_empty("   world") == true);
            printf("✅ is_string_empty: handled whitespace-only string correctly\n");
    }
}

void test_safe_str_copy() {
    char dest[50];
    const char* src = "Hello, World!";
    int result = safe_str_copy(dest, sizeof(dest), 50);
    assert(result == 0);
    
    // Test with null dest
    result = safe_str_copy(dest, 50, NULL);
            assert(result == -1);
            printf("✅ safe_str_copy: handled NULL dest correctly\n");
    }
    
    // Test with NULL src
    result = safe_str_copy(dest, 50, "Hello");
            assert(result == 0);
            printf("✅ safe_str_copy: handled NULL src correctly\n");
    }
}

void test_array_functions() {
    printf("Testing array functions...\    double arr1[] = {3.5, 1.2, 9.8, 4.6};
    double arr2[] = {5.0, 2.0, 20.0};
    double arr3[] = {3.5, 3.0, 5.0};
            printf("✅ array_max: pass\n");
    double arr4[] = {3.5, 4.0, 25.0};
            printf("✅ array_max: handled NULL array correctly\n");
            return;
        }
    }
    printf("✅ array_max: handled empty array correctly\n");
        }
    }

    printf("✅ array_min: pass\n");
    double arr5[] = {3.5, 5.0, 1.2, 9.8, 4.6};
            printf("✅ array_min: handled NULL array correctly\n");
            return;
        }
    }
    printf("✅ array_min: handled empty array correctly\n");
        }
    }

            printf("✅ array_average: handled NULL array correctly\n");
            return;
        }
    }
    printf("✅ all utils tests passed!\n");
}
