#ifndef MAIN_NINJA_CONTEXT_SUPPORT_LOCAL_H
#define MAIN_NINJA_CONTEXT_SUPPORT_LOCAL_H
#include <samt/core.h>
#include <Dolphin/gx.h>
#include <samt/ninja/njcontext.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njmatrix.h>
#include <stl/stddef.h>
#include <string.h>

extern NJS_CONTEXT *currentGinjaRenderContext;
extern NJS_TEXSURFACE *currentChunkTextureSurface;
extern GXTexObj ginjaContextTextureObject;
/* Physical owner: eight map IDs,255,then0. Lookup remains unchecked. */
extern GXTexMapID ginjaContextTextureMapIds[10];
extern NJS_MATRIX *_nj_current_matrix_ptr_;

void gjLoadContextTexture(s32 index,s32 wrapS,s32 wrapT,s32 map);
/* The first two EABI words are unread; Native pointers arrive in r5/r6. */
void gjMtxTransposeToPacked(u32 unused_r3,u32 unused_r4,
                 const NJS_MATRIX *source,NJS_MATRIX *destination);
void gjMtxPushPacked(void);

#define CONTEXT_SUPPORT_ASSERT(name,test) typedef char context_support_##name[(test)?1:-1]
CONTEXT_SUPPORT_ASSERT(context_size,sizeof(NJS_CONTEXT)==0x2C);
CONTEXT_SUPPORT_ASSERT(context_texlist,offsetof(NJS_CONTEXT,texlist)==0x20);
CONTEXT_SUPPORT_ASSERT(list_size,sizeof(NJS_TEXLIST)==8);
CONTEXT_SUPPORT_ASSERT(list_textures,offsetof(NJS_TEXLIST,textures)==0);
CONTEXT_SUPPORT_ASSERT(texture_name_size,sizeof(NJS_TEXNAME)==0xC);
CONTEXT_SUPPORT_ASSERT(texture_address,offsetof(NJS_TEXNAME,texaddr)==8);
CONTEXT_SUPPORT_ASSERT(manage_size,sizeof(NJS_TEXMANAGE)==0x18);
CONTEXT_SUPPORT_ASSERT(manage_bank,offsetof(NJS_TEXMANAGE,bank)==8);
CONTEXT_SUPPORT_ASSERT(manage_system,offsetof(NJS_TEXMANAGE,texsys)==0xC);
CONTEXT_SUPPORT_ASSERT(system_size,sizeof(NJS_TEXSYSTEM)==0x28);
CONTEXT_SUPPORT_ASSERT(system_surface,offsetof(NJS_TEXSYSTEM,texsurface)==4);
CONTEXT_SUPPORT_ASSERT(surface_size,sizeof(NJS_TEXSURFACE)==0x20);
CONTEXT_SUPPORT_ASSERT(surface_type,offsetof(NJS_TEXSURFACE,Type)==0);
CONTEXT_SUPPORT_ASSERT(surface_width,offsetof(NJS_TEXSURFACE,nWidth)==0xC);
CONTEXT_SUPPORT_ASSERT(surface_height,offsetof(NJS_TEXSURFACE,nHeight)==0x10);
CONTEXT_SUPPORT_ASSERT(surface_flags,offsetof(NJS_TEXSURFACE,fSurfaceFlags)==0x18);
CONTEXT_SUPPORT_ASSERT(surface_pixels,offsetof(NJS_TEXSURFACE,pSurface)==0x1C);
CONTEXT_SUPPORT_ASSERT(texture_object,sizeof(GXTexObj)==0x20);
CONTEXT_SUPPORT_ASSERT(map_owner,sizeof(ginjaContextTextureMapIds)==0x28);
CONTEXT_SUPPORT_ASSERT(matrix_size,sizeof(NJS_MATRIX)==0x30);
#undef CONTEXT_SUPPORT_ASSERT
#endif
