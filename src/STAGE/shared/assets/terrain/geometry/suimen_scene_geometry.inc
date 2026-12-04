#include "assets/stg49D/suimen_scene_geometry_vertex_streams.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "samt/ninja/njbasic.h"

#include "samt/ninja/gjmodel.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX111(v0,v1,v2) v0,v1,v2

extern char aquatic_mine_2p_suimen_miu64_mi002_name[12];
extern char aquatic_mine_2p_suimen_pum128_10_name[10];
extern char aquatic_mine_2p_suimen_pum128_22_name[10];
extern char aquatic_mine_2p_suimen_pum32_1_name[8];
extern char aquatic_mine_2p_suimen_pum64_4_name[8];
extern NJS_TEXNAME aquatic_mine_2p_suimen_scene_geometry_texture_names[5];
extern NJS_TEXLIST aquatic_mine_2p_suimen_scene_geometry_texture_list;
extern NJS_POINT3 aquatic_mine_2p_suimen_scene_geometry_01_vertex_arrays_positions[29];
extern Uint32 aquatic_mine_2p_suimen_scene_geometry_01_vertex_arrays_colors_01[29];
extern NJS_TEX aquatic_mine_2p_suimen_scene_geometry_01_vertex_arrays_uvs_02[40];
extern GJS_ARRAY aquatic_mine_2p_suimen_scene_geometry_01_vertex_arrays[4];
extern GJS_MATERIAL aquatic_mine_2p_suimen_scene_geometry_01_opaque_mesh_sets_mesh_materials[10];
extern GJS_MATERIAL aquatic_mine_2p_suimen_scene_geometry_01_opaque_mesh_sets_mesh_materials_01[1];
extern GJS_MATERIAL aquatic_mine_2p_suimen_scene_geometry_01_opaque_mesh_sets_mesh_materials_02[1];
extern Uint8 aquatic_mine_2p_suimen_scene_geometry_01_opaque_mesh_sets_display_list[96];
extern Uint8 aquatic_mine_2p_suimen_scene_geometry_01_opaque_mesh_sets_display_list_01[64];
extern Uint8 aquatic_mine_2p_suimen_scene_geometry_01_opaque_mesh_sets_display_list_02[96];
extern GJS_MESHSET aquatic_mine_2p_suimen_scene_geometry_01_opaque_mesh_sets[3];
extern GJS_MODEL aquatic_mine_2p_suimen_scene_geometry_model_01;
extern NJS_MATERIAL aquatic_mine_2p_suimen_scene_geometry_02_materials[1];
extern Sint16 mine_2p_suimen_scene_geometry_model_mesh_sets_polygon_indices[30];
extern NJS_MESHSET_GC24 aquatic_mine_2p_suimen_scene_geometry_model_mesh_sets[1];
extern NJS_POINT3 aquatic_mine_2p_suimen_scene_geometry_02_positions[8];
extern NJS_VECTOR aquatic_mine_2p_suimen_scene_geometry_02_normals[8];
extern NJS_MODEL aquatic_mine_2p_suimen_scene_geometry_model;
extern NJS_OBJECT aquatic_mine_2p_suimen_scene_geometry_object;
extern NJS_TEXLIST BubbleGCRippleTextures;

char aquatic_mine_2p_suimen_miu64_mi002_name[12] __attribute__((aligned(4))) = "miu64_mi002";

char aquatic_mine_2p_suimen_pum128_10_name[10] __attribute__((aligned(4))) = "pum128_10";

char aquatic_mine_2p_suimen_pum128_22_name[10] __attribute__((aligned(4))) = "pum128_22";

char aquatic_mine_2p_suimen_pum32_1_name[8] __attribute__((aligned(4))) = "pum32_1";

char aquatic_mine_2p_suimen_pum64_4_name[8] __attribute__((aligned(4))) = "pum64_4";

NJS_TEXNAME aquatic_mine_2p_suimen_scene_geometry_texture_names[5] = {
    { aquatic_mine_2p_suimen_miu64_mi002_name, 0x0u, 0x0u },
    { aquatic_mine_2p_suimen_pum128_10_name, 0x0u, 0x0u },
    { aquatic_mine_2p_suimen_pum128_22_name, 0x0u, 0x0u },
    { aquatic_mine_2p_suimen_pum32_1_name, 0x0u, 0x0u },
    { aquatic_mine_2p_suimen_pum64_4_name, 0x0u, 0x0u }
};

NJS_TEXLIST aquatic_mine_2p_suimen_scene_geometry_texture_list = { aquatic_mine_2p_suimen_scene_geometry_texture_names, 5 };

NJS_POINT3 aquatic_mine_2p_suimen_scene_geometry_01_vertex_arrays_positions[29] = {
ASSET_aquatic_mine_2p_suimen_scene_geometry_01_vertex_arrays_positions
};

Uint32 aquatic_mine_2p_suimen_scene_geometry_01_vertex_arrays_colors_01[29] = {
ASSET_aquatic_mine_2p_suimen_scene_geometry_01_vertex_arrays_colors_01
};

NJS_TEX aquatic_mine_2p_suimen_scene_geometry_01_vertex_arrays_uvs_02[40] = {
ASSET_aquatic_mine_2p_suimen_scene_geometry_01_vertex_arrays_uvs_02
};

