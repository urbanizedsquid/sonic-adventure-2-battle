#include "assets/stg51D/radius_child_geometry.inc"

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
#include "sa2b_types.h"
#include "samt/core.h"
#include "samt/ninja/ninja.h"
#include "OBJECT/debris_piece_gc.h"

#define GX_PRIMITIVE(command, count) command, ((count) >> 8) & 255, (count) & 255
#define GX_INDEX111(v0,v1,v2) v0,v1,v2

typedef struct {
    u32 header;
    u32 range;
    CnkDiffuseVertex vertices[10];
    u32 end;
} CnkDiffuseStream10;
typedef struct {
    u32 header;
    u32 range;
    CnkDiffuseVertex vertices[9];
    u32 end;
} CnkDiffuseStream9;

extern char short_deck_2p_radius_child_texture_variants_miu128_wb002_name[13];
extern NJS_TEXLIST short_deck_2p_radius_child_texture_variants_texture_list;
extern GJS_ARRAY short_deck_2p_radius_child_geometry_01_vertex_arrays[4];
extern GJS_MATERIAL short_deck_2p_radius_child_geometry_01_opaque_mesh_sets_mesh_materials[10];
extern GJS_MATERIAL short_deck_2p_radius_child_geometry_01_opaque_mesh_sets_mesh_materials_01[1];

Uint8 short_deck_2p_radius_child_geometry_01_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_radius_child_geometry_01_opaque_mesh_sets_display_list
};

Uint8 short_deck_2p_radius_child_geometry_01_opaque_mesh_sets_display_list_01[32] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_radius_child_geometry_01_opaque_mesh_sets_display_list_01
};

