#include "assets/stg50D/bunchin_models_collision_shapes.inc"

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

char mad_space_2p_bunchin_models_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";
char mad_space_2p_bunchin_models_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME mad_space_2p_bunchin_models_texture_names_01[2] = {
#include "assets/stg50D/mad_space_2p_bunchin_models_texture_names_01.inc"
    { mad_space_2p_bunchin_models_texture_names_01_fields_0(mad_space_2p_bunchin_models_sikake_01_128_name) },
    { mad_space_2p_bunchin_models_texture_names_01_fields_1(mad_space_2p_bunchin_models_sikake_04_64_name) },
};

NJS_TEXLIST BunchinMainTextureList = {
#include "assets/stg50D/BunchinMainTextureList.inc"
    BunchinMainTextureList_fields_0(mad_space_2p_bunchin_models_texture_names_01)
};

#include "src/OBJECT/shared/assets/mad_space/geometry/mad_space_bunchin_models.inc"
#include "common/bunchin.h"

extern NJS_TEXLIST mad_space_2p_ginja_geometry_texture_list;

BunchinModelBinding BunchinCompiledModelBinding = {
#include "assets/stg50D/BunchinCompiledModelBinding.inc"
    BunchinCompiledModelBinding_fields_0(&BunchinMainTextureList, NULL)
};

NJS_TEXLIST *mad_space_2p_bunchin_models_texture_list_table[5] = {
#include "assets/stg50D/mad_space_2p_bunchin_models_texture_list_table.inc"
    mad_space_2p_bunchin_models_texture_list_table_fields_0(&BunchinFrameTextureList, &BunchinMainTextureList, &mad_space_2p_ginja_geometry_texture_list, &BunchinSurfaceTextureList),
};

Float BunchinRiseSpeed =
ASSET_BunchinRiseSpeed
;
Float BunchinGravity =
ASSET_BunchinGravity
;
Float BunchinFallDamping =
ASSET_BunchinFallDamping
;
Float BunchinBounceDamping =
ASSET_BunchinBounceDamping
;
Float BunchinSpringStrength =
ASSET_BunchinSpringStrength
;

CCL_INFO BunchinCollisionInfo[3] = {
ASSET_BunchinCollisionInfo
};

Float BunchinDustDensity =
ASSET_BunchinDustDensity
;
Float BunchinDustSpeed =
ASSET_BunchinDustSpeed
;
Float BunchinDustSize =
ASSET_BunchinDustSize
;

Uint32 BunchinWaitFrames =
ASSET_BunchinWaitFrames
;
Uint32 BunchinImpactVolume =
ASSET_BunchinImpactVolume
;

Uint32 BunchinPulseStep = 0x900u;

/* string. */
char mad_space_2p_bunchin_models_sikake_36_32_name[13] __attribute__((aligned(8))) = "sikake_36_32";

/* string. */
char mad_space_2p_bunchin_models_sikake_40_64_name[13] __attribute__((aligned(4))) = "sikake_40_64";

/* string. */
char mad_space_2p_bunchin_models_sikake_42_32_name[13] __attribute__((aligned(4))) = "sikake_42_32";

/* texture_names. */
NJS_TEXNAME mad_space_2p_bunchin_models_texture_names_04[3] = {
#include "assets/stg50D/mad_space_2p_bunchin_models_texture_names_04.inc"
    { mad_space_2p_bunchin_models_texture_names_04_fields_0(mad_space_2p_bunchin_models_sikake_36_32_name) },
    { mad_space_2p_bunchin_models_texture_names_04_fields_1(mad_space_2p_bunchin_models_sikake_40_64_name) },
    { mad_space_2p_bunchin_models_texture_names_04_fields_2(mad_space_2p_bunchin_models_sikake_42_32_name) },
};

/* texture_list. */
NJS_TEXLIST chaoKeyTextures = {
#include "assets/stg50D/F034_textures.inc"
    F034_textures_fields_0(mad_space_2p_bunchin_models_texture_names_04)
};

