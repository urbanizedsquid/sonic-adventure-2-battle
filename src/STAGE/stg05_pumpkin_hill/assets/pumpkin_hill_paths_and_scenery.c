#include "assets/stg05D/pumpkin_hill_paths_and_scenery.inc"

#ifndef __cdecl
#define __cdecl
#endif
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/core.h"
#include "samt/sonic/task.h"
#include "samt/ninja/njtexture.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"
#include "samt/ninja/njcommon.h"
#include "MAIN/knuckles_control_local.h"



typedef struct {
    Sint16 format;
    Sint16 count;
    Float totalLength;
    void *points;
    task_exec taskCallback;
} StagePathHeaderGC;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[92];
    Uint32 end;
} CnkDiffuseStream92;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[17];
    Uint32 end;
} CnkDiffuseStream17;



NJS_POINT3 pumpkin_hill_pumpkin_hill_paths_and_scenery_points_1[21] = {
ASSET_pumpkin_hill_pumpkin_hill_paths_and_scenery_points_1
};

StagePathHeaderGC pumpkin_hill_pumpkin_hill_paths_and_scenery_stage_path_header_gc_records_1 = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_paths_and_scenery_r_gc_records_1.inc"
pumpkin_hill_pumpkin_hill_paths_and_scenery_r_gc_records_1_fields_0(pumpkin_hill_pumpkin_hill_paths_and_scenery_points_1)
};

NJS_POINT3 pumpkin_hill_pumpkin_hill_paths_and_scenery_points_2[5] = {
ASSET_pumpkin_hill_pumpkin_hill_paths_and_scenery_points_2
};

StagePathHeaderGC pumpkin_hill_pumpkin_hill_paths_and_scenery_stage_path_header_gc_records_2 = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_paths_and_scenery_r_gc_records_2.inc"
pumpkin_hill_pumpkin_hill_paths_and_scenery_r_gc_records_2_fields_0(pumpkin_hill_pumpkin_hill_paths_and_scenery_points_2)
};

NJS_POINT3 pumpkin_hill_pumpkin_hill_paths_and_scenery_points_3[21] = {
ASSET_pumpkin_hill_pumpkin_hill_paths_and_scenery_points_3
};

StagePathHeaderGC pumpkin_hill_pumpkin_hill_paths_and_scenery_stage_path_header_gc_records_3 = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_paths_and_scenery_r_gc_records_3.inc"
pumpkin_hill_pumpkin_hill_paths_and_scenery_r_gc_records_3_fields_0(pumpkin_hill_pumpkin_hill_paths_and_scenery_points_3)
};

NJS_POINT3 pumpkin_hill_pumpkin_hill_paths_and_scenery_points_4[31] = {
ASSET_pumpkin_hill_pumpkin_hill_paths_and_scenery_points_4
};

StagePathHeaderGC pumpkin_hill_pumpkin_hill_paths_and_scenery_stage_path_header_gc_records_4 = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_paths_and_scenery_r_gc_records_4.inc"
pumpkin_hill_pumpkin_hill_paths_and_scenery_r_gc_records_4_fields_0(pumpkin_hill_pumpkin_hill_paths_and_scenery_points_4)
};

NJS_POINT3 pumpkin_hill_pumpkin_hill_paths_and_scenery_points_5[17] = {
ASSET_pumpkin_hill_pumpkin_hill_paths_and_scenery_points_5
};

StagePathHeaderGC pumpkin_hill_pumpkin_hill_paths_and_scenery_stage_path_header_gc_records_5 = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_paths_and_scenery_r_gc_records_5.inc"
pumpkin_hill_pumpkin_hill_paths_and_scenery_r_gc_records_5_fields_0(pumpkin_hill_pumpkin_hill_paths_and_scenery_points_5)
};

TreasureHintEntry pumpkin_hill_pumpkin_hill_paths_and_scenery_treasure_hint_entry_records[149] = {
ASSET_pumpkin_hill_pumpkin_hill_paths_and_scenery_treasure_hint_entry_records
};

PATH_TAG *pumpkin_hill_pumpkin_hill_paths_and_scenery_route_table[1] = { NULL };

EmeraldPathDefinition *pumpkin_hill_pumpkin_hill_paths_and_scenery_emerald_route[6] = {
    (EmeraldPathDefinition *)&pumpkin_hill_pumpkin_hill_paths_and_scenery_stage_path_header_gc_records_1,
    (EmeraldPathDefinition *)&pumpkin_hill_pumpkin_hill_paths_and_scenery_stage_path_header_gc_records_2,
    (EmeraldPathDefinition *)&pumpkin_hill_pumpkin_hill_paths_and_scenery_stage_path_header_gc_records_3,
    (EmeraldPathDefinition *)&pumpkin_hill_pumpkin_hill_paths_and_scenery_stage_path_header_gc_records_4,
    (EmeraldPathDefinition *)&pumpkin_hill_pumpkin_hill_paths_and_scenery_stage_path_header_gc_records_5, NULL
};

