#include "assets/stg49D/spring_and_sikake_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalStream9;
size_assert(CnkNormalStream9, 228);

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

extern char aquatic_mine_2p_spring_and_sikake_models_sikake_01_128_name[14];
extern NJS_TEXNAME aquatic_mine_2p_spring_and_sikake_models_texture_names[1];
extern NJS_TEXLIST aquatic_mine_2p_spring_and_sikake_models_texture_list;
extern Sint16 aquatic_mine_2p_spring_and_sikake_models_polygons_01[96];
extern CnkNormalStream9 aquatic_mine_2p_spring_and_sikake_models_01_vertices;
extern NJS_CNK_MODEL aquatic_mine_2p_spring_and_sikake_models_model_01;
extern Sint16 aquatic_mine_2p_spring_and_sikake_models_polygons_02[616];
extern CnkNormalStream50 aquatic_mine_2p_spring_and_sikake_models_02_vertices;
extern NJS_CNK_MODEL aquatic_mine_2p_spring_and_sikake_models_model_02;
extern Sint16 aquatic_mine_2p_spring_and_sikake_models_polygons_03[224];
extern CnkNormalStream24 aquatic_mine_2p_spring_and_sikake_models_03_vertices;
extern NJS_CNK_MODEL aquatic_mine_2p_spring_and_sikake_models_model_03;

char aquatic_mine_2p_spring_and_sikake_models_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME aquatic_mine_2p_spring_and_sikake_models_texture_names[1] = {
#include "assets/stg49D/aquatic_mine_2p_spring_and_sikake_models_texture_names.inc"
    { aquatic_mine_2p_spring_and_sikake_models_texture_names_fields_0(aquatic_mine_2p_spring_and_sikake_models_sikake_01_128_name) },
};

NJS_TEXLIST aquatic_mine_2p_spring_and_sikake_models_texture_list = {
#include "assets/stg49D/aquatic_mine_2p_spring_and_sikake_models_texture_list.inc"
    aquatic_mine_2p_spring_and_sikake_models_texture_list_fields_0(aquatic_mine_2p_spring_and_sikake_models_texture_names)
};

Sint16 aquatic_mine_2p_spring_and_sikake_models_polygons_01[96] = {
ASSET_aquatic_mine_2p_spring_and_sikake_models_polygons_01
};

CnkNormalStream9 aquatic_mine_2p_spring_and_sikake_models_01_vertices = {
ASSET_aquatic_mine_2p_spring_and_sikake_models_01_vertices
};

NJS_CNK_MODEL aquatic_mine_2p_spring_and_sikake_models_model_01 = {
#include "assets/stg49D/aquatic_mine_2p_spring_and_sikake_models_model_01.inc"
    aquatic_mine_2p_spring_and_sikake_models_model_01_fields_0((Sint32*)&aquatic_mine_2p_spring_and_sikake_models_01_vertices, aquatic_mine_2p_spring_and_sikake_models_polygons_01)
};

Sint16 aquatic_mine_2p_spring_and_sikake_models_polygons_02[616] = {
ASSET_aquatic_mine_2p_spring_and_sikake_models_polygons_02
};

CnkNormalStream50 aquatic_mine_2p_spring_and_sikake_models_02_vertices = {
ASSET_aquatic_mine_2p_spring_and_sikake_models_02_vertices
};

NJS_CNK_MODEL aquatic_mine_2p_spring_and_sikake_models_model_02 = {
#include "assets/stg49D/aquatic_mine_2p_spring_and_sikake_models_model_02.inc"
    aquatic_mine_2p_spring_and_sikake_models_model_02_fields_0((Sint32*)&aquatic_mine_2p_spring_and_sikake_models_02_vertices, aquatic_mine_2p_spring_and_sikake_models_polygons_02)
};

Sint16 aquatic_mine_2p_spring_and_sikake_models_polygons_03[224] = {
ASSET_aquatic_mine_2p_spring_and_sikake_models_polygons_03
};

CnkNormalStream24 aquatic_mine_2p_spring_and_sikake_models_03_vertices = {
ASSET_aquatic_mine_2p_spring_and_sikake_models_03_vertices
};

NJS_CNK_MODEL aquatic_mine_2p_spring_and_sikake_models_model_03 = {
#include "assets/stg49D/aquatic_mine_2p_spring_and_sikake_models_model_03.inc"
    aquatic_mine_2p_spring_and_sikake_models_model_03_fields_0((Sint32*)&aquatic_mine_2p_spring_and_sikake_models_03_vertices, aquatic_mine_2p_spring_and_sikake_models_polygons_03)
};

NJS_POINT3 *PressureSwitchPositions[16] = { NULL };

Uint32 aquaticmine_2p_pressure_switch_word_values =
ASSET_lbl_49_data_82D70
;

Uint32 aquaticmine_2p_pressure_switch_word_values_2 =
ASSET_lbl_49_data_82D74
;

Uint32 pool_quest_bouncing_switch_display_blend_end_color =
ASSET_lbl_49_data_82D78
;

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO aquatic_mine_2p_spring_and_sikake_models_collision_shapes[2] = {
ASSET_aquatic_mine_2p_spring_and_sikake_models_collision_shapes
};
