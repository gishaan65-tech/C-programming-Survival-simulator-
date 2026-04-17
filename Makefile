# Makefile for C Programming Survival Simulator
# Windows-compatible Makefile

# Compiler
CC = gcc

# Compiler flags
CFLAGS = -Wall -Wextra -std=c99 -O2

# Debug flags (uncomment for debugging)
# CFLAGS = -Wall -Wextra -std=c99 -g -O0

# Output executable name
TARGET = C_project
TARGET_EXE = C_project.exe

# Source files
SOURCES = C_project.c

# Object files
OBJECTS = $(SOURCES:.c=.o)

# Default target
all: $(TARGET)

# Build the executable
$(TARGET): $(OBJECTS)
	@echo Building $(TARGET)...
	$(CC) $(CFLAGS) -o $(TARGET_EXE) $(OBJECTS)
	@echo Build complete! Run with: ./$(TARGET_EXE)

# Compile source files to object files
%.o: %.c
	@echo Compiling $<...
	$(CC) $(CFLAGS) -c $< -o $@

# Run the program
run: $(TARGET)
	@echo Running $(TARGET)...
	./$(TARGET_EXE)

# Debug build
debug: CFLAGS = -Wall -Wextra -std=c99 -g
debug: clean $(TARGET)
	@echo Debug build complete!

# Clean build artifacts
clean:
	@echo Cleaning up...
	@del /Q *.o 2>nul || true
	@del /Q $(TARGET_EXE) 2>nul || true
	@del /Q $(TARGET) 2>nul || true
	@echo Clean complete!

# Help target
help:
	@echo C Programming Survival Simulator - Build Help
	@echo.
	@echo Available targets:
	@echo   make           - Build the project
	@echo   make run       - Build and run the program
	@echo   make debug     - Build with debug symbols
	@echo   make clean     - Remove build artifacts
	@echo   make help      - Show this help message
	@echo.
	@echo Compiler: $(CC)
	@echo Flags: $(CFLAGS)

# Phony targets (not actual files)
.PHONY: all run debug clean help
