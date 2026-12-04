#include "assets/stg45D/render_objects.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ginja vertex arrays, meshes, materials, objects, and GPU commands. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
extern Uint8 sand_ocean_2p_render_objects_01_opaque_mesh_sets_display_list[2880];
extern GJS_MESHSET sand_ocean_2p_render_objects_01_opaque_mesh_sets[1];
extern GJS_MODEL sand_ocean_2p_render_objects_01_model;
extern GJS_OBJECT sand_ocean_2p_render_objects_object_01;
extern NJS_POINT3 sand_ocean_2p_render_objects_positions_01[155];
extern Uint32 sand_ocean_2p_render_objects_02_vertex_arrays_colors_01[155];
extern NJS_TEX sand_ocean_2p_render_objects_uvs_01[192];
extern GJS_ARRAY sand_ocean_2p_render_objects_02_vertex_arrays[4];
extern GJS_MATERIAL sand_ocean_2p_render_objects_materials_01[10];
extern Uint8 sand_ocean_2p_render_objects_02_opaque_mesh_sets_display_list[768];
extern GJS_MESHSET sand_ocean_2p_render_objects_02_opaque_mesh_sets[1];
extern GJS_MODEL sand_ocean_2p_render_objects_02_model;
extern GJS_OBJECT sand_ocean_2p_render_objects_object_02;
extern NJS_POINT3 sand_ocean_2p_render_objects_positions_02[177];
extern Uint32 sand_ocean_2p_render_objects_03_vertex_arrays_colors_01[177];
extern NJS_TEX sand_ocean_2p_render_objects_uvs_02[216];
extern GJS_ARRAY sand_ocean_2p_render_objects_03_vertex_arrays[4];
extern GJS_MATERIAL sand_ocean_2p_render_objects_materials_02[10];
extern Uint8 sand_ocean_2p_render_objects_03_opaque_mesh_sets_display_list[864];
extern GJS_MESHSET sand_ocean_2p_render_objects_03_opaque_mesh_sets[1];
extern GJS_MODEL sand_ocean_2p_render_objects_03_model;
extern GJS_OBJECT sand_ocean_2p_render_objects_object_03;
extern NJS_POINT3 sand_ocean_2p_render_objects_positions_03[170];
extern Uint32 sand_ocean_2p_render_objects_04_vertex_arrays_colors_01[170];
extern NJS_TEX sand_ocean_2p_render_objects_uvs_03[316];
extern GJS_ARRAY sand_ocean_2p_render_objects_04_vertex_arrays[4];
extern GJS_MATERIAL sand_ocean_2p_render_objects_materials_03[10];
extern GJS_MATERIAL sand_ocean_2p_render_objects_materials_04[2];
extern GJS_MATERIAL sand_ocean_2p_render_objects_materials_05[2];
extern GJS_MATERIAL sand_ocean_2p_render_objects_materials_06[1];
extern GJS_MATERIAL sand_ocean_2p_render_objects_materials_07[1];
extern Uint8 sand_ocean_2p_render_objects_04_opaque_mesh_sets_display_list[576];
extern Uint8 sand_ocean_2p_render_objects_04_opaque_mesh_sets_display_list_01[576];
extern Uint8 sand_ocean_2p_render_objects_04_opaque_mesh_sets_display_list_02[96];
extern Uint8 sand_ocean_2p_render_objects_04_opaque_mesh_sets_display_list_03[32];
extern Uint8 sand_ocean_2p_render_objects_04_opaque_mesh_sets_display_list_04[96];
extern GJS_MESHSET sand_ocean_2p_render_objects_04_opaque_mesh_sets[5];
extern GJS_MODEL sand_ocean_2p_render_objects_model_01;
extern GJS_OBJECT sand_ocean_2p_render_objects_object_04;
extern NJS_POINT3 sand_ocean_2p_render_objects_positions_04[156];
extern Uint32 sand_ocean_2p_render_objects_05_vertex_arrays_colors_01[156];
extern NJS_TEX sand_ocean_2p_render_objects_uvs_04[289];
extern GJS_ARRAY sand_ocean_2p_render_objects_05_vertex_arrays[4];
extern GJS_MATERIAL sand_ocean_2p_render_objects_materials_08[10];
extern GJS_MATERIAL sand_ocean_2p_render_objects_materials_09[2];
extern GJS_MATERIAL sand_ocean_2p_render_objects_materials_10[2];
extern GJS_MATERIAL sand_ocean_2p_render_objects_materials_11[1];
extern GJS_MATERIAL sand_ocean_2p_render_objects_materials_12[1];
extern Uint8 sand_ocean_2p_render_objects_05_opaque_mesh_sets_display_list[544];
extern Uint8 sand_ocean_2p_render_objects_05_opaque_mesh_sets_display_list_01[544];
extern Uint8 sand_ocean_2p_render_objects_05_opaque_mesh_sets_display_list_02[96];
extern Uint8 sand_ocean_2p_render_objects_05_opaque_mesh_sets_display_list_03[32];
extern Uint8 sand_ocean_2p_render_objects_05_opaque_mesh_sets_display_list_04[64];
extern GJS_MESHSET sand_ocean_2p_render_objects_05_opaque_mesh_sets[5];
extern GJS_MODEL sand_ocean_2p_render_objects_05_model;
extern GJS_OBJECT sand_ocean_2p_render_objects_object_05;
extern NJS_POINT3 sand_ocean_2p_render_objects_positions_05[156];
extern Uint32 sand_ocean_2p_render_objects_06_vertex_arrays_colors_01[156];
extern NJS_TEX sand_ocean_2p_render_objects_uvs_05[287];
extern GJS_ARRAY sand_ocean_2p_render_objects_06_vertex_arrays[4];
extern GJS_MATERIAL sand_ocean_2p_render_objects_materials_13[10];
extern GJS_MATERIAL sand_ocean_2p_render_objects_materials_14[2];
extern GJS_MATERIAL sand_ocean_2p_render_objects_materials_15[2];
extern GJS_MATERIAL sand_ocean_2p_render_objects_materials_16[1];
extern GJS_MATERIAL sand_ocean_2p_render_objects_materials_17[1];
extern Uint8 sand_ocean_2p_render_objects_06_opaque_mesh_sets_display_list[512];
extern Uint8 sand_ocean_2p_render_objects_06_opaque_mesh_sets_display_list_01[544];
extern Uint8 sand_ocean_2p_render_objects_06_opaque_mesh_sets_display_list_02[96];
extern Uint8 sand_ocean_2p_render_objects_06_opaque_mesh_sets_display_list_03[32];
extern Uint8 sand_ocean_2p_render_objects_06_opaque_mesh_sets_display_list_04[64];
extern GJS_MESHSET sand_ocean_2p_render_objects_06_opaque_mesh_sets[5];
extern GJS_MODEL sand_ocean_2p_render_objects_06_model;
extern GJS_OBJECT sand_ocean_2p_render_objects_object_06;
extern NJS_POINT3 sand_ocean_2p_render_objects_positions_06[146];
extern Uint32 sand_ocean_2p_render_objects_07_vertex_arrays_colors_01[146];
extern NJS_TEX sand_ocean_2p_render_objects_uvs_06[269];
extern GJS_ARRAY sand_ocean_2p_render_objects_07_vertex_arrays[4];
extern GJS_MATERIAL sand_ocean_2p_render_objects_materials_18[10];
extern GJS_MATERIAL sand_ocean_2p_render_objects_materials_19[1];
extern GJS_MATERIAL sand_ocean_2p_render_objects_materials_20[3];
extern GJS_MATERIAL sand_ocean_2p_render_objects_materials_21[1];
extern GJS_MATERIAL sand_ocean_2p_render_objects_materials_22[1];
extern Uint8 sand_ocean_2p_render_objects_07_opaque_mesh_sets_display_list[512];
extern Uint8 sand_ocean_2p_render_objects_07_opaque_mesh_sets_display_list_01[384];
extern Uint8 sand_ocean_2p_render_objects_07_opaque_mesh_sets_display_list_02[64];
extern Uint8 sand_ocean_2p_render_objects_07_opaque_mesh_sets_display_list_03[32];
extern Uint8 sand_ocean_2p_render_objects_07_opaque_mesh_sets_display_list_04[64];
extern GJS_MESHSET sand_ocean_2p_render_objects_07_opaque_mesh_sets[5];
extern GJS_MODEL sand_ocean_2p_render_objects_model_02;
extern GJS_OBJECT sand_ocean_2p_render_objects_object_07;
extern NJS_POINT3 sand_ocean_2p_render_objects_positions_07[146];
extern Uint32 sand_ocean_2p_render_objects_08_vertex_arrays_colors_01[146];
extern NJS_TEX sand_ocean_2p_render_objects_uvs_07[267];
extern GJS_ARRAY sand_ocean_2p_render_objects_08_vertex_arrays[4];
extern GJS_MATERIAL sand_ocean_2p_render_objects_materials_23[10];
extern GJS_MATERIAL sand_ocean_2p_render_objects_materials_24[1];
extern GJS_MATERIAL sand_ocean_2p_render_objects_materials_25[3];
extern GJS_MATERIAL sand_ocean_2p_render_objects_materials_26[1];
extern GJS_MATERIAL sand_ocean_2p_render_objects_materials_27[1];
extern Uint8 sand_ocean_2p_render_objects_08_opaque_mesh_sets_display_list[512];
extern Uint8 sand_ocean_2p_render_objects_08_opaque_mesh_sets_display_list_01[384];
extern Uint8 sand_ocean_2p_render_objects_08_opaque_mesh_sets_display_list_02[64];
extern Uint8 sand_ocean_2p_render_objects_08_opaque_mesh_sets_display_list_03[32];
extern Uint8 sand_ocean_2p_render_objects_08_opaque_mesh_sets_display_list_04[64];
extern GJS_MESHSET sand_ocean_2p_render_objects_08_opaque_mesh_sets[5];
extern GJS_MODEL sand_ocean_2p_render_objects_model_03;
extern GJS_OBJECT sand_ocean_2p_render_objects_object_08;
extern NJS_POINT3 sand_ocean_2p_render_objects_positions_08[122];
extern Uint32 sand_ocean_2p_render_objects_09_vertex_arrays_colors_01[122];
extern NJS_TEX sand_ocean_2p_render_objects_uvs_08[176];
extern GJS_ARRAY sand_ocean_2p_render_objects_09_vertex_arrays[4];
extern GJS_MATERIAL sand_ocean_2p_render_objects_materials_28[10];
extern GJS_MATERIAL sand_ocean_2p_render_objects_materials_29[1];
extern GJS_MATERIAL sand_ocean_2p_render_objects_materials_30[1];
extern GJS_MATERIAL sand_ocean_2p_render_objects_materials_31[1];
extern GJS_MATERIAL sand_ocean_2p_render_objects_materials_32[1];
extern GJS_MATERIAL sand_ocean_2p_render_objects_materials_33[1];
extern GJS_MATERIAL sand_ocean_2p_render_objects_materials_34[1];
extern GJS_MATERIAL sand_ocean_2p_render_objects_materials_35[1];
extern Uint8 sand_ocean_2p_render_objects_09_opaque_mesh_sets_display_list[192];
extern Uint8 sand_ocean_2p_render_objects_09_opaque_mesh_sets_display_list_01[64];
extern Uint8 sand_ocean_2p_render_objects_09_opaque_mesh_sets_display_list_02[32];
extern Uint8 sand_ocean_2p_render_objects_09_opaque_mesh_sets_display_list_03[64];
extern Uint8 sand_ocean_2p_render_objects_09_opaque_mesh_sets_display_list_04[96];
extern Uint8 sand_ocean_2p_render_objects_09_opaque_mesh_sets_display_list_05[96];
extern Uint8 sand_ocean_2p_render_objects_09_opaque_mesh_sets_display_list_06[224];
extern Uint8 sand_ocean_2p_render_objects_09_opaque_mesh_sets_display_list_07[96];
extern GJS_MESHSET sand_ocean_2p_render_objects_09_opaque_mesh_sets[8];
extern GJS_MODEL sand_ocean_2p_render_objects_model_04;
extern GJS_OBJECT sand_ocean_2p_render_objects_object_09;
extern NJS_POINT3 sand_ocean_2p_render_objects_positions_09[46];
extern Uint32 sand_ocean_2p_render_objects_10_vertex_arrays_colors_01[46];
extern NJS_TEX sand_ocean_2p_render_objects_uvs_09[84];
extern GJS_ARRAY sand_ocean_2p_render_objects_10_vertex_arrays[4];
extern GJS_MATERIAL sand_ocean_2p_render_objects_materials_36[10];
extern GJS_MATERIAL sand_ocean_2p_render_objects_materials_37[1];
extern GJS_MATERIAL sand_ocean_2p_render_objects_materials_38[1];
extern GJS_MATERIAL sand_ocean_2p_render_objects_materials_39[1];
extern Uint8 sand_ocean_2p_render_objects_10_opaque_mesh_sets_display_list[64];
extern Uint8 sand_ocean_2p_render_objects_10_opaque_mesh_sets_display_list_01[192];
extern Uint8 sand_ocean_2p_render_objects_10_opaque_mesh_sets_display_list_02[32];
extern Uint8 sand_ocean_2p_render_objects_10_opaque_mesh_sets_display_list_03[96];
extern GJS_MESHSET sand_ocean_2p_render_objects_10_opaque_mesh_sets[4];
extern GJS_MODEL sand_ocean_2p_render_objects_10_model;
extern GJS_OBJECT sand_ocean_2p_render_objects_object_10;
extern NJS_MATERIAL sand_ocean_2p_render_objects_11_materials[1];
extern Sint16 sand_ocean_2p_render_objects_model_05_mesh_sets_polygon_indices[86];
extern NJS_MESHSET_GC24 sand_ocean_2p_render_objects_model_05_mesh_sets[1];
extern NJS_POINT3 sand_ocean_2p_render_objects_11_positions[39];
extern NJS_MODEL sand_ocean_2p_render_objects_model_05;
extern NJS_OBJECT sand_ocean_2p_render_objects_object_11;
extern NJS_MATERIAL sand_ocean_2p_render_objects_12_materials[1];
extern Sint16 sand_ocean_2p_render_objects_12_model_mesh_sets_polygon_indices[14];
extern NJS_MESHSET_GC24 sand_ocean_2p_render_objects_12_model_mesh_sets[1];
extern NJS_POINT3 sand_ocean_2p_render_objects_12_positions[8];
extern NJS_MODEL sand_ocean_2p_render_objects_12_model;
extern NJS_OBJECT sand_ocean_2p_render_objects_object_12;
extern NJS_MATERIAL sand_ocean_2p_render_objects_13_materials[1];
extern Sint16 sand_ocean_2p_render_objects_13_model_mesh_sets_polygon_indices[78];
extern NJS_MESHSET_GC24 sand_ocean_2p_render_objects_13_model_mesh_sets[1];
extern NJS_POINT3 sand_ocean_2p_render_objects_13_positions[29];
extern NJS_MODEL sand_ocean_2p_render_objects_13_model;
extern NJS_OBJECT sand_ocean_2p_render_objects_object_13;
extern NJS_MATERIAL sand_ocean_2p_render_objects_14_materials[1];
extern Sint16 sand_ocean_2p_render_objects_14_model_mesh_sets_polygon_indices[32];
extern NJS_MESHSET_GC24 sand_ocean_2p_render_objects_14_model_mesh_sets[1];
extern NJS_POINT3 sand_ocean_2p_render_objects_14_positions[14];
extern NJS_MODEL sand_ocean_2p_render_objects_14_model;
extern NJS_OBJECT sand_ocean_2p_render_objects_object_14;
extern NJS_MATERIAL sand_ocean_2p_render_objects_15_materials[1];
extern Sint16 sand_ocean_2p_render_objects_15_model_mesh_sets_polygon_indices[38];
extern NJS_MESHSET_GC24 sand_ocean_2p_render_objects_15_model_mesh_sets[1];
extern NJS_POINT3 sand_ocean_2p_render_objects_15_positions[17];
extern NJS_MODEL sand_ocean_2p_render_objects_15_model;
extern NJS_OBJECT sand_ocean_2p_render_objects_object_15;
extern NJS_MATERIAL sand_ocean_2p_render_objects_16_materials[1];
extern Sint16 sand_ocean_2p_render_objects_16_model_mesh_sets_polygon_indices[32];
extern NJS_MESHSET_GC24 sand_ocean_2p_render_objects_16_model_mesh_sets[1];
extern NJS_POINT3 sand_ocean_2p_render_objects_16_positions[14];
extern NJS_MODEL sand_ocean_2p_render_objects_16_model;
extern NJS_OBJECT sand_ocean_2p_render_objects_object_16;
extern NJS_MATERIAL sand_ocean_2p_render_objects_17_materials[1];
extern Sint16 sand_ocean_2p_render_objects_17_model_mesh_sets_polygon_indices[38];
extern NJS_MESHSET_GC24 sand_ocean_2p_render_objects_17_model_mesh_sets[1];
extern NJS_POINT3 sand_ocean_2p_render_objects_17_positions[17];
extern NJS_MODEL sand_ocean_2p_render_objects_17_model;
extern NJS_OBJECT sand_ocean_2p_render_objects_object_17;
extern GJS_OBJECT sand_ocean_2p_render_objects_object_18;
extern GJS_OBJECT sand_ocean_2p_render_objects_object_19;
extern GJS_OBJECT sand_ocean_2p_render_objects_object_20;
extern GJS_OBJECT sand_ocean_2p_render_objects_object_21;
extern GJS_OBJECT sand_ocean_2p_render_objects_object_22;
extern GJS_OBJECT sand_ocean_2p_render_objects_object_23;
extern GJS_OBJECT sand_ocean_2p_render_objects_object_24;
extern GJS_OBJECT sand_ocean_2p_render_objects_object_25;
extern GJS_OBJECT sand_ocean_2p_render_objects_object_26;
extern GJS_ARRAY sand_ocean_2p_render_objects_01_vertex_arrays[4];
extern GJS_MATERIAL sand_ocean_2p_chunk_models_materials[10];
extern GJS_MODEL sand_ocean_2p_opening_ginja_scene_model;

