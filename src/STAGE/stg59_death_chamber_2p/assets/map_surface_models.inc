#include "assets/stg59D/map_surface_models_part_02.inc"

#include "src/STAGE/shared/assets/scene/models/map_surface_models.inc"

#include "include/MAIN/chunk_texture_animation.h"

typedef struct {
    s16 stripCount;
    s16 frameCount;
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV offsets[4];
} MechanixUVKeys;
size_assert(MechanixUVKeys, 24);

MechanixUVKeys death_chamber_2p_map_surface_models_mechanix_uvkeys = {
ASSET_death_chamber_2p_map_surface_models_mechanix_uvkeys
};
ChunkMaterialAnimationGC death_chamber_2p_map_surface_models_chunk_material_animation = {
    2, 1, 1, NULL, (const ChunkAnimationKeys *)&death_chamber_2p_map_surface_models_mechanix_uvkeys, NULL, NULL, NULL, 0, 0,
};

char death_chamber_2p_map_surface_models_dz_dc_mapletter_name[16] __attribute__((aligned(4))) = "dz_dc_mapletter";
NJS_TEXNAME death_chamber_2p_map_surface_models_05_texture_names[1] = {
#include "assets/stg59D/death_chamber_2p_map_surface_models_05_texture_names.inc"
    { death_chamber_2p_map_surface_models_05_texture_names_fields_0(death_chamber_2p_map_surface_models_dz_dc_mapletter_name) },
};
NJS_TEXLIST death_chamber_2p_map_surface_models_texture_list_05 = {
#include "assets/stg59D/death_chamber_2p_map_surface_models_texture_list_05.inc"
    death_chamber_2p_map_surface_models_texture_list_05_fields_0(death_chamber_2p_map_surface_models_05_texture_names)
};

#include "assets/stg59D/negative_x_surface_model.inc"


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

typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream4[(sizeof(CnkDiffuseStream4) == 76) ? 1 : -1];
extern Sint16 death_chamber_2p_negative_x_surface_model_model_polygon_commands[26];
extern CnkDiffuseStream4 death_chamber_2p_negative_x_surface_model_vertex_commands;
extern NJS_CNK_MODEL death_chamber_2p_negative_x_surface_model_model;

Sint16 death_chamber_2p_negative_x_surface_model_model_polygon_commands[26] = {
ASSET_death_chamber_2p_negative_x_surface_model_model_polygon_commands
};

CnkDiffuseStream4 death_chamber_2p_negative_x_surface_model_vertex_commands = {
ASSET_death_chamber_2p_negative_x_surface_model_vertex_commands
};

NJS_CNK_MODEL death_chamber_2p_negative_x_surface_model_model = {
#include "assets/stg59D/death_chamber_2p_negative_x_surface_model_model.inc"
    death_chamber_2p_negative_x_surface_model_model_fields_0((Sint32*)&death_chamber_2p_negative_x_surface_model_vertex_commands, death_chamber_2p_negative_x_surface_model_model_polygon_commands)
};

#include "include/MAIN/chunk_texture_animation.h"

size_assert(MechanixUVKeys, 24);

extern char death_chamber_2p_map_surface_models_dz_dc_mapletter_name[16];

MechanixUVKeys death_chamber_2p_negative_x_surface_model_mechanix_uvkeys = {
ASSET_death_chamber_2p_negative_x_surface_model_mechanix_uvkeys
};
ChunkMaterialAnimationGC death_chamber_2p_negative_x_surface_model_chunk_material_animation = {
    2, 1, 1, NULL, (const ChunkAnimationKeys *)&death_chamber_2p_negative_x_surface_model_mechanix_uvkeys, NULL, NULL, NULL, 0, 0,
};
NJS_TEXNAME death_chamber_2p_positive_x_surface_model_texture_names[1] = {
#include "assets/stg59D/death_chamber_2p_positive_x_surface_model_texture_names.inc"
    { death_chamber_2p_positive_x_surface_model_texture_names_fields_0(death_chamber_2p_map_surface_models_dz_dc_mapletter_name) },
};

#include "assets/stg59D/negative_x_surface_model_part_02.inc"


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

typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream4[(sizeof(CnkDiffuseStream4) == 76) ? 1 : -1];
extern NJS_TEXNAME death_chamber_2p_positive_x_surface_model_texture_names[1];
extern NJS_TEXLIST death_chamber_2p_positive_x_surface_model_texture_list;
extern Sint16 death_chamber_2p_positive_x_surface_model_model_polygon_commands[26];
extern CnkDiffuseStream4 death_chamber_2p_positive_x_surface_model_vertex_commands;
extern NJS_CNK_MODEL death_chamber_2p_positive_x_surface_model_model;

