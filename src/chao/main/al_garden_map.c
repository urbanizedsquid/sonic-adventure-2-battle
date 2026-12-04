#include "assets/ChaoMain/al_garden_map.inc"

#include "include/chao/shared/al_garden_map.h"
#include "samt/sonic/chao/al_stage.h"

typedef struct {
    s32 x;
    s32 z;
} GARDEN_MAP_CELL;
typedef struct {
    s32 count;
    GARDEN_MAP_CELL cell[512];
} GARDEN_MAP_LIST;
GARDEN_MAP_LIST ChaoGardenMapLists[16];

size_assert(GARDEN_MAP_CELL, 8);
size_assert(GARDEN_MAP_LIST, 0x1004);

GARDEN_MAP_GRID garden_map_grid = {
ASSET_garden_map_grid
};

static GARDEN_MAP_GRID heroGardenMap = {
ASSET_heroGardenMap
};

static GARDEN_MAP_GRID darkGardenMap = {
ASSET_darkGardenMap
};

void AL_InitGardenMapLists(void)
{
    s32 row;
    s32 column;

    {
        u8 *cursor = (u8 *)&ChaoGardenMapLists;
        u32 size = sizeof(ChaoGardenMapLists);
        while (size--)
            *cursor++ = 0;
    }
    for (row = 0; row < 40; ++row) {
        for (column = 0; column < 32; ++column) {
            s32 kind = 0;
            switch (AL_GetStageNumber()) {
            case 1: kind = garden_map_grid[row][column];
            break;
            case 2: kind = heroGardenMap[row][column];
            break;
            case 3: kind = darkGardenMap[row][column];
            break;
            }
            if (kind >= 1 && kind < 16) {
                GARDEN_MAP_LIST *list = &ChaoGardenMapLists[kind];
                list->cell[list->count].z = row;
                list->cell[list->count].x = column;
                ++list->count;
            }
        }
    }
}
