# Makefile for Cpp-Tetris-Game-with-raylib on macOS (arm64 / Intel)

# Compiler
CXX = clang++

# C++ standard and warnings
CFLAGS = -std=c++14 -Wall -D_DEFAULT_SOURCE

# Raylib include path
INCLUDES = -I/opt/homebrew/include

# Raylib library path and linking
LIBS = -L/opt/homebrew/lib -lraylib -framework OpenGL -framework Cocoa -framework IOKit

# Find all .cpp source files recursively
SRC = $(shell find . -name "*.cpp")

# Output executable
TARGET = tetris

# Default target
all:
	$(CXX) $(SRC) $(CFLAGS) $(INCLUDES) -o $(TARGET) $(LIBS)

# Clean build
clean:
	rm -f $(TARGET)
