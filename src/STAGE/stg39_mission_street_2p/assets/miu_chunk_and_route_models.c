#include "assets/stg39D/miu_chunk_and_route_models.inc"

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
#include "samt/ninja/ninja.h"
#include "samt/ninja/njtexture.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX111(v0,v1,v2) v0,v1,v2

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[65];
    Uint32 end;
} CnkDiffuseStream65;

extern NJS_TEXLIST mission_2p_rh_prop_texture_models_texture_list;
extern GJS_ARRAY mission_2p_miu_chunk_and_route_models_01_vertex_arrays[4];
extern GJS_MATERIAL mission_2p_rh_prop_texture_models_materials[10];

Uint8 mission_2p_miu_chunk_and_route_models_01_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_mission_2p_miu_chunk_and_route_models_01_opaque_mesh_sets_display_list
};

GJS_MESHSET mission_2p_miu_chunk_and_route_models_01_opaque_mesh_sets[1] = {
#include "assets/stg39D/mission_2p_miu_chunk_and_route_models_01_opaque_mesh_sets.inc"
    { mission_2p_miu_chunk_and_route_models_01_opaque_mesh_sets_fields_0(mission_2p_rh_prop_texture_models_materials, mission_2p_miu_chunk_and_route_models_01_opaque_mesh_sets_display_list) },
};

GJS_MODEL mission_2p_miu_chunk_and_route_models_model_01 = {
#include "assets/stg39D/mission_2p_miu_chunk_and_route_models_model_01.inc"
    mission_2p_miu_chunk_and_route_models_model_01_fields_0(mission_2p_miu_chunk_and_route_models_01_vertex_arrays, NULL, mission_2p_miu_chunk_and_route_models_01_opaque_mesh_sets, NULL)
};

NJS_TEXLIST *mission_2p_miu_chunk_and_route_models_texture_list_table_01[3] = {
#include "assets/stg39D/mission_2p_miu_chunk_and_route_models_texture_list_table_01.inc"
    mission_2p_miu_chunk_and_route_models_texture_list_table_01_fields_0(&mission_2p_rh_prop_texture_models_texture_list),
};

char mission_2p_miu_chunk_and_route_models_miu128_ce002_texture_name_01[13] __attribute__((aligned(4))) = "miu128_ce002";

char mission_2p_miu_chunk_and_route_models_miu128_ce008_name[13] __attribute__((aligned(4))) = "miu128_ce008";

char mission_2p_miu_chunk_and_route_models_miu128_rh012_name[13] __attribute__((aligned(4))) = "miu128_rh012";

char mission_2p_miu_chunk_and_route_models_miu64_ce041_name[12] __attribute__((aligned(4))) = "miu64_ce041";

char mission_2p_miu_chunk_and_route_models_miu64_rh001_name[12] __attribute__((aligned(4))) = "miu64_rh001";

char mission_2p_miu_chunk_and_route_models_miu128_ce009_name[13] __attribute__((aligned(4))) = "miu128_ce009";

char mission_2p_miu_chunk_and_route_models_miu128_ce010_name[13] __attribute__((aligned(4))) = "miu128_ce010";

NJS_TEXNAME mission_2p_miu_chunk_and_route_models_01_texture_names[8] = {
#include "assets/stg39D/mission_2p_miu_chunk_and_route_models_01_texture_names.inc"
    { mission_2p_miu_chunk_and_route_models_01_texture_names_fields_0(mission_2p_miu_chunk_and_route_models_miu128_ce002_texture_name_01) },
    { mission_2p_miu_chunk_and_route_models_01_texture_names_fields_1(mission_2p_miu_chunk_and_route_models_miu128_ce008_name) },
    { mission_2p_miu_chunk_and_route_models_01_texture_names_fields_2(mission_2p_miu_chunk_and_route_models_miu128_rh012_name) },
    { mission_2p_miu_chunk_and_route_models_01_texture_names_fields_3(mission_2p_miu_chunk_and_route_models_miu64_ce041_name) },
    { mission_2p_miu_chunk_and_route_models_01_texture_names_fields_4(mission_2p_miu_chunk_and_route_models_miu64_rh001_name) },
    { mission_2p_miu_chunk_and_route_models_01_texture_names_fields_5(mission_2p_miu_chunk_and_route_models_miu128_ce008_name) },
    { mission_2p_miu_chunk_and_route_models_01_texture_names_fields_6(mission_2p_miu_chunk_and_route_models_miu128_ce009_name) },
    { mission_2p_miu_chunk_and_route_models_01_texture_names_fields_7(mission_2p_miu_chunk_and_route_models_miu128_ce010_name) },
};

