#include "include/chao/shared/al_garden_map.h"
#include <stdlib.h>
#include "samt/sonic/chao/al_stage.h"
typedef struct {
    s32 x;
    s32 z;
} GARDEN_MAP_CELL;
typedef struct {
    s32 count;
    GARDEN_MAP_CELL cell[512];
} GARDEN_MAP_LIST;
extern GARDEN_MAP_LIST ChaoGardenMapLists[16];
size_assert(GARDEN_MAP_CELL, 8);
size_assert(GARDEN_MAP_LIST, 0x1004);

// Choose a random cell of the requested kind and return a horizontal position inside it.
s32 AL_GardenMapRandomPoint(s32 kind, NJS_POINT3 *position)
{
    GARDEN_MAP_LIST *list = &ChaoGardenMapLists[kind];
    s32 count = list->count;
    s32 x;
    s32 z;
    if (count > 0) {
        s32 index = (s32)((count - 0.00001f) * (rand() * (1.0f / 32768.0f)));
        NJS_POINT2 cellPosition;
        x = list->cell[index].x;
        z = list->cell[index].z;
        cellPosition.x = x - 16 + rand() * (1.0f / 32768.0f);
        position->x = cellPosition.x * 10.0f;
        cellPosition.y = z - 20 + rand() * (1.0f / 32768.0f);
        position->z = cellPosition.y * 10.0f;
    } else {
        return 0;
    }
    return 1;
}

s32 AL_GardenMapGetAttribute(NJS_POINT3 *position)
{
    s32 result = 0;
    // DEV: The lookup uses the first grid as the base address of the three consecutive garden maps.
    uintptr_t mapBase = (uintptr_t)&garden_map_grid;
    const GARDEN_MAP_ROW *rows;
    f32 x = position->x;
    f32 z = position->z;
    s32 column;
    s32 row;
    // DEV: The out-of-bounds path returns the position address as the map attribute.
    if (x < -150.0f || 150.0f < x || z < -200.0f || 150.0f < z) {
        return (s32)position;
    }
    column = (s32)(x * 0.1f + 100.0f) - 84;
    row = (s32)(z * 0.1f + 100.0f) - 80;
    switch (AL_GetStageNumber()) {
    case 1:
        rows = (const GARDEN_MAP_ROW *)mapBase;
        result = rows[row][column];
        break;
    case 2:
        rows = (const GARDEN_MAP_ROW *)(mapBase + sizeof(GARDEN_MAP_GRID));
        result = rows[row][column];
        break;
    case 3:
        rows = (const GARDEN_MAP_ROW *)(mapBase + 2 * sizeof(GARDEN_MAP_GRID));
        result = rows[row][column];
        break;
    }
    return result;
}
