#include "assets/stg05D/sikake_38_39_models.inc"

#include "assets/stg24D/sikake_38_39_models.inc"

#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>

#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/particle_gc_phase_local.h>
#include <stddef.h>

#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream8[(sizeof(CnkNormalStream8) == 204) ? 1 : -1];
typedef char CheckSize_CnkNormalStream4[(sizeof(CnkNormalStream4) == 108) ? 1 : -1];
extern char sikake_variant_texture_set_05_sikake_38_128_name[14];
extern char sikake_variant_texture_set_05_sikake_39_128_name[14];
extern NJS_TEXNAME shared_sikake_38_39_models_texture_names_5[2];
extern NJS_TEXLIST ModelDisplayTextures;
extern NJS_POINT3 shared_sikake_38_39_models_points_2[8];
extern NJS_VECTOR shared_sikake_38_39_models_vectors_2[8];
extern NJS_TEX shared_sikake_38_39_models_texture_coords_2[20];
extern GJS_ARRAY shared_sikake_38_39_models_vertex_arrays_2[4];
extern GJS_MATERIAL shared_sikake_38_39_models_ginja_materials_2[10];
extern GJS_MATERIAL shared_sikake_38_39_models_ginja_materials_2_group_2[1];
extern Uint8 shared_sikake_38_39_models_bytes_3[32];
extern Uint8 shared_sikake_38_39_models_bytes_4[96];
extern GJS_MESHSET shared_sikake_38_39_models_mesh_sets_2[2];
extern GJS_MODEL ModelDisplayModel;
extern NJS_TEXNAME shared_sikake_38_39_models_texture_names_6[2];
extern NJS_TEXLIST shared_sikake_38_39_models_texture_lists_4;
extern Sint16 shared_sikake_38_39_models_signed_halfwords_4[76];
extern CnkNormalStream8 shared_sikake_38_39_models_cnk_normal_stream8_records_2;
extern NJS_CNK_MODEL shared_sikake_38_39_models_chunk_models_4;
extern NJS_TEXNAME shared_sikake_38_39_models_texture_names_7[1];
extern NJS_TEXLIST shared_sikake_38_39_models_texture_lists_5;
extern Sint16 shared_sikake_38_39_models_signed_halfwords_5[26];
extern CnkNormalStream4 shared_sikake_38_39_models_cnk_normal_stream4_records_3;
extern NJS_CNK_MODEL shared_sikake_38_39_models_chunk_models_5;
extern NJS_TEXNAME shared_sikake_38_39_models_texture_names_8[1];
extern NJS_TEXLIST shared_sikake_38_39_models_texture_lists_6;
extern Sint16 shared_sikake_38_39_models_signed_halfwords_6[26];
extern CnkNormalStream4 shared_sikake_38_39_models_cnk_normal_stream4_records_4;
extern NJS_CNK_MODEL shared_sikake_38_39_models_chunk_models_6;

char sikake_variant_texture_set_05_sikake_38_128_name[14] __attribute__((aligned(4))) = "sikake_38_128";

char sikake_variant_texture_set_05_sikake_39_128_name[14] __attribute__((aligned(4))) = "sikake_39_128";

NJS_TEXNAME shared_sikake_38_39_models_texture_names_5[2] = {
#include "assets/stg06D/shared_sikake_38_39_models_texture_names_5.inc"
    { shared_sikake_38_39_models_texture_names_5_fields_0(sikake_variant_texture_set_05_sikake_38_128_name) },
    { shared_sikake_38_39_models_texture_names_5_fields_1(sikake_variant_texture_set_05_sikake_39_128_name) },
};

NJS_TEXLIST ModelDisplayTextures = {
#include "assets/stg06D/ModelDisplayTextures.inc"
    ModelDisplayTextures_fields_0(shared_sikake_38_39_models_texture_names_5)
};

NJS_POINT3 shared_sikake_38_39_models_points_2[8] = {
ASSET_shared_sikake_38_39_models_points_2
};

NJS_VECTOR shared_sikake_38_39_models_vectors_2[8] = {
ASSET_shared_sikake_38_39_models_vectors_2
};

NJS_TEX shared_sikake_38_39_models_texture_coords_2[20] = {
ASSET_shared_sikake_38_39_models_texture_coords_2
};

