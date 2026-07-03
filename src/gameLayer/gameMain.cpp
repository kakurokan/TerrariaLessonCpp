//
// Created by kakurokan on 7/2/26.
//

#include "gameMain.h"
#include "../platform/asserts.h"

#include <fstream>
#include <iostream>

#include "raylib.h"

struct GameData
{
    float positionX = 100.f;
    float positionY = 100.f;
} gameData;

bool initGame() {
    return true;
}

bool updateGame() {
    float deltaTime = GetFrameTime();
    if (deltaTime > 1.f / 5)
        deltaTime = 1 / 5.f;

    const float moveDistance = 200.f * deltaTime;

    Color c;
    c.r = 255;
    c.g = 0;
    c.b = 200;
    c.a = 255;


    if (IsKeyDown(KEY_A)) gameData.positionX -= moveDistance;
    if (IsKeyDown(KEY_D)) gameData.positionX += moveDistance;
    if (IsKeyDown(KEY_W)) gameData.positionY -= moveDistance;
    if (IsKeyDown(KEY_S)) gameData.positionY += moveDistance;

    DrawRectangle(gameData.positionX, gameData.positionY, 100, 100, c);

    return true;
}

void closeGame() {
    std::ofstream f(RESOURCES_PATH "log.txt");

    if (f.is_open())
    {
        f << "\nCLOSED\n";
        f.close();
    }
    else
    {
        std::cerr << "Failed to open log file" << std::endl;
    }
}
