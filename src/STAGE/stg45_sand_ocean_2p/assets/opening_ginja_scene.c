#include "assets/stg45D/opening_ginja_scene.inc"

#include "sa2b_types.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njtexture.h"

size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);
size_assert(GJS_ARRAY, 16);
size_assert(GJS_MATERIAL, 8);
size_assert(GJS_MESHSET, 16);
size_assert(GJS_MODEL, 36);
size_assert(GJS_OBJECT, 56);

#define GX_PRIMITIVE(command,count) (command), (((count)>>8)&255), ((count)&255)
#define GX_INDEX3(position,color,uv) (position), (color), (uv)

char sand_ocean_2p_opening_ginja_kd_so_hasira1_name[14] __attribute__((aligned(4))) = "kd_so_hasira1";

char sand_ocean_2p_opening_ginja_kd_so_hasira3_name[14] __attribute__((aligned(4))) = "kd_so_hasira3";

char sand_ocean_2p_opening_ginja_kd_so_hasira4_name[14] __attribute__((aligned(4))) = "kd_so_hasira4";

char sand_ocean_2p_opening_ginja_kd_so_hasira5_name[14] __attribute__((aligned(4))) = "kd_so_hasira5";

char sand_ocean_2p_opening_ginja_kd_so_kabe1_name[12] __attribute__((aligned(4))) = "kd_so_kabe1";

char sand_ocean_2p_opening_ginja_kd_so_kabe2_name[12] __attribute__((aligned(4))) = "kd_so_kabe2";

char sand_ocean_2p_opening_ginja_kd_so_kabe3_name[12] __attribute__((aligned(4))) = "kd_so_kabe3";

char sand_ocean_2p_opening_ginja_kd_so_saku1_name[12] __attribute__((aligned(4))) = "kd_so_saku1";

char sand_ocean_2p_opening_ginja_kd_so_sekihi1_name[14] __attribute__((aligned(4))) = "kd_so_sekihi1";

char sand_ocean_2p_opening_ginja_kd_so_sekizo1_name[14] __attribute__((aligned(4))) = "kd_so_sekizo1";

char sand_ocean_2p_opening_ginja_kd_so_sekizo2_name[14] __attribute__((aligned(4))) = "kd_so_sekizo2";

char sand_ocean_2p_opening_ginja_kd_so_vs1_name[10] __attribute__((aligned(4))) = "kd_so_vs1";

char sand_ocean_2p_opening_ginja_kd_so_vs2_name[10] __attribute__((aligned(4))) = "kd_so_vs2";

NJS_TEXNAME sand_ocean_2p_opening_ginja_scene_texture_names[13] = {
#include "assets/stg45D/sand_ocean_2p_opening_ginja_scene_texture_names.inc"
    { sand_ocean_2p_opening_ginja_scene_texture_names_fields_0(sand_ocean_2p_opening_ginja_kd_so_hasira1_name) },
    { sand_ocean_2p_opening_ginja_scene_texture_names_fields_1(sand_ocean_2p_opening_ginja_kd_so_hasira3_name) },
    { sand_ocean_2p_opening_ginja_scene_texture_names_fields_2(sand_ocean_2p_opening_ginja_kd_so_hasira4_name) },
    { sand_ocean_2p_opening_ginja_scene_texture_names_fields_3(sand_ocean_2p_opening_ginja_kd_so_hasira5_name) },
    { sand_ocean_2p_opening_ginja_scene_texture_names_fields_4(sand_ocean_2p_opening_ginja_kd_so_kabe1_name) },
    { sand_ocean_2p_opening_ginja_scene_texture_names_fields_5(sand_ocean_2p_opening_ginja_kd_so_kabe2_name) },
    { sand_ocean_2p_opening_ginja_scene_texture_names_fields_6(sand_ocean_2p_opening_ginja_kd_so_kabe3_name) },
    { sand_ocean_2p_opening_ginja_scene_texture_names_fields_7(sand_ocean_2p_opening_ginja_kd_so_saku1_name) },
    { sand_ocean_2p_opening_ginja_scene_texture_names_fields_8(sand_ocean_2p_opening_ginja_kd_so_sekihi1_name) },
    { sand_ocean_2p_opening_ginja_scene_texture_names_fields_9(sand_ocean_2p_opening_ginja_kd_so_sekizo1_name) },
    { sand_ocean_2p_opening_ginja_scene_texture_names_fields_10(sand_ocean_2p_opening_ginja_kd_so_sekizo2_name) },
    { sand_ocean_2p_opening_ginja_scene_texture_names_fields_11(sand_ocean_2p_opening_ginja_kd_so_vs1_name) },
    { sand_ocean_2p_opening_ginja_scene_texture_names_fields_12(sand_ocean_2p_opening_ginja_kd_so_vs2_name) },
};

