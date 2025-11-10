#include <raylib.h>
#include "game.h"
#include "colors.h"
#include <iostream>

int main()
{
    // --- WINDOW SETUP ---
    InitWindow(500, 620, "✨ RETRO TETRIS ✨");
    SetTargetFPS(60);

    Font font = LoadFontEx("Font/monogram.ttf", 64, 0, 0);

    Game game;

    while (!WindowShouldClose())
    {
        // --- UPDATE MUSIC ---
        UpdateMusicStream(game.music);

        // --- HANDLE INPUT & SPEED CONTROL ---
        game.HandleInput();

        // --- UPDATE GAME LOGIC ---
        game.Update(GetFrameTime());

        // --- DRAW ---
        BeginDrawing();
        
        // Gradient background
        ClearBackground(darkPink);
        DrawRectangleGradientV(0, 0, 500, 620, darkPink, deepPurple);

        // Title
        DrawTextEx(font, "Score", {365, 15}, 38, 2, hotPink);

        // Game over text
        if (game.gameOver)
        {
            DrawTextEx(font, "GAME OVER", {320, 450}, 38, 2, hotPink);
        }

        // Score box
        DrawRectangleRounded({320, 55, 170, 60}, 0.3, 6, deepPurple);
        DrawRectangleRoundedLines({320, 55, 170, 60}, 0.3, 6, hotPink);

        // Draw score
        char scoreText[10];
        snprintf(scoreText, sizeof(scoreText), "%d", game.score);
        Vector2 textSize = MeasureTextEx(font, scoreText, 38, 2);
        DrawTextEx(font, scoreText, {320 + (170 - textSize.x) / 2, 65}, 38, 2, WHITE);

        // Speed label
        DrawTextEx(font, "Speed", {360, 130}, 28, 2, neonBlue);

        // Speed box
        DrawRectangleRounded({320, 165, 170, 70}, 0.3, 6, deepPurple);
        DrawRectangleRoundedLines({320, 165, 170, 70}, 0.3, 6, hotPink);
        
        // Calculate speed percentage
        float speedPercent = ((0.5f - game.fallDelay) / (0.5f - 0.05f)) * 100;
        if (speedPercent < 0) speedPercent = 0;
        if (speedPercent > 100) speedPercent = 100;
        
        // Display speed percentage
        char speedText[10];
        snprintf(speedText, sizeof(speedText), "%d%%", (int)speedPercent);
        Vector2 speedSize = MeasureTextEx(font, speedText, 38, 2);
        DrawTextEx(font, speedText, {320 + (170 - speedSize.x) / 2, 180}, 38, 2, WHITE);

        // Next label
        DrawTextEx(font, "Next", {370, 250}, 28, 2, neonBlue);

        // Next block box
        DrawRectangleRounded({320, 285, 170, 180}, 0.3, 6, deepPurple);
        DrawRectangleRoundedLines({320, 285, 170, 180}, 0.3, 6, hotPink);

        // Controls info
        DrawTextEx(font, "S-Slow", {335, 480}, 18, 1, cyan);
        DrawTextEx(font, "D-Fast", {335, 500}, 18, 1, cyan);

        // Beautiful authors credit section
        // Decorative line
        DrawRectangle(320, 530, 170, 2, hotPink);
        
        // Authors title with glow effect
        DrawTextEx(font, "Authors:", {345, 540}, 20, 1, hotPink);
        
        // Names with center alignment
        DrawTextEx(font, "Ulaskhan & Balzhan", {330, 562}, 18, 1, WHITE);
       
        
        // Group info with accent color
        DrawTextEx(font, "SE-2301", {345, 600}, 16, 1, neonBlue);
        
        // Bottom decorative line
        DrawRectangle(320, 618, 170, 2, hotPink);

        // Draw game (grid + current block)
        game.Draw();

        EndDrawing();
    }

    CloseWindow();
}