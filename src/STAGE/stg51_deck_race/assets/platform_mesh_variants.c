#if defined(PLATFORM_MESH_OWNS_DECK_RACE_PRESSURE_SWITCH_POLYGONS)
#include "src/OBJECT/shared/assets/gate/switches/pressure_switch_polygon_commands.inc"
#endif

#include "assets/stg51D/platform_mesh_variants.inc"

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
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/ninja/njmotion.h>

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[50];
    Uint32 end;
} CnkNormalStream50;

extern Sint16 metal_harbor_pressure_switch_models_chunk_model_1_polygon_list[616];

CnkNormalStream50 short_deck_2p_platform_mesh_variants_01_vertices = {
ASSET_short_deck_2p_platform_mesh_variants_01_vertices
};

NJS_CNK_MODEL short_deck_2p_platform_mesh_variants_model_01 = {
#include "assets/stg51D/short_deck_2p_platform_mesh_variants_model_01.inc"
    short_deck_2p_platform_mesh_variants_model_01_fields_0((Sint32*)&short_deck_2p_platform_mesh_variants_01_vertices, metal_harbor_pressure_switch_models_chunk_model_1_polygon_list)
};

Sint16 short_deck_2p_platform_mesh_variants_polygons[224] = {
ASSET_short_deck_2p_platform_mesh_variants_polygons
};

CnkNormalStream24 short_deck_2p_platform_mesh_variants_02_vertices = {
ASSET_short_deck_2p_platform_mesh_variants_02_vertices
};

NJS_CNK_MODEL short_deck_2p_platform_mesh_variants_model_02 = {
#include "assets/stg51D/short_deck_2p_platform_mesh_variants_model_02.inc"
    short_deck_2p_platform_mesh_variants_model_02_fields_0((Sint32*)&short_deck_2p_platform_mesh_variants_02_vertices, short_deck_2p_platform_mesh_variants_polygons)
};

NJS_POINT3 *PressureSwitchPositions[16] = { NULL };

Uint32 security_hall_launcher_attachment_geometry_unsigned_words_1_13 =
ASSET_lbl_51_data_7A088
;

Uint32 security_hall_launcher_attachment_geometry_unsigned_words_2_13 =
ASSET_lbl_51_data_7A08C
;

Uint32 security_hall_launcher_attachment_geometry_unsigned_words_3_13 =
ASSET_lbl_51_data_7A090
;

#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO short_deck_2p_platform_mesh_variants_collision_shapes[2] = {
ASSET_short_deck_2p_platform_mesh_variants_collision_shapes
};