NJS_TEXLIST sand_ocean_2p_opening_ginja_scene_texture_list = {
#include "assets/stg45D/sand_ocean_2p_opening_ginja_scene_texture_list.inc"
    sand_ocean_2p_opening_ginja_scene_texture_list_fields_0(sand_ocean_2p_opening_ginja_scene_texture_names)
};

NJS_POINT3 sand_ocean_2p_opening_ginja_scene_01_vertex_arrays_positions[71] = {
ASSET_sand_ocean_2p_opening_ginja_scene_01_vertex_arrays_positions
};

Uint32 sand_ocean_2p_opening_ginja_scene_01_vertex_arrays_colors_01[71] = {
ASSET_sand_ocean_2p_opening_ginja_scene_01_vertex_arrays_colors_01
};

NJS_TEX sand_ocean_2p_opening_ginja_scene_uvs_01[80] = {
ASSET_sand_ocean_2p_opening_ginja_scene_uvs_01
};

GJS_ARRAY sand_ocean_2p_opening_ginja_scene_01_vertex_arrays[4] = {
#include "assets/stg45D/sand_ocean_2p_opening_ginja_scene_01_vertex_arrays.inc"
    { sand_ocean_2p_opening_ginja_scene_01_vertex_arrays_fields_0(sand_ocean_2p_opening_ginja_scene_01_vertex_arrays_positions) },
    { sand_ocean_2p_opening_ginja_scene_01_vertex_arrays_fields_1(sand_ocean_2p_opening_ginja_scene_01_vertex_arrays_colors_01) },
    { sand_ocean_2p_opening_ginja_scene_01_vertex_arrays_fields_2(sand_ocean_2p_opening_ginja_scene_uvs_01) },
    { sand_ocean_2p_opening_ginja_scene_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL sand_ocean_2p_opening_ginja_scene_materials_01[10] = {
ASSET_sand_ocean_2p_opening_ginja_scene_materials_01
};

GJS_MATERIAL sand_ocean_2p_opening_ginja_scene_materials_02[1] = {
ASSET_sand_ocean_2p_opening_ginja_scene_materials_02
};

GJS_MATERIAL sand_ocean_2p_opening_ginja_scene_materials_03[1] = {
ASSET_sand_ocean_2p_opening_ginja_scene_materials_03
};

GJS_MATERIAL sand_ocean_2p_opening_ginja_scene_materials_04[1] = {
ASSET_sand_ocean_2p_opening_ginja_scene_materials_04
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 sand_ocean_2p_opening_ginja_scene_01_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_opening_ginja_scene_01_opaque_mesh_sets_display_list
};

Uint8 sand_ocean_2p_opening_ginja_scene_01_opaque_mesh_sets_display_list_01[192] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_opening_ginja_scene_01_opaque_mesh_sets_display_list_01
};

Uint8 sand_ocean_2p_opening_ginja_scene_01_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_opening_ginja_scene_01_opaque_mesh_sets_display_list_02
};

Uint8 sand_ocean_2p_opening_ginja_scene_01_opaque_mesh_sets_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_opening_ginja_scene_01_opaque_mesh_sets_display_list_03
};

GJS_MESHSET sand_ocean_2p_opening_ginja_scene_01_opaque_mesh_sets[4] = {
#include "assets/stg45D/sand_ocean_2p_opening_ginja_scene_01_opaque_mesh_sets.inc"
    { sand_ocean_2p_opening_ginja_scene_01_opaque_mesh_sets_fields_0(sand_ocean_2p_opening_ginja_scene_materials_01, sand_ocean_2p_opening_ginja_scene_01_opaque_mesh_sets_display_list) },
    { sand_ocean_2p_opening_ginja_scene_01_opaque_mesh_sets_fields_1(sand_ocean_2p_opening_ginja_scene_materials_02, sand_ocean_2p_opening_ginja_scene_01_opaque_mesh_sets_display_list_01) },
    { sand_ocean_2p_opening_ginja_scene_01_opaque_mesh_sets_fields_2(sand_ocean_2p_opening_ginja_scene_materials_03, sand_ocean_2p_opening_ginja_scene_01_opaque_mesh_sets_display_list_02) },
    { sand_ocean_2p_opening_ginja_scene_01_opaque_mesh_sets_fields_3(sand_ocean_2p_opening_ginja_scene_materials_04, sand_ocean_2p_opening_ginja_scene_01_opaque_mesh_sets_display_list_03) },
};

