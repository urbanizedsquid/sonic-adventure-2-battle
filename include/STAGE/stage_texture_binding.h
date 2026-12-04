#ifndef STAGE_TEXTURE_BINDING_H
#define STAGE_TEXTURE_BINDING_H

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    Uint32 textureId;
} StageTextureBinding;

size_assert(StageTextureBinding, 16);

#endif
