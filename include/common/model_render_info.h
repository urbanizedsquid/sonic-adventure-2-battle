#ifndef COMMON_MODEL_RENDER_INFO_H
#define COMMON_MODEL_RENDER_INFO_H
#include <sa2b_types.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njtexture.h>
#include <stddef.h>
/* Shared runtime model flags, texture binding and cached Ginja model. */
typedef struct ModelRenderInfo {
    u32 flags;
    NJS_TEXLIST *textures;
    u32 renderBindingWord;
    GJS_MODEL *cachedModel;
} ModelRenderInfo;
size_assert(ModelRenderInfo,16);
static_assert(offsetof(ModelRenderInfo,flags)==0);
static_assert(offsetof(ModelRenderInfo,textures)==4);
static_assert(offsetof(ModelRenderInfo,renderBindingWord)==8);
static_assert(offsetof(ModelRenderInfo,cachedModel)==12);
#endif
