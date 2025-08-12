#pragma once

#include "grid.h"
#include "block.h"

#include <vector>

class Game {
    public:
        bool m_GameOver;
        int m_Score;

    public:
        Game();
        void Draw();
        void MoveBlockDown();
        void HandleInput();

    private:
        std::vector<Block> m_Blocks;
        Block m_CurrentBlock;
        Block m_NextBlock;
        Grid m_Grid;

    private:
        bool IsBlockOutside();
        void RotateBlock();
        void LockBlock();
        bool BlockFits();
        void Reset();
        void UpdateScore(int p_LinesCleared, int p_MoveDownPoints);
        void MoveBlockLeft();
        void MoveBlockRight();
        Block GetRandomBlock();
        std::vector<Block> GetAllBlocks();
};