char pumpkin_hill_neopum_nbg_text[11] __attribute__((aligned(4))) = "neopum_nbg";

char pumpkin_hill_pum128_16_label[10] __attribute__((aligned(4))) = "pum128_16";

char pumpkin_hill_pum64_6_label[8] __attribute__((aligned(4))) = "pum64_6";

char pumpkin_hill_pum8_1_label[7] __attribute__((aligned(4))) = "pum8_1";

char pumpkin_hill_pum8_2_label[7] __attribute__((aligned(4))) = "pum8_2";

char pumpkin_hill_pum_nbg1_label[9] __attribute__((aligned(4))) = "pum_nbg1";

NJS_TEXNAME pumpkin_hill_pumpkin_hill_paths_and_scenery_texture_list_1_names[7] = {
    { pumpkin_hill_neopum_nbg_text, 0x0u, 0x0u },
    { pumpkin_hill_pum128_16_label, 0x0u, 0x0u },
    { pumpkin_hill_pum128_16_label, 0x0u, 0x0u },
    { pumpkin_hill_pum64_6_label, 0x0u, 0x0u },
    { pumpkin_hill_pum8_1_label, 0x0u, 0x0u },
    { pumpkin_hill_pum8_2_label, 0x0u, 0x0u },
    { pumpkin_hill_pum_nbg1_label, 0x0u, 0x0u }
};

NJS_TEXLIST pumpkin_hill_pumpkin_hill_paths_and_scenery_texture_list_1 = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_paths_and_scenery_texture_list_1.inc"
    pumpkin_hill_pumpkin_hill_paths_and_scenery_texture_list_1_fields_0(pumpkin_hill_pumpkin_hill_paths_and_scenery_texture_list_1_names)
};

NJS_TEXNAME pumpkin_hill_pumpkin_hill_paths_and_scenery_texture_list_2_names[4] = { { pumpkin_hill_neopum_nbg_text, 0x0u, 0x0u }, { pumpkin_hill_pum64_6_label, 0x0u, 0x0u }, { pumpkin_hill_pum8_1_label, 0x0u, 0x0u }, { pumpkin_hill_pum_nbg1_label, 0x0u, 0x0u } };

NJS_TEXLIST pumpkin_hill_pumpkin_hill_paths_and_scenery_texture_list_2 = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_paths_and_scenery_texture_list_2.inc"
    pumpkin_hill_pumpkin_hill_paths_and_scenery_texture_list_2_fields_0(pumpkin_hill_pumpkin_hill_paths_and_scenery_texture_list_2_names)
};

Sint16 pumpkin_hill_pumpkin_hill_paths_and_scenery_chunk_model_1_polygon_list[730] = {
ASSET_pumpkin_hill_pumpkin_hill_paths_and_scenery_chunk_model_1_polygon_list
};

CnkDiffuseStream92 pumpkin_hill_pumpkin_hill_paths_and_scenery_vertex_list_1 = {
ASSET_pumpkin_hill_pumpkin_hill_paths_and_scenery_vertex_list_1
};

NJS_CNK_MODEL pumpkin_hill_pumpkin_hill_paths_and_scenery_chunk_model_1 = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_paths_and_scenery_chunk_model_1.inc"
    pumpkin_hill_pumpkin_hill_paths_and_scenery_chunk_model_1_fields_0((Sint32*)&pumpkin_hill_pumpkin_hill_paths_and_scenery_vertex_list_1, pumpkin_hill_pumpkin_hill_paths_and_scenery_chunk_model_1_polygon_list)
};

NJS_TEXNAME pumpkin_hill_pumpkin_hill_paths_and_scenery_texture_list_3_names[1] = { { pumpkin_hill_pum128_16_label, 0x0u, 0x0u } };

NJS_TEXLIST pumpkin_hill_pumpkin_hill_paths_and_scenery_texture_list_3 = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_paths_and_scenery_texture_list_3.inc"
    pumpkin_hill_pumpkin_hill_paths_and_scenery_texture_list_3_fields_0(pumpkin_hill_pumpkin_hill_paths_and_scenery_texture_list_3_names)
};

Sint16 pumpkin_hill_pumpkin_hill_paths_and_scenery_chunk_model_2_polygon_list[108] = {
ASSET_pumpkin_hill_pumpkin_hill_paths_and_scenery_chunk_model_2_polygon_list
};

CnkDiffuseStream17 pumpkin_hill_pumpkin_hill_paths_and_scenery_vertex_list_2 = {
ASSET_pumpkin_hill_pumpkin_hill_paths_and_scenery_vertex_list_2
};

NJS_CNK_MODEL pumpkin_hill_pumpkin_hill_paths_and_scenery_chunk_model_2 = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_paths_and_scenery_chunk_model_2.inc"
    pumpkin_hill_pumpkin_hill_paths_and_scenery_chunk_model_2_fields_0((Sint32*)&pumpkin_hill_pumpkin_hill_paths_and_scenery_vertex_list_2, pumpkin_hill_pumpkin_hill_paths_and_scenery_chunk_model_2_polygon_list)
};

