#if defined(SIKAKE_01_02_MODELS_VARIANT_BOSS_BOSS_BIGBOGY)
#include "assets/boss_bigbogyD/sikake_01_02_models.inc"
#endif

#include "assets/stg40D/sikake_01_02_models.inc"

#include "samt/core.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/land.h"
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
/* Every retained definition below has a model/mesh count or SDK pointer-graph role. */
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define VOLUME_TRIANGLE(i0,i1,i2) (i0),(i1),(i2)
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#define CNK_VERTEX_INDEX(index) (index)
#define CNK_VERTEX_UV(index,u,v) (index),(u),(v)
extern char shared_sikake_01_02_models_sikake_01_128_texture_name[14];
extern char shared_sikake_01_02_models_sikake_02_128_texture_name[14];
extern char shared_sikake_01_02_models_sikake_08_64_texture_name[13];
extern char shared_sikake_01_02_models_sikake_15_64_texture_name[13];
extern NJS_TEXNAME shared_sikake_01_02_models_texture_names_copy[4];
extern NJS_TEXLIST SpringTextures;
extern NJS_POINT3 shared_sikake_01_02_models_points_copy[43];
extern NJS_VECTOR shared_sikake_01_02_models_vectors_copy[43];

#ifndef SIKAKE_TEXTURE_ALIGNMENT
#define SIKAKE_TEXTURE_ALIGNMENT 4
#endif
char shared_sikake_01_02_models_sikake_01_128_texture_name[14] __attribute__((aligned(SIKAKE_TEXTURE_ALIGNMENT))) = "sikake_01_128";

char shared_sikake_01_02_models_sikake_02_128_texture_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char shared_sikake_01_02_models_sikake_08_64_texture_name[13] __attribute__((aligned(4))) = "sikake_08_64";

char shared_sikake_01_02_models_sikake_15_64_texture_name[13] __attribute__((aligned(4))) = "sikake_15_64";

NJS_TEXNAME shared_sikake_01_02_models_texture_names_copy[4] = {
#include "assets/boss_fdogD/shared_sikake_01_02_models_texture_names_copy.inc"
    { shared_sikake_01_02_models_texture_names_copy_fields_0(shared_sikake_01_02_models_sikake_01_128_texture_name) },
    { shared_sikake_01_02_models_texture_names_copy_fields_1(shared_sikake_01_02_models_sikake_02_128_texture_name) },
    { shared_sikake_01_02_models_texture_names_copy_fields_2(shared_sikake_01_02_models_sikake_08_64_texture_name) },
    { shared_sikake_01_02_models_texture_names_copy_fields_3(shared_sikake_01_02_models_sikake_15_64_texture_name) },
};

NJS_TEXLIST SpringTextures = {
#include "assets/boss_fdogD/SpringTextures.inc"
    SpringTextures_fields_0(shared_sikake_01_02_models_texture_names_copy)
};

NJS_POINT3 shared_sikake_01_02_models_points_copy[43] = {
ASSET_shared_sikake_01_02_models_points_copy
};

NJS_VECTOR shared_sikake_01_02_models_vectors_copy[43] = {
ASSET_shared_sikake_01_02_models_vectors_copy
};

#if defined(SIKAKE_01_02_MODELS_VARIANT_BOSS_BOSS_BIGBOGY)
#include "src/boss/boss_bigbogy/assets/sikake_01_02_models.inc"
#endif