GJS_MODEL sand_ocean_2p_opening_ginja_scene_model = {
#include "assets/stg45D/sand_ocean_2p_opening_ginja_scene_model.inc"
    sand_ocean_2p_opening_ginja_scene_model_fields_0(sand_ocean_2p_opening_ginja_scene_01_vertex_arrays, NULL, sand_ocean_2p_opening_ginja_scene_01_opaque_mesh_sets, NULL)
};

GJS_OBJECT sand_ocean_2p_opening_ginja_scene_object_01 = {
#include "assets/stg45D/sand_ocean_2p_opening_ginja_scene_object_01.inc"
    sand_ocean_2p_opening_ginja_scene_object_01_fields_0(&sand_ocean_2p_opening_ginja_scene_model, NULL, NULL)
};

NJS_POINT3 sand_ocean_2p_opening_ginja_scene_02_vertex_arrays_positions[27] = {
ASSET_sand_ocean_2p_opening_ginja_scene_02_vertex_arrays_positions
};

Uint32 sand_ocean_2p_opening_ginja_scene_02_vertex_arrays_colors_01[27] = {
ASSET_sand_ocean_2p_opening_ginja_scene_02_vertex_arrays_colors_01
};

NJS_TEX sand_ocean_2p_opening_ginja_scene_uvs_02[36] = {
ASSET_sand_ocean_2p_opening_ginja_scene_uvs_02
};

GJS_ARRAY sand_ocean_2p_opening_ginja_scene_02_vertex_arrays[4] = {
#include "assets/stg45D/sand_ocean_2p_opening_ginja_scene_02_vertex_arrays.inc"
    { sand_ocean_2p_opening_ginja_scene_02_vertex_arrays_fields_0(sand_ocean_2p_opening_ginja_scene_02_vertex_arrays_positions) },
    { sand_ocean_2p_opening_ginja_scene_02_vertex_arrays_fields_1(sand_ocean_2p_opening_ginja_scene_02_vertex_arrays_colors_01) },
    { sand_ocean_2p_opening_ginja_scene_02_vertex_arrays_fields_2(sand_ocean_2p_opening_ginja_scene_uvs_02) },
    { sand_ocean_2p_opening_ginja_scene_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL sand_ocean_2p_opening_ginja_scene_materials_05[10] = {
ASSET_sand_ocean_2p_opening_ginja_scene_materials_05
};

GJS_MATERIAL sand_ocean_2p_opening_ginja_scene_materials_06[1] = {
ASSET_sand_ocean_2p_opening_ginja_scene_materials_06
};

GJS_MATERIAL sand_ocean_2p_opening_ginja_scene_materials_07[1] = {
ASSET_sand_ocean_2p_opening_ginja_scene_materials_07
};

Uint8 sand_ocean_2p_opening_ginja_scene_02_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_opening_ginja_scene_02_opaque_mesh_sets_display_list
};

Uint8 sand_ocean_2p_opening_ginja_scene_02_opaque_mesh_sets_display_list_01[32] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_opening_ginja_scene_02_opaque_mesh_sets_display_list_01
};

Uint8 sand_ocean_2p_opening_ginja_scene_02_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_opening_ginja_scene_02_opaque_mesh_sets_display_list_02
};