NJS_TEXNAME pumpkin_hill_pumpkin_hill_paths_and_scenery_texture_list_4_names[1] = { { pumpkin_hill_pum128_16_label, 0x0u, 0x0u } };

NJS_TEXLIST pumpkin_hill_pumpkin_hill_paths_and_scenery_texture_list_4 = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_paths_and_scenery_texture_list_4.inc"
    pumpkin_hill_pumpkin_hill_paths_and_scenery_texture_list_4_fields_0(pumpkin_hill_pumpkin_hill_paths_and_scenery_texture_list_4_names)
};

Sint16 pumpkin_hill_pumpkin_hill_paths_and_scenery_chunk_model_3_polygon_list[108] = {
ASSET_pumpkin_hill_pumpkin_hill_paths_and_scenery_chunk_model_3_polygon_list
};

CnkDiffuseStream17 pumpkin_hill_pumpkin_hill_paths_and_scenery_vertex_list_3 = {
ASSET_pumpkin_hill_pumpkin_hill_paths_and_scenery_vertex_list_3
};

NJS_CNK_MODEL pumpkin_hill_pumpkin_hill_paths_and_scenery_chunk_model_3 = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_paths_and_scenery_chunk_model_3.inc"
    pumpkin_hill_pumpkin_hill_paths_and_scenery_chunk_model_3_fields_0((Sint32*)&pumpkin_hill_pumpkin_hill_paths_and_scenery_vertex_list_3, pumpkin_hill_pumpkin_hill_paths_and_scenery_chunk_model_3_polygon_list)
};

NJS_TEXLIST *pumpkin_hill_pumpkin_hill_paths_and_scenery_texture_lists_1[4] = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_paths_and_scenery_texture_lists_1.inc"
    pumpkin_hill_pumpkin_hill_paths_and_scenery_texture_lists_1_fields_0(&pumpkin_hill_pumpkin_hill_paths_and_scenery_texture_list_2, &pumpkin_hill_pumpkin_hill_paths_and_scenery_texture_list_3, &pumpkin_hill_pumpkin_hill_paths_and_scenery_texture_list_4),
};

NJS_TEXLIST **pumpkin_hill_pumpkin_hill_paths_and_scenery_texture_lists_2[2] = { pumpkin_hill_pumpkin_hill_paths_and_scenery_texture_lists_1, NULL };

char pumpkin_hill_bgtex05_texture_name[8] __attribute__((aligned(4))) = "bgtex05";

TEX_PVMTABLE pumpkin_hill_pumpkin_hill_paths_and_scenery_texture_archive_table[2] = {
    { pumpkin_hill_bgtex05_texture_name, &pumpkin_hill_pumpkin_hill_paths_and_scenery_texture_list_1 },
    { NULL, NULL }
};

NJS_MATERIAL pumpkin_hill_pumpkin_hill_paths_and_scenery_materials[1] = {
ASSET_pumpkin_hill_pumpkin_hill_paths_and_scenery_materials
};

Sint16 pumpkin_hill_pumpkin_hill_paths_and_scenery_object_model_meshes_1_indices[6] = {
ASSET_pumpkin_hill_pumpkin_hill_paths_and_scenery_object_model_meshes_1_indices
};

NJS_MESHSET_GC24 pumpkin_hill_pumpkin_hill_paths_and_scenery_object_model_meshes[1] = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_paths_and_scenery_t_model_meshes.inc"
pumpkin_hill_pumpkin_hill_paths_and_scenery_t_model_meshes_fields_0(pumpkin_hill_pumpkin_hill_paths_and_scenery_object_model_meshes_1_indices)
};

NJS_POINT3 pumpkin_hill_pumpkin_hill_paths_and_scenery_points_6[4] = {
ASSET_pumpkin_hill_pumpkin_hill_paths_and_scenery_points_6
};

NJS_VECTOR pumpkin_hill_pumpkin_hill_paths_and_scenery_vectors[4] = {
ASSET_pumpkin_hill_pumpkin_hill_paths_and_scenery_vectors
};

NJS_MODEL pumpkin_hill_pumpkin_hill_paths_and_scenery_object_model = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_paths_and_scenery_object_model.inc"
    pumpkin_hill_pumpkin_hill_paths_and_scenery_object_model_fields_0(pumpkin_hill_pumpkin_hill_paths_and_scenery_points_6, pumpkin_hill_pumpkin_hill_paths_and_scenery_vectors, (NJS_MESHSET*)&pumpkin_hill_pumpkin_hill_paths_and_scenery_object_model_meshes, pumpkin_hill_pumpkin_hill_paths_and_scenery_materials)
};

NJS_OBJECT pumpkin_hill_pumpkin_hill_paths_and_scenery_object = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_paths_and_scenery_object.inc"
    pumpkin_hill_pumpkin_hill_paths_and_scenery_object_fields_0(&pumpkin_hill_pumpkin_hill_paths_and_scenery_object_model, NULL, NULL)
};
