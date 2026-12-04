#include "assets/stg44D/uv_animated_model.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "include/MAIN/chunk_texture_animation.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    ChunkAnimationUV adduvs[4];
} UVStrip4;
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip4 strip0;
    UVStrip4 strip1;
    UVStrip4 strip2;
} UVProgramStrips4_4_4;
typedef char CheckSize_CnkDiffuseStream8[(sizeof(CnkDiffuseStream8) == 140) ? 1 : -1];
typedef char CheckSize_UVStrip4[(sizeof(UVStrip4) == 20) ? 1 : -1];
typedef char CheckSize_UVProgramStrips4_4_4[(sizeof(UVProgramStrips4_4_4) == 64) ? 1 : -1];
extern char mad_space_uv_animated_model_sikake_07_64_texture_name[13];
extern NJS_TEXNAME mad_space_uv_animated_model_texture_names_01[1];
extern NJS_TEXLIST aquatic_mine_model_animation_animated_textures;
extern Sint16 stg44_uv_animated_model_signed_halfwords[52];
extern CnkDiffuseStream8 stg44_uv_animated_model_cnk_diffuse_stream8_storage;
extern NJS_CNK_MODEL mobile_land_animated_chunk_model;
extern UVProgramStrips4_4_4 mad_space_uv_animated_model_uvprogram_strips4_4_4;
extern ChunkMaterialAnimationGC shared_mobile_land_animation_and_texture_chunk_material_animation_copy;

NJS_TEXNAME mad_space_uv_animated_model_texture_names_01[1] = {
#include "assets/stg44D/mad_space_uv_animated_model_texture_names_01.inc"
    { mad_space_uv_animated_model_texture_names_01_fields_0(mad_space_uv_animated_model_sikake_07_64_texture_name) },
};

NJS_TEXLIST aquatic_mine_model_animation_animated_textures = {
#include "assets/stg44D/sikake_mobile_land_texture_lists_copy.inc"
    sikake_mobile_land_texture_lists_copy_fields_0(mad_space_uv_animated_model_texture_names_01)
};

Sint16 stg44_uv_animated_model_signed_halfwords[52] = {
ASSET_stg44_uv_animated_model_signed_halfwords
};

CnkDiffuseStream8 stg44_uv_animated_model_cnk_diffuse_stream8_storage = {
ASSET_stg44_uv_animated_model_cnk_diffuse_stream8_storage
};

NJS_CNK_MODEL mobile_land_animated_chunk_model = {
#include "assets/stg44D/sikake_mobile_land_chunk_models_copy_1.inc"
    sikake_mobile_land_chunk_models_copy_1_fields_0((Sint32*)&stg44_uv_animated_model_cnk_diffuse_stream8_storage, stg44_uv_animated_model_signed_halfwords)
};

UVProgramStrips4_4_4 mad_space_uv_animated_model_uvprogram_strips4_4_4 = {
ASSET_mad_space_uv_animated_model_uvprogram_strips4_4_4
};

ChunkMaterialAnimationGC shared_mobile_land_animation_and_texture_chunk_material_animation_copy = { 0x2u, 60u, 1u, NULL, (const ChunkAnimationKeys *)&mad_space_uv_animated_model_uvprogram_strips4_4_4, NULL, NULL, NULL, 0, 0 };

/* Fixed three-strip resource implements the canonical variable-length stream. */
static_assert(offsetof(UVProgramStrips4_4_4, stripnum) == offsetof(ChunkAnimationKeys, stripCount));
static_assert(offsetof(UVProgramStrips4_4_4, stride) == offsetof(ChunkAnimationKeys, frameCount));
static_assert(offsetof(UVProgramStrips4_4_4, strip0) == offsetof(ChunkAnimationKeys, records));
size_assert(UVProgramStrips4_4_4, 64);
static_assert(offsetof(UVStrip4, plistoff) == offsetof(ChunkUVStrip, polygonOffset));
static_assert(offsetof(UVStrip4, adduvnum) == offsetof(ChunkUVStrip, vertexCount));
static_assert(offsetof(UVStrip4, adduvs) == offsetof(ChunkUVStrip, keys));
size_assert(UVStrip4, 20);

#include "samt/ninja/njcommon.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njtexture.h"
#include <stddef.h>

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

extern char mad_space_uv_animated_model_sikake_06_64_name[];
extern char mad_space_uv_animated_model_sikake_08_64_name[13];
extern NJS_TEXNAME mad_space_uv_animated_model_texture_names_02[2];

char mad_space_uv_animated_model_sikake_06_64_name[] = {
ASSET_mad_space_uv_animated_model_sikake_06_64_name
};

char mad_space_uv_animated_model_sikake_08_64_name[13] __attribute__((aligned(4))) = "sikake_08_64";

NJS_TEXNAME mad_space_uv_animated_model_texture_names_02[2] = {
#include "assets/stg44D/mad_space_uv_animated_model_texture_names_02.inc"
    { mad_space_uv_animated_model_texture_names_02_fields_0(mad_space_uv_animated_model_sikake_06_64_name) },
    { mad_space_uv_animated_model_texture_names_02_fields_1(mad_space_uv_animated_model_sikake_08_64_name) },
};

NJS_TEXLIST aquatic_mine_model_animation_static_textures = {
#include "assets/stg44D/shared_mobile_land_animation_and_texture_texture_lists_copy.inc"
    shared_mobile_land_animation_and_texture_texture_lists_copy_fields_0(mad_space_uv_animated_model_texture_names_02)
};

Sint16 cannons_core_eggman_mobile_land_static_chunk_model_polygon_stream[238] = {
ASSET_lbl_35_data_81F04
};