GJS_ARRAY aquatic_mine_2p_suimen_scene_geometry_01_vertex_arrays[4] = {
#include "assets/stg49D/aquatic_mine_scene_geometry_01_vertex_arrays.inc"
    { aquatic_mine_scene_geometry_01_vertex_arrays_fields_0(aquatic_mine_2p_suimen_scene_geometry_01_vertex_arrays_positions) },
    { aquatic_mine_scene_geometry_01_vertex_arrays_fields_1(aquatic_mine_2p_suimen_scene_geometry_01_vertex_arrays_colors_01) },
    { aquatic_mine_scene_geometry_01_vertex_arrays_fields_2(aquatic_mine_2p_suimen_scene_geometry_01_vertex_arrays_uvs_02) },
    { aquatic_mine_scene_geometry_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL aquatic_mine_2p_suimen_scene_geometry_01_opaque_mesh_sets_mesh_materials[10] = {
ASSET_aquatic_mine_2p_suimen_scene_geometry_01_opaque_mesh_sets_mesh_materials
};

GJS_MATERIAL aquatic_mine_2p_suimen_scene_geometry_01_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_aquatic_mine_2p_suimen_scene_geometry_01_opaque_mesh_sets_mesh_materials_01
};

GJS_MATERIAL aquatic_mine_2p_suimen_scene_geometry_01_opaque_mesh_sets_mesh_materials_02[1] = {
ASSET_aquatic_mine_2p_suimen_scene_geometry_01_opaque_mesh_sets_mesh_materials_02
};

Uint8 aquatic_mine_2p_suimen_scene_geometry_01_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_suimen_scene_geometry_01_opaque_mesh_sets_display_list
};

Uint8 aquatic_mine_2p_suimen_scene_geometry_01_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_suimen_scene_geometry_01_opaque_mesh_sets_display_list_01
};

Uint8 aquatic_mine_2p_suimen_scene_geometry_01_opaque_mesh_sets_display_list_02[96] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_suimen_scene_geometry_01_opaque_mesh_sets_display_list_02
};

GJS_MESHSET aquatic_mine_2p_suimen_scene_geometry_01_opaque_mesh_sets[3] = {
#include "assets/stg49D/aquatic_scene_geometry_01_opaque_mesh_sets.inc"
    { aquatic_scene_geometry_01_opaque_mesh_sets_fields_0(aquatic_mine_2p_suimen_scene_geometry_01_opaque_mesh_sets_mesh_materials, aquatic_mine_2p_suimen_scene_geometry_01_opaque_mesh_sets_display_list) },
    { aquatic_scene_geometry_01_opaque_mesh_sets_fields_1(aquatic_mine_2p_suimen_scene_geometry_01_opaque_mesh_sets_mesh_materials_01, aquatic_mine_2p_suimen_scene_geometry_01_opaque_mesh_sets_display_list_01) },
    { aquatic_scene_geometry_01_opaque_mesh_sets_fields_2(aquatic_mine_2p_suimen_scene_geometry_01_opaque_mesh_sets_mesh_materials_02, aquatic_mine_2p_suimen_scene_geometry_01_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL aquatic_mine_2p_suimen_scene_geometry_model_01 = {
#include "assets/stg49D/mine_2p_suimen_scene_geometry_model_01.inc"
    mine_2p_suimen_scene_geometry_model_01_fields_0(aquatic_mine_2p_suimen_scene_geometry_01_vertex_arrays, NULL, aquatic_mine_2p_suimen_scene_geometry_01_opaque_mesh_sets, NULL)
};

NJS_MATERIAL aquatic_mine_2p_suimen_scene_geometry_02_materials[1] = {
ASSET_aquatic_mine_2p_suimen_scene_geometry_02_materials
};

Sint16 mine_2p_suimen_scene_geometry_model_mesh_sets_polygon_indices[30] = {
ASSET_mine_2p_suimen_scene_geometry_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 aquatic_mine_2p_suimen_scene_geometry_model_mesh_sets[1] = {
#include "assets/stg49D/mine_2p_suimen_scene_geometry_model_mesh_sets.inc"
    { mine_2p_suimen_scene_geometry_model_mesh_sets_fields_0(mine_2p_suimen_scene_geometry_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 aquatic_mine_2p_suimen_scene_geometry_02_positions[8] = {
ASSET_aquatic_mine_2p_suimen_scene_geometry_02_positions
};

NJS_VECTOR aquatic_mine_2p_suimen_scene_geometry_02_normals[8] = {
ASSET_aquatic_mine_2p_suimen_scene_geometry_02_normals
};

NJS_MODEL aquatic_mine_2p_suimen_scene_geometry_model = {
#include "assets/stg49D/aquatic_mine_2p_suimen_scene_geometry_model.inc"
    aquatic_mine_2p_suimen_scene_geometry_model_fields_0(aquatic_mine_2p_suimen_scene_geometry_02_positions, aquatic_mine_2p_suimen_scene_geometry_02_normals, (NJS_MESHSET*)&aquatic_mine_2p_suimen_scene_geometry_model_mesh_sets, aquatic_mine_2p_suimen_scene_geometry_02_materials)
};

NJS_OBJECT aquatic_mine_2p_suimen_scene_geometry_object = {
#include "assets/stg49D/aquatic_mine_2p_suimen_scene_geometry_object.inc"
    aquatic_mine_2p_suimen_scene_geometry_object_fields_0(&aquatic_mine_2p_suimen_scene_geometry_model, NULL, NULL)
};

NJS_TEXLIST *aquatic_mine_2p_suimen_scene_geometry_texture_list_table[3] = { &aquatic_mine_2p_suimen_scene_geometry_texture_list, &BubbleGCRippleTextures, NULL };

f32 aquaticmine_2p_suimen_scene_float_value = 0.0250000004f;

f32 aquaticmine_2p_suimen_scene_float_value_2 = 0.0700000003f;

f32 aquaticmine_2p_suimen_scene_float_value_3 = 0.949999988f;

f32 aquaticmine_2p_suimen_scene_float_value_4 = 0.0500000007f;

f32 aquaticmine_2p_suimen_scene_float_value_5 = 0.00200000009f;
