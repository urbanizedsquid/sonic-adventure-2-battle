#include "assets/stg18D/sdk_scene_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/path.h"

size_assert(PATH_TAG, 16);

/* Ginja vertex arrays, meshes, materials, objects, and GPU commands. */
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
extern char dry_lagoon_kd_dl_kame1_vq_label_1[15];
extern char dry_lagoon_kd_dl_kame2_vq_label_1[15];
extern NJS_TEXNAME dry_lagoon_sdk_scene_assets_texture_list_names[2];
#include <STAGE/stg18_dry_lagoon/npc_private.h>
extern NJS_POINT3 dry_lagoon_sdk_scene_assets_points_1[13];
extern NJS_VECTOR dry_lagoon_sdk_scene_assets_vectors_1[13];
extern NJS_TEX dry_lagoon_sdk_scene_assets_textures_1[27];
extern GJS_ARRAY dry_lagoon_sdk_scene_assets_geometry_object_1_model_vertex_arrays[4];
extern GJS_MATERIAL dry_lagoon_sdk_scene_assets_geometry_materials_1[10];
extern Uint8 dry_lagoon_sdk_scene_assets_geometry_meshes_1_1_display_list[96];
extern GJS_MESHSET dry_lagoon_sdk_scene_assets_geometry_meshes_1[1];
extern GJS_MODEL dry_lagoon_sdk_scene_assets_geometry_object_1_model;
extern GJS_OBJECT dry_lagoon_sdk_scene_assets_geometry_object_1;
extern NJS_POINT3 dry_lagoon_sdk_scene_assets_points_2[57];
extern NJS_VECTOR dry_lagoon_sdk_scene_assets_vectors_2[57];
extern NJS_TEX dry_lagoon_sdk_scene_assets_textures_2[124];
extern GJS_ARRAY dry_lagoon_sdk_scene_assets_geometry_object_2_model_vertex_arrays[4];
extern GJS_MATERIAL dry_lagoon_sdk_scene_assets_geometry_materials_2[10];
extern Uint8 dry_lagoon_sdk_scene_assets_geometry_meshes_2_1_display_list[416];
extern GJS_MESHSET dry_lagoon_sdk_scene_assets_geometry_meshes_2[1];
extern GJS_MODEL dry_lagoon_sdk_scene_assets_geometry_object_2_model;

extern NJS_POINT3 dry_lagoon_sdk_scene_assets_points_3[13];
extern NJS_VECTOR dry_lagoon_sdk_scene_assets_vectors_3[13];
extern NJS_TEX dry_lagoon_sdk_scene_assets_textures_3[27];
extern GJS_ARRAY dry_lagoon_sdk_scene_assets_geometry_object_3_model_vertex_arrays[4];
extern GJS_MATERIAL dry_lagoon_sdk_scene_assets_geometry_materials_3[10];
extern Uint8 dry_lagoon_sdk_scene_assets_geometry_meshes_3_1_display_list[128];
extern GJS_MESHSET dry_lagoon_sdk_scene_assets_geometry_meshes_3[1];
extern GJS_MODEL dry_lagoon_sdk_scene_assets_geometry_object_3_model;
extern GJS_OBJECT dry_lagoon_sdk_scene_assets_geometry_object_3;
extern NJS_POINT3 dry_lagoon_sdk_scene_assets_points_4[13];
extern NJS_VECTOR dry_lagoon_sdk_scene_assets_vectors_4[13];
extern NJS_TEX dry_lagoon_sdk_scene_assets_textures_4[25];
extern GJS_ARRAY dry_lagoon_sdk_scene_assets_geometry_object_4_model_vertex_arrays[4];
extern GJS_MATERIAL dry_lagoon_sdk_scene_assets_geometry_materials_4[10];
extern Uint8 dry_lagoon_sdk_scene_assets_geometry_meshes_4_1_display_list[96];
extern GJS_MESHSET dry_lagoon_sdk_scene_assets_geometry_meshes_4[1];
extern GJS_MODEL dry_lagoon_sdk_scene_assets_geometry_object_4_model;
extern GJS_OBJECT dry_lagoon_sdk_scene_assets_geometry_object_4;
extern NJS_POINT3 dry_lagoon_sdk_scene_assets_points_5[13];
extern NJS_VECTOR dry_lagoon_sdk_scene_assets_vectors_5[13];
extern NJS_TEX dry_lagoon_sdk_scene_assets_textures_5[27];
extern GJS_ARRAY dry_lagoon_sdk_scene_assets_geometry_object_5_model_vertex_arrays[4];
extern GJS_MATERIAL dry_lagoon_sdk_scene_assets_geometry_materials_5[10];
extern Uint8 dry_lagoon_sdk_scene_assets_geometry_meshes_5_1_display_list[96];
extern GJS_MESHSET dry_lagoon_sdk_scene_assets_geometry_meshes_5[1];
extern GJS_MODEL dry_lagoon_sdk_scene_assets_geometry_object_5_model;
extern GJS_OBJECT dry_lagoon_sdk_scene_assets_geometry_object_5;
extern NJS_POINT3 dry_lagoon_sdk_scene_assets_points_6[126];
extern NJS_VECTOR dry_lagoon_sdk_scene_assets_vectors_6[126];
extern NJS_TEX dry_lagoon_sdk_scene_assets_textures_6[246];
extern GJS_ARRAY dry_lagoon_sdk_scene_assets_geometry_object_6_model_vertex_arrays[4];
extern GJS_MATERIAL dry_lagoon_sdk_scene_assets_geometry_materials_6[10];
extern Uint8 dry_lagoon_sdk_scene_assets_geometry_meshes_6_1_display_list[832];
extern GJS_MESHSET dry_lagoon_sdk_scene_assets_geometry_meshes_6[1];
extern GJS_MODEL dry_lagoon_sdk_scene_assets_geometry_object_6_model;

extern NJS_MATERIAL dry_lagoon_sdk_scene_assets_materials[1];
extern Sint16 dry_lagoon_sdk_scene_assets_object_model_meshes_1_indices[56];
extern NJS_MESHSET_GC24 dry_lagoon_sdk_scene_assets_object_model_meshes[1];
extern NJS_POINT3 dry_lagoon_sdk_scene_assets_points_7[22];
extern NJS_VECTOR dry_lagoon_sdk_scene_assets_vectors_7[22];
extern NJS_MODEL dry_lagoon_sdk_scene_assets_object_model;

extern NJS_POINT3 dry_lagoon_sdk_scene_assets_points_8[57];
extern NJS_VECTOR dry_lagoon_sdk_scene_assets_vectors_8[57];
extern NJS_TEX dry_lagoon_sdk_scene_assets_textures_7[124];
extern GJS_ARRAY dry_lagoon_sdk_scene_assets_geometry_model_7_vertex_arrays[4];
extern GJS_MATERIAL dry_lagoon_sdk_scene_assets_geometry_materials_7[10];
extern Uint8 dry_lagoon_sdk_scene_assets_geometry_meshes_7_1_display_list[416];
extern GJS_MESHSET dry_lagoon_sdk_scene_assets_geometry_meshes_7[1];
extern GJS_MODEL dry_lagoon_sdk_scene_assets_geometry_model_7;
extern NJS_POINT3 dry_lagoon_sdk_scene_assets_points_9[57];
extern NJS_VECTOR dry_lagoon_sdk_scene_assets_vectors_9[57];
extern NJS_TEX dry_lagoon_sdk_scene_assets_textures_8[124];
extern GJS_ARRAY dry_lagoon_sdk_scene_assets_geometry_model_8_vertex_arrays[4];
extern GJS_MATERIAL dry_lagoon_sdk_scene_assets_geometry_materials_8[10];
extern Uint8 dry_lagoon_sdk_scene_assets_geometry_meshes_8_1_display_list[416];
extern GJS_MESHSET dry_lagoon_sdk_scene_assets_geometry_meshes_8[1];
extern GJS_MODEL dry_lagoon_sdk_scene_assets_geometry_model_8;
extern NJS_POINT3 dry_lagoon_sdk_scene_assets_points_10[57];
extern NJS_VECTOR dry_lagoon_sdk_scene_assets_vectors_10[57];
extern NJS_TEX dry_lagoon_sdk_scene_assets_textures_9[124];
extern GJS_ARRAY dry_lagoon_sdk_scene_assets_geometry_model_9_vertex_arrays[4];
extern GJS_MATERIAL dry_lagoon_sdk_scene_assets_geometry_materials_9[10];
extern Uint8 dry_lagoon_sdk_scene_assets_geometry_meshes_9_1_display_list[416];
extern GJS_MESHSET dry_lagoon_sdk_scene_assets_geometry_meshes_9[1];
extern GJS_MODEL dry_lagoon_sdk_scene_assets_geometry_model_9;
extern NJS_POINT3 dry_lagoon_sdk_scene_assets_points_11[57];
extern NJS_VECTOR dry_lagoon_sdk_scene_assets_vectors_11[57];
extern NJS_TEX dry_lagoon_sdk_scene_assets_textures_10[124];
extern GJS_ARRAY dry_lagoon_sdk_scene_assets_geometry_model_10_vertex_arrays[4];
extern GJS_MATERIAL dry_lagoon_sdk_scene_assets_geometry_materials_10[10];
extern Uint8 dry_lagoon_sdk_scene_assets_geometry_meshes_10_1_display_list[416];
extern GJS_MESHSET dry_lagoon_sdk_scene_assets_geometry_meshes_10[1];
extern GJS_MODEL dry_lagoon_sdk_scene_assets_geometry_model_10;
extern NJS_POINT3 dry_lagoon_sdk_scene_assets_points_12[57];
extern NJS_VECTOR dry_lagoon_sdk_scene_assets_vectors_12[57];
extern NJS_TEX dry_lagoon_sdk_scene_assets_textures_11[124];
extern GJS_ARRAY dry_lagoon_sdk_scene_assets_geometry_model_11_vertex_arrays[4];
extern GJS_MATERIAL dry_lagoon_sdk_scene_assets_geometry_materials_11[10];
extern Uint8 dry_lagoon_sdk_scene_assets_geometry_meshes_11_1_display_list[416];

