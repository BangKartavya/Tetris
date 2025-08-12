#pragma once
#include <unordered_map>
#include <vector>
#include <array>

#include "position.h"

#include <raylib.h>
class Block {
    public:
        int m_Id;
        std::unordered_map<int, std::vector<Position>> m_Cells;
    public:
        Block();
        void Draw(int p_OffsetX, int p_OffsetY);
        void Move(int p_Row, int p_Col);
        void Rotate();
        void UndoRotate();
        std::vector<Position> GetCellPositions();
    private:
        int m_CellSize;
        int m_RotationState;
        std::array<Color,8> m_Colors;
        int m_RowOffset;
        int m_ColOffset;
};