Uint8 sand_ocean_2p_render_objects_01_opaque_mesh_sets_display_list[2880] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_render_objects_01_opaque_mesh_sets_display_list
};

GJS_MESHSET sand_ocean_2p_render_objects_01_opaque_mesh_sets[1] = {
#include "assets/stg45D/sand_ocean_2p_render_objects_01_opaque_mesh_sets.inc"
    { sand_ocean_2p_render_objects_01_opaque_mesh_sets_fields_0(sand_ocean_2p_chunk_models_materials, sand_ocean_2p_render_objects_01_opaque_mesh_sets_display_list) },
};

GJS_MODEL sand_ocean_2p_render_objects_01_model = {
#include "assets/stg45D/sand_ocean_2p_render_objects_01_model.inc"
    sand_ocean_2p_render_objects_01_model_fields_0(sand_ocean_2p_render_objects_01_vertex_arrays, NULL, sand_ocean_2p_render_objects_01_opaque_mesh_sets, NULL)
};

GJS_OBJECT sand_ocean_2p_render_objects_object_01 = {
#include "assets/stg45D/sand_ocean_2p_render_objects_object_01.inc"
    sand_ocean_2p_render_objects_object_01_fields_0(&sand_ocean_2p_render_objects_01_model, NULL, NULL)
};

