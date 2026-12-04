#ifndef CHAO_CHUNK_RENDER_H
#define CHAO_CHUNK_RENDER_H

#include <sa2b_types.h>
#include <Dolphin/GX/GXEnum.h>

void saCnkLoadTexture(s32 texture, GXTexWrapMode wrapS, GXTexWrapMode wrapT, GXTexMapID map);
void saCnkReadMaterial(s32 kind, const s16 *data);
void saCnkDrawPolygonListEx(s16 *plist, u16 vertexType, u32 renderFlags);

#endif