NJS_TEXLIST mission_2p_miu_chunk_and_route_models_texture_list_01 = {
#include "assets/stg39D/mission_2p_miu_chunk_and_route_models_texture_list_01.inc"
    mission_2p_miu_chunk_and_route_models_texture_list_01_fields_0(mission_2p_miu_chunk_and_route_models_01_texture_names)
};

Sint16 mission_2p_miu_chunk_and_route_models_model_02_polygons[272] = {
ASSET_mission_2p_miu_chunk_and_route_models_model_02_polygons
};

CnkDiffuseStream65 mission_2p_miu_chunk_and_route_models_02_vertices = {
ASSET_mission_2p_miu_chunk_and_route_models_02_vertices
};

NJS_CNK_MODEL mission_2p_miu_chunk_and_route_models_model_02 = {
#include "assets/stg39D/mission_2p_miu_chunk_and_route_models_model_02.inc"
    mission_2p_miu_chunk_and_route_models_model_02_fields_0((Sint32*)&mission_2p_miu_chunk_and_route_models_02_vertices, mission_2p_miu_chunk_and_route_models_model_02_polygons)
};

char mission_2p_miu_chunk_and_route_models_miu128_ce003_name[13] __attribute__((aligned(4))) = "miu128_ce003";

char mission_2p_miu_chunk_and_route_models_miu128_ce004_name[13] __attribute__((aligned(4))) = "miu128_ce004";

char mission_2p_miu_chunk_and_route_models_miu128_rh003_name[13] __attribute__((aligned(4))) = "miu128_rh003";

NJS_TEXNAME mission_2p_miu_chunk_and_route_models_02_texture_names[6] = {
#include "assets/stg39D/mission_2p_miu_chunk_and_route_models_02_texture_names.inc"
    { mission_2p_miu_chunk_and_route_models_02_texture_names_fields_0(mission_2p_miu_chunk_and_route_models_miu128_ce002_texture_name_01) },
    { mission_2p_miu_chunk_and_route_models_02_texture_names_fields_1(mission_2p_miu_chunk_and_route_models_miu128_ce003_name) },
    { mission_2p_miu_chunk_and_route_models_02_texture_names_fields_2(mission_2p_miu_chunk_and_route_models_miu128_ce004_name) },
    { mission_2p_miu_chunk_and_route_models_02_texture_names_fields_3(mission_2p_miu_chunk_and_route_models_miu128_rh003_name) },
    { mission_2p_miu_chunk_and_route_models_02_texture_names_fields_4(mission_2p_miu_chunk_and_route_models_miu128_rh012_name) },
    { mission_2p_miu_chunk_and_route_models_02_texture_names_fields_5(mission_2p_miu_chunk_and_route_models_miu64_ce041_name) },
};

NJS_TEXLIST mission_2p_miu_chunk_and_route_models_texture_list_02 = {
#include "assets/stg39D/mission_2p_miu_chunk_and_route_models_texture_list_02.inc"
    mission_2p_miu_chunk_and_route_models_texture_list_02_fields_0(mission_2p_miu_chunk_and_route_models_02_texture_names)
};

NJS_POINT3 mission_2p_miu_chunk_and_route_models_positions_01[108] = {
ASSET_mission_2p_miu_chunk_and_route_models_positions_01
};

Uint32 mission_2p_miu_chunk_and_route_models_03_vertex_arrays_colors_01[108] = {
ASSET_mission_2p_miu_chunk_and_route_models_03_vertex_arrays_colors_01
};

NJS_TEX mission_2p_miu_chunk_and_route_models_uvs_01[118] = {
ASSET_mission_2p_miu_chunk_and_route_models_uvs_01
};