NJS_POINT3 sand_ocean_2p_render_objects_positions_01[155] = {
ASSET_sand_ocean_2p_render_objects_positions_01
};

Uint32 sand_ocean_2p_render_objects_02_vertex_arrays_colors_01[155] = {
ASSET_sand_ocean_2p_render_objects_02_vertex_arrays_colors_01
};

NJS_TEX sand_ocean_2p_render_objects_uvs_01[192] = {
ASSET_sand_ocean_2p_render_objects_uvs_01
};

GJS_ARRAY sand_ocean_2p_render_objects_02_vertex_arrays[4] = {
#include "assets/stg45D/sand_ocean_2p_render_objects_02_vertex_arrays.inc"
    { sand_ocean_2p_render_objects_02_vertex_arrays_fields_0(sand_ocean_2p_render_objects_positions_01) },
    { sand_ocean_2p_render_objects_02_vertex_arrays_fields_1(sand_ocean_2p_render_objects_02_vertex_arrays_colors_01) },
    { sand_ocean_2p_render_objects_02_vertex_arrays_fields_2(sand_ocean_2p_render_objects_uvs_01) },
    { sand_ocean_2p_render_objects_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL sand_ocean_2p_render_objects_materials_01[10] = {
ASSET_sand_ocean_2p_render_objects_materials_01
};

Uint8 sand_ocean_2p_render_objects_02_opaque_mesh_sets_display_list[768] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_render_objects_02_opaque_mesh_sets_display_list
};

GJS_MESHSET sand_ocean_2p_render_objects_02_opaque_mesh_sets[1] = {
#include "assets/stg45D/sand_ocean_2p_render_objects_02_opaque_mesh_sets.inc"
    { sand_ocean_2p_render_objects_02_opaque_mesh_sets_fields_0(sand_ocean_2p_render_objects_materials_01, sand_ocean_2p_render_objects_02_opaque_mesh_sets_display_list) },
};

GJS_MODEL sand_ocean_2p_render_objects_02_model = {
#include "assets/stg45D/sand_ocean_2p_render_objects_02_model.inc"
    sand_ocean_2p_render_objects_02_model_fields_0(sand_ocean_2p_render_objects_02_vertex_arrays, NULL, sand_ocean_2p_render_objects_02_opaque_mesh_sets, NULL)
};

GJS_OBJECT sand_ocean_2p_render_objects_object_02 = {
#include "assets/stg45D/sand_ocean_2p_render_objects_object_02.inc"
    sand_ocean_2p_render_objects_object_02_fields_0(&sand_ocean_2p_render_objects_02_model, NULL, NULL)
};

NJS_POINT3 sand_ocean_2p_render_objects_positions_02[177] = {
ASSET_sand_ocean_2p_render_objects_positions_02
};

Uint32 sand_ocean_2p_render_objects_03_vertex_arrays_colors_01[177] = {
ASSET_sand_ocean_2p_render_objects_03_vertex_arrays_colors_01
};

NJS_TEX sand_ocean_2p_render_objects_uvs_02[216] = {
ASSET_sand_ocean_2p_render_objects_uvs_02
};

GJS_ARRAY sand_ocean_2p_render_objects_03_vertex_arrays[4] = {
#include "assets/stg45D/sand_ocean_2p_render_objects_03_vertex_arrays.inc"
    { sand_ocean_2p_render_objects_03_vertex_arrays_fields_0(sand_ocean_2p_render_objects_positions_02) },
    { sand_ocean_2p_render_objects_03_vertex_arrays_fields_1(sand_ocean_2p_render_objects_03_vertex_arrays_colors_01) },
    { sand_ocean_2p_render_objects_03_vertex_arrays_fields_2(sand_ocean_2p_render_objects_uvs_02) },
    { sand_ocean_2p_render_objects_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL sand_ocean_2p_render_objects_materials_02[10] = {
ASSET_sand_ocean_2p_render_objects_materials_02
};

Uint8 sand_ocean_2p_render_objects_03_opaque_mesh_sets_display_list[864] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_render_objects_03_opaque_mesh_sets_display_list
};

GJS_MESHSET sand_ocean_2p_render_objects_03_opaque_mesh_sets[1] = {
#include "assets/stg45D/sand_ocean_2p_render_objects_03_opaque_mesh_sets.inc"
    { sand_ocean_2p_render_objects_03_opaque_mesh_sets_fields_0(sand_ocean_2p_render_objects_materials_02, sand_ocean_2p_render_objects_03_opaque_mesh_sets_display_list) },
};

GJS_MODEL sand_ocean_2p_render_objects_03_model = {
#include "assets/stg45D/sand_ocean_2p_render_objects_03_model.inc"
    sand_ocean_2p_render_objects_03_model_fields_0(sand_ocean_2p_render_objects_03_vertex_arrays, NULL, sand_ocean_2p_render_objects_03_opaque_mesh_sets, NULL)
};

GJS_OBJECT sand_ocean_2p_render_objects_object_03 = {
#include "assets/stg45D/sand_ocean_2p_render_objects_object_03.inc"
    sand_ocean_2p_render_objects_object_03_fields_0(&sand_ocean_2p_render_objects_03_model, NULL, NULL)
};

NJS_POINT3 sand_ocean_2p_render_objects_positions_03[170] = {
ASSET_sand_ocean_2p_render_objects_positions_03
};

Uint32 sand_ocean_2p_render_objects_04_vertex_arrays_colors_01[170] = {
ASSET_sand_ocean_2p_render_objects_04_vertex_arrays_colors_01
};

NJS_TEX sand_ocean_2p_render_objects_uvs_03[316] = {
ASSET_sand_ocean_2p_render_objects_uvs_03
};

GJS_ARRAY sand_ocean_2p_render_objects_04_vertex_arrays[4] = {
#include "assets/stg45D/sand_ocean_2p_render_objects_04_vertex_arrays.inc"
    { sand_ocean_2p_render_objects_04_vertex_arrays_fields_0(sand_ocean_2p_render_objects_positions_03) },
    { sand_ocean_2p_render_objects_04_vertex_arrays_fields_1(sand_ocean_2p_render_objects_04_vertex_arrays_colors_01) },
    { sand_ocean_2p_render_objects_04_vertex_arrays_fields_2(sand_ocean_2p_render_objects_uvs_03) },
    { sand_ocean_2p_render_objects_04_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL sand_ocean_2p_render_objects_materials_03[10] = {
ASSET_sand_ocean_2p_render_objects_materials_03
};

GJS_MATERIAL sand_ocean_2p_render_objects_materials_04[2] = {
ASSET_sand_ocean_2p_render_objects_materials_04
};

GJS_MATERIAL sand_ocean_2p_render_objects_materials_05[2] = {
ASSET_sand_ocean_2p_render_objects_materials_05
};

GJS_MATERIAL sand_ocean_2p_render_objects_materials_06[1] = {
ASSET_sand_ocean_2p_render_objects_materials_06
};

GJS_MATERIAL sand_ocean_2p_render_objects_materials_07[1] = {
ASSET_sand_ocean_2p_render_objects_materials_07
};

Uint8 sand_ocean_2p_render_objects_04_opaque_mesh_sets_display_list[576] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_render_objects_04_opaque_mesh_sets_display_list
};

Uint8 sand_ocean_2p_render_objects_04_opaque_mesh_sets_display_list_01[576] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_render_objects_04_opaque_mesh_sets_display_list_01
};

Uint8 sand_ocean_2p_render_objects_04_opaque_mesh_sets_display_list_02[96] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_render_objects_04_opaque_mesh_sets_display_list_02
};

Uint8 sand_ocean_2p_render_objects_04_opaque_mesh_sets_display_list_03[32] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_render_objects_04_opaque_mesh_sets_display_list_03
};

