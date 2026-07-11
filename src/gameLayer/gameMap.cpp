//
// Created by kakurokan on 7/11/26.
//

#include "gameMap.h"

#include "platform/asserts.h"

void GameMap::createMap(int width, int height) {
    *this = {};
    this->width = width;
    this->height = height;

    mapData.resize(width * height);

    for (auto& e : mapData)
    {
        e = {};
    }
}

Block& GameMap::getBlockUnsafe(int x, int y) {
    permaAssertCommentDevelopement(mapData.size() == width * height, "mapData.size() != width * height");

    permaAssertCommentDevelopement(x < 0 || y < 0 || x >= width || y >= height,
        "x < 0 || y < 0 || x >= width || y >= height");

    return mapData[y * width + x];
}

Block* GameMap::getBlockSafe(int x, int y) {
    permaAssertCommentDevelopement(mapData.size() == width * height, "mapData.size() != width * height");

    if (x < 0 || y < 0 || x >= width || y >= height)
        return nullptr;

    return &mapData[y * width + x];
}