char dry_lagoon_kd_dl_kame1_vq_label_1[15] __attribute__((aligned(4))) = "kd_dl_kame1_VQ";

char dry_lagoon_kd_dl_kame2_vq_label_1[15] __attribute__((aligned(4))) = "kd_dl_kame2_VQ";

NJS_TEXNAME dry_lagoon_sdk_scene_assets_texture_list_names[2] = {
#include "assets/stg18D/dry_lagoon_sdk_scene_assets_texture_list_names.inc"
    { dry_lagoon_sdk_scene_assets_texture_list_names_fields_0(dry_lagoon_kd_dl_kame1_vq_label_1) },
    { dry_lagoon_sdk_scene_assets_texture_list_names_fields_1(dry_lagoon_kd_dl_kame2_vq_label_1) },
};

NJS_TEXLIST dry_lagoon_sdk_scene_assets_texture_list = {
#include "assets/stg18D/dry_lagoon_sdk_scene_assets_texture_list.inc"
    dry_lagoon_sdk_scene_assets_texture_list_fields_0(dry_lagoon_sdk_scene_assets_texture_list_names)
};

NJS_POINT3 dry_lagoon_sdk_scene_assets_points_1[13] = {
ASSET_dry_lagoon_sdk_scene_assets_points_1
};

NJS_VECTOR dry_lagoon_sdk_scene_assets_vectors_1[13] = {
ASSET_dry_lagoon_sdk_scene_assets_vectors_1
};

NJS_TEX dry_lagoon_sdk_scene_assets_textures_1[27] = {
ASSET_dry_lagoon_sdk_scene_assets_textures_1
};

GJS_ARRAY dry_lagoon_sdk_scene_assets_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg18D/dry_lagoon/sdk_scene_assets_geometry_object_1_model_vertex_arrays.inc"
    sdk_scene_assets_geometry_object_1_model_vertex_arrays_fields_0(dry_lagoon_sdk_scene_assets_points_1, dry_lagoon_sdk_scene_assets_vectors_1, dry_lagoon_sdk_scene_assets_textures_1),
};

GJS_MATERIAL dry_lagoon_sdk_scene_assets_geometry_materials_1[10] = {
ASSET_dry_lagoon_sdk_scene_assets_geometry_materials_1
};

Uint8 dry_lagoon_sdk_scene_assets_geometry_meshes_1_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_sdk_scene_assets_geometry_meshes_1_1_display_list
};

GJS_MESHSET dry_lagoon_sdk_scene_assets_geometry_meshes_1[1] = {
#include "assets/stg18D/dry_lagoon_sdk_scene_assets_geometry_meshes_1.inc"
    { dry_lagoon_sdk_scene_assets_geometry_meshes_1_fields_0(dry_lagoon_sdk_scene_assets_geometry_materials_1, dry_lagoon_sdk_scene_assets_geometry_meshes_1_1_display_list) },
};

GJS_MODEL dry_lagoon_sdk_scene_assets_geometry_object_1_model = {
#include "assets/stg18D/dry_lagoon_sdk_scene_assets_geometry_object_1_model.inc"
    dry_lagoon_sdk_scene_assets_geometry_object_1_model_fields_0(dry_lagoon_sdk_scene_assets_geometry_object_1_model_vertex_arrays, NULL, dry_lagoon_sdk_scene_assets_geometry_meshes_1, NULL)
};

GJS_OBJECT dry_lagoon_sdk_scene_assets_geometry_object_1 = {
#include "assets/stg18D/dry_lagoon_sdk_scene_assets_geometry_object_1.inc"
    dry_lagoon_sdk_scene_assets_geometry_object_1_fields_0(&dry_lagoon_sdk_scene_assets_geometry_object_1_model, NULL, NULL)
};

NJS_POINT3 dry_lagoon_sdk_scene_assets_points_2[57] = {
ASSET_dry_lagoon_sdk_scene_assets_points_2
};

NJS_VECTOR dry_lagoon_sdk_scene_assets_vectors_2[57] = {
ASSET_dry_lagoon_sdk_scene_assets_vectors_2
};

NJS_TEX dry_lagoon_sdk_scene_assets_textures_2[124] = {
ASSET_dry_lagoon_sdk_scene_assets_textures_2
};

GJS_ARRAY dry_lagoon_sdk_scene_assets_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg18D/dry_lagoon/sdk_scene_assets_geometry_object_2_model_vertex_arrays.inc"
    sdk_scene_assets_geometry_object_2_model_vertex_arrays_fields_0(dry_lagoon_sdk_scene_assets_points_2, dry_lagoon_sdk_scene_assets_vectors_2, dry_lagoon_sdk_scene_assets_textures_2),
};

GJS_MATERIAL dry_lagoon_sdk_scene_assets_geometry_materials_2[10] = {
ASSET_dry_lagoon_sdk_scene_assets_geometry_materials_2
};

Uint8 dry_lagoon_sdk_scene_assets_geometry_meshes_2_1_display_list[416] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_sdk_scene_assets_geometry_meshes_2_1_display_list
};

GJS_MESHSET dry_lagoon_sdk_scene_assets_geometry_meshes_2[1] = {
#include "assets/stg18D/dry_lagoon_sdk_scene_assets_geometry_meshes_2.inc"
    { dry_lagoon_sdk_scene_assets_geometry_meshes_2_fields_0(dry_lagoon_sdk_scene_assets_geometry_materials_2, dry_lagoon_sdk_scene_assets_geometry_meshes_2_1_display_list) },
};

GJS_MODEL dry_lagoon_sdk_scene_assets_geometry_object_2_model = {
#include "assets/stg18D/dry_lagoon_sdk_scene_assets_geometry_object_2_model.inc"
    dry_lagoon_sdk_scene_assets_geometry_object_2_model_fields_0(dry_lagoon_sdk_scene_assets_geometry_object_2_model_vertex_arrays, NULL, dry_lagoon_sdk_scene_assets_geometry_meshes_2, NULL)
};

GJS_OBJECT dry_lagoon_sdk_scene_assets_geometry_object_2 = {
#include "assets/stg18D/dry_lagoon_sdk_scene_assets_geometry_object_2.inc"
    dry_lagoon_sdk_scene_assets_geometry_object_2_fields_0(&dry_lagoon_sdk_scene_assets_geometry_object_2_model, NULL, &dry_lagoon_sdk_scene_assets_geometry_object_1)
};

NJS_POINT3 dry_lagoon_sdk_scene_assets_points_3[13] = {
ASSET_dry_lagoon_sdk_scene_assets_points_3
};

NJS_VECTOR dry_lagoon_sdk_scene_assets_vectors_3[13] = {
ASSET_dry_lagoon_sdk_scene_assets_vectors_3
};

NJS_TEX dry_lagoon_sdk_scene_assets_textures_3[27] = {
ASSET_dry_lagoon_sdk_scene_assets_textures_3
};

GJS_ARRAY dry_lagoon_sdk_scene_assets_geometry_object_3_model_vertex_arrays[4] = {
#include "assets/stg18D/dry_lagoon/sdk_scene_assets_geometry_object_3_model_vertex_arrays.inc"
    sdk_scene_assets_geometry_object_3_model_vertex_arrays_fields_0(dry_lagoon_sdk_scene_assets_points_3, dry_lagoon_sdk_scene_assets_vectors_3, dry_lagoon_sdk_scene_assets_textures_3),
};

