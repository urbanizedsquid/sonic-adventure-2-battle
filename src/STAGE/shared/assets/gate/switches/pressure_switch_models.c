#if defined(PRESSURE_SWITCH_MODELS_OWNS_PRESSURE_SWITCH_POLYGON_COMMANDS)
#include "src/OBJECT/shared/assets/gate/switches/pressure_switch_polygon_commands.inc"
#endif

#ifdef PRESSURE_SWITCH_POLYGONS_IN_STAGE34
#include "src/OBJECT/shared/assets/gate/switches/pressure_switch_polygon_commands.inc"
#endif

#ifdef PRESSURE_SWITCH_POLYGONS_IN_STAGE36
#include "src/OBJECT/shared/assets/gate/switches/pressure_switch_polygon_commands.inc"
#endif

#include "assets/stg38D/pressure_switch_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)

extern Sint16 CannonsCoreKnucklesDataSemanticRemaining000d8fa8000d9478SignedShortValues[];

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

CnkNormalStream50 pressure_switch_chunk_model_01_vertex_commands = {
ASSET_shared_pressure_switch_models_vertex_commands_copy_1
};

/* model. */
NJS_CNK_MODEL cannons_core_knuckles_pressure_switch_models_model_01 = {
#include "assets/stg38D/cannons_core_knuckles_pressure_switch_models_model_01.inc"
    cannons_core_knuckles_pressure_switch_models_model_01_fields_0((Sint32*)&pressure_switch_chunk_model_01_vertex_commands, CannonsCoreKnucklesDataSemanticRemaining000d8fa8000d9478SignedShortValues)
};

/* chunk_polygons. */
Sint16 cannons_core_knuckles_pressure_switch_models_model_02_polygon_stream[224] = {
ASSET_lbl_38_data_D994C
};

/* chunk_vertices. */
CnkNormalStream24 pressure_switch_chunk_model_02_vertex_commands = {
ASSET_shared_pressure_switch_models_vertex_commands_copy_2
};

/* model. */
NJS_CNK_MODEL cannons_core_knuckles_pressure_switch_models_model_02 = {
#include "assets/stg38D/cannons_core_knuckles_pressure_switch_models_model_02.inc"
    cannons_core_knuckles_pressure_switch_models_model_02_fields_0((Sint32*)&pressure_switch_chunk_model_02_vertex_commands, cannons_core_knuckles_pressure_switch_models_model_02_polygon_stream)
};

NJS_POINT3 *PressureSwitchPositions[16] = { NULL };
Uint32 security_hall_launcher_attachment_geometry_unsigned_words_1_8 = 0xFFB0B0BFu;
Uint32 security_hall_launcher_attachment_geometry_unsigned_words_2_8 = 0xFFFFFFFFu;
Uint32 security_hall_launcher_attachment_geometry_unsigned_words_3_8 = 0xFFEEEEDDu;

CCL_INFO cannons_core_knuckles_pressure_switch_models_collision_shapes[2] = {
ASSET_cannons_core_knuckles_pressure_switch_models_collision_shapes
};
