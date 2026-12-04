#ifndef MAIN_NINJA_TEXTURE_RELOAD_LOCAL_H
#define MAIN_NINJA_TEXTURE_RELOAD_LOCAL_H
#include <sa2b_types.h>
#include <Dolphin/OS/OSError.h>

extern const char nureloadtexture_nureloadtexture_c_text[0x12];
extern char nureloadtexture_sorry_text[6];
s32 njReloadTextureByGlobalIndex(u32 globalIndex, const void *pixels, s32 mode);
s32 nuReLoadTexture(u32 globalIndex, const void *pixels, u32 attributes, s32 mode);
#endif
