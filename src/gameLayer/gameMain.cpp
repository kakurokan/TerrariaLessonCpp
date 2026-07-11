//
// Created by kakurokan on 7/2/26.
//

#include "gameMain.h"
#include "../platform/asserts.h"

#include <fstream>
#include <iostream>

#include "assertManager.h"
#include "gameMap.h"
#include "raylib.h"

struct GameData
{
    GameMap gameMap;
} gameData;

AssertManager assert_manager;

bool initGame() {
    assert_manager.loadAll();

    gameData.gameMap.createMap(30, 10);

    gameData.gameMap.getBlockUnsafe(0, 0).type = Block::dirt;

    return true;
}

bool updateGame() {
    float deltaTime = GetFrameTime();
    if (deltaTime > 1.f / 5)
        deltaTime = 1 / 5.f;

    const float moveDistance = 200.f * deltaTime;

    ClearBackground({75, 75, 150, 255});
    for (int y = 0; y < gameData.gameMap.height; y++)
    {
        for (int x = 0; x < gameData.gameMap.width; x++)
        {
            auto& b = gameData.gameMap.getBlockUnsafe(x, y);

            if (b.type != Block::air)
            {
                constexpr float size = 32;
                const float posX = x * size;
                const float posY = y * size;

                DrawTexturePro(
                    assert_manager.dirtTexture,
                    Rectangle{
                        0.f, 0.f, static_cast<float>(assert_manager.dirtTexture.width),
                        static_cast<float>(assert_manager.dirtTexture.height)
                    },
                    {posX, posY, size, size},
                    {0, 0},
                    0.f,
                    WHITE);
            }
        }
    }

    return true;
}

void closeGame() {
}