GJS_ARRAY shared_sikake_38_39_models_vertex_arrays_2[4] = {
#include "assets/stg06D/shared_sikake_38_39_models_vertex_arrays_2.inc"
    { shared_sikake_38_39_models_vertex_arrays_2_fields_0(shared_sikake_38_39_models_points_2) },
    { shared_sikake_38_39_models_vertex_arrays_2_fields_1(shared_sikake_38_39_models_vectors_2) },
    { shared_sikake_38_39_models_vertex_arrays_2_fields_2(shared_sikake_38_39_models_texture_coords_2) },
    { shared_sikake_38_39_models_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL shared_sikake_38_39_models_ginja_materials_2[10] = {
ASSET_shared_sikake_38_39_models_ginja_materials_2
};

GJS_MATERIAL shared_sikake_38_39_models_ginja_materials_2_group_2[1] = {
ASSET_shared_sikake_38_39_models_ginja_materials_2_group_2
};

Uint8 shared_sikake_38_39_models_bytes_3[32] __attribute__((aligned(32))) = {
ASSET_shared_sikake_38_39_models_bytes_3
};

Uint8 shared_sikake_38_39_models_bytes_4[96] __attribute__((aligned(32))) = {
ASSET_shared_sikake_38_39_models_bytes_4
};

GJS_MESHSET shared_sikake_38_39_models_mesh_sets_2[2] = {
#include "assets/stg06D/shared_sikake_38_39_models_mesh_sets_2.inc"
    { shared_sikake_38_39_models_mesh_sets_2_fields_0(shared_sikake_38_39_models_ginja_materials_2, shared_sikake_38_39_models_bytes_3) },
    { shared_sikake_38_39_models_mesh_sets_2_fields_1(shared_sikake_38_39_models_ginja_materials_2_group_2, shared_sikake_38_39_models_bytes_4) },
};

GJS_MODEL ModelDisplayModel = {
#include "assets/stg06D/ModelDisplayModel.inc"
    ModelDisplayModel_fields_0(shared_sikake_38_39_models_vertex_arrays_2, NULL, shared_sikake_38_39_models_mesh_sets_2, NULL)
};

NJS_TEXNAME shared_sikake_38_39_models_texture_names_6[2] = {
#include "assets/stg06D/shared_sikake_38_39_models_texture_names_6.inc"
    { shared_sikake_38_39_models_texture_names_6_fields_0(sikake_variant_texture_set_05_sikake_38_128_name) },
    { shared_sikake_38_39_models_texture_names_6_fields_1(sikake_variant_texture_set_05_sikake_39_128_name) },
};

NJS_TEXLIST shared_sikake_38_39_models_texture_lists_4 = {
#include "assets/stg06D/shared_sikake_38_39_models_texture_lists_4.inc"
    shared_sikake_38_39_models_texture_lists_4_fields_0(shared_sikake_38_39_models_texture_names_6)
};

Sint16 shared_sikake_38_39_models_signed_halfwords_4[76] = {
ASSET_shared_sikake_38_39_models_signed_halfwords_4
};

CnkNormalStream8 shared_sikake_38_39_models_cnk_normal_stream8_records_2 = {
ASSET_shared_sikake_38_39_models_cnk_normal_stream8_records_2
};

NJS_CNK_MODEL shared_sikake_38_39_models_chunk_models_4 = {
#include "assets/stg06D/shared_sikake_38_39_models_chunk_models_4.inc"
    shared_sikake_38_39_models_chunk_models_4_fields_0((Sint32*)&shared_sikake_38_39_models_cnk_normal_stream8_records_2, shared_sikake_38_39_models_signed_halfwords_4)
};

NJS_TEXNAME shared_sikake_38_39_models_texture_names_7[1] = {
#include "assets/stg06D/shared_sikake_38_39_models_texture_names_7.inc"
    { shared_sikake_38_39_models_texture_names_7_fields_0(sikake_variant_texture_set_05_sikake_38_128_name) },
};

NJS_TEXLIST shared_sikake_38_39_models_texture_lists_5 = {
#include "assets/stg06D/shared_sikake_38_39_models_texture_lists_5.inc"
    shared_sikake_38_39_models_texture_lists_5_fields_0(shared_sikake_38_39_models_texture_names_7)
};

Sint16 shared_sikake_38_39_models_signed_halfwords_5[26] = {
ASSET_shared_sikake_38_39_models_signed_halfwords_5
};

CnkNormalStream4 shared_sikake_38_39_models_cnk_normal_stream4_records_3 = {
ASSET_shared_sikake_38_39_models_cnk_normal_stream4_records_3
};

NJS_CNK_MODEL shared_sikake_38_39_models_chunk_models_5 = {
#include "assets/stg06D/shared_sikake_38_39_models_chunk_models_5.inc"
    shared_sikake_38_39_models_chunk_models_5_fields_0((Sint32*)&shared_sikake_38_39_models_cnk_normal_stream4_records_3, shared_sikake_38_39_models_signed_halfwords_5)
};

NJS_TEXNAME shared_sikake_38_39_models_texture_names_8[1] = {
#include "assets/stg06D/shared_sikake_38_39_models_texture_names_8.inc"
    { shared_sikake_38_39_models_texture_names_8_fields_0(sikake_variant_texture_set_05_sikake_39_128_name) },
};

NJS_TEXLIST shared_sikake_38_39_models_texture_lists_6 = {
#include "assets/stg06D/shared_sikake_38_39_models_texture_lists_6.inc"
    shared_sikake_38_39_models_texture_lists_6_fields_0(shared_sikake_38_39_models_texture_names_8)
};

Sint16 shared_sikake_38_39_models_signed_halfwords_6[26] = {
ASSET_shared_sikake_38_39_models_signed_halfwords_6
};

CnkNormalStream4 shared_sikake_38_39_models_cnk_normal_stream4_records_4 = {
ASSET_shared_sikake_38_39_models_cnk_normal_stream4_records_4
};

NJS_CNK_MODEL shared_sikake_38_39_models_chunk_models_6 = {
#include "assets/stg06D/shared_sikake_38_39_models_chunk_models_6.inc"
    shared_sikake_38_39_models_chunk_models_6_fields_0((Sint32*)&shared_sikake_38_39_models_cnk_normal_stream4_records_4, shared_sikake_38_39_models_signed_halfwords_6)
};



#include "samt/core.h"
#include <OBJECT/ef_crash3D.h>
#include "common/model_render_info.h"
#include "samt/ninja/njchunk.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST ModelDisplayTextures;
extern NJS_TEXLIST chaoKeyTextures;
extern NJS_TEXLIST shared_sikake_38_39_models_texture_lists_4;
extern NJS_TEXLIST shared_sikake_38_39_models_texture_lists_5;
extern NJS_TEXLIST shared_sikake_38_39_models_texture_lists_6;
extern NJS_CNK_MODEL shared_sikake_38_39_models_chunk_models_4;
extern NJS_CNK_MODEL shared_sikake_38_39_models_chunk_models_5;
extern NJS_CNK_MODEL shared_sikake_38_39_models_chunk_models_6;

NJS_TEXLIST *pumpkin_hill_sikake_38_39_models_texture_lists[6] = {
#include "assets/stg05D/pumpkin_hill_sikake_38_39_models_texture_lists.inc"
    pumpkin_hill_sikake_38_39_models_texture_lists_fields_0(&ModelDisplayTextures, &shared_sikake_38_39_models_texture_lists_4, &shared_sikake_38_39_models_texture_lists_5, &shared_sikake_38_39_models_texture_lists_6, &chaoKeyTextures),
};

ExplosionPiece_t pumpkin_hill_sikake_38_39_models_debris_pieces[9] = {
#include "assets/stg05D/pumpkin_hill_sikake_38_39_models_debris_pieces.inc"
pumpkin_hill_sikake_38_39_models_debris_pieces_fields_0(&shared_sikake_38_39_models_texture_lists_4, &shared_sikake_38_39_models_chunk_models_4, &shared_sikake_38_39_models_texture_lists_4, &shared_sikake_38_39_models_chunk_models_4, &shared_sikake_38_39_models_texture_lists_4, &shared_sikake_38_39_models_chunk_models_4, &shared_sikake_38_39_models_texture_lists_5, &shared_sikake_38_39_models_chunk_models_5, &shared_sikake_38_39_models_texture_lists_4, &shared_sikake_38_39_models_chunk_models_4, &shared_sikake_38_39_models_texture_lists_5, &shared_sikake_38_39_models_chunk_models_5, &shared_sikake_38_39_models_texture_lists_5, &shared_sikake_38_39_models_chunk_models_5, &shared_sikake_38_39_models_texture_lists_4, &shared_sikake_38_39_models_chunk_models_4, &shared_sikake_38_39_models_texture_lists_6, &shared_sikake_38_39_models_chunk_models_6)
};

ModelRenderInfo ModelDisplayCache[3] = {
#include "assets/stg05D/ModelDisplayCache.inc"
    { ModelDisplayCache_fields_0(&ModelDisplayTextures, NULL) },
    { ModelDisplayCache_fields_1(&shared_sikake_38_39_models_texture_lists_4, NULL) },
    { ModelDisplayCache_fields_2(&shared_sikake_38_39_models_texture_lists_5, NULL) },
};

CCL_INFO pumpkin_hill_sikake_38_39_models_collision_shapes = {
ASSET_pumpkin_hill_sikake_38_39_models_collision_shapes
};
