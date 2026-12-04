#include "assets/stg25D/death_chamber_two_layer_stage.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

#include "OBJECT/chunk_geometry.h"
typedef char CnkDiffuseVertexLayout[(
    sizeof(CnkDiffuseVertex) == 16 &&
    offsetof(CnkDiffuseVertex, position) == 0 &&
    offsetof(CnkDiffuseVertex, diffuse) == 12
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
typedef char CnkDiffuseStream4Layout[(
    sizeof(CnkDiffuseStream4) == 76 &&
    offsetof(CnkDiffuseStream4, header) == 0 &&
    offsetof(CnkDiffuseStream4, range) == 4 &&
    offsetof(CnkDiffuseStream4, vertices) == 8 &&
    offsetof(CnkDiffuseStream4, end) == 72
) ? 1 : -1];
extern Sint16 death_chamber_stage_resource_signed_halfwords_bank_20[26];
extern CnkDiffuseStream4 death_chamber_stage_vertex_commands_20;
extern NJS_CNK_MODEL death_chamber_stage_chunk_models_20;

Sint16 death_chamber_stage_resource_signed_halfwords_bank_20[26] = {
ASSET_death_chamber_stage_resource_signed_halfwords_bank_20
};

CnkDiffuseStream4 death_chamber_stage_vertex_commands_20 = {
ASSET_death_chamber_stage_vertex_commands_20
};

NJS_CNK_MODEL death_chamber_stage_chunk_models_20 = {
#include "assets/stg25D/death_chamber_stage_chunk_models_20.inc"
    death_chamber_stage_chunk_models_20_fields_0((Sint32*)&death_chamber_stage_vertex_commands_20, death_chamber_stage_resource_signed_halfwords_bank_20)
};

typedef char NJS_CNK_MODELSize[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

#include "include/MAIN/chunk_texture_animation.h"

typedef struct {
    s16 stripCount;
    s16 frameCount;
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV offsets[4];
} MechanixUVKeys;
size_assert(MechanixUVKeys, 24);

extern char death_chamber_dz_dc_mapletter_text[16];

MechanixUVKeys death_chamber_stage_resource_mechanix_uvkeys_records_bank_2 = {
ASSET_death_chamber_stage_resource_mechanix_uvkeys_records_bank_2
};
ChunkMaterialAnimationGC death_chamber_two_layer_stage_renderer_chunk_material_animation_gc_records_2 = {
    2, 1, 1, NULL, (const ChunkAnimationKeys *)&death_chamber_stage_resource_mechanix_uvkeys_records_bank_2, NULL, NULL, NULL, 0, 0,
};
NJS_TEXNAME death_chamber_stage_texture_names_16[1] = {
#include "assets/stg25D/death_chamber_stage_texture_names_16.inc"
    { death_chamber_stage_texture_names_16_fields_0(death_chamber_dz_dc_mapletter_text) },
};

#include "assets/stg25D/death_chamber_two_layer_stage_collision_shapes.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

typedef char CnkDiffuseVertexLayout[(
    sizeof(CnkDiffuseVertex) == 16 &&
    offsetof(CnkDiffuseVertex, position) == 0 &&
    offsetof(CnkDiffuseVertex, diffuse) == 12
) ? 1 : -1];
typedef char CnkDiffuseStream4Layout[(
    sizeof(CnkDiffuseStream4) == 76 &&
    offsetof(CnkDiffuseStream4, header) == 0 &&
    offsetof(CnkDiffuseStream4, range) == 4 &&
    offsetof(CnkDiffuseStream4, vertices) == 8 &&
    offsetof(CnkDiffuseStream4, end) == 72
) ? 1 : -1];
extern NJS_TEXNAME death_chamber_stage_texture_names_16[1];
extern NJS_TEXLIST death_chamber_stage_texture_lists_15;
extern Sint16 death_chamber_stage_resource_signed_halfwords_bank_21[26];
extern CnkDiffuseStream4 death_chamber_stage_vertex_commands_21;
extern NJS_CNK_MODEL death_chamber_stage_chunk_models_21;

NJS_TEXLIST death_chamber_stage_texture_lists_15 = {
#include "assets/stg25D/death_chamber_stage_texture_lists_15.inc"
    death_chamber_stage_texture_lists_15_fields_0(death_chamber_stage_texture_names_16)
};

Sint16 death_chamber_stage_resource_signed_halfwords_bank_21[26] = {
ASSET_death_chamber_stage_resource_signed_halfwords_bank_21
};

CnkDiffuseStream4 death_chamber_stage_vertex_commands_21 = {
ASSET_death_chamber_stage_vertex_commands_21
};

NJS_CNK_MODEL death_chamber_stage_chunk_models_21 = {
#include "assets/stg25D/death_chamber_stage_chunk_models_21.inc"
    death_chamber_stage_chunk_models_21_fields_0((Sint32*)&death_chamber_stage_vertex_commands_21, death_chamber_stage_resource_signed_halfwords_bank_21)
};

typedef char NJS_CNK_MODELSize[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

typedef char NJS_TEXNAMESize[(sizeof(NJS_TEXNAME) == 12) ? 1 : -1];

typedef char NJS_TEXLISTSize[(sizeof(NJS_TEXLIST) == 8) ? 1 : -1];

#include "samt/sonic/c_colli/ccl_info.h"

extern GJS_MODEL death_chamber_map_surface_models_model_01;
extern GJS_MODEL death_chamber_map_surface_models_model_04;
extern GJS_MODEL death_chamber_map_surface_models_model_06;
extern GJS_MODEL death_chamber_map_surface_models_model_02;
extern GJS_MODEL death_chamber_map_surface_models_model_03;
extern GJS_MODEL death_chamber_map_surface_models_model_05;
extern NJS_TEXLIST death_chamber_map_surface_models_texture_list_01;
extern NJS_TEXLIST death_chamber_map_surface_models_texture_list_02;
extern NJS_TEXLIST death_chamber_map_surface_models_texture_list_03;
extern NJS_TEXLIST death_chamber_map_surface_models_texture_list_04;
extern NJS_TEXLIST death_chamber_stage_texture_lists_14;

GJS_MODEL *death_chamber_stage_ginja_model_table_1[3] = {
    &death_chamber_map_surface_models_model_01, &death_chamber_map_surface_models_model_04, &death_chamber_map_surface_models_model_06,
};
GJS_MODEL *death_chamber_stage_ginja_model_table_2[3] = {
    &death_chamber_map_surface_models_model_02, &death_chamber_map_surface_models_model_03, &death_chamber_map_surface_models_model_05,
};
NJS_TEXLIST *death_chamber_stage_texture_list_table_4[7] = {
#include "assets/stg25D/death_chamber_stage_texture_list_table_4.inc"
    death_chamber_stage_texture_list_table_4_fields_0(&death_chamber_map_surface_models_texture_list_01, &death_chamber_map_surface_models_texture_list_02, &death_chamber_map_surface_models_texture_list_03, &death_chamber_map_surface_models_texture_list_04, &death_chamber_stage_texture_lists_14, &death_chamber_stage_texture_lists_15),
};

s32 death_chamber_two_layer_stage_renderer_signed_words_1 =
ASSET_death_chamber_two_layer_stage_renderer_signed_words_1
;
s32 death_chamber_two_layer_stage_renderer_signed_words_2 =
ASSET_death_chamber_two_layer_stage_renderer_signed_words_2
;
s32 death_chamber_two_layer_stage_renderer_signed_words_3 =
ASSET_death_chamber_two_layer_stage_renderer_signed_words_3
;
s32 death_chamber_two_layer_stage_renderer_signed_words_4 =
ASSET_death_chamber_two_layer_stage_renderer_signed_words_4
;

CCL_INFO death_chamber_stage_collision_shapes_2 = {
ASSET_death_chamber_stage_collision_shapes_2
};

char death_chamber_dz_dc_mechanix128a_label[19] __attribute__((aligned(8))) = "dz_dc_mechanix128a";
char death_chamber_dz_dc_mechanix64a_label[18] __attribute__((aligned(4))) = "dz_dc_mechanix64a";
