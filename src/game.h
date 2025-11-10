#pragma once
#include "grid.h"
#include "blocks.cpp"

class Game
{
public:
    Game();
    ~Game();
    void Draw();
    void HandleInput();
    void MoveBlockDown();
    void Update(float deltaTime);
    void IncreaseSpeed();
    void DecreaseSpeed();
    
    bool gameOver;
    int score;
    Music music;
    float fallDelay;
    float fallTimer;
    Block nextBlock;  // Move this here to public

private:
    void MoveBlockLeft();
    void MoveBlockRight();
    Block GetRandomBlock();
    std::vector<Block> GetAllBlocks();
    bool IsBlockOutside();
    void RotateBlock();
    void LockBlock();
    bool BlockFits();
    void Reset();
    void UpdateScore(int linesCleared, int moveDownPoints);
    Grid grid;
    std::vector<Block> blocks;
    Block currentBlock;
    Sound rotateSound;
    Sound clearSound;
};