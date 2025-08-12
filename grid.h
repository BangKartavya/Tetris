#pragma once
#include <raylib.h>
#include <array>

class Grid {
    public:
        int m_Grid[20][10];

    public:
        Grid();
        void Initialize();
        const void Print() const;
        bool IsCellOutside(int p_Row, int p_Col);
        bool IsCellEmpty(int p_Row, int p_Col);
        void Draw();
        int ClearFullRows();

    private:
        int m_NumRows;
        int m_NumCols;
        int m_CellSize;
        std::array<Color, 8> m_Colors;

    private:
        bool IsRowFull(int p_Row);
        void ClearRow(int p_Row);
        void MoveRowDown(int p_Row, int p_NumRows);
};