GJS_ARRAY mission_2p_miu_chunk_and_route_models_03_vertex_arrays[4] = {
#include "assets/stg39D/mission_2p_miu_chunk_and_route_models_03_vertex_arrays.inc"
    { mission_2p_miu_chunk_and_route_models_03_vertex_arrays_fields_0(mission_2p_miu_chunk_and_route_models_positions_01) },
    { mission_2p_miu_chunk_and_route_models_03_vertex_arrays_fields_1(mission_2p_miu_chunk_and_route_models_03_vertex_arrays_colors_01) },
    { mission_2p_miu_chunk_and_route_models_03_vertex_arrays_fields_2(mission_2p_miu_chunk_and_route_models_uvs_01) },
    { mission_2p_miu_chunk_and_route_models_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mission_2p_miu_chunk_and_route_models_materials_01[10] = {
ASSET_mission_2p_miu_chunk_and_route_models_materials_01
};

GJS_MATERIAL mission_2p_miu_chunk_and_route_models_materials_02[1] = {
ASSET_mission_2p_miu_chunk_and_route_models_materials_02
};

GJS_MATERIAL mission_2p_miu_chunk_and_route_models_materials_03[1] = {
ASSET_mission_2p_miu_chunk_and_route_models_materials_03
};

GJS_MATERIAL mission_2p_miu_chunk_and_route_models_materials_04[1] = {
ASSET_mission_2p_miu_chunk_and_route_models_materials_04
};

GJS_MATERIAL mission_2p_miu_chunk_and_route_models_materials_05[1] = {
ASSET_mission_2p_miu_chunk_and_route_models_materials_05
};

GJS_MATERIAL mission_2p_miu_chunk_and_route_models_materials_06[1] = {
ASSET_mission_2p_miu_chunk_and_route_models_materials_06
};

Uint8 mission_2p_miu_chunk_and_route_models_03_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_mission_2p_miu_chunk_and_route_models_03_opaque_mesh_sets_display_list
};

Uint8 mission_2p_miu_chunk_and_route_models_03_opaque_mesh_sets_display_list_01[32] __attribute__((aligned(32))) = {
ASSET_mission_2p_miu_chunk_and_route_models_03_opaque_mesh_sets_display_list_01
};

Uint8 mission_2p_miu_chunk_and_route_models_03_opaque_mesh_sets_display_list_02[32] __attribute__((aligned(32))) = {
ASSET_mission_2p_miu_chunk_and_route_models_03_opaque_mesh_sets_display_list_02
};

Uint8 mission_2p_miu_chunk_and_route_models_03_opaque_mesh_sets_display_list_03[160] __attribute__((aligned(32))) = {
ASSET_mission_2p_miu_chunk_and_route_models_03_opaque_mesh_sets_display_list_03
};

Uint8 mission_2p_miu_chunk_and_route_models_03_opaque_mesh_sets_display_list_04[224] __attribute__((aligned(32))) = {
ASSET_mission_2p_miu_chunk_and_route_models_03_opaque_mesh_sets_display_list_04
};

Uint8 mission_2p_miu_chunk_and_route_models_03_opaque_mesh_sets_display_list_05[64] __attribute__((aligned(32))) = {
ASSET_mission_2p_miu_chunk_and_route_models_03_opaque_mesh_sets_display_list_05
};

GJS_MESHSET mission_2p_miu_chunk_and_route_models_03_opaque_mesh_sets[6] = {
#include "assets/stg39D/mission_2p_miu_chunk_and_route_models_03_opaque_mesh_sets.inc"
    { mission_2p_miu_chunk_and_route_models_03_opaque_mesh_sets_fields_0(mission_2p_miu_chunk_and_route_models_materials_01, mission_2p_miu_chunk_and_route_models_03_opaque_mesh_sets_display_list) },
    { mission_2p_miu_chunk_and_route_models_03_opaque_mesh_sets_fields_1(mission_2p_miu_chunk_and_route_models_materials_02, mission_2p_miu_chunk_and_route_models_03_opaque_mesh_sets_display_list_01) },
    { mission_2p_miu_chunk_and_route_models_03_opaque_mesh_sets_fields_2(mission_2p_miu_chunk_and_route_models_materials_03, mission_2p_miu_chunk_and_route_models_03_opaque_mesh_sets_display_list_02) },
    { mission_2p_miu_chunk_and_route_models_03_opaque_mesh_sets_fields_3(mission_2p_miu_chunk_and_route_models_materials_04, mission_2p_miu_chunk_and_route_models_03_opaque_mesh_sets_display_list_03) },
    { mission_2p_miu_chunk_and_route_models_03_opaque_mesh_sets_fields_4(mission_2p_miu_chunk_and_route_models_materials_05, mission_2p_miu_chunk_and_route_models_03_opaque_mesh_sets_display_list_04) },
    { mission_2p_miu_chunk_and_route_models_03_opaque_mesh_sets_fields_5(mission_2p_miu_chunk_and_route_models_materials_06, mission_2p_miu_chunk_and_route_models_03_opaque_mesh_sets_display_list_05) },
};

GJS_MODEL mission_2p_miu_chunk_and_route_models_model_03 = {
#include "assets/stg39D/mission_2p_miu_chunk_and_route_models_model_03.inc"
    mission_2p_miu_chunk_and_route_models_model_03_fields_0(mission_2p_miu_chunk_and_route_models_03_vertex_arrays, NULL, mission_2p_miu_chunk_and_route_models_03_opaque_mesh_sets, NULL)
};

NJS_TEXLIST *mission_2p_miu_chunk_and_route_models_texture_list_table_02[7] = {
#include "assets/stg39D/mission_2p_miu_chunk_and_route_models_texture_list_table_02.inc"
    mission_2p_miu_chunk_and_route_models_texture_list_table_02_fields_0(&mission_2p_miu_chunk_and_route_models_texture_list_01, &mission_2p_miu_chunk_and_route_models_texture_list_02),
};

char mission_2p_miu_chunk_and_route_models_miu128_ce002_texture_name_02[13] __attribute__((aligned(4))) = "miu128_ce002";

char mission_2p_miu_chunk_and_route_models_miu32_rh001_name[12] __attribute__((aligned(4))) = "miu32_rh001";

char mission_2p_miu_chunk_and_route_models_miu32_rh005_name[12] __attribute__((aligned(4))) = "miu32_rh005";

char mission_2p_miu_chunk_and_route_models_miu64_rh012_name[12] __attribute__((aligned(4))) = "miu64_rh012";

NJS_TEXNAME mission_2p_miu_chunk_and_route_models_03_texture_names[4] = {
#include "assets/stg39D/mission_2p_miu_chunk_and_route_models_03_texture_names.inc"
    { mission_2p_miu_chunk_and_route_models_03_texture_names_fields_0(mission_2p_miu_chunk_and_route_models_miu128_ce002_texture_name_02) },
    { mission_2p_miu_chunk_and_route_models_03_texture_names_fields_1(mission_2p_miu_chunk_and_route_models_miu32_rh001_name) },
    { mission_2p_miu_chunk_and_route_models_03_texture_names_fields_2(mission_2p_miu_chunk_and_route_models_miu32_rh005_name) },
    { mission_2p_miu_chunk_and_route_models_03_texture_names_fields_3(mission_2p_miu_chunk_and_route_models_miu64_rh012_name) },
};

NJS_TEXLIST mission_2p_miu_chunk_and_route_models_texture_list_03 = {
#include "assets/stg39D/mission_2p_miu_chunk_and_route_models_texture_list_03.inc"
    mission_2p_miu_chunk_and_route_models_texture_list_03_fields_0(mission_2p_miu_chunk_and_route_models_03_texture_names)
};

NJS_POINT3 mission_2p_miu_chunk_and_route_models_positions_02[12] = {
ASSET_mission_2p_miu_chunk_and_route_models_positions_02
};

Uint32 mission_2p_miu_chunk_and_route_models_04_vertex_arrays_colors_01[12] = {
ASSET_mission_2p_miu_chunk_and_route_models_04_vertex_arrays_colors_01
};

NJS_TEX mission_2p_miu_chunk_and_route_models_uvs_02[24] = {
ASSET_mission_2p_miu_chunk_and_route_models_uvs_02
};

GJS_ARRAY mission_2p_miu_chunk_and_route_models_04_vertex_arrays[4] = {
#include "assets/stg39D/mission_2p_miu_chunk_and_route_models_04_vertex_arrays.inc"
    { mission_2p_miu_chunk_and_route_models_04_vertex_arrays_fields_0(mission_2p_miu_chunk_and_route_models_positions_02) },
    { mission_2p_miu_chunk_and_route_models_04_vertex_arrays_fields_1(mission_2p_miu_chunk_and_route_models_04_vertex_arrays_colors_01) },
    { mission_2p_miu_chunk_and_route_models_04_vertex_arrays_fields_2(mission_2p_miu_chunk_and_route_models_uvs_02) },
    { mission_2p_miu_chunk_and_route_models_04_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mission_2p_miu_chunk_and_route_models_materials_07[10] = {
ASSET_mission_2p_miu_chunk_and_route_models_materials_07
};

Uint8 mission_2p_miu_chunk_and_route_models_04_transparent_mesh_sets_display_list[128] __attribute__((aligned(32))) = {
ASSET_mission_2p_miu_chunk_and_route_models_04_transparent_mesh_sets_display_list
};

GJS_MESHSET mission_2p_miu_chunk_and_route_models_04_transparent_mesh_sets[1] = {
#include "assets/stg39D/mission_2p/miu_chunk_and_route_models_04_transparent_mesh_sets.inc"
    { miu_chunk_and_route_models_04_transparent_mesh_sets_fields_0(mission_2p_miu_chunk_and_route_models_materials_07, mission_2p_miu_chunk_and_route_models_04_transparent_mesh_sets_display_list) },
};

GJS_MODEL mission_2p_miu_chunk_and_route_models_model_04 = {
#include "assets/stg39D/mission_2p_miu_chunk_and_route_models_model_04.inc"
    mission_2p_miu_chunk_and_route_models_model_04_fields_0(mission_2p_miu_chunk_and_route_models_04_vertex_arrays, NULL, NULL, mission_2p_miu_chunk_and_route_models_04_transparent_mesh_sets)
};

NJS_POINT3 mission_2p_miu_chunk_and_route_models_positions_03[73] = {
ASSET_mission_2p_miu_chunk_and_route_models_positions_03
};

Uint32 mission_2p_miu_chunk_and_route_models_05_vertex_arrays_colors_01[73] = {
ASSET_mission_2p_miu_chunk_and_route_models_05_vertex_arrays_colors_01
};

NJS_TEX mission_2p_miu_chunk_and_route_models_uvs_03[112] = {
ASSET_mission_2p_miu_chunk_and_route_models_uvs_03
};

GJS_ARRAY mission_2p_miu_chunk_and_route_models_05_vertex_arrays[4] = {
#include "assets/stg39D/mission_2p_miu_chunk_and_route_models_05_vertex_arrays.inc"
    { mission_2p_miu_chunk_and_route_models_05_vertex_arrays_fields_0(mission_2p_miu_chunk_and_route_models_positions_03) },
    { mission_2p_miu_chunk_and_route_models_05_vertex_arrays_fields_1(mission_2p_miu_chunk_and_route_models_05_vertex_arrays_colors_01) },
    { mission_2p_miu_chunk_and_route_models_05_vertex_arrays_fields_2(mission_2p_miu_chunk_and_route_models_uvs_03) },
    { mission_2p_miu_chunk_and_route_models_05_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mission_2p_miu_chunk_and_route_models_materials_08[10] = {
ASSET_mission_2p_miu_chunk_and_route_models_materials_08
};

GJS_MATERIAL mission_2p_miu_chunk_and_route_models_materials_09[1] = {
ASSET_mission_2p_miu_chunk_and_route_models_materials_09
};

GJS_MATERIAL mission_2p_miu_chunk_and_route_models_materials_10[1] = {
ASSET_mission_2p_miu_chunk_and_route_models_materials_10
};

Uint8 mission_2p_miu_chunk_and_route_models_05_opaque_mesh_sets_display_list[320] __attribute__((aligned(32))) = {
ASSET_mission_2p_miu_chunk_and_route_models_05_opaque_mesh_sets_display_list
};

Uint8 mission_2p_miu_chunk_and_route_models_05_opaque_mesh_sets_display_list_01[128] __attribute__((aligned(32))) = {
ASSET_mission_2p_miu_chunk_and_route_models_05_opaque_mesh_sets_display_list_01
};

Uint8 mission_2p_miu_chunk_and_route_models_05_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_mission_2p_miu_chunk_and_route_models_05_opaque_mesh_sets_display_list_02
};

GJS_MESHSET mission_2p_miu_chunk_and_route_models_05_opaque_mesh_sets[3] = {
#include "assets/stg39D/mission_2p_miu_chunk_and_route_models_05_opaque_mesh_sets.inc"
    { mission_2p_miu_chunk_and_route_models_05_opaque_mesh_sets_fields_0(mission_2p_miu_chunk_and_route_models_materials_08, mission_2p_miu_chunk_and_route_models_05_opaque_mesh_sets_display_list) },
    { mission_2p_miu_chunk_and_route_models_05_opaque_mesh_sets_fields_1(mission_2p_miu_chunk_and_route_models_materials_09, mission_2p_miu_chunk_and_route_models_05_opaque_mesh_sets_display_list_01) },
    { mission_2p_miu_chunk_and_route_models_05_opaque_mesh_sets_fields_2(mission_2p_miu_chunk_and_route_models_materials_10, mission_2p_miu_chunk_and_route_models_05_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL mission_2p_miu_chunk_and_route_models_model_05 = {
#include "assets/stg39D/mission_2p_miu_chunk_and_route_models_model_05.inc"
    mission_2p_miu_chunk_and_route_models_model_05_fields_0(mission_2p_miu_chunk_and_route_models_05_vertex_arrays, NULL, mission_2p_miu_chunk_and_route_models_05_opaque_mesh_sets, NULL)
};

NJS_MATERIAL mission_2p_miu_chunk_and_route_models_06_materials[1] = {
ASSET_mission_2p_miu_chunk_and_route_models_06_materials
};

Sint16 mission_2p_miu_chunk_and_route_models_model_mesh_sets_polygon_indices[36] = {
ASSET_mission_2p_miu_chunk_and_route_models_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 mission_2p_miu_chunk_and_route_models_model_mesh_sets[1] = {
#include "assets/stg39D/mission_2p_miu_chunk_and_route_models_model_mesh_sets.inc"
    { mission_2p_miu_chunk_and_route_models_model_mesh_sets_fields_0(mission_2p_miu_chunk_and_route_models_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mission_2p_miu_chunk_and_route_models_06_positions[12] = {
ASSET_mission_2p_miu_chunk_and_route_models_06_positions
};

NJS_VECTOR mission_2p_miu_chunk_and_route_models_06_normals[12] = {
ASSET_mission_2p_miu_chunk_and_route_models_06_normals
};

NJS_MODEL mission_2p_miu_chunk_and_route_models_model = {
#include "assets/stg39D/mission_2p_miu_chunk_and_route_models_model.inc"
    mission_2p_miu_chunk_and_route_models_model_fields_0(mission_2p_miu_chunk_and_route_models_06_positions, mission_2p_miu_chunk_and_route_models_06_normals, (NJS_MESHSET*)&mission_2p_miu_chunk_and_route_models_model_mesh_sets, mission_2p_miu_chunk_and_route_models_06_materials)
};

NJS_OBJECT mission_2p_miu_chunk_and_route_models_object = {
#include "assets/stg39D/mission_2p_miu_chunk_and_route_models_object.inc"
    mission_2p_miu_chunk_and_route_models_object_fields_0(&mission_2p_miu_chunk_and_route_models_model, NULL, NULL)
};

NJS_TEXLIST *mission_2p_miu_chunk_and_route_models_texture_list_table_03[2] = {
#include "assets/stg39D/mission_2p_miu_chunk_and_route_models_texture_list_table_03.inc"
    mission_2p_miu_chunk_and_route_models_texture_list_table_03_fields_0(&mission_2p_miu_chunk_and_route_models_texture_list_03),
};

Uint32 mission_2p_miu_chunk_and_route_models_unsigned_word =
ASSET_mission_2p_miu_chunk_and_route_models_unsigned_word
;
