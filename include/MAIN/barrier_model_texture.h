#ifndef MAIN_BARRIER_MODEL_TEXTURE_H
#define MAIN_BARRIER_MODEL_TEXTURE_H
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njtexture.h>
#include <stddef.h>

typedef struct BarrierNamedModel {
    NJS_CNK_MODEL model;
    NJS_CNK_OBJECT object;
    NJS_TEXNAME texture;
} BarrierNamedModel;
size_assert(BarrierNamedModel, 0x5C);
static_assert(offsetof(BarrierNamedModel, object) == 0x18);
static_assert(offsetof(BarrierNamedModel, texture) == 0x50);
extern BarrierNamedModel barriaT10ModelAsset;
extern BarrierNamedModel mutekiBallModelAsset;
extern BarrierNamedModel muteki01ModelAsset;
#endif