GJS_MESHSET short_deck_2p_radius_child_geometry_01_opaque_mesh_sets[2] = {
#include "assets/stg51D/short_deck_2p_radius_child_geometry_01_opaque_mesh_sets.inc"
    { short_deck_2p_radius_child_geometry_01_opaque_mesh_sets_fields_0(short_deck_2p_radius_child_geometry_01_opaque_mesh_sets_mesh_materials, short_deck_2p_radius_child_geometry_01_opaque_mesh_sets_display_list) },
    { short_deck_2p_radius_child_geometry_01_opaque_mesh_sets_fields_1(short_deck_2p_radius_child_geometry_01_opaque_mesh_sets_mesh_materials_01, short_deck_2p_radius_child_geometry_01_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL short_deck_2p_radius_child_geometry_01_model = {
#include "assets/stg51D/short_deck_2p_radius_child_geometry_01_model.inc"
    short_deck_2p_radius_child_geometry_01_model_fields_0(short_deck_2p_radius_child_geometry_01_vertex_arrays, NULL, short_deck_2p_radius_child_geometry_01_opaque_mesh_sets, NULL)
};

GJS_OBJECT short_deck_2p_radius_child_geometry_object_01 = {
#include "assets/stg51D/short_deck_2p_radius_child_geometry_object_01.inc"
    short_deck_2p_radius_child_geometry_object_01_fields_0(&short_deck_2p_radius_child_geometry_01_model, NULL, NULL)
};

NJS_TEXNAME short_deck_2p_radius_child_geometry_01_texture_names[1] = {
#include "assets/stg51D/short_deck_2p_radius_child_geometry_01_texture_names.inc"
    { short_deck_2p_radius_child_geometry_01_texture_names_fields_0(short_deck_2p_radius_child_texture_variants_miu128_wb002_name) },
};

NJS_TEXLIST short_deck_2p_radius_child_geometry_texture_list_01 = {
#include "assets/stg51D/short_deck_2p_radius_child_geometry_texture_list_01.inc"
    short_deck_2p_radius_child_geometry_texture_list_01_fields_0(short_deck_2p_radius_child_geometry_01_texture_names)
};

Sint16 short_deck_2p_radius_child_geometry_polygons_01[68] = {
ASSET_short_deck_2p_radius_child_geometry_polygons_01
};

CnkDiffuseStream10 short_deck_2p_radius_child_geometry_02_vertices = {
ASSET_short_deck_2p_radius_child_geometry_02_vertices
};

NJS_CNK_MODEL short_deck_2p_radius_child_geometry_model_01 = {
#include "assets/stg51D/short_deck_2p_radius_child_geometry_model_01.inc"
    short_deck_2p_radius_child_geometry_model_01_fields_0((Sint32 *)&short_deck_2p_radius_child_geometry_02_vertices, short_deck_2p_radius_child_geometry_polygons_01)
};

NJS_TEXNAME short_deck_2p_radius_child_geometry_02_texture_names[1] = {
#include "assets/stg51D/short_deck_2p_radius_child_geometry_02_texture_names.inc"
    { short_deck_2p_radius_child_geometry_02_texture_names_fields_0(short_deck_2p_radius_child_texture_variants_miu128_wb002_name) },
};

NJS_TEXLIST short_deck_2p_radius_child_geometry_texture_list_02 = {
#include "assets/stg51D/short_deck_2p_radius_child_geometry_texture_list_02.inc"
    short_deck_2p_radius_child_geometry_texture_list_02_fields_0(short_deck_2p_radius_child_geometry_02_texture_names)
};

Sint16 short_deck_2p_radius_child_geometry_polygons_02[56] = {
ASSET_short_deck_2p_radius_child_geometry_polygons_02
};

CnkDiffuseStream9 short_deck_2p_radius_child_geometry_03_vertices = {
ASSET_short_deck_2p_radius_child_geometry_03_vertices
};

NJS_CNK_MODEL short_deck_2p_radius_child_geometry_model_02 = {
#include "assets/stg51D/short_deck_2p_radius_child_geometry_model_02.inc"
    short_deck_2p_radius_child_geometry_model_02_fields_0((Sint32 *)&short_deck_2p_radius_child_geometry_03_vertices, short_deck_2p_radius_child_geometry_polygons_02)
};

NJS_TEXLIST *short_deck_2p_radius_child_geometry_texture_list_table_01[4] = {
#include "assets/stg51D/short_deck_2p_radius_child_geometry_texture_list_table_01.inc"
    short_deck_2p_radius_child_geometry_texture_list_table_01_fields_0(&short_deck_2p_radius_child_texture_variants_texture_list, &short_deck_2p_radius_child_geometry_texture_list_01, &short_deck_2p_radius_child_geometry_texture_list_02),
};

DebrisPiece short_deck_2p_radius_child_geometry_debris_piece_values[5] = {
#include "assets/stg51D/short_deck_2p_radius_child_geometry_debris_piece_values.inc"
short_deck_2p_radius_child_geometry_debris_piece_values_fields_0(&short_deck_2p_radius_child_geometry_texture_list_02, &short_deck_2p_radius_child_geometry_model_02, &short_deck_2p_radius_child_geometry_texture_list_02, &short_deck_2p_radius_child_geometry_model_02, &short_deck_2p_radius_child_geometry_texture_list_02, &short_deck_2p_radius_child_geometry_model_02, &short_deck_2p_radius_child_geometry_texture_list_01, &short_deck_2p_radius_child_geometry_model_01, &short_deck_2p_radius_child_geometry_texture_list_01, &short_deck_2p_radius_child_geometry_model_01)
};

CCL_INFO short_deck_2p_radius_child_geometry_collision_shapes[1] = {
ASSET_short_deck_2p_radius_child_geometry_collision_shapes
};

char short_deck_2p_radius_child_geometry_miu64_ig018_name[12] __attribute__((aligned(32))) = "miu64_ig018";

char short_deck_2p_radius_child_geometry_pr128_12_name[9] __attribute__((aligned(4))) = "pr128_12";

NJS_TEXNAME short_deck_2p_radius_child_geometry_texture_names[2] = {
#include "assets/stg51D/short_deck_2p_radius_child_geometry_texture_names.inc"
    { short_deck_2p_radius_child_geometry_texture_names_fields_0(short_deck_2p_radius_child_geometry_miu64_ig018_name) },
    { short_deck_2p_radius_child_geometry_texture_names_fields_1(short_deck_2p_radius_child_geometry_pr128_12_name) },
};

NJS_TEXLIST RadiusCulledChildTextures = {
#include "assets/stg51D/RadiusCulledChildTextures.inc"
    RadiusCulledChildTextures_fields_0(short_deck_2p_radius_child_geometry_texture_names)
};

NJS_POINT3 short_deck_2p_radius_child_geometry_04_vertex_arrays_positions[6] = {
ASSET_short_deck_2p_radius_child_geometry_04_vertex_arrays_positions
};

Uint32 short_deck_2p_radius_child_geometry_04_vertex_arrays_colors_01[6] = {
ASSET_short_deck_2p_radius_child_geometry_04_vertex_arrays_colors_01
};

NJS_TEX short_deck_2p_radius_child_geometry_04_vertex_arrays_uvs_02[6] = {
ASSET_short_deck_2p_radius_child_geometry_04_vertex_arrays_uvs_02
};

GJS_ARRAY short_deck_2p_radius_child_geometry_04_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_radius_child_geometry_04_vertex_arrays.inc"
    { short_deck_2p_radius_child_geometry_04_vertex_arrays_fields_0(short_deck_2p_radius_child_geometry_04_vertex_arrays_positions) },
    { short_deck_2p_radius_child_geometry_04_vertex_arrays_fields_1(short_deck_2p_radius_child_geometry_04_vertex_arrays_colors_01) },
    { short_deck_2p_radius_child_geometry_04_vertex_arrays_fields_2(short_deck_2p_radius_child_geometry_04_vertex_arrays_uvs_02) },
    { short_deck_2p_radius_child_geometry_04_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_deck_2p_radius_child_geometry_04_opaque_mesh_sets_mesh_materials[10] = {
ASSET_short_deck_2p_radius_child_geometry_04_opaque_mesh_sets_mesh_materials
};

Uint8 short_deck_2p_radius_child_geometry_04_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_radius_child_geometry_04_opaque_mesh_sets_display_list
};

GJS_MESHSET short_deck_2p_radius_child_geometry_04_opaque_mesh_sets[1] = {
#include "assets/stg51D/short_deck_2p_radius_child_geometry_04_opaque_mesh_sets.inc"
    { short_deck_2p_radius_child_geometry_04_opaque_mesh_sets_fields_0(short_deck_2p_radius_child_geometry_04_opaque_mesh_sets_mesh_materials, short_deck_2p_radius_child_geometry_04_opaque_mesh_sets_display_list) },
};

GJS_MODEL short_deck_2p_radius_child_geometry_02_model = {
#include "assets/stg51D/short_deck_2p_radius_child_geometry_02_model.inc"
    short_deck_2p_radius_child_geometry_02_model_fields_0(short_deck_2p_radius_child_geometry_04_vertex_arrays, NULL, short_deck_2p_radius_child_geometry_04_opaque_mesh_sets, NULL)
};

GJS_OBJECT short_deck_2p_radius_child_geometry_object_02 = {
#include "assets/stg51D/short_deck_2p_radius_child_geometry_object_02.inc"
    short_deck_2p_radius_child_geometry_object_02_fields_0(&short_deck_2p_radius_child_geometry_02_model, NULL, NULL)
};

NJS_POINT3 short_deck_2p_radius_child_geometry_05_vertex_arrays_positions[12] = {
ASSET_short_deck_2p_radius_child_geometry_05_vertex_arrays_positions
};

Uint32 short_deck_2p_radius_child_geometry_05_vertex_arrays_colors_01[12] = {
ASSET_short_deck_2p_radius_child_geometry_05_vertex_arrays_colors_01
};

NJS_TEX short_deck_2p_radius_child_geometry_05_vertex_arrays_uvs_02[24] = {
ASSET_short_deck_2p_radius_child_geometry_05_vertex_arrays_uvs_02
};

GJS_ARRAY short_deck_2p_radius_child_geometry_05_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_radius_child_geometry_05_vertex_arrays.inc"
    { short_deck_2p_radius_child_geometry_05_vertex_arrays_fields_0(short_deck_2p_radius_child_geometry_05_vertex_arrays_positions) },
    { short_deck_2p_radius_child_geometry_05_vertex_arrays_fields_1(short_deck_2p_radius_child_geometry_05_vertex_arrays_colors_01) },
    { short_deck_2p_radius_child_geometry_05_vertex_arrays_fields_2(short_deck_2p_radius_child_geometry_05_vertex_arrays_uvs_02) },
    { short_deck_2p_radius_child_geometry_05_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_deck_2p_radius_child_geometry_05_opaque_mesh_sets_mesh_materials[10] = {
ASSET_short_deck_2p_radius_child_geometry_05_opaque_mesh_sets_mesh_materials
};

Uint8 short_deck_2p_radius_child_geometry_05_opaque_mesh_sets_display_list[128] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_radius_child_geometry_05_opaque_mesh_sets_display_list
};

GJS_MESHSET short_deck_2p_radius_child_geometry_05_opaque_mesh_sets[1] = {
#include "assets/stg51D/short_deck_2p_radius_child_geometry_05_opaque_mesh_sets.inc"
    { short_deck_2p_radius_child_geometry_05_opaque_mesh_sets_fields_0(short_deck_2p_radius_child_geometry_05_opaque_mesh_sets_mesh_materials, short_deck_2p_radius_child_geometry_05_opaque_mesh_sets_display_list) },
};

GJS_MODEL short_deck_2p_radius_child_geometry_model_03 = {
#include "assets/stg51D/short_deck_2p_radius_child_geometry_model_03.inc"
    short_deck_2p_radius_child_geometry_model_03_fields_0(short_deck_2p_radius_child_geometry_05_vertex_arrays, NULL, short_deck_2p_radius_child_geometry_05_opaque_mesh_sets, NULL)
};

GJS_OBJECT RadiusCulledChildObject = {
#include "assets/stg51D/RadiusCulledChildObject.inc"
    RadiusCulledChildObject_fields_0(&short_deck_2p_radius_child_geometry_model_03, &short_deck_2p_radius_child_geometry_object_02, NULL)
};

NJS_TEXLIST *short_deck_2p_radius_child_geometry_texture_list_table_02[] = {
#include "assets/stg51D/short_deck_2p_radius_child_geometry_texture_list_table_02.inc"
    short_deck_2p_radius_child_geometry_texture_list_table_02_fields_0(&RadiusCulledChildTextures),
};
