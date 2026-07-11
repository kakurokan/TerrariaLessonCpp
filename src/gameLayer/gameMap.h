//
// Created by kakurokan on 7/11/26.
//

#ifndef TERRARIA_GAMEMAP_H
#define TERRARIA_GAMEMAP_H
#include <vector>

#include "blocks.h"


struct GameMap
{
    int width = 0;
    int height = 0;

    std::vector<Block> mapData;

    void createMap(int width, int height);
    Block& getBlockUnsafe(int x, int y);
    Block* getBlockSafe(int x, int y);
};


#endif //TERRARIA_GAMEMAP_H
