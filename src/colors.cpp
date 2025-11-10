#include "colors.h"

// Retro Pink Theme
const Color darkPink = {20, 0, 40, 255};           // Background
const Color hotPink = {255, 0, 110, 255};          // Primary accent
const Color lightPink = {255, 105, 180, 255};      // Secondary accent
const Color neonBlue = {69, 202, 255, 255};        // Tertiary accent
const Color deepPurple = {131, 56, 236, 255};      // UI elements
const Color darkBoard = {10, 0, 21, 255};          // Game board background

// Add these for compatibility with main.cpp
const Color darkBlue = {20, 0, 40, 255};           // Same as darkPink
const Color lightBlue = {131, 56, 236, 255};       // Same as deepPurple

// Block colors - vibrant retro palette
const Color pink = {255, 0, 110, 255};
const Color orange = {251, 86, 7, 255};
const Color yellow = {255, 190, 11, 255};
const Color purple = {200, 100, 255, 255};         // CHANGED: More vibrant purple (was too dark)
const Color blue = {58, 134, 255, 255};
const Color cyan = {6, 255, 165, 255};
const Color magenta = {255, 0, 110, 255};

std::vector<Color> GetCellColors()
{
    return {darkBoard, pink, orange, yellow, purple, blue, cyan, magenta};
}