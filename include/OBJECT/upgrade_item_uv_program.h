#ifndef OBJECT_UPGRADE_ITEM_UV_PROGRAM_H
#define OBJECT_UPGRADE_ITEM_UV_PROGRAM_H

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

typedef struct UpgradeItemUvStrip {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[32];
} UpgradeItemUvStrip;
size_assert(UpgradeItemUvStrip, 132);

typedef struct UpgradeItemUvProgram {
    Sint16 stripnum;
    Sint16 stride;
    UpgradeItemUvStrip strip0;
} UpgradeItemUvProgram;
size_assert(UpgradeItemUvProgram, 136);

#endif
