#pragma once
#include <raylib.h>
#include <vector>

// Retro Pink Theme Colors
extern const Color darkPink;
extern const Color hotPink;
extern const Color lightPink;
extern const Color neonBlue;
extern const Color deepPurple;
extern const Color darkBoard;

// Compatibility colors
extern const Color darkBlue;
extern const Color lightBlue;

// Block colors - vibrant retro palette
extern const Color pink;
extern const Color orange;
extern const Color yellow;
extern const Color purple;
extern const Color blue;
extern const Color cyan;
extern const Color magenta;

std::vector<Color> GetCellColors();