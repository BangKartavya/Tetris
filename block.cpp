#include "block.h"
#include "colors.h"
#include "position.h"

#include <vector>

#include <raylib.h>

Block::Block() {
    m_CellSize = 30;
    m_Id = 0;
    m_RotationState = 0;
    m_Colors = InitializeColors();
    m_RowOffset = 0;
    m_ColOffset = 0;
}

void Block::Draw(int p_OffsetX, int p_OffsetY) {
    std::vector<Position> tiles = GetCellPositions();

    for (const Position& pos : tiles) {
        DrawRectangle(pos.m_Col * m_CellSize + p_OffsetX, pos.m_Row * m_CellSize + p_OffsetY, m_CellSize - 1, m_CellSize - 1, m_Colors[m_Id]);
    }
}

void Block::Move(int p_Row, int p_Col) {
    m_RowOffset += p_Row;
    m_ColOffset += p_Col;
}

void Block::Rotate() {
    m_RotationState = (m_RotationState + 1) % 4;
}

void Block::UndoRotate() {
    m_RotationState = (m_RotationState + 4 - 1) % 4;
}

std::vector<Position> Block::GetCellPositions() {
    std::vector<Position> tiles = m_Cells[m_RotationState];

    for (Position& tile : tiles) {
        tile.m_Row += m_RowOffset;
        tile.m_Col += m_ColOffset;
    }

    return tiles;
}