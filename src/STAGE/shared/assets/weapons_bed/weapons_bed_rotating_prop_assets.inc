#include "assets/stg12D/weapons_bed_rotating_prop_assets.inc"
#include "assets/stg15D/weapons_bed_rotating_prop_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

size_assert(GJS_ARRAY, 16);
size_assert(GJS_MESHSET, 16);
size_assert(GJS_MODEL, 36);
size_assert(GJS_OBJECT, 56);
size_assert(NJS_OBJECT, 56);
size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

#define GX_PRIMITIVE(command, count) command, ((count) >> 8) & 255, (count) & 255
#define GX_INDEX3(position, normal, uv) position, normal, uv

char weapons_bed_2p_miu64_wb003_label_2[12] __attribute__((aligned(4))) = "miu64_wb003";

char weapons_bed_2p_pr128_20_label_3[9] __attribute__((aligned(4))) = "pr128_20";

char weapons_bed_2p_pr64_18_label_3[8] __attribute__((aligned(4))) = "pr64_18";

NJS_TEXNAME weapons_bed_2p_weapons_bed_rotating_prop_assets_texture_names[3] = {
    { weapons_bed_2p_miu64_wb003_label_2, NJD_TEXATTR_TYPE_FILE, 0 },
    { weapons_bed_2p_pr128_20_label_3, NJD_TEXATTR_TYPE_FILE, 0 },
    { weapons_bed_2p_pr64_18_label_3, NJD_TEXATTR_TYPE_FILE, 0 },
};

NJS_TEXLIST StageModelTextures = { weapons_bed_2p_weapons_bed_rotating_prop_assets_texture_names, 3 };

NJS_POINT3 weapons_bed_2p_weapons_bed_rotating_prop_assets_points_1[9] = {
ASSET_weapons_bed_2p_weapons_bed_rotating_prop_assets_points_1
};

Uint32 weapons_bed_2p_weapons_bed_rotating_prop_assets_vertex_arrays_1_2_components[9] = {
ASSET_weapons_bed_2p_weapons_bed_rotating_prop_assets_vertex_arrays_1_2_components
};

NJS_TEX weapons_bed_2p_weapons_bed_rotating_prop_assets_textures_1[9] = {
ASSET_weapons_bed_2p_weapons_bed_rotating_prop_assets_textures_1
};

