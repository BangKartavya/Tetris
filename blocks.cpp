#include "block.h"
#include "position.h"

class LBlock : public Block {
    public:
        LBlock() {
            m_Id = 1;
            m_Cells[0] = {Position(0, 2),Position(1, 0),Position(1, 1),Position(1, 2)};
            m_Cells[1] = {Position(0, 1),Position(1, 1),Position(2, 1),Position(2, 2)};
            m_Cells[2] = {Position(1, 0),Position(1, 1),Position(1, 2),Position(2, 0)};
            m_Cells[3] = {Position(0, 0),Position(0, 1),Position(1, 1),Position(2, 1)};
            Move(0, 3);
        }
    private:
};
class JBlock : public Block {
    public:
        JBlock() {
            m_Id = 2;
            m_Cells[0] = {Position(0, 0), Position(1, 0), Position(1, 1), Position(1, 2)};
            m_Cells[1] = {Position(0, 1), Position(0, 2), Position(1, 1), Position(2, 1)};
            m_Cells[2] = {Position(1, 0), Position(1, 1), Position(1, 2), Position(2, 2)};
            m_Cells[3] = {Position(0, 1), Position(1, 1), Position(2, 0), Position(2, 1)};
            Move(0, 3);
        }

    private:
};

class IBlock : public Block {
    public:
        IBlock() {
            m_Id = 3;
            m_Cells[0] = {Position(1, 0), Position(1, 1), Position(1, 2), Position(1, 3)};
            m_Cells[1] = {Position(0, 2), Position(1, 2), Position(2, 2), Position(3, 2)};
            m_Cells[2] = {Position(2, 0), Position(2, 1), Position(2, 2), Position(2, 3)};
            m_Cells[3] = {Position(0, 1), Position(1, 1), Position(2, 1), Position(3, 1)};
            Move(-1, 3);
        }

    private:
};

class OBlock : public Block {
    public:
        OBlock() {
            m_Id = 4;
            m_Cells[0] = {Position(0, 0), Position(0, 1), Position(1, 0), Position(1, 1)};
            m_Cells[1] = {Position(0, 0), Position(0, 1), Position(1, 0), Position(1, 1)};
            m_Cells[2] = {Position(0, 0), Position(0, 1), Position(1, 0), Position(1, 1)};
            m_Cells[3] = {Position(0, 0), Position(0, 1), Position(1, 0), Position(1, 1)};
            Move(0, 4);

        }

    private:
};

class SBlock : public Block {
    public:
        SBlock() {
            m_Id = 5;
            m_Cells[0] = {Position(0, 1), Position(0, 2), Position(1, 0), Position(1, 1)};
            m_Cells[1] = {Position(0, 1), Position(1, 1), Position(1, 2), Position(2, 2)};
            m_Cells[2] = {Position(1, 1), Position(1, 2), Position(2, 0), Position(2, 1)};
            m_Cells[3] = {Position(0, 0), Position(1, 0), Position(1, 1), Position(2, 1)};
            Move(0, 3);
        }

    private:
};

class TBlock : public Block {
    public:
        TBlock() {
            m_Id = 6;
            m_Cells[0] = {Position(0, 1), Position(1, 0), Position(1, 1), Position(1, 2)};
            m_Cells[1] = {Position(0, 1), Position(1, 1), Position(1, 2), Position(2, 1)};
            m_Cells[2] = {Position(1, 0), Position(1, 1), Position(1, 2), Position(2, 1)};
            m_Cells[3] = {Position(0, 1), Position(1, 0), Position(1, 1), Position(2, 1)};
            Move(0, 3);
        }

    private:
};

class ZBlock : public Block {
    public:
        ZBlock() {
            m_Id = 7;
            m_Cells[0] = {Position(0, 0), Position(0, 1), Position(1, 1), Position(1, 2)};
            m_Cells[1] = {Position(0, 2), Position(1, 1), Position(1, 2), Position(2, 1)};
            m_Cells[2] = {Position(1, 0), Position(1, 1), Position(2, 1), Position(2, 2)};
            m_Cells[3] = {Position(0, 1), Position(1, 0), Position(1, 1), Position(2, 0)};
            Move(0, 3);
        }

    private:
};