#ifndef SA2B_CHAO_AL_GARDEN_MAP_H
#define SA2B_CHAO_AL_GARDEN_MAP_H
#include "sa2b_types.h"
#include "samt/ninja/njcommon.h"

typedef s32 GARDEN_MAP_ROW[32];
typedef GARDEN_MAP_ROW GARDEN_MAP_GRID[40];

extern GARDEN_MAP_GRID garden_map_grid;

s32 AL_GardenMapGetAttribute(NJS_POINT3 *position);
s32 AL_GardenMapRandomPoint(s32 kind, NJS_POINT3 *position);
void AL_InitGardenMapLists(void);
#endif