Uint8 sand_ocean_2p_render_objects_04_opaque_mesh_sets_display_list_04[96] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_render_objects_04_opaque_mesh_sets_display_list_04
};

GJS_MESHSET sand_ocean_2p_render_objects_04_opaque_mesh_sets[5] = {
#include "assets/stg45D/sand_ocean_2p_render_objects_04_opaque_mesh_sets.inc"
    { sand_ocean_2p_render_objects_04_opaque_mesh_sets_fields_0(sand_ocean_2p_render_objects_materials_03, sand_ocean_2p_render_objects_04_opaque_mesh_sets_display_list) },
    { sand_ocean_2p_render_objects_04_opaque_mesh_sets_fields_1(sand_ocean_2p_render_objects_materials_04, sand_ocean_2p_render_objects_04_opaque_mesh_sets_display_list_01) },
    { sand_ocean_2p_render_objects_04_opaque_mesh_sets_fields_2(sand_ocean_2p_render_objects_materials_05, sand_ocean_2p_render_objects_04_opaque_mesh_sets_display_list_02) },
    { sand_ocean_2p_render_objects_04_opaque_mesh_sets_fields_3(sand_ocean_2p_render_objects_materials_06, sand_ocean_2p_render_objects_04_opaque_mesh_sets_display_list_03) },
    { sand_ocean_2p_render_objects_04_opaque_mesh_sets_fields_4(sand_ocean_2p_render_objects_materials_07, sand_ocean_2p_render_objects_04_opaque_mesh_sets_display_list_04) },
};

GJS_MODEL sand_ocean_2p_render_objects_model_01 = {
#include "assets/stg45D/sand_ocean_2p_render_objects_model_01.inc"
    sand_ocean_2p_render_objects_model_01_fields_0(sand_ocean_2p_render_objects_04_vertex_arrays, NULL, sand_ocean_2p_render_objects_04_opaque_mesh_sets, NULL)
};

GJS_OBJECT sand_ocean_2p_render_objects_object_04 = {
#include "assets/stg45D/sand_ocean_2p_render_objects_object_04.inc"
    sand_ocean_2p_render_objects_object_04_fields_0(&sand_ocean_2p_render_objects_model_01, NULL, NULL)
};

NJS_POINT3 sand_ocean_2p_render_objects_positions_04[156] = {
ASSET_sand_ocean_2p_render_objects_positions_04
};

Uint32 sand_ocean_2p_render_objects_05_vertex_arrays_colors_01[156] = {
ASSET_sand_ocean_2p_render_objects_05_vertex_arrays_colors_01
};

NJS_TEX sand_ocean_2p_render_objects_uvs_04[289] = {
ASSET_sand_ocean_2p_render_objects_uvs_04
};

GJS_ARRAY sand_ocean_2p_render_objects_05_vertex_arrays[4] = {
#include "assets/stg45D/sand_ocean_2p_render_objects_05_vertex_arrays.inc"
    { sand_ocean_2p_render_objects_05_vertex_arrays_fields_0(sand_ocean_2p_render_objects_positions_04) },
    { sand_ocean_2p_render_objects_05_vertex_arrays_fields_1(sand_ocean_2p_render_objects_05_vertex_arrays_colors_01) },
    { sand_ocean_2p_render_objects_05_vertex_arrays_fields_2(sand_ocean_2p_render_objects_uvs_04) },
    { sand_ocean_2p_render_objects_05_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL sand_ocean_2p_render_objects_materials_08[10] = {
ASSET_sand_ocean_2p_render_objects_materials_08
};

GJS_MATERIAL sand_ocean_2p_render_objects_materials_09[2] = {
ASSET_sand_ocean_2p_render_objects_materials_09
};

GJS_MATERIAL sand_ocean_2p_render_objects_materials_10[2] = {
ASSET_sand_ocean_2p_render_objects_materials_10
};

GJS_MATERIAL sand_ocean_2p_render_objects_materials_11[1] = {
ASSET_sand_ocean_2p_render_objects_materials_11
};

GJS_MATERIAL sand_ocean_2p_render_objects_materials_12[1] = {
ASSET_sand_ocean_2p_render_objects_materials_12
};

Uint8 sand_ocean_2p_render_objects_05_opaque_mesh_sets_display_list[544] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_render_objects_05_opaque_mesh_sets_display_list
};

Uint8 sand_ocean_2p_render_objects_05_opaque_mesh_sets_display_list_01[544] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_render_objects_05_opaque_mesh_sets_display_list_01
};

Uint8 sand_ocean_2p_render_objects_05_opaque_mesh_sets_display_list_02[96] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_render_objects_05_opaque_mesh_sets_display_list_02
};

Uint8 sand_ocean_2p_render_objects_05_opaque_mesh_sets_display_list_03[32] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_render_objects_05_opaque_mesh_sets_display_list_03
};

Uint8 sand_ocean_2p_render_objects_05_opaque_mesh_sets_display_list_04[64] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_render_objects_05_opaque_mesh_sets_display_list_04
};

GJS_MESHSET sand_ocean_2p_render_objects_05_opaque_mesh_sets[5] = {
#include "assets/stg45D/sand_ocean_2p_render_objects_05_opaque_mesh_sets.inc"
    { sand_ocean_2p_render_objects_05_opaque_mesh_sets_fields_0(sand_ocean_2p_render_objects_materials_08, sand_ocean_2p_render_objects_05_opaque_mesh_sets_display_list) },
    { sand_ocean_2p_render_objects_05_opaque_mesh_sets_fields_1(sand_ocean_2p_render_objects_materials_09, sand_ocean_2p_render_objects_05_opaque_mesh_sets_display_list_01) },
    { sand_ocean_2p_render_objects_05_opaque_mesh_sets_fields_2(sand_ocean_2p_render_objects_materials_10, sand_ocean_2p_render_objects_05_opaque_mesh_sets_display_list_02) },
    { sand_ocean_2p_render_objects_05_opaque_mesh_sets_fields_3(sand_ocean_2p_render_objects_materials_11, sand_ocean_2p_render_objects_05_opaque_mesh_sets_display_list_03) },
    { sand_ocean_2p_render_objects_05_opaque_mesh_sets_fields_4(sand_ocean_2p_render_objects_materials_12, sand_ocean_2p_render_objects_05_opaque_mesh_sets_display_list_04) },
};

GJS_MODEL sand_ocean_2p_render_objects_05_model = {
#include "assets/stg45D/sand_ocean_2p_render_objects_05_model.inc"
    sand_ocean_2p_render_objects_05_model_fields_0(sand_ocean_2p_render_objects_05_vertex_arrays, NULL, sand_ocean_2p_render_objects_05_opaque_mesh_sets, NULL)
};

GJS_OBJECT sand_ocean_2p_render_objects_object_05 = {
#include "assets/stg45D/sand_ocean_2p_render_objects_object_05.inc"
    sand_ocean_2p_render_objects_object_05_fields_0(&sand_ocean_2p_render_objects_05_model, NULL, NULL)
};

NJS_POINT3 sand_ocean_2p_render_objects_positions_05[156] = {
ASSET_sand_ocean_2p_render_objects_positions_05
};

Uint32 sand_ocean_2p_render_objects_06_vertex_arrays_colors_01[156] = {
ASSET_sand_ocean_2p_render_objects_06_vertex_arrays_colors_01
};

NJS_TEX sand_ocean_2p_render_objects_uvs_05[287] = {
ASSET_sand_ocean_2p_render_objects_uvs_05
};

GJS_ARRAY sand_ocean_2p_render_objects_06_vertex_arrays[4] = {
#include "assets/stg45D/sand_ocean_2p_render_objects_06_vertex_arrays.inc"
    { sand_ocean_2p_render_objects_06_vertex_arrays_fields_0(sand_ocean_2p_render_objects_positions_05) },
    { sand_ocean_2p_render_objects_06_vertex_arrays_fields_1(sand_ocean_2p_render_objects_06_vertex_arrays_colors_01) },
    { sand_ocean_2p_render_objects_06_vertex_arrays_fields_2(sand_ocean_2p_render_objects_uvs_05) },
    { sand_ocean_2p_render_objects_06_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL sand_ocean_2p_render_objects_materials_13[10] = {
ASSET_sand_ocean_2p_render_objects_materials_13
};

GJS_MATERIAL sand_ocean_2p_render_objects_materials_14[2] = {
ASSET_sand_ocean_2p_render_objects_materials_14
};

GJS_MATERIAL sand_ocean_2p_render_objects_materials_15[2] = {
ASSET_sand_ocean_2p_render_objects_materials_15
};

GJS_MATERIAL sand_ocean_2p_render_objects_materials_16[1] = {
ASSET_sand_ocean_2p_render_objects_materials_16
};

GJS_MATERIAL sand_ocean_2p_render_objects_materials_17[1] = {
ASSET_sand_ocean_2p_render_objects_materials_17
};

Uint8 sand_ocean_2p_render_objects_06_opaque_mesh_sets_display_list[512] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_render_objects_06_opaque_mesh_sets_display_list
};

Uint8 sand_ocean_2p_render_objects_06_opaque_mesh_sets_display_list_01[544] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_render_objects_06_opaque_mesh_sets_display_list_01
};

