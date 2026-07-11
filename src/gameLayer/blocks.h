//
// Created by kakurokan on 7/11/26.
//

#ifndef TERRARIA_BLOCKS_H
#define TERRARIA_BLOCKS_H
#include <cstdint>

struct Block
{
    enum
    {
        air = 0,
        dirt,
        BLOCKS_COUNT
    };

    std::uint8_t type = 0;
};

#endif //TERRARIA_BLOCKS_H