GJS_MATERIAL dry_lagoon_sdk_scene_assets_geometry_materials_3[10] = {
ASSET_dry_lagoon_sdk_scene_assets_geometry_materials_3
};

Uint8 dry_lagoon_sdk_scene_assets_geometry_meshes_3_1_display_list[128] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_sdk_scene_assets_geometry_meshes_3_1_display_list
};

GJS_MESHSET dry_lagoon_sdk_scene_assets_geometry_meshes_3[1] = {
#include "assets/stg18D/dry_lagoon_sdk_scene_assets_geometry_meshes_3.inc"
    { dry_lagoon_sdk_scene_assets_geometry_meshes_3_fields_0(dry_lagoon_sdk_scene_assets_geometry_materials_3, dry_lagoon_sdk_scene_assets_geometry_meshes_3_1_display_list) },
};

GJS_MODEL dry_lagoon_sdk_scene_assets_geometry_object_3_model = {
#include "assets/stg18D/dry_lagoon_sdk_scene_assets_geometry_object_3_model.inc"
    dry_lagoon_sdk_scene_assets_geometry_object_3_model_fields_0(dry_lagoon_sdk_scene_assets_geometry_object_3_model_vertex_arrays, NULL, dry_lagoon_sdk_scene_assets_geometry_meshes_3, NULL)
};

GJS_OBJECT dry_lagoon_sdk_scene_assets_geometry_object_3 = {
#include "assets/stg18D/dry_lagoon_sdk_scene_assets_geometry_object_3.inc"
    dry_lagoon_sdk_scene_assets_geometry_object_3_fields_0(&dry_lagoon_sdk_scene_assets_geometry_object_3_model, NULL, &dry_lagoon_sdk_scene_assets_geometry_object_2)
};

NJS_POINT3 dry_lagoon_sdk_scene_assets_points_4[13] = {
ASSET_dry_lagoon_sdk_scene_assets_points_4
};

NJS_VECTOR dry_lagoon_sdk_scene_assets_vectors_4[13] = {
ASSET_dry_lagoon_sdk_scene_assets_vectors_4
};

NJS_TEX dry_lagoon_sdk_scene_assets_textures_4[25] = {
ASSET_dry_lagoon_sdk_scene_assets_textures_4
};

GJS_ARRAY dry_lagoon_sdk_scene_assets_geometry_object_4_model_vertex_arrays[4] = {
#include "assets/stg18D/dry_lagoon/sdk_scene_assets_geometry_object_4_model_vertex_arrays.inc"
    sdk_scene_assets_geometry_object_4_model_vertex_arrays_fields_0(dry_lagoon_sdk_scene_assets_points_4, dry_lagoon_sdk_scene_assets_vectors_4, dry_lagoon_sdk_scene_assets_textures_4),
};

GJS_MATERIAL dry_lagoon_sdk_scene_assets_geometry_materials_4[10] = {
ASSET_dry_lagoon_sdk_scene_assets_geometry_materials_4
};

Uint8 dry_lagoon_sdk_scene_assets_geometry_meshes_4_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_sdk_scene_assets_geometry_meshes_4_1_display_list
};

GJS_MESHSET dry_lagoon_sdk_scene_assets_geometry_meshes_4[1] = {
#include "assets/stg18D/dry_lagoon_sdk_scene_assets_geometry_meshes_4.inc"
    { dry_lagoon_sdk_scene_assets_geometry_meshes_4_fields_0(dry_lagoon_sdk_scene_assets_geometry_materials_4, dry_lagoon_sdk_scene_assets_geometry_meshes_4_1_display_list) },
};

GJS_MODEL dry_lagoon_sdk_scene_assets_geometry_object_4_model = {
#include "assets/stg18D/dry_lagoon_sdk_scene_assets_geometry_object_4_model.inc"
    dry_lagoon_sdk_scene_assets_geometry_object_4_model_fields_0(dry_lagoon_sdk_scene_assets_geometry_object_4_model_vertex_arrays, NULL, dry_lagoon_sdk_scene_assets_geometry_meshes_4, NULL)
};

GJS_OBJECT dry_lagoon_sdk_scene_assets_geometry_object_4 = {
#include "assets/stg18D/dry_lagoon_sdk_scene_assets_geometry_object_4.inc"
    dry_lagoon_sdk_scene_assets_geometry_object_4_fields_0(&dry_lagoon_sdk_scene_assets_geometry_object_4_model, NULL, &dry_lagoon_sdk_scene_assets_geometry_object_3)
};

NJS_POINT3 dry_lagoon_sdk_scene_assets_points_5[13] = {
ASSET_dry_lagoon_sdk_scene_assets_points_5
};

NJS_VECTOR dry_lagoon_sdk_scene_assets_vectors_5[13] = {
ASSET_dry_lagoon_sdk_scene_assets_vectors_5
};

NJS_TEX dry_lagoon_sdk_scene_assets_textures_5[27] = {
ASSET_dry_lagoon_sdk_scene_assets_textures_5
};

GJS_ARRAY dry_lagoon_sdk_scene_assets_geometry_object_5_model_vertex_arrays[4] = {
#include "assets/stg18D/dry_lagoon/sdk_scene_assets_geometry_object_5_model_vertex_arrays.inc"
    sdk_scene_assets_geometry_object_5_model_vertex_arrays_fields_0(dry_lagoon_sdk_scene_assets_points_5, dry_lagoon_sdk_scene_assets_vectors_5, dry_lagoon_sdk_scene_assets_textures_5),
};

GJS_MATERIAL dry_lagoon_sdk_scene_assets_geometry_materials_5[10] = {
ASSET_dry_lagoon_sdk_scene_assets_geometry_materials_5
};

Uint8 dry_lagoon_sdk_scene_assets_geometry_meshes_5_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_sdk_scene_assets_geometry_meshes_5_1_display_list
};

GJS_MESHSET dry_lagoon_sdk_scene_assets_geometry_meshes_5[1] = {
#include "assets/stg18D/dry_lagoon_sdk_scene_assets_geometry_meshes_5.inc"
    { dry_lagoon_sdk_scene_assets_geometry_meshes_5_fields_0(dry_lagoon_sdk_scene_assets_geometry_materials_5, dry_lagoon_sdk_scene_assets_geometry_meshes_5_1_display_list) },
};

GJS_MODEL dry_lagoon_sdk_scene_assets_geometry_object_5_model = {
#include "assets/stg18D/dry_lagoon_sdk_scene_assets_geometry_object_5_model.inc"
    dry_lagoon_sdk_scene_assets_geometry_object_5_model_fields_0(dry_lagoon_sdk_scene_assets_geometry_object_5_model_vertex_arrays, NULL, dry_lagoon_sdk_scene_assets_geometry_meshes_5, NULL)
};

GJS_OBJECT dry_lagoon_sdk_scene_assets_geometry_object_5 = {
#include "assets/stg18D/dry_lagoon_sdk_scene_assets_geometry_object_5.inc"
    dry_lagoon_sdk_scene_assets_geometry_object_5_fields_0(&dry_lagoon_sdk_scene_assets_geometry_object_5_model, NULL, &dry_lagoon_sdk_scene_assets_geometry_object_4)
};

NJS_POINT3 dry_lagoon_sdk_scene_assets_points_6[126] = {
ASSET_dry_lagoon_sdk_scene_assets_points_6
};

NJS_VECTOR dry_lagoon_sdk_scene_assets_vectors_6[126] = {
ASSET_dry_lagoon_sdk_scene_assets_vectors_6
};

NJS_TEX dry_lagoon_sdk_scene_assets_textures_6[246] = {
ASSET_dry_lagoon_sdk_scene_assets_textures_6
};

GJS_ARRAY dry_lagoon_sdk_scene_assets_geometry_object_6_model_vertex_arrays[4] = {
#include "assets/stg18D/dry_lagoon/sdk_scene_assets_geometry_object_6_model_vertex_arrays.inc"
    sdk_scene_assets_geometry_object_6_model_vertex_arrays_fields_0(dry_lagoon_sdk_scene_assets_points_6, dry_lagoon_sdk_scene_assets_vectors_6, dry_lagoon_sdk_scene_assets_textures_6),
};

GJS_MATERIAL dry_lagoon_sdk_scene_assets_geometry_materials_6[10] = {
ASSET_dry_lagoon_sdk_scene_assets_geometry_materials_6
};

Uint8 dry_lagoon_sdk_scene_assets_geometry_meshes_6_1_display_list[832] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_sdk_scene_assets_geometry_meshes_6_1_display_list
};

GJS_MESHSET dry_lagoon_sdk_scene_assets_geometry_meshes_6[1] = {
#include "assets/stg18D/dry_lagoon_sdk_scene_assets_geometry_meshes_6.inc"
    { dry_lagoon_sdk_scene_assets_geometry_meshes_6_fields_0(dry_lagoon_sdk_scene_assets_geometry_materials_6, dry_lagoon_sdk_scene_assets_geometry_meshes_6_1_display_list) },
};