NJS_TEXLIST death_chamber_2p_positive_x_surface_model_texture_list = {
#include "assets/stg59D/death_chamber_2p_positive_x_surface_model_texture_list.inc"
    death_chamber_2p_positive_x_surface_model_texture_list_fields_0(death_chamber_2p_positive_x_surface_model_texture_names)
};

Sint16 death_chamber_2p_positive_x_surface_model_model_polygon_commands[26] = {
ASSET_death_chamber_2p_positive_x_surface_model_model_polygon_commands
};

CnkDiffuseStream4 death_chamber_2p_positive_x_surface_model_vertex_commands = {
ASSET_death_chamber_2p_positive_x_surface_model_vertex_commands
};

NJS_CNK_MODEL death_chamber_2p_positive_x_surface_model_model = {
#include "assets/stg59D/death_chamber_2p_positive_x_surface_model_model.inc"
    death_chamber_2p_positive_x_surface_model_model_fields_0((Sint32*)&death_chamber_2p_positive_x_surface_model_vertex_commands, death_chamber_2p_positive_x_surface_model_model_polygon_commands)
};

extern GJS_MODEL death_chamber_2p_map_surface_models_model_01;
extern GJS_MODEL death_chamber_2p_map_surface_models_model_04;
extern GJS_MODEL death_chamber_2p_map_surface_models_model_06;
extern GJS_MODEL death_chamber_2p_map_surface_models_model_02;
extern GJS_MODEL death_chamber_2p_map_surface_models_model_03;
extern GJS_MODEL death_chamber_2p_map_surface_models_model_05;
extern NJS_TEXLIST death_chamber_2p_map_surface_models_texture_list_01;
extern NJS_TEXLIST death_chamber_2p_map_surface_models_texture_list_02;
extern NJS_TEXLIST death_chamber_2p_map_surface_models_texture_list_03;
extern NJS_TEXLIST death_chamber_2p_map_surface_models_texture_list_04;
extern NJS_TEXLIST death_chamber_2p_map_surface_models_texture_list_05;

GJS_MODEL *death_chamber_2p_positive_x_surface_model_model_table_01[3] = {
    &death_chamber_2p_map_surface_models_model_01, &death_chamber_2p_map_surface_models_model_04, &death_chamber_2p_map_surface_models_model_06,
};
GJS_MODEL *death_chamber_2p_positive_x_surface_model_model_table_02[3] = {
    &death_chamber_2p_map_surface_models_model_02, &death_chamber_2p_map_surface_models_model_03, &death_chamber_2p_map_surface_models_model_05,
};
NJS_TEXLIST *death_chamber_2p_positive_x_surface_model_texture_list_table[7] = {
    &death_chamber_2p_map_surface_models_texture_list_01, &death_chamber_2p_map_surface_models_texture_list_02, &death_chamber_2p_map_surface_models_texture_list_03,
    &death_chamber_2p_map_surface_models_texture_list_04, &death_chamber_2p_map_surface_models_texture_list_05, &death_chamber_2p_positive_x_surface_model_texture_list, NULL,
};

s32 death_chamber_two_layer_stage_renderer_signed_words_1 =
ASSET_lbl_59_data_182B4
;
s32 death_chamber_two_layer_stage_renderer_signed_words_2 =
ASSET_lbl_59_data_182B8
;
s32 death_chamber_two_layer_stage_renderer_signed_words_3 =
ASSET_lbl_59_data_182BC
;
s32 death_chamber_two_layer_stage_renderer_signed_words_4 =
ASSET_lbl_59_data_182C0
;

CCL_INFO death_chamber_2p_positive_x_surface_model_collision_shapes = {
    0, 3, 119, 12, 0x00002000u, { 0.0f, 0.0f, 0.0f }, 20.05f, 15.05f, 6.0f, 0.0f, 0, 0, 0,
};

char death_chamber_2p_positive_x_surface_model_dz_dc_mechanix128a_name[19] __attribute__((aligned(8))) = "dz_dc_mechanix128a";
char death_chamber_2p_positive_x_surface_model_dz_dc_mechanix64a_name[18] __attribute__((aligned(4))) = "dz_dc_mechanix64a";
