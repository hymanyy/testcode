cmake_minimum_required(VERSION 3.10)
project(TestCode VERSION 1.0.0 LANGUAGES C)

# C 标准
set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

# 编译选项
set(CMAKE_C_FLAGS "${CMAKE_C_FLAGS} -Wall -Wextra")

# 包含目录
include_directories(${PROJECT_SOURCE_DIR}/include)

# 源文件
set(SOURCES
    src/main.c
    src/calculator.c
    src/utils.c
)

# 主程序
add_executable(testcode ${SOURCES})

# 链接数学库
target_link_libraries(testcode m)

# 测试
enable_testing()

# Calculator 测试
add_executable(test_calculator
    tests/test_calculator.c
    src/calculator.c
)
target_compile_definitions(test_calculator PRIVATE TEST)
add_test(NAME CalculatorTest COMMAND test_calculator)

# Utils 测试
add_executable(test_utils
    tests/test_utils.c
    src/utils.c
)
target_compile_definitions(test_utils PRIVATE TEST)
add_test(NAME UtilsTest COMMAND test_utils)

# 安装
install(TARGETS testcode DESTINATION bin)

# 清理自定义目标
add_custom_target(clean-all
    COMMAND ${CMAKE_BUILD_TOOL} clean
    COMMAND ${CMAKE_COMMAND} -P ${CMAKE_BINARY_DIR}/cmake_clean.cmake
)