Uint8 sand_ocean_2p_render_objects_06_opaque_mesh_sets_display_list_02[96] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_render_objects_06_opaque_mesh_sets_display_list_02
};

Uint8 sand_ocean_2p_render_objects_06_opaque_mesh_sets_display_list_03[32] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_render_objects_06_opaque_mesh_sets_display_list_03
};

Uint8 sand_ocean_2p_render_objects_06_opaque_mesh_sets_display_list_04[64] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_render_objects_06_opaque_mesh_sets_display_list_04
};

GJS_MESHSET sand_ocean_2p_render_objects_06_opaque_mesh_sets[5] = {
#include "assets/stg45D/sand_ocean_2p_render_objects_06_opaque_mesh_sets.inc"
    { sand_ocean_2p_render_objects_06_opaque_mesh_sets_fields_0(sand_ocean_2p_render_objects_materials_13, sand_ocean_2p_render_objects_06_opaque_mesh_sets_display_list) },
    { sand_ocean_2p_render_objects_06_opaque_mesh_sets_fields_1(sand_ocean_2p_render_objects_materials_14, sand_ocean_2p_render_objects_06_opaque_mesh_sets_display_list_01) },
    { sand_ocean_2p_render_objects_06_opaque_mesh_sets_fields_2(sand_ocean_2p_render_objects_materials_15, sand_ocean_2p_render_objects_06_opaque_mesh_sets_display_list_02) },
    { sand_ocean_2p_render_objects_06_opaque_mesh_sets_fields_3(sand_ocean_2p_render_objects_materials_16, sand_ocean_2p_render_objects_06_opaque_mesh_sets_display_list_03) },
    { sand_ocean_2p_render_objects_06_opaque_mesh_sets_fields_4(sand_ocean_2p_render_objects_materials_17, sand_ocean_2p_render_objects_06_opaque_mesh_sets_display_list_04) },
};

GJS_MODEL sand_ocean_2p_render_objects_06_model = {
#include "assets/stg45D/sand_ocean_2p_render_objects_06_model.inc"
    sand_ocean_2p_render_objects_06_model_fields_0(sand_ocean_2p_render_objects_06_vertex_arrays, NULL, sand_ocean_2p_render_objects_06_opaque_mesh_sets, NULL)
};

GJS_OBJECT sand_ocean_2p_render_objects_object_06 = {
#include "assets/stg45D/sand_ocean_2p_render_objects_object_06.inc"
    sand_ocean_2p_render_objects_object_06_fields_0(&sand_ocean_2p_render_objects_06_model, NULL, NULL)
};

NJS_POINT3 sand_ocean_2p_render_objects_positions_06[146] = {
ASSET_sand_ocean_2p_render_objects_positions_06
};

Uint32 sand_ocean_2p_render_objects_07_vertex_arrays_colors_01[146] = {
ASSET_sand_ocean_2p_render_objects_07_vertex_arrays_colors_01
};

NJS_TEX sand_ocean_2p_render_objects_uvs_06[269] = {
ASSET_sand_ocean_2p_render_objects_uvs_06
};

GJS_ARRAY sand_ocean_2p_render_objects_07_vertex_arrays[4] = {
#include "assets/stg45D/sand_ocean_2p_render_objects_07_vertex_arrays.inc"
    { sand_ocean_2p_render_objects_07_vertex_arrays_fields_0(sand_ocean_2p_render_objects_positions_06) },
    { sand_ocean_2p_render_objects_07_vertex_arrays_fields_1(sand_ocean_2p_render_objects_07_vertex_arrays_colors_01) },
    { sand_ocean_2p_render_objects_07_vertex_arrays_fields_2(sand_ocean_2p_render_objects_uvs_06) },
    { sand_ocean_2p_render_objects_07_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL sand_ocean_2p_render_objects_materials_18[10] = {
ASSET_sand_ocean_2p_render_objects_materials_18
};

GJS_MATERIAL sand_ocean_2p_render_objects_materials_19[1] = {
ASSET_sand_ocean_2p_render_objects_materials_19
};

GJS_MATERIAL sand_ocean_2p_render_objects_materials_20[3] = {
ASSET_sand_ocean_2p_render_objects_materials_20
};

GJS_MATERIAL sand_ocean_2p_render_objects_materials_21[1] = {
ASSET_sand_ocean_2p_render_objects_materials_21
};

GJS_MATERIAL sand_ocean_2p_render_objects_materials_22[1] = {
ASSET_sand_ocean_2p_render_objects_materials_22
};

Uint8 sand_ocean_2p_render_objects_07_opaque_mesh_sets_display_list[512] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_render_objects_07_opaque_mesh_sets_display_list
};

Uint8 sand_ocean_2p_render_objects_07_opaque_mesh_sets_display_list_01[384] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_render_objects_07_opaque_mesh_sets_display_list_01
};

Uint8 sand_ocean_2p_render_objects_07_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_render_objects_07_opaque_mesh_sets_display_list_02
};

Uint8 sand_ocean_2p_render_objects_07_opaque_mesh_sets_display_list_03[32] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_render_objects_07_opaque_mesh_sets_display_list_03
};

Uint8 sand_ocean_2p_render_objects_07_opaque_mesh_sets_display_list_04[64] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_render_objects_07_opaque_mesh_sets_display_list_04
};

GJS_MESHSET sand_ocean_2p_render_objects_07_opaque_mesh_sets[5] = {
#include "assets/stg45D/sand_ocean_2p_render_objects_07_opaque_mesh_sets.inc"
    { sand_ocean_2p_render_objects_07_opaque_mesh_sets_fields_0(sand_ocean_2p_render_objects_materials_18, sand_ocean_2p_render_objects_07_opaque_mesh_sets_display_list) },
    { sand_ocean_2p_render_objects_07_opaque_mesh_sets_fields_1(sand_ocean_2p_render_objects_materials_19, sand_ocean_2p_render_objects_07_opaque_mesh_sets_display_list_01) },
    { sand_ocean_2p_render_objects_07_opaque_mesh_sets_fields_2(sand_ocean_2p_render_objects_materials_20, sand_ocean_2p_render_objects_07_opaque_mesh_sets_display_list_02) },
    { sand_ocean_2p_render_objects_07_opaque_mesh_sets_fields_3(sand_ocean_2p_render_objects_materials_21, sand_ocean_2p_render_objects_07_opaque_mesh_sets_display_list_03) },
    { sand_ocean_2p_render_objects_07_opaque_mesh_sets_fields_4(sand_ocean_2p_render_objects_materials_22, sand_ocean_2p_render_objects_07_opaque_mesh_sets_display_list_04) },
};

GJS_MODEL sand_ocean_2p_render_objects_model_02 = {
#include "assets/stg45D/sand_ocean_2p_render_objects_model_02.inc"
    sand_ocean_2p_render_objects_model_02_fields_0(sand_ocean_2p_render_objects_07_vertex_arrays, NULL, sand_ocean_2p_render_objects_07_opaque_mesh_sets, NULL)
};

GJS_OBJECT sand_ocean_2p_render_objects_object_07 = {
#include "assets/stg45D/sand_ocean_2p_render_objects_object_07.inc"
    sand_ocean_2p_render_objects_object_07_fields_0(&sand_ocean_2p_render_objects_model_02, NULL, NULL)
};

NJS_POINT3 sand_ocean_2p_render_objects_positions_07[146] = {
ASSET_sand_ocean_2p_render_objects_positions_07
};

Uint32 sand_ocean_2p_render_objects_08_vertex_arrays_colors_01[146] = {
ASSET_sand_ocean_2p_render_objects_08_vertex_arrays_colors_01
};

NJS_TEX sand_ocean_2p_render_objects_uvs_07[267] = {
ASSET_sand_ocean_2p_render_objects_uvs_07
};

GJS_ARRAY sand_ocean_2p_render_objects_08_vertex_arrays[4] = {
#include "assets/stg45D/sand_ocean_2p_render_objects_08_vertex_arrays.inc"
    { sand_ocean_2p_render_objects_08_vertex_arrays_fields_0(sand_ocean_2p_render_objects_positions_07) },
    { sand_ocean_2p_render_objects_08_vertex_arrays_fields_1(sand_ocean_2p_render_objects_08_vertex_arrays_colors_01) },
    { sand_ocean_2p_render_objects_08_vertex_arrays_fields_2(sand_ocean_2p_render_objects_uvs_07) },
    { sand_ocean_2p_render_objects_08_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL sand_ocean_2p_render_objects_materials_23[10] = {
ASSET_sand_ocean_2p_render_objects_materials_23
};

GJS_MATERIAL sand_ocean_2p_render_objects_materials_24[1] = {
ASSET_sand_ocean_2p_render_objects_materials_24
};

GJS_MATERIAL sand_ocean_2p_render_objects_materials_25[3] = {
ASSET_sand_ocean_2p_render_objects_materials_25
};

GJS_MATERIAL sand_ocean_2p_render_objects_materials_26[1] = {
ASSET_sand_ocean_2p_render_objects_materials_26
};

GJS_MATERIAL sand_ocean_2p_render_objects_materials_27[1] = {
ASSET_sand_ocean_2p_render_objects_materials_27
};

Uint8 sand_ocean_2p_render_objects_08_opaque_mesh_sets_display_list[512] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_render_objects_08_opaque_mesh_sets_display_list
};

Uint8 sand_ocean_2p_render_objects_08_opaque_mesh_sets_display_list_01[384] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_render_objects_08_opaque_mesh_sets_display_list_01
};