/* chunk_polygons. */
Sint16 mad_space_2p_chao_key_models_model_polygons[26] = {
ASSET_mad_space_2p_chao_key_models_model_polygons
};

#include "assets/stg50D/chao_key_models.inc"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[52];
    Uint32 end;
} CnkNormalStream52;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream4[(sizeof(CnkNormalStream4)==108)?1:-1];
typedef char CheckSize_CnkNormalStream52[(sizeof(CnkNormalStream52)==1260)?1:-1];
extern char mad_space_2p_bunchin_models_sikake_36_32_name[13];
extern char mad_space_2p_bunchin_models_sikake_40_64_name[13];
extern char mad_space_2p_bunchin_models_sikake_42_32_name[13];
extern NJS_TEXNAME mad_space_2p_bunchin_models_texture_names_04[3];
#include <common/chao_key.h>
extern Sint16 mad_space_2p_chao_key_models_model_polygons[26];
extern CnkNormalStream4 mad_space_2p_chao_key_models_vertices;
extern NJS_CNK_MODEL mad_space_2p_chao_key_models_model;
extern NJS_CNK_OBJECT mad_space_2p_chao_key_models_object;
extern Sint16 mad_space_2p_chao_key_chunk_model_polygons[188];
extern CnkNormalStream52 mad_space_2p_chao_key_models_vertices_01;

extern NJS_CNK_OBJECT mad_space_2p_chao_key_models_object;

/* chunk_vertices. */
CnkNormalStream4 mad_space_2p_chao_key_models_vertices = {
ASSET_mad_space_2p_chao_key_models_vertices
};

/* model. */
NJS_CNK_MODEL mad_space_2p_chao_key_models_model = {
#include "assets/stg50D/mad_space_2p_chao_key_models_model.inc"
    mad_space_2p_chao_key_models_model_fields_0((Sint32*)&mad_space_2p_chao_key_models_vertices, mad_space_2p_chao_key_models_model_polygons)
};

/* object. */
NJS_CNK_OBJECT mad_space_2p_chao_key_models_object = {
#include "assets/stg50D/mad_space_2p_chao_key_models_object.inc"
    mad_space_2p_chao_key_models_object_fields_0(&mad_space_2p_chao_key_models_model, NULL, NULL)
};

/* chunk_polygons. */
Sint16 mad_space_2p_chao_key_chunk_model_polygons[188] = {
ASSET_lbl_50_data_31B64
};

/* chunk_vertices. */
CnkNormalStream52 mad_space_2p_chao_key_models_vertices_01 = {
ASSET_mad_space_2p_chao_key_models_vertices_01
};

/* model. */
NJS_CNK_MODEL chaoKeyChunkModel = {
#include "assets/stg50D/F034_model.inc"
    F034_model_fields_0((Sint32*)&mad_space_2p_chao_key_models_vertices_01, mad_space_2p_chao_key_chunk_model_polygons)
};

/* object. */
NJS_CNK_OBJECT chaoKeyChunkObject = {
#include "assets/stg50D/F034_object.inc"
    F034_object_fields_0(&chaoKeyChunkModel, &mad_space_2p_chao_key_models_object, NULL)
};

#include "common/chao_key.h"

NJS_TEXLIST *mad_space_2p_chao_key_models_texture_list_table[2] = {
#include "assets/stg50D/mad_space_2p_chao_key_models_texture_list_table.inc"
    mad_space_2p_chao_key_models_texture_list_table_fields_0(&chaoKeyTextures),
};

s32 chaoKeyYawStep =
ASSET_chaoKeyYawStep
;
s32 chaoKeyDisplayPitch =
ASSET_chaoKeyDisplayPitch
;
CCL_INFO chaoKeyCollisionShape[1] = {
ASSET_chaoKeyCollisionShape
};

ChaoKeyPosition chaoKeyCollectionDestination = {
ASSET_chaoKeyCollectionDestination
};
f32 chaoKeyCollectionScale =
ASSET_chaoKeyCollectionScale
;
