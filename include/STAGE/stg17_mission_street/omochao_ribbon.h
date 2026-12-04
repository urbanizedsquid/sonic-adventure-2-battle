#ifndef STAGE_STG17_OMOCHAO_RIBBON_H
#define STAGE_STG17_OMOCHAO_RIBBON_H

#include <sa2b_types.h>

typedef struct ActorRibbonConfig {
    u32 flags;
    f32 widthStart;
    f32 widthEnd;
    u32 colorStart;
    u32 colorEnd;
    NJS_TEXLIST *textures;
    u32 textureId;
} ActorRibbonConfig;
size_assert(ActorRibbonConfig, 0x1C);
static_assert(OFFSET_OF(ActorRibbonConfig, textures) == 0x14);

#endif