Uint8 sand_ocean_2p_render_objects_08_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_render_objects_08_opaque_mesh_sets_display_list_02
};

Uint8 sand_ocean_2p_render_objects_08_opaque_mesh_sets_display_list_03[32] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_render_objects_08_opaque_mesh_sets_display_list_03
};

Uint8 sand_ocean_2p_render_objects_08_opaque_mesh_sets_display_list_04[64] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_render_objects_08_opaque_mesh_sets_display_list_04
};

GJS_MESHSET sand_ocean_2p_render_objects_08_opaque_mesh_sets[5] = {
#include "assets/stg45D/sand_ocean_2p_render_objects_08_opaque_mesh_sets.inc"
    { sand_ocean_2p_render_objects_08_opaque_mesh_sets_fields_0(sand_ocean_2p_render_objects_materials_23, sand_ocean_2p_render_objects_08_opaque_mesh_sets_display_list) },
    { sand_ocean_2p_render_objects_08_opaque_mesh_sets_fields_1(sand_ocean_2p_render_objects_materials_24, sand_ocean_2p_render_objects_08_opaque_mesh_sets_display_list_01) },
    { sand_ocean_2p_render_objects_08_opaque_mesh_sets_fields_2(sand_ocean_2p_render_objects_materials_25, sand_ocean_2p_render_objects_08_opaque_mesh_sets_display_list_02) },
    { sand_ocean_2p_render_objects_08_opaque_mesh_sets_fields_3(sand_ocean_2p_render_objects_materials_26, sand_ocean_2p_render_objects_08_opaque_mesh_sets_display_list_03) },
    { sand_ocean_2p_render_objects_08_opaque_mesh_sets_fields_4(sand_ocean_2p_render_objects_materials_27, sand_ocean_2p_render_objects_08_opaque_mesh_sets_display_list_04) },
};

GJS_MODEL sand_ocean_2p_render_objects_model_03 = {
#include "assets/stg45D/sand_ocean_2p_render_objects_model_03.inc"
    sand_ocean_2p_render_objects_model_03_fields_0(sand_ocean_2p_render_objects_08_vertex_arrays, NULL, sand_ocean_2p_render_objects_08_opaque_mesh_sets, NULL)
};

GJS_OBJECT sand_ocean_2p_render_objects_object_08 = {
#include "assets/stg45D/sand_ocean_2p_render_objects_object_08.inc"
    sand_ocean_2p_render_objects_object_08_fields_0(&sand_ocean_2p_render_objects_model_03, NULL, NULL)
};

NJS_POINT3 sand_ocean_2p_render_objects_positions_08[122] = {
ASSET_sand_ocean_2p_render_objects_positions_08
};

Uint32 sand_ocean_2p_render_objects_09_vertex_arrays_colors_01[122] = {
ASSET_sand_ocean_2p_render_objects_09_vertex_arrays_colors_01
};

NJS_TEX sand_ocean_2p_render_objects_uvs_08[176] = {
ASSET_sand_ocean_2p_render_objects_uvs_08
};

GJS_ARRAY sand_ocean_2p_render_objects_09_vertex_arrays[4] = {
#include "assets/stg45D/sand_ocean_2p_render_objects_09_vertex_arrays.inc"
    { sand_ocean_2p_render_objects_09_vertex_arrays_fields_0(sand_ocean_2p_render_objects_positions_08) },
    { sand_ocean_2p_render_objects_09_vertex_arrays_fields_1(sand_ocean_2p_render_objects_09_vertex_arrays_colors_01) },
    { sand_ocean_2p_render_objects_09_vertex_arrays_fields_2(sand_ocean_2p_render_objects_uvs_08) },
    { sand_ocean_2p_render_objects_09_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL sand_ocean_2p_render_objects_materials_28[10] = {
ASSET_sand_ocean_2p_render_objects_materials_28
};

GJS_MATERIAL sand_ocean_2p_render_objects_materials_29[1] = {
ASSET_sand_ocean_2p_render_objects_materials_29
};

GJS_MATERIAL sand_ocean_2p_render_objects_materials_30[1] = {
ASSET_sand_ocean_2p_render_objects_materials_30
};

GJS_MATERIAL sand_ocean_2p_render_objects_materials_31[1] = {
ASSET_sand_ocean_2p_render_objects_materials_31
};

GJS_MATERIAL sand_ocean_2p_render_objects_materials_32[1] = {
ASSET_sand_ocean_2p_render_objects_materials_32
};

GJS_MATERIAL sand_ocean_2p_render_objects_materials_33[1] = {
ASSET_sand_ocean_2p_render_objects_materials_33
};

GJS_MATERIAL sand_ocean_2p_render_objects_materials_34[1] = {
ASSET_sand_ocean_2p_render_objects_materials_34
};

GJS_MATERIAL sand_ocean_2p_render_objects_materials_35[1] = {
ASSET_sand_ocean_2p_render_objects_materials_35
};

Uint8 sand_ocean_2p_render_objects_09_opaque_mesh_sets_display_list[192] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_render_objects_09_opaque_mesh_sets_display_list
};

Uint8 sand_ocean_2p_render_objects_09_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_render_objects_09_opaque_mesh_sets_display_list_01
};

Uint8 sand_ocean_2p_render_objects_09_opaque_mesh_sets_display_list_02[32] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_render_objects_09_opaque_mesh_sets_display_list_02
};

Uint8 sand_ocean_2p_render_objects_09_opaque_mesh_sets_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_render_objects_09_opaque_mesh_sets_display_list_03
};

Uint8 sand_ocean_2p_render_objects_09_opaque_mesh_sets_display_list_04[96] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_render_objects_09_opaque_mesh_sets_display_list_04
};

Uint8 sand_ocean_2p_render_objects_09_opaque_mesh_sets_display_list_05[96] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_render_objects_09_opaque_mesh_sets_display_list_05
};

Uint8 sand_ocean_2p_render_objects_09_opaque_mesh_sets_display_list_06[224] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_render_objects_09_opaque_mesh_sets_display_list_06
};

Uint8 sand_ocean_2p_render_objects_09_opaque_mesh_sets_display_list_07[96] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_render_objects_09_opaque_mesh_sets_display_list_07
};

GJS_MESHSET sand_ocean_2p_render_objects_09_opaque_mesh_sets[8] = {
#include "assets/stg45D/sand_ocean_2p_render_objects_09_opaque_mesh_sets.inc"
    { sand_ocean_2p_render_objects_09_opaque_mesh_sets_fields_0(sand_ocean_2p_render_objects_materials_28, sand_ocean_2p_render_objects_09_opaque_mesh_sets_display_list) },
    { sand_ocean_2p_render_objects_09_opaque_mesh_sets_fields_1(sand_ocean_2p_render_objects_materials_29, sand_ocean_2p_render_objects_09_opaque_mesh_sets_display_list_01) },
    { sand_ocean_2p_render_objects_09_opaque_mesh_sets_fields_2(sand_ocean_2p_render_objects_materials_30, sand_ocean_2p_render_objects_09_opaque_mesh_sets_display_list_02) },
    { sand_ocean_2p_render_objects_09_opaque_mesh_sets_fields_3(sand_ocean_2p_render_objects_materials_31, sand_ocean_2p_render_objects_09_opaque_mesh_sets_display_list_03) },
    { sand_ocean_2p_render_objects_09_opaque_mesh_sets_fields_4(sand_ocean_2p_render_objects_materials_32, sand_ocean_2p_render_objects_09_opaque_mesh_sets_display_list_04) },
    { sand_ocean_2p_render_objects_09_opaque_mesh_sets_fields_5(sand_ocean_2p_render_objects_materials_33, sand_ocean_2p_render_objects_09_opaque_mesh_sets_display_list_05) },
    { sand_ocean_2p_render_objects_09_opaque_mesh_sets_fields_6(sand_ocean_2p_render_objects_materials_34, sand_ocean_2p_render_objects_09_opaque_mesh_sets_display_list_06) },
    { sand_ocean_2p_render_objects_09_opaque_mesh_sets_fields_7(sand_ocean_2p_render_objects_materials_35, sand_ocean_2p_render_objects_09_opaque_mesh_sets_display_list_07) },
};

