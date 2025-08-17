#include "grid.h"
#include "colors.h"

#include <algorithm>
#include <cstring>
#include <iostream>

#include <raylib.h>

Grid::Grid() {
    m_NumRows = 20;
    m_NumCols = 10;
    m_CellSize = 30;
    Initialize();
    m_Colors = InitializeColors();
}

void Grid::Initialize() {
    for(int i = 0; i < m_NumRows; i++) {
        memset(m_Grid[i], 0, sizeof(m_Grid[i]));
    }
}

const void Grid::Print() const {
    for(int i = 0; i < m_NumRows; i++) {
        for(int j = 0; j < m_NumCols; j++) {
            std::cout << m_Grid[i][j] << " ";
        }
        std::cout << "\n";
    }
}

bool Grid::IsCellOutside(int p_Row, int p_Col) {
    return !(p_Row >= 0 && p_Row < m_NumRows && p_Col >= 0 && p_Col < m_NumCols);
}

bool Grid::IsCellEmpty(int p_Row, int p_Col) {
    return m_Grid[p_Row][p_Col] == 0;
}

void Grid::Draw() {
    for(int i = 0; i < m_NumRows; i++) {
        for(int j = 0; j < m_NumCols; j++) {
            int cellValue = m_Grid[i][j];
            DrawRectangle(j * m_CellSize + 11, i * m_CellSize + 11, m_CellSize - 1, m_CellSize - 1, m_Colors[cellValue]);
        }
    }
}

int Grid::ClearFullRows() {
    int completed = 0;

    for(int i = m_NumRows - 1; i >= 0; i--) {
        if(IsRowFull(i)) {
            ClearRow(i);
            completed++;
        } else if(completed > 0) {
            MoveRowDown(i, completed);
        }
    }

    return completed;
}

bool Grid::IsRowFull(int p_Row) {
    for(int j = 0; j < m_NumCols; j++) {
        if(m_Grid[p_Row][j] == 0) return false;
    }

    return true;
}

void Grid::ClearRow(int p_Row) {
    for(int j = 0; j < m_NumCols; j++) {
        m_Grid[p_Row][j] = 0;
    }
}

void Grid::MoveRowDown(int p_Row, int p_NumRows) {
    for(int j = 0; j < m_NumCols; j++) {
        m_Grid[p_Row + p_NumRows][j] = m_Grid[p_Row][j];
        m_Grid[p_Row][j] = 0;
    }
}
