#include "game.h"
#include "colors.h"

#include <chrono>
#include <iostream>
#include <string>

#include <raylib.h>

int main() {
    
    std::chrono::system_clock::time_point now = std::chrono::system_clock::now();
    std::chrono::system_clock::time_point lastUpdateTime = std::chrono::system_clock::now();
    InitWindow(500, 620, "Raylib Tetris");
    SetTargetFPS(60);

    Game game = Game();

    Font font = LoadFontEx("font/monogram.ttf",64,0,0);

    while (!WindowShouldClose()) {
        long long int nowMs = std::chrono::duration_cast<std::chrono::milliseconds>(now.time_since_epoch()).count();
        long long int lastUpdateTimeMs = std::chrono::duration_cast<std::chrono::milliseconds>(lastUpdateTime.time_since_epoch()).count();
        game.HandleInput();
        if(nowMs - lastUpdateTimeMs >= 200) {
            game.MoveBlockDown();
            lastUpdateTime = now;
        }
        BeginDrawing();
        ClearBackground(darkBlue);
        DrawTextEx(font, "Score", {365, 15},38,2,WHITE);
        DrawTextEx(font, "Next", {370, 175},38,2,WHITE);
        if (game.m_GameOver) {
            DrawTextEx(font, "GAME OVER", {320, 450}, 24, 2, WHITE);
        }
        DrawRectangleRounded({320, 55, 170, 60}, (float)0.3, 6, lightBlue);

        std::string score = std::to_string(game.m_Score);
        const char* scoreText = score.c_str();

        Vector2 textSize = MeasureTextEx(font, scoreText, 38, 2);

        DrawTextEx(font, scoreText, {320 + (170-textSize.x)/2, 65 }, 38, 2, WHITE);

        DrawRectangleRounded({320, 215, 170, 180}, (float)0.3, 6, lightBlue);
        game.Draw();
        EndDrawing();
        now = std::chrono::system_clock::now();
    }

    CloseWindow();
}