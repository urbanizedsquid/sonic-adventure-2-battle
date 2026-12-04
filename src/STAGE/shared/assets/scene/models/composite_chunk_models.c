#if defined(COMPOSITE_CHUNK_MODELS_VARIANT_STG17_MISSION_STREET)
#include "src/OBJECT/shared/assets/gate/switches/pressure_switch_polygon_commands.inc"

#include "assets/stg17D/composite_chunk_models_collision_shapes.inc"

#include "common/pressure_point_registry.h"
#include "samt/sonic/c_colli/ccl_info.h"
#endif

#ifdef COMPOSITE_CHUNK_MODELS_WITH_PRESSURE_SWITCH_POLYGONS
#include "src/OBJECT/shared/assets/gate/switches/pressure_switch_polygon_commands.inc"
#endif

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
extern CnkNormalStream50 mission_street_composite_chunk_models_vertex_commands_1;
extern NJS_CNK_MODEL mission_street_composite_chunk_models_chunk_models_1;
extern Sint16 mission_street_composite_chunk_models_signed_halfwords[224];
extern CnkNormalStream24 mission_street_composite_chunk_models_vertex_commands_2;
extern NJS_CNK_MODEL mission_street_composite_chunk_models_chunk_models_2;

CnkNormalStream50 mission_street_composite_chunk_models_vertex_commands_1 = {
ASSET_mission_street_composite_chunk_models_vertex_commands_1
};

NJS_CNK_MODEL mission_street_composite_chunk_models_chunk_models_1 = {
#include "assets/stg17D/street_composite_chunk_models_chunk_models_1.inc"
    street_composite_chunk_models_chunk_models_1_fields_0((Sint32*)&mission_street_composite_chunk_models_vertex_commands_1, metal_harbor_pressure_switch_models_chunk_model_1_polygon_list)
};

Sint16 mission_street_composite_chunk_models_signed_halfwords[224] = {
ASSET_mission_street_composite_chunk_models_signed_halfwords
};

CnkNormalStream24 mission_street_composite_chunk_models_vertex_commands_2 = {
ASSET_mission_street_composite_chunk_models_vertex_commands_2
};

NJS_CNK_MODEL mission_street_composite_chunk_models_chunk_models_2 = {
#include "assets/stg17D/street_composite_chunk_models_chunk_models_2.inc"
    street_composite_chunk_models_chunk_models_2_fields_0((Sint32*)&mission_street_composite_chunk_models_vertex_commands_2, mission_street_composite_chunk_models_signed_halfwords)
};

#if defined(COMPOSITE_CHUNK_MODELS_VARIANT_STG17_MISSION_STREET)
NJS_POINT3 *PressureSwitchPositions[16] = { NULL };

Uint32 mission_street_composite_chunk_models_unsigned_words_1 =
ASSET_mission_street_composite_chunk_models_unsigned_words_1
;
Uint32 mission_street_composite_chunk_models_unsigned_words_2 =
ASSET_mission_street_composite_chunk_models_unsigned_words_2
;
Uint32 mission_street_composite_chunk_models_unsigned_words_3 =
ASSET_mission_street_composite_chunk_models_unsigned_words_3
;

CCL_INFO mission_street_composite_chunk_models_collision_shapes[2] = {
ASSET_mission_street_composite_chunk_models_collision_shapes
};
#endif