GJS_ARRAY weapons_bed_2p_weapons_bed_rotating_prop_assets_vertex_arrays_1[4] = {
#include "assets/stg15D/bed_rotating_prop_assets_vertex_arrays_1.inc"
    { bed_rotating_prop_assets_vertex_arrays_1_fields_0(weapons_bed_2p_weapons_bed_rotating_prop_assets_points_1) },
    { bed_rotating_prop_assets_vertex_arrays_1_fields_1(weapons_bed_2p_weapons_bed_rotating_prop_assets_vertex_arrays_1_2_components) },
    { bed_rotating_prop_assets_vertex_arrays_1_fields_2(weapons_bed_2p_weapons_bed_rotating_prop_assets_textures_1) },
    { bed_rotating_prop_assets_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL weapons_bed_2p_weapons_bed_rotating_prop_assets_geometry_materials_1[10] = {
ASSET_weapons_bed_2p_weapons_bed_rotating_prop_assets_geometry_materials_1
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 weapons_bed_2p_weapons_bed_rotating_prop_assets_geometry_meshes_1_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_weapons_bed_rotating_prop_assets_geometry_meshes_1_1_display_list
};

GJS_MESHSET weapons_bed_2p_weapons_bed_rotating_prop_assets_geometry_meshes_1[1] = {
#include "assets/stg15D/bed_rotating_prop_assets_geometry_meshes_1.inc"
    { bed_rotating_prop_assets_geometry_meshes_1_fields_0(weapons_bed_2p_weapons_bed_rotating_prop_assets_geometry_materials_1, weapons_bed_2p_weapons_bed_rotating_prop_assets_geometry_meshes_1_1_display_list) },
};

GJS_MODEL weapons_bed_2p_weapons_bed_rotating_prop_assets_geometry_object_model = {
#include "assets/stg15D/rotating_prop_assets_geometry_object_model.inc"
    rotating_prop_assets_geometry_object_model_fields_0(weapons_bed_2p_weapons_bed_rotating_prop_assets_vertex_arrays_1, NULL, weapons_bed_2p_weapons_bed_rotating_prop_assets_geometry_meshes_1, NULL)
};

GJS_OBJECT weapons_bed_2p_weapons_bed_rotating_prop_assets_geometry_object = {
#include "assets/stg15D/bed_rotating_prop_assets_geometry_object.inc"
    bed_rotating_prop_assets_geometry_object_fields_0(&weapons_bed_2p_weapons_bed_rotating_prop_assets_geometry_object_model, NULL, NULL)
};

NJS_POINT3 weapons_bed_2p_weapons_bed_rotating_prop_assets_points_2[28] = {
ASSET_weapons_bed_2p_weapons_bed_rotating_prop_assets_points_2
};

Uint32 weapons_bed_2p_weapons_bed_rotating_prop_assets_vertex_arrays_2_2_components[28] = {
ASSET_weapons_bed_2p_weapons_bed_rotating_prop_assets_vertex_arrays_2_2_components
};

NJS_TEX weapons_bed_2p_weapons_bed_rotating_prop_assets_textures_2[28] = {
ASSET_weapons_bed_2p_weapons_bed_rotating_prop_assets_textures_2
};

GJS_ARRAY weapons_bed_2p_weapons_bed_rotating_prop_assets_vertex_arrays_2[4] = {
#include "assets/stg15D/bed_rotating_prop_assets_vertex_arrays_2.inc"
    { bed_rotating_prop_assets_vertex_arrays_2_fields_0(weapons_bed_2p_weapons_bed_rotating_prop_assets_points_2) },
    { bed_rotating_prop_assets_vertex_arrays_2_fields_1(weapons_bed_2p_weapons_bed_rotating_prop_assets_vertex_arrays_2_2_components) },
    { bed_rotating_prop_assets_vertex_arrays_2_fields_2(weapons_bed_2p_weapons_bed_rotating_prop_assets_textures_2) },
    { bed_rotating_prop_assets_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL weapons_bed_2p_weapons_bed_rotating_prop_assets_geometry_materials_2[10] = {
ASSET_weapons_bed_2p_weapons_bed_rotating_prop_assets_geometry_materials_2
};

GJS_MATERIAL weapons_bed_2p_weapons_bed_rotating_prop_assets_geometry_materials_3[1] = {
ASSET_weapons_bed_2p_weapons_bed_rotating_prop_assets_geometry_materials_3
};

Uint8 weapons_bed_2p_weapons_bed_rotating_prop_assets_geometry_meshes_2_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_weapons_bed_rotating_prop_assets_geometry_meshes_2_1_display_list
};

Uint8 weapons_bed_2p_weapons_bed_rotating_prop_assets_geometry_meshes_2_2_display_list[32] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_weapons_bed_rotating_prop_assets_geometry_meshes_2_2_display_list
};

GJS_MESHSET weapons_bed_2p_weapons_bed_rotating_prop_assets_geometry_meshes_2[2] = {
#include "assets/stg15D/bed_rotating_prop_assets_geometry_meshes_2.inc"
    { bed_rotating_prop_assets_geometry_meshes_2_fields_0(weapons_bed_2p_weapons_bed_rotating_prop_assets_geometry_materials_2, weapons_bed_2p_weapons_bed_rotating_prop_assets_geometry_meshes_2_1_display_list) },
    { bed_rotating_prop_assets_geometry_meshes_2_fields_1(weapons_bed_2p_weapons_bed_rotating_prop_assets_geometry_materials_3, weapons_bed_2p_weapons_bed_rotating_prop_assets_geometry_meshes_2_2_display_list) },
};

GJS_MODEL weapons_bed_2p_weapons_bed_rotating_prop_assets_geometry_model_2 = {
#include "assets/stg15D/bed_rotating_prop_assets_geometry_model_2.inc"
    bed_rotating_prop_assets_geometry_model_2_fields_0(weapons_bed_2p_weapons_bed_rotating_prop_assets_vertex_arrays_2, NULL, weapons_bed_2p_weapons_bed_rotating_prop_assets_geometry_meshes_2, NULL)
};

GJS_OBJECT StageModelDisplayObject = {
#include "assets/stg15D/StageModelDisplayObject.inc"
    StageModelDisplayObject_fields_0(&weapons_bed_2p_weapons_bed_rotating_prop_assets_geometry_model_2, &weapons_bed_2p_weapons_bed_rotating_prop_assets_geometry_object, NULL)
};

NJS_MATERIAL weapons_bed_2p_weapons_bed_rotating_prop_assets_materials[1] = {
ASSET_weapons_bed_2p_weapons_bed_rotating_prop_assets_materials
};

Sint16 weapons_bed_2p_weapons_bed_rotating_prop_assets_model_meshes_1_indices[26] = { 4, 3, 2, 1, 0, 4, 7, 3, 5, 1, 4, 6, 7, 4, 5, 4, 2, 6, 0, 4, 4, 7, 6, 3, 2, 0 };

NJS_MESHSET_GC24 weapons_bed_2p_weapons_bed_rotating_prop_assets_model_meshes[1] = {
#include "assets/stg15D/weapons_bed_rotating_prop_assets_model_meshes.inc"
    { weapons_bed_rotating_prop_assets_model_meshes_fields_0(weapons_bed_2p_weapons_bed_rotating_prop_assets_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 weapons_bed_2p_weapons_bed_rotating_prop_assets_points_3[8] = {
ASSET_weapons_bed_2p_weapons_bed_rotating_prop_assets_points_3
};

NJS_VECTOR weapons_bed_2p_weapons_bed_rotating_prop_assets_vectors[8] = {
ASSET_weapons_bed_2p_weapons_bed_rotating_prop_assets_vectors
};

NJS_MODEL weapons_bed_2p_weapons_bed_rotating_prop_assets_model = {
#include "assets/stg15D/bed_2p_weapons_bed_rotating_prop_assets_model.inc"
    bed_2p_weapons_bed_rotating_prop_assets_model_fields_0(weapons_bed_2p_weapons_bed_rotating_prop_assets_points_3, weapons_bed_2p_weapons_bed_rotating_prop_assets_vectors, (NJS_MESHSET *)&weapons_bed_2p_weapons_bed_rotating_prop_assets_model_meshes, weapons_bed_2p_weapons_bed_rotating_prop_assets_materials)
};

NJS_OBJECT StageModelCollisionObject = {
#include "assets/stg15D/StageModelCollisionObject.inc"
    StageModelCollisionObject_fields_0(&weapons_bed_2p_weapons_bed_rotating_prop_assets_model, NULL, NULL)
};