GJS_MESHSET sand_ocean_2p_opening_ginja_scene_02_opaque_mesh_sets[3] = {
#include "assets/stg45D/sand_ocean_2p_opening_ginja_scene_02_opaque_mesh_sets.inc"
    { sand_ocean_2p_opening_ginja_scene_02_opaque_mesh_sets_fields_0(sand_ocean_2p_opening_ginja_scene_materials_05, sand_ocean_2p_opening_ginja_scene_02_opaque_mesh_sets_display_list) },
    { sand_ocean_2p_opening_ginja_scene_02_opaque_mesh_sets_fields_1(sand_ocean_2p_opening_ginja_scene_materials_06, sand_ocean_2p_opening_ginja_scene_02_opaque_mesh_sets_display_list_01) },
    { sand_ocean_2p_opening_ginja_scene_02_opaque_mesh_sets_fields_2(sand_ocean_2p_opening_ginja_scene_materials_07, sand_ocean_2p_opening_ginja_scene_02_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL sand_ocean_2p_opening_ginja_scene_02_model = {
#include "assets/stg45D/sand_ocean_2p_opening_ginja_scene_02_model.inc"
    sand_ocean_2p_opening_ginja_scene_02_model_fields_0(sand_ocean_2p_opening_ginja_scene_02_vertex_arrays, NULL, sand_ocean_2p_opening_ginja_scene_02_opaque_mesh_sets, NULL)
};

GJS_OBJECT sand_ocean_2p_opening_ginja_scene_object_02 = {
#include "assets/stg45D/sand_ocean_2p_opening_ginja_scene_object_02.inc"
    sand_ocean_2p_opening_ginja_scene_object_02_fields_0(&sand_ocean_2p_opening_ginja_scene_02_model, NULL, NULL)
};

NJS_POINT3 sand_ocean_2p_opening_ginja_scene_03_vertex_arrays_positions[108] = {
ASSET_sand_ocean_2p_opening_ginja_scene_03_vertex_arrays_positions
};

Uint32 sand_ocean_2p_opening_ginja_scene_03_vertex_arrays_colors_01[108] = {
ASSET_sand_ocean_2p_opening_ginja_scene_03_vertex_arrays_colors_01
};

NJS_TEX sand_ocean_2p_opening_ginja_scene_uvs_03[144] = {
ASSET_sand_ocean_2p_opening_ginja_scene_uvs_03
};

GJS_ARRAY sand_ocean_2p_opening_ginja_scene_03_vertex_arrays[4] = {
#include "assets/stg45D/sand_ocean_2p_opening_ginja_scene_03_vertex_arrays.inc"
    { sand_ocean_2p_opening_ginja_scene_03_vertex_arrays_fields_0(sand_ocean_2p_opening_ginja_scene_03_vertex_arrays_positions) },
    { sand_ocean_2p_opening_ginja_scene_03_vertex_arrays_fields_1(sand_ocean_2p_opening_ginja_scene_03_vertex_arrays_colors_01) },
    { sand_ocean_2p_opening_ginja_scene_03_vertex_arrays_fields_2(sand_ocean_2p_opening_ginja_scene_uvs_03) },
    { sand_ocean_2p_opening_ginja_scene_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL sand_ocean_2p_opening_ginja_scene_materials_08[10] = {
ASSET_sand_ocean_2p_opening_ginja_scene_materials_08
};

Uint8 sand_ocean_2p_opening_ginja_scene_03_opaque_mesh_sets_display_list[576] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_opening_ginja_scene_03_opaque_mesh_sets_display_list
};

GJS_MESHSET sand_ocean_2p_opening_ginja_scene_03_opaque_mesh_sets[1] = {
#include "assets/stg45D/sand_ocean_2p_opening_ginja_scene_03_opaque_mesh_sets.inc"
    { sand_ocean_2p_opening_ginja_scene_03_opaque_mesh_sets_fields_0(sand_ocean_2p_opening_ginja_scene_materials_08, sand_ocean_2p_opening_ginja_scene_03_opaque_mesh_sets_display_list) },
};

GJS_MODEL sand_ocean_2p_opening_ginja_scene_03_model = {
#include "assets/stg45D/sand_ocean_2p_opening_ginja_scene_03_model.inc"
    sand_ocean_2p_opening_ginja_scene_03_model_fields_0(sand_ocean_2p_opening_ginja_scene_03_vertex_arrays, NULL, sand_ocean_2p_opening_ginja_scene_03_opaque_mesh_sets, NULL)
};

GJS_OBJECT sand_ocean_2p_opening_ginja_scene_object_03 = {
#include "assets/stg45D/sand_ocean_2p_opening_ginja_scene_object_03.inc"
    sand_ocean_2p_opening_ginja_scene_object_03_fields_0(&sand_ocean_2p_opening_ginja_scene_03_model, NULL, NULL)
};

NJS_POINT3 sand_ocean_2p_chunk_models_vertex_arrays_positions[134] = {
ASSET_sand_ocean_2p_chunk_models_vertex_arrays_positions
};

Uint32 sand_ocean_2p_chunk_models_vertex_arrays_colors_01[134] = {
ASSET_sand_ocean_2p_chunk_models_vertex_arrays_colors_01
};

NJS_TEX sand_ocean_2p_opening_ginja_scene_uvs_04[168] = {
ASSET_sand_ocean_2p_opening_ginja_scene_uvs_04
};

GJS_ARRAY sand_ocean_2p_chunk_models_vertex_arrays[4] = {
#include "assets/stg45D/sand_ocean_2p_chunk_models_vertex_arrays.inc"
    { sand_ocean_2p_chunk_models_vertex_arrays_fields_0(sand_ocean_2p_chunk_models_vertex_arrays_positions) },
    { sand_ocean_2p_chunk_models_vertex_arrays_fields_1(sand_ocean_2p_chunk_models_vertex_arrays_colors_01) },
    { sand_ocean_2p_chunk_models_vertex_arrays_fields_2(sand_ocean_2p_opening_ginja_scene_uvs_04) },
    { sand_ocean_2p_chunk_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL sand_ocean_2p_opening_ginja_scene_materials_09[10] = {
ASSET_sand_ocean_2p_opening_ginja_scene_materials_09
};

Uint8 sand_ocean_2p_chunk_models_opaque_mesh_sets_display_list[704] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_chunk_models_opaque_mesh_sets_display_list
};

#include "assets/stg45D/chunk_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern GJS_MESHSET sand_ocean_2p_chunk_models_opaque_mesh_sets[1];
extern GJS_MODEL sand_ocean_2p_chunk_models_model;
extern GJS_OBJECT sand_ocean_2p_chunk_models_object;
extern NJS_POINT3 sand_ocean_2p_chunk_models_positions[270];
extern Uint32 sand_ocean_2p_render_objects_01_vertex_arrays_colors_01[270];
extern NJS_TEX sand_ocean_2p_chunk_models_uvs[360];
extern GJS_ARRAY sand_ocean_2p_render_objects_01_vertex_arrays[4];
extern GJS_ARRAY sand_ocean_2p_chunk_models_vertex_arrays[4];
extern GJS_MATERIAL sand_ocean_2p_opening_ginja_scene_materials_09[10];
extern Uint8 sand_ocean_2p_chunk_models_opaque_mesh_sets_display_list[704];

GJS_MESHSET sand_ocean_2p_chunk_models_opaque_mesh_sets[1] = {
#include "assets/stg45D/sand_ocean_2p_chunk_models_opaque_mesh_sets.inc"
    { sand_ocean_2p_chunk_models_opaque_mesh_sets_fields_0(sand_ocean_2p_opening_ginja_scene_materials_09, sand_ocean_2p_chunk_models_opaque_mesh_sets_display_list) },
};

GJS_MODEL sand_ocean_2p_chunk_models_model = {
#include "assets/stg45D/sand_ocean_2p_chunk_models_model.inc"
    sand_ocean_2p_chunk_models_model_fields_0(sand_ocean_2p_chunk_models_vertex_arrays, NULL, sand_ocean_2p_chunk_models_opaque_mesh_sets, NULL)
};

GJS_OBJECT sand_ocean_2p_chunk_models_object = {
#include "assets/stg45D/sand_ocean_2p_chunk_models_object.inc"
    sand_ocean_2p_chunk_models_object_fields_0(&sand_ocean_2p_chunk_models_model, NULL, NULL)
};

NJS_POINT3 sand_ocean_2p_chunk_models_positions[270] = {
ASSET_sand_ocean_2p_chunk_models_positions
};

Uint32 sand_ocean_2p_render_objects_01_vertex_arrays_colors_01[270] = {
ASSET_sand_ocean_2p_render_objects_01_vertex_arrays_colors_01
};

NJS_TEX sand_ocean_2p_chunk_models_uvs[360] = {
ASSET_sand_ocean_2p_chunk_models_uvs
};

GJS_ARRAY sand_ocean_2p_render_objects_01_vertex_arrays[4] = {
#include "assets/stg45D/sand_ocean_2p_render_objects_01_vertex_arrays.inc"
    { sand_ocean_2p_render_objects_01_vertex_arrays_fields_0(sand_ocean_2p_chunk_models_positions) },
    { sand_ocean_2p_render_objects_01_vertex_arrays_fields_1(sand_ocean_2p_render_objects_01_vertex_arrays_colors_01) },
    { sand_ocean_2p_render_objects_01_vertex_arrays_fields_2(sand_ocean_2p_chunk_models_uvs) },
    { sand_ocean_2p_render_objects_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL sand_ocean_2p_chunk_models_materials[10] = {
ASSET_sand_ocean_2p_chunk_models_materials
};
