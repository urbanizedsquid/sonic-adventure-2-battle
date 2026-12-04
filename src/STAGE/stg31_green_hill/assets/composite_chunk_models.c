
#include "src/OBJECT/shared/assets/gate/switches/pressure_switch_polygon_commands.inc"

/* Keep Green Hill's references to the shared Chunk models. */


#include "assets/stg17D/composite_chunk_models.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[50];
    Uint32 end;
} CnkNormalStream50;
size_assert(CnkNormalStream50, 1212);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24, 588);

extern Sint16 metal_harbor_pressure_switch_models_chunk_model_1_polygon_list[616];
extern CnkNormalStream50 green_hill_sikake_01_texture_names_vertices_01;
extern NJS_CNK_MODEL green_hill_sikake_01_texture_names_model_01;
extern Sint16 mission_street_composite_chunk_models_signed_halfwords_2[224];
extern CnkNormalStream24 green_hill_sikake_01_texture_names_vertices_02;
extern NJS_CNK_MODEL green_hill_sikake_01_texture_names_model_02;

CnkNormalStream50 green_hill_sikake_01_texture_names_vertices_01 = {
ASSET_mission_street_composite_chunk_models_vertex_commands_1
};

NJS_CNK_MODEL green_hill_sikake_01_texture_names_model_01 = {
#include "assets/stg17D/street_composite_chunk_models_chunk_models_1.inc"
    street_composite_chunk_models_chunk_models_1_fields_0((Sint32*)&green_hill_sikake_01_texture_names_vertices_01, metal_harbor_pressure_switch_models_chunk_model_1_polygon_list)
};

Sint16 mission_street_composite_chunk_models_signed_halfwords_2[224] = {
ASSET_mission_street_composite_chunk_models_signed_halfwords
};

CnkNormalStream24 green_hill_sikake_01_texture_names_vertices_02 = {
ASSET_mission_street_composite_chunk_models_vertex_commands_2
};

NJS_CNK_MODEL green_hill_sikake_01_texture_names_model_02 = {
#include "assets/stg17D/street_composite_chunk_models_chunk_models_2.inc"
    street_composite_chunk_models_chunk_models_2_fields_0((Sint32*)&green_hill_sikake_01_texture_names_vertices_02, mission_street_composite_chunk_models_signed_halfwords_2)
};


#include "common/pressure_point_registry.h"

NJS_POINT3 *PressureSwitchPositions[16] = { NULL };

#include "assets/stg31D/composite_chunk_models.inc"

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 0x30);

Uint32 security_hall_launcher_attachment_geometry_unsigned_words_1_3 =
ASSET_lbl_31_data_CA0C8
;
Uint32 security_hall_launcher_attachment_geometry_unsigned_words_2_3 =
ASSET_lbl_31_data_CA0CC
;
Uint32 security_hall_launcher_attachment_geometry_unsigned_words_3_3 =
ASSET_lbl_31_data_CA0D0
;

CCL_INFO green_hill_pressure_switch_collision_collision_shapes[2] = {
ASSET_green_hill_pressure_switch_collision_collision_shapes
};
