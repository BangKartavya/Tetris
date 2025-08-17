#include "game.h"
#include "grid.h"
#include "blocks.cpp"
#include "block.h"
#include "position.h"

#include <cstdlib>
#include <vector>

#include <raylib.h>

Game::Game() {
    m_Grid = Grid();
    m_Blocks = GetAllBlocks();
    m_CurrentBlock = GetRandomBlock();
    m_NextBlock = GetRandomBlock();
    m_GameOver = false;
    m_Score = 0;
}

Block Game::GetRandomBlock() {
    if (m_Blocks.empty()) {
        m_Blocks = GetAllBlocks();
    }

    const int randomNumber = rand();

    int randomIndex = randomNumber % m_Blocks.size();
    Block block = m_Blocks[randomIndex];
    m_Blocks.erase(m_Blocks.begin() + randomIndex);
    return block;

}

std::vector<Block> Game::GetAllBlocks() {
    return {IBlock(), JBlock(), LBlock(), OBlock(), SBlock(), TBlock(), ZBlock()};
}

void Game::Draw() {
    m_Grid.Draw();
    m_CurrentBlock.Draw(11,11);
    m_NextBlock.Draw(270, 270);
}

void Game::HandleInput() {

    int keyPressed = GetKeyPressed();

    if (m_GameOver && keyPressed != 0) {
        m_GameOver = false;
        Reset();
    }

    switch (keyPressed) {
    case KEY_LEFT:
        MoveBlockLeft();
        break;

    case KEY_RIGHT:
        MoveBlockRight();
        break;

    case KEY_DOWN:
        MoveBlockDown();
        UpdateScore(0, 1);
        break;

    case KEY_UP:
        RotateBlock();
        break;
    }

}

void Game::MoveBlockLeft() {
    if(m_GameOver) return;
    m_CurrentBlock.Move(0, -1);

    if (IsBlockOutside() || !BlockFits()) {
        MoveBlockRight();
    }
}

void Game::MoveBlockRight() {
    if(m_GameOver) return;
    m_CurrentBlock.Move(0, 1);
    
    if(IsBlockOutside() || !BlockFits()) {
        MoveBlockLeft();
    }
}

void Game::MoveBlockDown() {
    if(m_GameOver) return;
    m_CurrentBlock.Move(1, 0);

    if (IsBlockOutside() || !BlockFits()) {
        m_CurrentBlock.Move(-1, 0);
        LockBlock();
    }
}

bool Game::IsBlockOutside() {
    std::vector<Position> tiles = m_CurrentBlock.GetCellPositions();

    for(Position& tile : tiles) {
        if(m_Grid.IsCellOutside(tile.m_Row, tile.m_Col)) return true;
    }

    return false;

}

void Game::RotateBlock() {
    if(m_GameOver) return;
    m_CurrentBlock.Rotate();

    if(IsBlockOutside()) {
        m_CurrentBlock.UndoRotate();
    }
}

void Game::LockBlock() {
    std::vector<Position> tiles = m_CurrentBlock.GetCellPositions();

    for(const Position& tile : tiles)
        m_Grid.m_Grid[tile.m_Row][tile.m_Col] = m_CurrentBlock.m_Id;

    m_CurrentBlock = m_NextBlock;
    if (!BlockFits()) {
        m_GameOver = true;
    }
    m_NextBlock = GetRandomBlock();
    
    int rowsCleared = m_Grid.ClearFullRows();
    UpdateScore(rowsCleared, 0);
}

bool Game::BlockFits() {
    std::vector<Position> tiles = m_CurrentBlock.GetCellPositions();

    for (const Position& tile : tiles) {
        if (!m_Grid.IsCellEmpty(tile.m_Row, tile.m_Col)) {
            return false;
        }
    }

    return true;
}

void Game::Reset() {
    m_Grid.Initialize();
    m_Blocks = GetAllBlocks();
    m_CurrentBlock = GetRandomBlock();
    m_NextBlock = GetRandomBlock();
    m_Score = 0;
}

void Game::UpdateScore(int p_LinesCleared, int p_MoveDownPoints) {
    switch (p_LinesCleared) {
    case 1:
        m_Score += 100;
        break;
    case 2:
        m_Score += 200;
        break;
    case 3:
        m_Score += 500;
        break;
    default:
        break;

    }

    m_Score += p_MoveDownPoints;
}
