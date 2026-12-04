#include <samt/core.h>
#include <samt/ninja/njtexture.h>

#ifndef SHRINKING_SPRITE_JET_NAME
#define SHRINKING_SPRITE_JET_NAME TextureNameJet1
#endif

char SHRINKING_SPRITE_JET_NAME[5] ATTRIBUTE_ALIGN(4) = "jet1";
NJS_TEXNAME SHRINKING_SPRITE_TEXTURE_NAMES[1] = {
    { SHRINKING_SPRITE_JET_NAME, NJD_TEXATTR_TYPE_FILE, 0 },
};
NJS_TEXLIST ShrinkingTextures = { SHRINKING_SPRITE_TEXTURE_NAMES, 1 };
char ShrinkingTextureName[7] ATTRIBUTE_ALIGN(4) = "ManTex";
char ShrinkingSpriteName[17] ATTRIBUTE_ALIGN(4) = "EnemyJetExecutor";

#undef SHRINKING_SPRITE_JET_NAME
