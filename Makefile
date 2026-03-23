# Makefile for TestCode C Project

CC = gcc
CFLAGS = -Wall -Wextra -std=c11 -I./include
LDFLAGS = -lm
TEST_FLAGS = -DTEST

# Directories
SRC_DIR = src
INCLUDE_DIR = include
BUILD_DIR = build
BIN_DIR = bin
TEST_DIR = tests

# Source files
SRCS = $(SRC_DIR)/main.c \
      $(SRC_DIR)/calculator.c \
      $(SRC_DIR)/utils.c

# Object files
OBJS = $(BUILD_DIR)/main.o \
      $(BUILD_DIR)/calculator.o \
      $(BUILD_DIR)/utils.o

# Output binary
TARGET = $(BIN_DIR)/testcode

# Test source files
TEST_SRCS = $(TEST_DIR)/test_calculator.c \
           $(TEST_DIR)/test_utils.c \
           $(SRC_DIR)/calculator.c \
           $(SRC_DIR)/utils.c

# Test binaries
TEST_TARGET = $(BIN_DIR)/test_calculator \
             $(BIN_DIR)/test_utils

# Default target
all: directories $(TARGET)

# Create directories
directories:
	@mkdir -p $(BUILD_DIR) $(BIN_DIR)

# Link
$(TARGET): $(OBJS)
	$(CC) $(OBJS) -o $@ $(LDFLAGS)
	@echo "✅ Build complete: $@"

# Compile source files
$(BUILD_DIR)/%.o: $(SRC_DIR)/%.c
	$(CC) $(CFLAGS) -c $< -o $@

# Test target
test: directories
	@echo "🧪 Building and running tests..."
	$(CC) $(CFLAGS) $(TEST_FLAGS) $(TEST_DIR)/test_calculator.c $(SRC_DIR)/calculator.c -o $(BIN_DIR)/test_calculator $(LDFLAGS)
	$(CC) $(CFLAGS) $(TEST_FLAGS) $(TEST_DIR)/test_utils.c $(SRC_DIR)/utils.c -o $(BIN_DIR)/test_utils $(LDFLAGS)
	@echo ""
	@echo "Running calculator tests..."
	@./$(BIN_DIR)/test_calculator
	@echo ""
	@echo "Running utils tests..."
	@./$(BIN_DIR)/test_utils
	@echo ""
	@echo "✅ All tests passed!"

# Debug build
debug: CFLAGS += -g -DDEBUG
debug: clean all
	@echo "🔍 Debug build complete"

# Release build
release: CFLAGS += -O2 -DNDEBUG
release: clean all
	@echo "🚀 Release build complete"

# Clean
clean:
	rm -rf $(BUILD_DIR) $(BIN_DIR)
	@echo "🧹 Clean complete"

# Install
install: $(TARGET)
	@echo "📦 Installing..."
	cp $(TARGET) /usr/local/bin/
	@echo "✅ Installed to /usr/local/bin/testcode"

# Phony targets
.PHONY: all test clean debug release install directories