GJS_MODEL sand_ocean_2p_render_objects_model_04 = {
#include "assets/stg45D/sand_ocean_2p_render_objects_model_04.inc"
    sand_ocean_2p_render_objects_model_04_fields_0(sand_ocean_2p_render_objects_09_vertex_arrays, NULL, sand_ocean_2p_render_objects_09_opaque_mesh_sets, NULL)
};

GJS_OBJECT sand_ocean_2p_render_objects_object_09 = {
#include "assets/stg45D/sand_ocean_2p_render_objects_object_09.inc"
    sand_ocean_2p_render_objects_object_09_fields_0(&sand_ocean_2p_render_objects_model_04, NULL, NULL)
};

NJS_POINT3 sand_ocean_2p_render_objects_positions_09[46] = {
ASSET_sand_ocean_2p_render_objects_positions_09
};

Uint32 sand_ocean_2p_render_objects_10_vertex_arrays_colors_01[46] = {
ASSET_sand_ocean_2p_render_objects_10_vertex_arrays_colors_01
};

NJS_TEX sand_ocean_2p_render_objects_uvs_09[84] = {
ASSET_sand_ocean_2p_render_objects_uvs_09
};

GJS_ARRAY sand_ocean_2p_render_objects_10_vertex_arrays[4] = {
#include "assets/stg45D/sand_ocean_2p_render_objects_10_vertex_arrays.inc"
    { sand_ocean_2p_render_objects_10_vertex_arrays_fields_0(sand_ocean_2p_render_objects_positions_09) },
    { sand_ocean_2p_render_objects_10_vertex_arrays_fields_1(sand_ocean_2p_render_objects_10_vertex_arrays_colors_01) },
    { sand_ocean_2p_render_objects_10_vertex_arrays_fields_2(sand_ocean_2p_render_objects_uvs_09) },
    { sand_ocean_2p_render_objects_10_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL sand_ocean_2p_render_objects_materials_36[10] = {
ASSET_sand_ocean_2p_render_objects_materials_36
};

GJS_MATERIAL sand_ocean_2p_render_objects_materials_37[1] = {
ASSET_sand_ocean_2p_render_objects_materials_37
};

GJS_MATERIAL sand_ocean_2p_render_objects_materials_38[1] = {
ASSET_sand_ocean_2p_render_objects_materials_38
};

GJS_MATERIAL sand_ocean_2p_render_objects_materials_39[1] = {
ASSET_sand_ocean_2p_render_objects_materials_39
};

Uint8 sand_ocean_2p_render_objects_10_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_render_objects_10_opaque_mesh_sets_display_list
};

Uint8 sand_ocean_2p_render_objects_10_opaque_mesh_sets_display_list_01[192] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_render_objects_10_opaque_mesh_sets_display_list_01
};

Uint8 sand_ocean_2p_render_objects_10_opaque_mesh_sets_display_list_02[32] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_render_objects_10_opaque_mesh_sets_display_list_02
};

Uint8 sand_ocean_2p_render_objects_10_opaque_mesh_sets_display_list_03[96] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_render_objects_10_opaque_mesh_sets_display_list_03
};

GJS_MESHSET sand_ocean_2p_render_objects_10_opaque_mesh_sets[4] = {
#include "assets/stg45D/sand_ocean_2p_render_objects_10_opaque_mesh_sets.inc"
    { sand_ocean_2p_render_objects_10_opaque_mesh_sets_fields_0(sand_ocean_2p_render_objects_materials_36, sand_ocean_2p_render_objects_10_opaque_mesh_sets_display_list) },
    { sand_ocean_2p_render_objects_10_opaque_mesh_sets_fields_1(sand_ocean_2p_render_objects_materials_37, sand_ocean_2p_render_objects_10_opaque_mesh_sets_display_list_01) },
    { sand_ocean_2p_render_objects_10_opaque_mesh_sets_fields_2(sand_ocean_2p_render_objects_materials_38, sand_ocean_2p_render_objects_10_opaque_mesh_sets_display_list_02) },
    { sand_ocean_2p_render_objects_10_opaque_mesh_sets_fields_3(sand_ocean_2p_render_objects_materials_39, sand_ocean_2p_render_objects_10_opaque_mesh_sets_display_list_03) },
};

GJS_MODEL sand_ocean_2p_render_objects_10_model = {
#include "assets/stg45D/sand_ocean_2p_render_objects_10_model.inc"
    sand_ocean_2p_render_objects_10_model_fields_0(sand_ocean_2p_render_objects_10_vertex_arrays, NULL, sand_ocean_2p_render_objects_10_opaque_mesh_sets, NULL)
};

GJS_OBJECT sand_ocean_2p_render_objects_object_10 = {
#include "assets/stg45D/sand_ocean_2p_render_objects_object_10.inc"
    sand_ocean_2p_render_objects_object_10_fields_0(&sand_ocean_2p_render_objects_10_model, NULL, NULL)
};

NJS_MATERIAL sand_ocean_2p_render_objects_11_materials[1] = {
ASSET_sand_ocean_2p_render_objects_11_materials
};