GJS_MODEL dry_lagoon_sdk_scene_assets_geometry_object_6_model = {
#include "assets/stg18D/dry_lagoon_sdk_scene_assets_geometry_object_6_model.inc"
    dry_lagoon_sdk_scene_assets_geometry_object_6_model_fields_0(dry_lagoon_sdk_scene_assets_geometry_object_6_model_vertex_arrays, NULL, dry_lagoon_sdk_scene_assets_geometry_meshes_6, NULL)
};

GJS_OBJECT dry_lagoon_sdk_scene_assets_geometry_object_6 = {
#include "assets/stg18D/dry_lagoon_sdk_scene_assets_geometry_object_6.inc"
    dry_lagoon_sdk_scene_assets_geometry_object_6_fields_0(&dry_lagoon_sdk_scene_assets_geometry_object_6_model, &dry_lagoon_sdk_scene_assets_geometry_object_5, NULL)
};

NJS_MATERIAL dry_lagoon_sdk_scene_assets_materials[1] = {
ASSET_dry_lagoon_sdk_scene_assets_materials
};

Sint16 dry_lagoon_sdk_scene_assets_object_model_meshes_1_indices[56] = {
ASSET_dry_lagoon_sdk_scene_assets_object_model_meshes_1_indices
};

NJS_MESHSET_GC24 dry_lagoon_sdk_scene_assets_object_model_meshes[1] = {
#include "assets/stg18D/dry_lagoon_sdk_scene_assets_object_model_meshes.inc"
    { dry_lagoon_sdk_scene_assets_object_model_meshes_fields_0(dry_lagoon_sdk_scene_assets_object_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 dry_lagoon_sdk_scene_assets_points_7[22] = {
ASSET_dry_lagoon_sdk_scene_assets_points_7
};

NJS_VECTOR dry_lagoon_sdk_scene_assets_vectors_7[22] = {
ASSET_dry_lagoon_sdk_scene_assets_vectors_7
};

NJS_MODEL dry_lagoon_sdk_scene_assets_object_model = {
#include "assets/stg18D/dry_lagoon_sdk_scene_assets_object_model.inc"
    dry_lagoon_sdk_scene_assets_object_model_fields_0(dry_lagoon_sdk_scene_assets_points_7, dry_lagoon_sdk_scene_assets_vectors_7, (NJS_MESHSET*)&dry_lagoon_sdk_scene_assets_object_model_meshes, dry_lagoon_sdk_scene_assets_materials)
};

NJS_OBJECT dry_lagoon_sdk_scene_assets_object = {
#include "assets/stg18D/dry_lagoon_sdk_scene_assets_object.inc"
    dry_lagoon_sdk_scene_assets_object_fields_0(&dry_lagoon_sdk_scene_assets_object_model, NULL, NULL)
};

NJS_POINT3 dry_lagoon_sdk_scene_assets_points_8[57] = {
ASSET_dry_lagoon_sdk_scene_assets_points_8
};

NJS_VECTOR dry_lagoon_sdk_scene_assets_vectors_8[57] = {
ASSET_dry_lagoon_sdk_scene_assets_vectors_8
};

NJS_TEX dry_lagoon_sdk_scene_assets_textures_7[124] = {
ASSET_dry_lagoon_sdk_scene_assets_textures_7
};

GJS_ARRAY dry_lagoon_sdk_scene_assets_geometry_model_7_vertex_arrays[4] = {
#include "assets/stg18D/dry_lagoon_sdk_scene_assets_geometry_model_7_vertex_arrays.inc"
    { dry_lagoon_sdk_scene_assets_geometry_model_7_vertex_arrays_fields_0(dry_lagoon_sdk_scene_assets_points_8) },
    { dry_lagoon_sdk_scene_assets_geometry_model_7_vertex_arrays_fields_1(dry_lagoon_sdk_scene_assets_vectors_8) },
    { dry_lagoon_sdk_scene_assets_geometry_model_7_vertex_arrays_fields_2(dry_lagoon_sdk_scene_assets_textures_7) },
    { dry_lagoon_sdk_scene_assets_geometry_model_7_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL dry_lagoon_sdk_scene_assets_geometry_materials_7[10] = {
ASSET_dry_lagoon_sdk_scene_assets_geometry_materials_7
};

Uint8 dry_lagoon_sdk_scene_assets_geometry_meshes_7_1_display_list[416] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_sdk_scene_assets_geometry_meshes_7_1_display_list
};

GJS_MESHSET dry_lagoon_sdk_scene_assets_geometry_meshes_7[1] = {
#include "assets/stg18D/dry_lagoon_sdk_scene_assets_geometry_meshes_7.inc"
    { dry_lagoon_sdk_scene_assets_geometry_meshes_7_fields_0(dry_lagoon_sdk_scene_assets_geometry_materials_7, dry_lagoon_sdk_scene_assets_geometry_meshes_7_1_display_list) },
};

GJS_MODEL dry_lagoon_sdk_scene_assets_geometry_model_7 = {
#include "assets/stg18D/dry_lagoon_sdk_scene_assets_geometry_model_7.inc"
    dry_lagoon_sdk_scene_assets_geometry_model_7_fields_0(dry_lagoon_sdk_scene_assets_geometry_model_7_vertex_arrays, NULL, dry_lagoon_sdk_scene_assets_geometry_meshes_7, NULL)
};

NJS_POINT3 dry_lagoon_sdk_scene_assets_points_9[57] = {
ASSET_dry_lagoon_sdk_scene_assets_points_9
};

NJS_VECTOR dry_lagoon_sdk_scene_assets_vectors_9[57] = {
ASSET_dry_lagoon_sdk_scene_assets_vectors_9
};

NJS_TEX dry_lagoon_sdk_scene_assets_textures_8[124] = {
ASSET_dry_lagoon_sdk_scene_assets_textures_8
};

GJS_ARRAY dry_lagoon_sdk_scene_assets_geometry_model_8_vertex_arrays[4] = {
#include "assets/stg18D/dry_lagoon_sdk_scene_assets_geometry_model_8_vertex_arrays.inc"
    { dry_lagoon_sdk_scene_assets_geometry_model_8_vertex_arrays_fields_0(dry_lagoon_sdk_scene_assets_points_9) },
    { dry_lagoon_sdk_scene_assets_geometry_model_8_vertex_arrays_fields_1(dry_lagoon_sdk_scene_assets_vectors_9) },
    { dry_lagoon_sdk_scene_assets_geometry_model_8_vertex_arrays_fields_2(dry_lagoon_sdk_scene_assets_textures_8) },
    { dry_lagoon_sdk_scene_assets_geometry_model_8_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL dry_lagoon_sdk_scene_assets_geometry_materials_8[10] = {
ASSET_dry_lagoon_sdk_scene_assets_geometry_materials_8
};

Uint8 dry_lagoon_sdk_scene_assets_geometry_meshes_8_1_display_list[416] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_sdk_scene_assets_geometry_meshes_8_1_display_list
};

GJS_MESHSET dry_lagoon_sdk_scene_assets_geometry_meshes_8[1] = {
#include "assets/stg18D/dry_lagoon_sdk_scene_assets_geometry_meshes_8.inc"
    { dry_lagoon_sdk_scene_assets_geometry_meshes_8_fields_0(dry_lagoon_sdk_scene_assets_geometry_materials_8, dry_lagoon_sdk_scene_assets_geometry_meshes_8_1_display_list) },
};

GJS_MODEL dry_lagoon_sdk_scene_assets_geometry_model_8 = {
#include "assets/stg18D/dry_lagoon_sdk_scene_assets_geometry_model_8.inc"
    dry_lagoon_sdk_scene_assets_geometry_model_8_fields_0(dry_lagoon_sdk_scene_assets_geometry_model_8_vertex_arrays, NULL, dry_lagoon_sdk_scene_assets_geometry_meshes_8, NULL)
};

NJS_POINT3 dry_lagoon_sdk_scene_assets_points_10[57] = {
ASSET_dry_lagoon_sdk_scene_assets_points_10
};

NJS_VECTOR dry_lagoon_sdk_scene_assets_vectors_10[57] = {
ASSET_dry_lagoon_sdk_scene_assets_vectors_10
};

NJS_TEX dry_lagoon_sdk_scene_assets_textures_9[124] = {
ASSET_dry_lagoon_sdk_scene_assets_textures_9
};

GJS_ARRAY dry_lagoon_sdk_scene_assets_geometry_model_9_vertex_arrays[4] = {
#include "assets/stg18D/dry_lagoon_sdk_scene_assets_geometry_model_9_vertex_arrays.inc"
    { dry_lagoon_sdk_scene_assets_geometry_model_9_vertex_arrays_fields_0(dry_lagoon_sdk_scene_assets_points_10) },
    { dry_lagoon_sdk_scene_assets_geometry_model_9_vertex_arrays_fields_1(dry_lagoon_sdk_scene_assets_vectors_10) },
    { dry_lagoon_sdk_scene_assets_geometry_model_9_vertex_arrays_fields_2(dry_lagoon_sdk_scene_assets_textures_9) },
    { dry_lagoon_sdk_scene_assets_geometry_model_9_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL dry_lagoon_sdk_scene_assets_geometry_materials_9[10] = {
ASSET_dry_lagoon_sdk_scene_assets_geometry_materials_9
};

Uint8 dry_lagoon_sdk_scene_assets_geometry_meshes_9_1_display_list[416] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_sdk_scene_assets_geometry_meshes_9_1_display_list
};

GJS_MESHSET dry_lagoon_sdk_scene_assets_geometry_meshes_9[1] = {
#include "assets/stg18D/dry_lagoon_sdk_scene_assets_geometry_meshes_9.inc"
    { dry_lagoon_sdk_scene_assets_geometry_meshes_9_fields_0(dry_lagoon_sdk_scene_assets_geometry_materials_9, dry_lagoon_sdk_scene_assets_geometry_meshes_9_1_display_list) },
};

GJS_MODEL dry_lagoon_sdk_scene_assets_geometry_model_9 = {
#include "assets/stg18D/dry_lagoon_sdk_scene_assets_geometry_model_9.inc"
    dry_lagoon_sdk_scene_assets_geometry_model_9_fields_0(dry_lagoon_sdk_scene_assets_geometry_model_9_vertex_arrays, NULL, dry_lagoon_sdk_scene_assets_geometry_meshes_9, NULL)
};

NJS_POINT3 dry_lagoon_sdk_scene_assets_points_11[57] = {
ASSET_dry_lagoon_sdk_scene_assets_points_11
};

NJS_VECTOR dry_lagoon_sdk_scene_assets_vectors_11[57] = {
ASSET_dry_lagoon_sdk_scene_assets_vectors_11
};

NJS_TEX dry_lagoon_sdk_scene_assets_textures_10[124] = {
ASSET_dry_lagoon_sdk_scene_assets_textures_10
};

GJS_ARRAY dry_lagoon_sdk_scene_assets_geometry_model_10_vertex_arrays[4] = {
#include "assets/stg18D/dry_lagoon_sdk_scene_assets_geometry_model_10_vertex_arrays.inc"
    { dry_lagoon_sdk_scene_assets_geometry_model_10_vertex_arrays_fields_0(dry_lagoon_sdk_scene_assets_points_11) },
    { dry_lagoon_sdk_scene_assets_geometry_model_10_vertex_arrays_fields_1(dry_lagoon_sdk_scene_assets_vectors_11) },
    { dry_lagoon_sdk_scene_assets_geometry_model_10_vertex_arrays_fields_2(dry_lagoon_sdk_scene_assets_textures_10) },
    { dry_lagoon_sdk_scene_assets_geometry_model_10_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL dry_lagoon_sdk_scene_assets_geometry_materials_10[10] = {
ASSET_dry_lagoon_sdk_scene_assets_geometry_materials_10
};

Uint8 dry_lagoon_sdk_scene_assets_geometry_meshes_10_1_display_list[416] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_sdk_scene_assets_geometry_meshes_10_1_display_list
};

GJS_MESHSET dry_lagoon_sdk_scene_assets_geometry_meshes_10[1] = {
#include "assets/stg18D/dry_lagoon_sdk_scene_assets_geometry_meshes_10.inc"
    { dry_lagoon_sdk_scene_assets_geometry_meshes_10_fields_0(dry_lagoon_sdk_scene_assets_geometry_materials_10, dry_lagoon_sdk_scene_assets_geometry_meshes_10_1_display_list) },
};

GJS_MODEL dry_lagoon_sdk_scene_assets_geometry_model_10 = {
#include "assets/stg18D/dry_lagoon_sdk_scene_assets_geometry_model_10.inc"
    dry_lagoon_sdk_scene_assets_geometry_model_10_fields_0(dry_lagoon_sdk_scene_assets_geometry_model_10_vertex_arrays, NULL, dry_lagoon_sdk_scene_assets_geometry_meshes_10, NULL)
};

NJS_POINT3 dry_lagoon_sdk_scene_assets_points_12[57] = {
ASSET_dry_lagoon_sdk_scene_assets_points_12
};

NJS_VECTOR dry_lagoon_sdk_scene_assets_vectors_12[57] = {
ASSET_dry_lagoon_sdk_scene_assets_vectors_12
};

NJS_TEX dry_lagoon_sdk_scene_assets_textures_11[124] = {
ASSET_dry_lagoon_sdk_scene_assets_textures_11
};

GJS_ARRAY dry_lagoon_sdk_scene_assets_geometry_model_11_vertex_arrays[4] = {
#include "assets/stg18D/dry_lagoon_sdk_scene_assets_geometry_model_11_vertex_arrays.inc"
    { dry_lagoon_sdk_scene_assets_geometry_model_11_vertex_arrays_fields_0(dry_lagoon_sdk_scene_assets_points_12) },
    { dry_lagoon_sdk_scene_assets_geometry_model_11_vertex_arrays_fields_1(dry_lagoon_sdk_scene_assets_vectors_12) },
    { dry_lagoon_sdk_scene_assets_geometry_model_11_vertex_arrays_fields_2(dry_lagoon_sdk_scene_assets_textures_11) },
    { dry_lagoon_sdk_scene_assets_geometry_model_11_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL dry_lagoon_sdk_scene_assets_geometry_materials_11[10] = {
ASSET_dry_lagoon_sdk_scene_assets_geometry_materials_11
};

Uint8 dry_lagoon_sdk_scene_assets_geometry_meshes_11_1_display_list[416] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_sdk_scene_assets_geometry_meshes_11_1_display_list
};

/* SDK scene geometry and resource records, in original order. */
extern GJS_MESHSET dry_lagoon_sdk_scene_assets_geometry_meshes_11[1];
extern GJS_MODEL dry_lagoon_sdk_scene_assets_geometry_model_11;
extern NJS_MKEY_F dry_lagoon_sdk_scene_assets_float_keys_1[120];
extern NJS_MKEY_A dry_lagoon_sdk_scene_assets_angle_keys_1[88];
extern NJS_MKEY_A dry_lagoon_sdk_scene_assets_angle_keys_2[120];
extern NJS_MKEY_A dry_lagoon_sdk_scene_assets_angle_keys_3[120];
extern NJS_MKEY_A dry_lagoon_sdk_scene_assets_angle_keys_4[120];
extern NJS_MKEY_A dry_lagoon_sdk_scene_assets_angle_keys_5[98];
extern NJS_MKEY_A dry_lagoon_sdk_scene_assets_angle_keys_6[120];
extern NJS_MDATA2 dry_lagoon_sdk_scene_assets_motion_1_tracks[6];

extern NJS_MKEY_F dry_lagoon_sdk_scene_assets_float_keys_2[121];
extern NJS_MKEY_A dry_lagoon_sdk_scene_assets_angle_keys_7[73];
extern NJS_MKEY_A dry_lagoon_sdk_scene_assets_angle_keys_8[92];
extern NJS_MKEY_A dry_lagoon_sdk_scene_assets_angle_keys_9[93];
extern NJS_MKEY_A dry_lagoon_sdk_scene_assets_angle_keys_10[107];
extern NJS_MKEY_A dry_lagoon_sdk_scene_assets_angle_keys_11[96];
extern NJS_MKEY_A dry_lagoon_sdk_scene_assets_angle_keys_12[107];
extern NJS_MDATA2 dry_lagoon_sdk_scene_assets_motion_2_tracks[6];

extern NJS_MKEY_F dry_lagoon_sdk_scene_assets_float_keys_3[2];
extern NJS_MKEY_A dry_lagoon_sdk_scene_assets_angle_keys_13[2];
extern NJS_MKEY_F dry_lagoon_sdk_scene_assets_float_keys_4[2];
extern NJS_MKEY_A dry_lagoon_sdk_scene_assets_angle_keys_14[2];
extern NJS_MKEY_F dry_lagoon_sdk_scene_assets_float_keys_5[2];
extern NJS_MKEY_A dry_lagoon_sdk_scene_assets_angle_keys_15[2];
extern NJS_MKEY_F dry_lagoon_sdk_scene_assets_float_keys_6[2];
extern NJS_MKEY_A dry_lagoon_sdk_scene_assets_angle_keys_16[2];
extern NJS_MKEY_F dry_lagoon_sdk_scene_assets_float_keys_7[2];
extern NJS_MKEY_F dry_lagoon_sdk_scene_assets_float_keys_8[2];
extern NJS_MKEY_A dry_lagoon_sdk_scene_assets_angle_keys_17[2];
extern NJS_MDATA2 dry_lagoon_sdk_scene_assets_motion_3_tracks[6];

extern NJS_MKEY_F dry_lagoon_sdk_scene_assets_float_keys_9[60];
extern NJS_MKEY_A dry_lagoon_sdk_scene_assets_angle_keys_18[60];
extern NJS_MKEY_F dry_lagoon_sdk_scene_assets_float_keys_10[60];
extern NJS_MKEY_A dry_lagoon_sdk_scene_assets_angle_keys_19[2];
extern NJS_MKEY_F dry_lagoon_sdk_scene_assets_float_keys_11[60];
extern NJS_MKEY_A dry_lagoon_sdk_scene_assets_angle_keys_20[2];
extern NJS_MKEY_F dry_lagoon_sdk_scene_assets_float_keys_12[60];
extern NJS_MKEY_A dry_lagoon_sdk_scene_assets_angle_keys_21[2];
extern NJS_MKEY_F dry_lagoon_sdk_scene_assets_float_keys_13[60];
extern NJS_MKEY_F dry_lagoon_sdk_scene_assets_float_keys_14[60];
extern NJS_MKEY_A dry_lagoon_sdk_scene_assets_angle_keys_22[2];
extern NJS_MDATA2 dry_lagoon_sdk_scene_assets_motion_4_tracks[6];

extern NJS_MKEY_F dry_lagoon_sdk_scene_assets_float_keys_15[432];
extern NJS_MKEY_A dry_lagoon_sdk_scene_assets_angle_keys_23[333];
extern NJS_MKEY_F dry_lagoon_sdk_scene_assets_float_keys_16[329];
extern NJS_MKEY_A dry_lagoon_sdk_scene_assets_angle_keys_24[432];
extern NJS_MKEY_F dry_lagoon_sdk_scene_assets_float_keys_17[338];
extern NJS_MKEY_A dry_lagoon_sdk_scene_assets_angle_keys_25[403];
extern NJS_MKEY_F dry_lagoon_sdk_scene_assets_float_keys_18[415];
extern NJS_MKEY_A dry_lagoon_sdk_scene_assets_angle_keys_26[433];
extern NJS_MKEY_F dry_lagoon_sdk_scene_assets_float_keys_19[306];
extern NJS_MKEY_A dry_lagoon_sdk_scene_assets_angle_keys_27[417];
extern NJS_MKEY_F dry_lagoon_sdk_scene_assets_float_keys_20[415];
extern NJS_MKEY_A dry_lagoon_sdk_scene_assets_angle_keys_28[436];
extern NJS_MDATA2 dry_lagoon_sdk_scene_assets_motion_5_tracks[6];

GJS_MESHSET dry_lagoon_sdk_scene_assets_geometry_meshes_11[1] = {
#include "assets/stg18D/dry_lagoon_sdk_scene_assets_geometry_meshes_11.inc"
    { dry_lagoon_sdk_scene_assets_geometry_meshes_11_fields_0(dry_lagoon_sdk_scene_assets_geometry_materials_11, dry_lagoon_sdk_scene_assets_geometry_meshes_11_1_display_list) },
};

GJS_MODEL dry_lagoon_sdk_scene_assets_geometry_model_11 = {
#include "assets/stg18D/dry_lagoon_sdk_scene_assets_geometry_model_11.inc"
    dry_lagoon_sdk_scene_assets_geometry_model_11_fields_0(dry_lagoon_sdk_scene_assets_geometry_model_11_vertex_arrays, NULL, dry_lagoon_sdk_scene_assets_geometry_meshes_11, NULL)
};

NJS_MKEY_F dry_lagoon_sdk_scene_assets_float_keys_1[120] = {
ASSET_dry_lagoon_sdk_scene_assets_float_keys_1
};

NJS_MKEY_A dry_lagoon_sdk_scene_assets_angle_keys_1[88] = {
ASSET_dry_lagoon_sdk_scene_assets_angle_keys_1
};

NJS_MKEY_A dry_lagoon_sdk_scene_assets_angle_keys_2[120] = {
ASSET_dry_lagoon_sdk_scene_assets_angle_keys_2
};

NJS_MKEY_A dry_lagoon_sdk_scene_assets_angle_keys_3[120] = {
ASSET_dry_lagoon_sdk_scene_assets_angle_keys_3
};

NJS_MKEY_A dry_lagoon_sdk_scene_assets_angle_keys_4[120] = {
ASSET_dry_lagoon_sdk_scene_assets_angle_keys_4
};

NJS_MKEY_A dry_lagoon_sdk_scene_assets_angle_keys_5[98] = {
ASSET_dry_lagoon_sdk_scene_assets_angle_keys_5
};

NJS_MKEY_A dry_lagoon_sdk_scene_assets_angle_keys_6[120] = {
ASSET_dry_lagoon_sdk_scene_assets_angle_keys_6
};

NJS_MDATA2 dry_lagoon_sdk_scene_assets_motion_1_tracks[6] = {
#include "assets/stg18D/dry_lagoon_sdk_scene_assets_motion_1_tracks.inc"
    { dry_lagoon_sdk_scene_assets_motion_1_tracks_fields_0(dry_lagoon_sdk_scene_assets_float_keys_1, dry_lagoon_sdk_scene_assets_angle_keys_1) },
    { dry_lagoon_sdk_scene_assets_motion_1_tracks_fields_1(NULL, dry_lagoon_sdk_scene_assets_angle_keys_2) },
    { dry_lagoon_sdk_scene_assets_motion_1_tracks_fields_2(NULL, dry_lagoon_sdk_scene_assets_angle_keys_3) },
    { dry_lagoon_sdk_scene_assets_motion_1_tracks_fields_3(NULL, dry_lagoon_sdk_scene_assets_angle_keys_4) },
    { dry_lagoon_sdk_scene_assets_motion_1_tracks_fields_4(NULL, dry_lagoon_sdk_scene_assets_angle_keys_5) },
    { dry_lagoon_sdk_scene_assets_motion_1_tracks_fields_5(NULL, dry_lagoon_sdk_scene_assets_angle_keys_6) },
};

NJS_MOTION dry_lagoon_sdk_scene_assets_motion_1 = {
#include "assets/stg18D/dry_lagoon_sdk_scene_assets_motion_1.inc"
    dry_lagoon_sdk_scene_assets_motion_1_fields_0(dry_lagoon_sdk_scene_assets_motion_1_tracks)
};

NJS_MKEY_F dry_lagoon_sdk_scene_assets_float_keys_2[121] = {
ASSET_dry_lagoon_sdk_scene_assets_float_keys_2
};

NJS_MKEY_A dry_lagoon_sdk_scene_assets_angle_keys_7[73] = {
ASSET_dry_lagoon_sdk_scene_assets_angle_keys_7
};

NJS_MKEY_A dry_lagoon_sdk_scene_assets_angle_keys_8[92] = {
ASSET_dry_lagoon_sdk_scene_assets_angle_keys_8
};

NJS_MKEY_A dry_lagoon_sdk_scene_assets_angle_keys_9[93] = {
ASSET_dry_lagoon_sdk_scene_assets_angle_keys_9
};

NJS_MKEY_A dry_lagoon_sdk_scene_assets_angle_keys_10[107] = {
ASSET_dry_lagoon_sdk_scene_assets_angle_keys_10
};

NJS_MKEY_A dry_lagoon_sdk_scene_assets_angle_keys_11[96] = {
ASSET_dry_lagoon_sdk_scene_assets_angle_keys_11
};

NJS_MKEY_A dry_lagoon_sdk_scene_assets_angle_keys_12[107] = {
ASSET_dry_lagoon_sdk_scene_assets_angle_keys_12
};

NJS_MDATA2 dry_lagoon_sdk_scene_assets_motion_2_tracks[6] = {
#include "assets/stg18D/dry_lagoon_sdk_scene_assets_motion_2_tracks.inc"
    { dry_lagoon_sdk_scene_assets_motion_2_tracks_fields_0(dry_lagoon_sdk_scene_assets_float_keys_2, dry_lagoon_sdk_scene_assets_angle_keys_7) },
    { dry_lagoon_sdk_scene_assets_motion_2_tracks_fields_1(NULL, dry_lagoon_sdk_scene_assets_angle_keys_8) },
    { dry_lagoon_sdk_scene_assets_motion_2_tracks_fields_2(NULL, dry_lagoon_sdk_scene_assets_angle_keys_9) },
    { dry_lagoon_sdk_scene_assets_motion_2_tracks_fields_3(NULL, dry_lagoon_sdk_scene_assets_angle_keys_10) },
    { dry_lagoon_sdk_scene_assets_motion_2_tracks_fields_4(NULL, dry_lagoon_sdk_scene_assets_angle_keys_11) },
    { dry_lagoon_sdk_scene_assets_motion_2_tracks_fields_5(NULL, dry_lagoon_sdk_scene_assets_angle_keys_12) },
};

NJS_MOTION dry_lagoon_sdk_scene_assets_motion_2 = {
#include "assets/stg18D/dry_lagoon_sdk_scene_assets_motion_2.inc"
    dry_lagoon_sdk_scene_assets_motion_2_fields_0(dry_lagoon_sdk_scene_assets_motion_2_tracks)
};

NJS_MKEY_F dry_lagoon_sdk_scene_assets_float_keys_3[2] = {
ASSET_dry_lagoon_sdk_scene_assets_float_keys_3
};

NJS_MKEY_A dry_lagoon_sdk_scene_assets_angle_keys_13[2] = {
ASSET_dry_lagoon_sdk_scene_assets_angle_keys_13
};

NJS_MKEY_F dry_lagoon_sdk_scene_assets_float_keys_4[2] = {
ASSET_dry_lagoon_sdk_scene_assets_float_keys_4
};

NJS_MKEY_A dry_lagoon_sdk_scene_assets_angle_keys_14[2] = {
ASSET_dry_lagoon_sdk_scene_assets_angle_keys_14
};

NJS_MKEY_F dry_lagoon_sdk_scene_assets_float_keys_5[2] = {
ASSET_dry_lagoon_sdk_scene_assets_float_keys_5
};

NJS_MKEY_A dry_lagoon_sdk_scene_assets_angle_keys_15[2] = {
ASSET_dry_lagoon_sdk_scene_assets_angle_keys_15
};

NJS_MKEY_F dry_lagoon_sdk_scene_assets_float_keys_6[2] = {
ASSET_dry_lagoon_sdk_scene_assets_float_keys_6
};

NJS_MKEY_A dry_lagoon_sdk_scene_assets_angle_keys_16[2] = {
ASSET_dry_lagoon_sdk_scene_assets_angle_keys_16
};

NJS_MKEY_F dry_lagoon_sdk_scene_assets_float_keys_7[2] = {
ASSET_dry_lagoon_sdk_scene_assets_float_keys_7
};

NJS_MKEY_F dry_lagoon_sdk_scene_assets_float_keys_8[2] = {
ASSET_dry_lagoon_sdk_scene_assets_float_keys_8
};

NJS_MKEY_A dry_lagoon_sdk_scene_assets_angle_keys_17[2] = {
ASSET_dry_lagoon_sdk_scene_assets_angle_keys_17
};

NJS_MDATA2 dry_lagoon_sdk_scene_assets_motion_3_tracks[6] = {
#include "assets/stg18D/dry_lagoon_sdk_scene_assets_motion_3_tracks.inc"
    { dry_lagoon_sdk_scene_assets_motion_3_tracks_fields_0(dry_lagoon_sdk_scene_assets_float_keys_3, dry_lagoon_sdk_scene_assets_angle_keys_13) },
    { dry_lagoon_sdk_scene_assets_motion_3_tracks_fields_1(dry_lagoon_sdk_scene_assets_float_keys_4, dry_lagoon_sdk_scene_assets_angle_keys_14) },
    { dry_lagoon_sdk_scene_assets_motion_3_tracks_fields_2(dry_lagoon_sdk_scene_assets_float_keys_5, dry_lagoon_sdk_scene_assets_angle_keys_15) },
    { dry_lagoon_sdk_scene_assets_motion_3_tracks_fields_3(dry_lagoon_sdk_scene_assets_float_keys_6, dry_lagoon_sdk_scene_assets_angle_keys_16) },
    { dry_lagoon_sdk_scene_assets_motion_3_tracks_fields_4(dry_lagoon_sdk_scene_assets_float_keys_7, NULL) },
    { dry_lagoon_sdk_scene_assets_motion_3_tracks_fields_5(dry_lagoon_sdk_scene_assets_float_keys_8, dry_lagoon_sdk_scene_assets_angle_keys_17) },
};

NJS_MOTION dry_lagoon_sdk_scene_assets_motion_3 = {
#include "assets/stg18D/dry_lagoon_sdk_scene_assets_motion_3.inc"
    dry_lagoon_sdk_scene_assets_motion_3_fields_0(dry_lagoon_sdk_scene_assets_motion_3_tracks)
};

NJS_MKEY_F dry_lagoon_sdk_scene_assets_float_keys_9[60] = {
ASSET_dry_lagoon_sdk_scene_assets_float_keys_9
};

NJS_MKEY_A dry_lagoon_sdk_scene_assets_angle_keys_18[60] = {
ASSET_dry_lagoon_sdk_scene_assets_angle_keys_18
};

NJS_MKEY_F dry_lagoon_sdk_scene_assets_float_keys_10[60] = {
ASSET_dry_lagoon_sdk_scene_assets_float_keys_10
};

NJS_MKEY_A dry_lagoon_sdk_scene_assets_angle_keys_19[2] = {
ASSET_dry_lagoon_sdk_scene_assets_angle_keys_19
};

NJS_MKEY_F dry_lagoon_sdk_scene_assets_float_keys_11[60] = {
ASSET_dry_lagoon_sdk_scene_assets_float_keys_11
};

NJS_MKEY_A dry_lagoon_sdk_scene_assets_angle_keys_20[2] = {
ASSET_dry_lagoon_sdk_scene_assets_angle_keys_20
};

NJS_MKEY_F dry_lagoon_sdk_scene_assets_float_keys_12[60] = {
ASSET_dry_lagoon_sdk_scene_assets_float_keys_12
};

NJS_MKEY_A dry_lagoon_sdk_scene_assets_angle_keys_21[2] = {
ASSET_dry_lagoon_sdk_scene_assets_angle_keys_21
};

NJS_MKEY_F dry_lagoon_sdk_scene_assets_float_keys_13[60] = {
ASSET_dry_lagoon_sdk_scene_assets_float_keys_13
};

NJS_MKEY_F dry_lagoon_sdk_scene_assets_float_keys_14[60] = {
ASSET_dry_lagoon_sdk_scene_assets_float_keys_14
};

NJS_MKEY_A dry_lagoon_sdk_scene_assets_angle_keys_22[2] = {
ASSET_dry_lagoon_sdk_scene_assets_angle_keys_22
};

NJS_MDATA2 dry_lagoon_sdk_scene_assets_motion_4_tracks[6] = {
#include "assets/stg18D/dry_lagoon_sdk_scene_assets_motion_4_tracks.inc"
    { dry_lagoon_sdk_scene_assets_motion_4_tracks_fields_0(dry_lagoon_sdk_scene_assets_float_keys_9, dry_lagoon_sdk_scene_assets_angle_keys_18) },
    { dry_lagoon_sdk_scene_assets_motion_4_tracks_fields_1(dry_lagoon_sdk_scene_assets_float_keys_10, dry_lagoon_sdk_scene_assets_angle_keys_19) },
    { dry_lagoon_sdk_scene_assets_motion_4_tracks_fields_2(dry_lagoon_sdk_scene_assets_float_keys_11, dry_lagoon_sdk_scene_assets_angle_keys_20) },
    { dry_lagoon_sdk_scene_assets_motion_4_tracks_fields_3(dry_lagoon_sdk_scene_assets_float_keys_12, dry_lagoon_sdk_scene_assets_angle_keys_21) },
    { dry_lagoon_sdk_scene_assets_motion_4_tracks_fields_4(dry_lagoon_sdk_scene_assets_float_keys_13, NULL) },
    { dry_lagoon_sdk_scene_assets_motion_4_tracks_fields_5(dry_lagoon_sdk_scene_assets_float_keys_14, dry_lagoon_sdk_scene_assets_angle_keys_22) },
};

NJS_MOTION dry_lagoon_sdk_scene_assets_motion_4 = {
#include "assets/stg18D/dry_lagoon_sdk_scene_assets_motion_4.inc"
    dry_lagoon_sdk_scene_assets_motion_4_fields_0(dry_lagoon_sdk_scene_assets_motion_4_tracks)
};

NJS_MKEY_F dry_lagoon_sdk_scene_assets_float_keys_15[432] = {
ASSET_dry_lagoon_sdk_scene_assets_float_keys_15
};

NJS_MKEY_A dry_lagoon_sdk_scene_assets_angle_keys_23[333] = {
ASSET_dry_lagoon_sdk_scene_assets_angle_keys_23
};

NJS_MKEY_F dry_lagoon_sdk_scene_assets_float_keys_16[329] = {
ASSET_dry_lagoon_sdk_scene_assets_float_keys_16
};

NJS_MKEY_A dry_lagoon_sdk_scene_assets_angle_keys_24[432] = {
ASSET_dry_lagoon_sdk_scene_assets_angle_keys_24
};

NJS_MKEY_F dry_lagoon_sdk_scene_assets_float_keys_17[338] = {
ASSET_dry_lagoon_sdk_scene_assets_float_keys_17
};

NJS_MKEY_A dry_lagoon_sdk_scene_assets_angle_keys_25[403] = {
ASSET_dry_lagoon_sdk_scene_assets_angle_keys_25
};

NJS_MKEY_F dry_lagoon_sdk_scene_assets_float_keys_18[415] = {
ASSET_dry_lagoon_sdk_scene_assets_float_keys_18
};

NJS_MKEY_A dry_lagoon_sdk_scene_assets_angle_keys_26[433] = {
ASSET_dry_lagoon_sdk_scene_assets_angle_keys_26
};

NJS_MKEY_F dry_lagoon_sdk_scene_assets_float_keys_19[306] = {
ASSET_dry_lagoon_sdk_scene_assets_float_keys_19
};

NJS_MKEY_A dry_lagoon_sdk_scene_assets_angle_keys_27[417] = {
ASSET_dry_lagoon_sdk_scene_assets_angle_keys_27
};

NJS_MKEY_F dry_lagoon_sdk_scene_assets_float_keys_20[415] = {
ASSET_dry_lagoon_sdk_scene_assets_float_keys_20
};

NJS_MKEY_A dry_lagoon_sdk_scene_assets_angle_keys_28[436] = {
ASSET_dry_lagoon_sdk_scene_assets_angle_keys_28
};

NJS_MDATA2 dry_lagoon_sdk_scene_assets_motion_5_tracks[6] = {
#include "assets/stg18D/dry_lagoon_sdk_scene_assets_motion_5_tracks.inc"
    { dry_lagoon_sdk_scene_assets_motion_5_tracks_fields_0(dry_lagoon_sdk_scene_assets_float_keys_15, dry_lagoon_sdk_scene_assets_angle_keys_23) },
    { dry_lagoon_sdk_scene_assets_motion_5_tracks_fields_1(dry_lagoon_sdk_scene_assets_float_keys_16, dry_lagoon_sdk_scene_assets_angle_keys_24) },
    { dry_lagoon_sdk_scene_assets_motion_5_tracks_fields_2(dry_lagoon_sdk_scene_assets_float_keys_17, dry_lagoon_sdk_scene_assets_angle_keys_25) },
    { dry_lagoon_sdk_scene_assets_motion_5_tracks_fields_3(dry_lagoon_sdk_scene_assets_float_keys_18, dry_lagoon_sdk_scene_assets_angle_keys_26) },
    { dry_lagoon_sdk_scene_assets_motion_5_tracks_fields_4(dry_lagoon_sdk_scene_assets_float_keys_19, dry_lagoon_sdk_scene_assets_angle_keys_27) },
    { dry_lagoon_sdk_scene_assets_motion_5_tracks_fields_5(dry_lagoon_sdk_scene_assets_float_keys_20, dry_lagoon_sdk_scene_assets_angle_keys_28) },
};

NJS_MOTION dry_lagoon_sdk_scene_assets_motion_5 = {
#include "assets/stg18D/dry_lagoon_sdk_scene_assets_motion_5.inc"
    dry_lagoon_sdk_scene_assets_motion_5_fields_0(dry_lagoon_sdk_scene_assets_motion_5_tracks)
};

NJS_POINT3 dry_lagoon_sdk_scene_assets_points_13[141] = {
ASSET_dry_lagoon_sdk_scene_assets_points_13
};

PATH_TAG dry_lagoon_sdk_scene_assets_route = {
#include "assets/stg18D/dry_lagoon_sdk_scene_assets_route.inc"
    dry_lagoon_sdk_scene_assets_route_fields_0(dry_lagoon_sdk_scene_assets_points_13, NULL)
};

#include <include/STAGE/stg18_dry_lagoon/npc_private.h>

GJS_MODEL *dry_lagoon_sdk_scene_assets_ginja_model_table[8] = {
    &dry_lagoon_sdk_scene_assets_geometry_model_7, &dry_lagoon_sdk_scene_assets_geometry_model_8, &dry_lagoon_sdk_scene_assets_geometry_model_9, &dry_lagoon_sdk_scene_assets_geometry_model_10,
    &dry_lagoon_sdk_scene_assets_geometry_model_11, &dry_lagoon_sdk_scene_assets_geometry_model_10, &dry_lagoon_sdk_scene_assets_geometry_model_9, &dry_lagoon_sdk_scene_assets_geometry_model_8,
};

NJS_TEXLIST *dry_lagoon_sdk_scene_assets_texture_lists[2] = {
#include "assets/stg18D/dry_lagoon_sdk_scene_assets_texture_lists.inc"
    dry_lagoon_sdk_scene_assets_texture_lists_fields_0(&dry_lagoon_sdk_scene_assets_texture_list),
};

CCL_INFO dry_lagoon_sdk_scene_assets_collision_shapes_1 = {
ASSET_dry_lagoon_sdk_scene_assets_collision_shapes_1
};
CCL_INFO dry_lagoon_sdk_scene_assets_collision_shapes_2 = {
ASSET_dry_lagoon_sdk_scene_assets_collision_shapes_2
};

NJS_POINT3 dry_lagoon_sdk_scene_assets_points_14 = {
ASSET_dry_lagoon_sdk_scene_assets_points_14
};
Angle3 dry_lagoon_sdk_scene_assets_angles_1 = { 0, 0, 0 };

NJS_POINT3 dry_lagoon_sdk_scene_assets_points_15[2] = {
ASSET_dry_lagoon_sdk_scene_assets_points_15
};
Angle3 dry_lagoon_sdk_scene_assets_angles_2[2] = {
    { 0, -16384, 0 },
    { 0, 0, 0 },
};

f32 dry_lagoon_turtle_rider_launch_reset_distance =
ASSET_lbl_18_data_8B6AC
;
s32 dry_lagoon_sdk_scene_assets_signed_words_1 =
ASSET_dry_lagoon_sdk_scene_assets_signed_words_1
;
s32 dry_lagoon_sdk_scene_assets_signed_words_2 =
ASSET_dry_lagoon_sdk_scene_assets_signed_words_2
;
s32 dry_lagoon_sdk_scene_assets_signed_words_3 =
ASSET_dry_lagoon_sdk_scene_assets_signed_words_3
;
s32 dry_lagoon_sdk_scene_assets_signed_words_4 =
ASSET_dry_lagoon_sdk_scene_assets_signed_words_4
;
s32 dry_lagoon_sdk_scene_assets_signed_words_5 =
ASSET_dry_lagoon_sdk_scene_assets_signed_words_5
;
s32 dry_lagoon_sdk_scene_assets_signed_words_6 =
ASSET_dry_lagoon_sdk_scene_assets_signed_words_6
;
s32 dry_lagoon_sdk_scene_assets_signed_words_7 =
ASSET_dry_lagoon_sdk_scene_assets_signed_words_7
;
s32 dry_lagoon_sdk_scene_assets_signed_words_8 =
ASSET_dry_lagoon_sdk_scene_assets_signed_words_8
;

void (*dry_lagoon_sdk_scene_assets_pointer_table[9])(task *) = {
    KameWait, KameFollowSwimPath, KameWaitAfterSwim, KameWaitForRescue, KameDive,
    KameLaunchOutbound, KameArriveOutbound, KameLaunchReturn, KameArriveReturn,
};

f32 dry_lagoon_turtle_camera_volume_scale =
ASSET_lbl_18_data_8B6F4
;
f32 dry_lagoon_turtle_draw_distance_squared =
ASSET_lbl_18_data_8B6F8
;
s32 dry_lagoon_sdk_scene_assets_signed_words_9 =
ASSET_dry_lagoon_sdk_scene_assets_signed_words_9
;
f32 dry_lagoon_turtle_rider_heading_blend_weight =
ASSET_lbl_18_data_8B700
;
s32 dry_lagoon_sdk_scene_assets_signed_words_10 =
ASSET_dry_lagoon_sdk_scene_assets_signed_words_10
;
f32 dry_lagoon_turtle_child_collision_center_y =
ASSET_lbl_18_data_8B708
;
f32 dry_lagoon_turtle_child_collision_center_z =
ASSET_lbl_18_data_8B70C
;
f32 dry_lagoon_turtle_child_collision_shape_extent =
ASSET_lbl_18_data_8B710
;
f32 dry_lagoon_turtle_launch_destination_height_offset =
ASSET_lbl_18_data_8B714
;
f32 dry_lagoon_turtle_launch_apex_height_above_destination =
ASSET_lbl_18_data_8B718
;
f32 dry_lagoon_turtle_launch_destination_distance =
ASSET_lbl_18_data_8B71C
;
