#ifndef SA2B_CHAO_AL_MATERIAL_H
#define SA2B_CHAO_AL_MATERIAL_H
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
void AL_SetChaoMaterialOverride(s32 texture, s32 colorIndex, BOOL shiny, BOOL monotone, NJS_CNK_MODEL *model);
void AL_SetMaterialKind(NJS_CNK_MODEL *model, s32 kind);
u32 AL_GetChunkTextureId(NJS_CNK_MODEL *model);
#endif