Sint16 sand_ocean_2p_render_objects_model_05_mesh_sets_polygon_indices[86] = {
ASSET_sand_ocean_2p_render_objects_model_05_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 sand_ocean_2p_render_objects_model_05_mesh_sets[1] = {
#include "assets/stg45D/sand_ocean_2p_render_objects_model_05_mesh_sets.inc"
    { sand_ocean_2p_render_objects_model_05_mesh_sets_fields_0(sand_ocean_2p_render_objects_model_05_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 sand_ocean_2p_render_objects_11_positions[39] = {
ASSET_sand_ocean_2p_render_objects_11_positions
};

NJS_MODEL sand_ocean_2p_render_objects_model_05 = {
#include "assets/stg45D/sand_ocean_2p_render_objects_model_05.inc"
    sand_ocean_2p_render_objects_model_05_fields_0(sand_ocean_2p_render_objects_11_positions, NULL, (NJS_MESHSET*)&sand_ocean_2p_render_objects_model_05_mesh_sets, sand_ocean_2p_render_objects_11_materials)
};

NJS_OBJECT sand_ocean_2p_render_objects_object_11 = {
#include "assets/stg45D/sand_ocean_2p_render_objects_object_11.inc"
    sand_ocean_2p_render_objects_object_11_fields_0(&sand_ocean_2p_render_objects_model_05, NULL, NULL)
};

NJS_MATERIAL sand_ocean_2p_render_objects_12_materials[1] = {
ASSET_sand_ocean_2p_render_objects_12_materials
};

Sint16 sand_ocean_2p_render_objects_12_model_mesh_sets_polygon_indices[14] = {
ASSET_sand_ocean_2p_render_objects_12_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 sand_ocean_2p_render_objects_12_model_mesh_sets[1] = {
#include "assets/stg45D/sand_ocean_2p_render_objects_12_model_mesh_sets.inc"
    { sand_ocean_2p_render_objects_12_model_mesh_sets_fields_0(sand_ocean_2p_render_objects_12_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 sand_ocean_2p_render_objects_12_positions[8] = {
ASSET_sand_ocean_2p_render_objects_12_positions
};

NJS_MODEL sand_ocean_2p_render_objects_12_model = {
#include "assets/stg45D/sand_ocean_2p_render_objects_12_model.inc"
    sand_ocean_2p_render_objects_12_model_fields_0(sand_ocean_2p_render_objects_12_positions, NULL, (NJS_MESHSET*)&sand_ocean_2p_render_objects_12_model_mesh_sets, sand_ocean_2p_render_objects_12_materials)
};

NJS_OBJECT sand_ocean_2p_render_objects_object_12 = {
#include "assets/stg45D/sand_ocean_2p_render_objects_object_12.inc"
    sand_ocean_2p_render_objects_object_12_fields_0(&sand_ocean_2p_render_objects_12_model, NULL, NULL)
};

NJS_MATERIAL sand_ocean_2p_render_objects_13_materials[1] = {
ASSET_sand_ocean_2p_render_objects_13_materials
};

Sint16 sand_ocean_2p_render_objects_13_model_mesh_sets_polygon_indices[78] = {
ASSET_sand_ocean_2p_render_objects_13_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 sand_ocean_2p_render_objects_13_model_mesh_sets[1] = {
#include "assets/stg45D/sand_ocean_2p_render_objects_13_model_mesh_sets.inc"
    { sand_ocean_2p_render_objects_13_model_mesh_sets_fields_0(sand_ocean_2p_render_objects_13_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 sand_ocean_2p_render_objects_13_positions[29] = {
ASSET_sand_ocean_2p_render_objects_13_positions
};

NJS_MODEL sand_ocean_2p_render_objects_13_model = {
#include "assets/stg45D/sand_ocean_2p_render_objects_13_model.inc"
    sand_ocean_2p_render_objects_13_model_fields_0(sand_ocean_2p_render_objects_13_positions, NULL, (NJS_MESHSET*)&sand_ocean_2p_render_objects_13_model_mesh_sets, sand_ocean_2p_render_objects_13_materials)
};

NJS_OBJECT sand_ocean_2p_render_objects_object_13 = {
#include "assets/stg45D/sand_ocean_2p_render_objects_object_13.inc"
    sand_ocean_2p_render_objects_object_13_fields_0(&sand_ocean_2p_render_objects_13_model, NULL, NULL)
};

NJS_MATERIAL sand_ocean_2p_render_objects_14_materials[1] = {
ASSET_sand_ocean_2p_render_objects_14_materials
};

Sint16 sand_ocean_2p_render_objects_14_model_mesh_sets_polygon_indices[32] = {
ASSET_sand_ocean_2p_render_objects_14_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 sand_ocean_2p_render_objects_14_model_mesh_sets[1] = {
#include "assets/stg45D/sand_ocean_2p_render_objects_14_model_mesh_sets.inc"
    { sand_ocean_2p_render_objects_14_model_mesh_sets_fields_0(sand_ocean_2p_render_objects_14_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 sand_ocean_2p_render_objects_14_positions[14] = {
ASSET_sand_ocean_2p_render_objects_14_positions
};

NJS_MODEL sand_ocean_2p_render_objects_14_model = {
#include "assets/stg45D/sand_ocean_2p_render_objects_14_model.inc"
    sand_ocean_2p_render_objects_14_model_fields_0(sand_ocean_2p_render_objects_14_positions, NULL, (NJS_MESHSET*)&sand_ocean_2p_render_objects_14_model_mesh_sets, sand_ocean_2p_render_objects_14_materials)
};

NJS_OBJECT sand_ocean_2p_render_objects_object_14 = {
#include "assets/stg45D/sand_ocean_2p_render_objects_object_14.inc"
    sand_ocean_2p_render_objects_object_14_fields_0(&sand_ocean_2p_render_objects_14_model, NULL, NULL)
};

NJS_MATERIAL sand_ocean_2p_render_objects_15_materials[1] = {
ASSET_sand_ocean_2p_render_objects_15_materials
};

Sint16 sand_ocean_2p_render_objects_15_model_mesh_sets_polygon_indices[38] = {
ASSET_sand_ocean_2p_render_objects_15_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 sand_ocean_2p_render_objects_15_model_mesh_sets[1] = {
#include "assets/stg45D/sand_ocean_2p_render_objects_15_model_mesh_sets.inc"
    { sand_ocean_2p_render_objects_15_model_mesh_sets_fields_0(sand_ocean_2p_render_objects_15_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 sand_ocean_2p_render_objects_15_positions[17] = {
ASSET_sand_ocean_2p_render_objects_15_positions
};

NJS_MODEL sand_ocean_2p_render_objects_15_model = {
#include "assets/stg45D/sand_ocean_2p_render_objects_15_model.inc"
    sand_ocean_2p_render_objects_15_model_fields_0(sand_ocean_2p_render_objects_15_positions, NULL, (NJS_MESHSET*)&sand_ocean_2p_render_objects_15_model_mesh_sets, sand_ocean_2p_render_objects_15_materials)
};

NJS_OBJECT sand_ocean_2p_render_objects_object_15 = {
#include "assets/stg45D/sand_ocean_2p_render_objects_object_15.inc"
    sand_ocean_2p_render_objects_object_15_fields_0(&sand_ocean_2p_render_objects_15_model, NULL, NULL)
};

NJS_MATERIAL sand_ocean_2p_render_objects_16_materials[1] = {
ASSET_sand_ocean_2p_render_objects_16_materials
};

Sint16 sand_ocean_2p_render_objects_16_model_mesh_sets_polygon_indices[32] = {
ASSET_sand_ocean_2p_render_objects_16_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 sand_ocean_2p_render_objects_16_model_mesh_sets[1] = {
#include "assets/stg45D/sand_ocean_2p_render_objects_16_model_mesh_sets.inc"
    { sand_ocean_2p_render_objects_16_model_mesh_sets_fields_0(sand_ocean_2p_render_objects_16_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 sand_ocean_2p_render_objects_16_positions[14] = {
ASSET_sand_ocean_2p_render_objects_16_positions
};

NJS_MODEL sand_ocean_2p_render_objects_16_model = {
#include "assets/stg45D/sand_ocean_2p_render_objects_16_model.inc"
    sand_ocean_2p_render_objects_16_model_fields_0(sand_ocean_2p_render_objects_16_positions, NULL, (NJS_MESHSET*)&sand_ocean_2p_render_objects_16_model_mesh_sets, sand_ocean_2p_render_objects_16_materials)
};

NJS_OBJECT sand_ocean_2p_render_objects_object_16 = {
#include "assets/stg45D/sand_ocean_2p_render_objects_object_16.inc"
    sand_ocean_2p_render_objects_object_16_fields_0(&sand_ocean_2p_render_objects_16_model, NULL, NULL)
};

NJS_MATERIAL sand_ocean_2p_render_objects_17_materials[1] = {
ASSET_sand_ocean_2p_render_objects_17_materials
};

Sint16 sand_ocean_2p_render_objects_17_model_mesh_sets_polygon_indices[38] = {
ASSET_sand_ocean_2p_render_objects_17_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 sand_ocean_2p_render_objects_17_model_mesh_sets[1] = {
#include "assets/stg45D/sand_ocean_2p_render_objects_17_model_mesh_sets.inc"
    { sand_ocean_2p_render_objects_17_model_mesh_sets_fields_0(sand_ocean_2p_render_objects_17_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 sand_ocean_2p_render_objects_17_positions[17] = {
ASSET_sand_ocean_2p_render_objects_17_positions
};

NJS_MODEL sand_ocean_2p_render_objects_17_model = {
#include "assets/stg45D/sand_ocean_2p_render_objects_17_model.inc"
    sand_ocean_2p_render_objects_17_model_fields_0(sand_ocean_2p_render_objects_17_positions, NULL, (NJS_MESHSET*)&sand_ocean_2p_render_objects_17_model_mesh_sets, sand_ocean_2p_render_objects_17_materials)
};

NJS_OBJECT sand_ocean_2p_render_objects_object_17 = {
#include "assets/stg45D/sand_ocean_2p_render_objects_object_17.inc"
    sand_ocean_2p_render_objects_object_17_fields_0(&sand_ocean_2p_render_objects_17_model, NULL, NULL)
};

GJS_OBJECT sand_ocean_2p_render_objects_object_18 = {
#include "assets/stg45D/sand_ocean_2p_render_objects_object_18.inc"
    sand_ocean_2p_render_objects_object_18_fields_0(&sand_ocean_2p_opening_ginja_scene_model, NULL, NULL)
};

GJS_OBJECT sand_ocean_2p_render_objects_object_19 = {
#include "assets/stg45D/sand_ocean_2p_render_objects_object_19.inc"
    sand_ocean_2p_render_objects_object_19_fields_0(&sand_ocean_2p_opening_ginja_scene_model, NULL, NULL)
};

GJS_OBJECT sand_ocean_2p_render_objects_object_20 = {
#include "assets/stg45D/sand_ocean_2p_render_objects_object_20.inc"
    sand_ocean_2p_render_objects_object_20_fields_0(&sand_ocean_2p_opening_ginja_scene_model, NULL, NULL)
};

GJS_OBJECT sand_ocean_2p_render_objects_object_21 = {
#include "assets/stg45D/sand_ocean_2p_render_objects_object_21.inc"
    sand_ocean_2p_render_objects_object_21_fields_0(&sand_ocean_2p_opening_ginja_scene_model, NULL, NULL)
};

GJS_OBJECT sand_ocean_2p_render_objects_object_22 = {
#include "assets/stg45D/sand_ocean_2p_render_objects_object_22.inc"
    sand_ocean_2p_render_objects_object_22_fields_0(&sand_ocean_2p_opening_ginja_scene_model, NULL, NULL)
};

GJS_OBJECT sand_ocean_2p_render_objects_object_23 = {
#include "assets/stg45D/sand_ocean_2p_render_objects_object_23.inc"
    sand_ocean_2p_render_objects_object_23_fields_0(&sand_ocean_2p_render_objects_model_01, NULL, NULL)
};

GJS_OBJECT sand_ocean_2p_render_objects_object_24 = {
#include "assets/stg45D/sand_ocean_2p_render_objects_object_24.inc"
    sand_ocean_2p_render_objects_object_24_fields_0(&sand_ocean_2p_render_objects_model_02, NULL, NULL)
};

GJS_OBJECT sand_ocean_2p_render_objects_object_25 = {
#include "assets/stg45D/sand_ocean_2p_render_objects_object_25.inc"
    sand_ocean_2p_render_objects_object_25_fields_0(&sand_ocean_2p_render_objects_model_03, NULL, NULL)
};

GJS_OBJECT sand_ocean_2p_render_objects_object_26 = {
#include "assets/stg45D/sand_ocean_2p_render_objects_object_26.inc"
    sand_ocean_2p_render_objects_object_26_fields_0(&sand_ocean_2p_render_objects_model_04, NULL, NULL)
};

NJS_OBJECT sand_ocean_2p_render_objects_object_27 = {
#include "assets/stg45D/sand_ocean_2p_render_objects_object_27.inc"
    sand_ocean_2p_render_objects_object_27_fields_0(&sand_ocean_2p_render_objects_model_05)
};
