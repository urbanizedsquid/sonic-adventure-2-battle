#include "assets/Boss_GolemED/ginja_geometry.inc"

#include "assets/Boss_GolemED/ginja_geometry_materials.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ginja vertex arrays, meshes, materials, objects, and GPU commands. */
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[9];
    Uint32 end;
} CnkDiffuseStream9;
size_assert(CnkDiffuseStream9,156);
extern char egg_golem_eggman_kd_hb_hasira3_label[14];
extern char egg_golem_eggman_kd_hb_hasira5_label[14];
extern char egg_golem_eggman_kd_hb_sekihi1_label[14];
extern NJS_TEXNAME egg_golem_eggman_ginja_geometry_texture_list_1_names[3];
extern NJS_TEXLIST egg_golem_eggman_ginja_geometry_texture_list_1;
extern NJS_POINT3 egg_golem_eggman_ginja_geometry_points_1[27];
extern Uint32 egg_golem_eggman_ginja_geometry_model_1_vertex_arrays_2_components[27];
extern NJS_TEX egg_golem_eggman_ginja_geometry_textures_1[36];
extern GJS_ARRAY egg_golem_eggman_ginja_geometry_model_1_vertex_arrays[4];
extern GJS_MATERIAL egg_golem_eggman_ginja_geometry_meshes_1_1_materials[10];
extern GJS_MATERIAL egg_golem_eggman_ginja_geometry_meshes_1_2_materials[1];
extern GJS_MATERIAL egg_golem_eggman_ginja_geometry_meshes_1_3_materials[1];
extern Uint8 egg_golem_eggman_ginja_geometry_meshes_1_1_display_list[96];
extern Uint8 egg_golem_eggman_ginja_geometry_meshes_1_2_display_list[32];
extern Uint8 egg_golem_eggman_ginja_geometry_meshes_1_3_display_list[96];
extern GJS_MESHSET egg_golem_eggman_ginja_geometry_meshes_1[3];
extern GJS_MODEL egg_golem_eggman_ginja_geometry_model_1;
extern NJS_TEXNAME egg_golem_eggman_ginja_geometry_texture_list_2_names[3];
extern NJS_TEXLIST egg_golem_eggman_ginja_geometry_texture_list_2;
extern NJS_POINT3 egg_golem_eggman_ginja_geometry_points_2[27];
extern Uint32 egg_golem_eggman_ginja_geometry_model_2_vertex_arrays_2_components[27];
extern NJS_TEX egg_golem_eggman_ginja_geometry_textures_2[36];
extern GJS_ARRAY egg_golem_eggman_ginja_geometry_model_2_vertex_arrays[4];
extern GJS_MATERIAL egg_golem_eggman_ginja_geometry_materials_4[10];
extern GJS_MATERIAL egg_golem_eggman_ginja_geometry_materials_5[1];
extern GJS_MATERIAL egg_golem_eggman_ginja_geometry_materials_6[1];
extern Uint8 egg_golem_eggman_ginja_geometry_meshes_2_1_display_list[96];
extern Uint8 egg_golem_eggman_ginja_geometry_meshes_2_2_display_list[32];
extern Uint8 egg_golem_eggman_ginja_geometry_meshes_2_3_display_list[96];
extern GJS_MESHSET egg_golem_eggman_ginja_geometry_meshes_2[3];
extern GJS_MODEL egg_golem_eggman_ginja_geometry_model_2;
extern NJS_TEXNAME egg_golem_eggman_ginja_geometry_texture_list_3_names[3];
extern NJS_TEXLIST egg_golem_eggman_ginja_geometry_texture_list_3;
extern NJS_POINT3 egg_golem_eggman_ginja_geometry_points_3[27];
extern Uint32 egg_golem_eggman_ginja_geometry_model_3_vertex_arrays_2_components[27];
extern NJS_TEX egg_golem_eggman_ginja_geometry_textures_3[36];
extern GJS_ARRAY egg_golem_eggman_ginja_geometry_model_3_vertex_arrays[4];
extern GJS_MATERIAL egg_golem_eggman_ginja_geometry_materials_7[10];
extern GJS_MATERIAL egg_golem_eggman_ginja_geometry_materials_8[1];
extern GJS_MATERIAL egg_golem_eggman_ginja_geometry_materials_9[1];
extern Uint8 egg_golem_eggman_ginja_geometry_meshes_3_1_display_list[96];
extern Uint8 egg_golem_eggman_ginja_geometry_meshes_3_2_display_list[32];
extern Uint8 egg_golem_eggman_ginja_geometry_meshes_3_3_display_list[96];
extern GJS_MESHSET egg_golem_eggman_ginja_geometry_meshes_3[3];
extern GJS_MODEL egg_golem_eggman_ginja_geometry_model_3;
extern NJS_TEXNAME egg_golem_eggman_ginja_geometry_texture_list_4_names[3];
extern NJS_TEXLIST egg_golem_eggman_ginja_geometry_texture_list_4;
extern NJS_POINT3 egg_golem_eggman_ginja_geometry_points_4[25];
extern Uint32 egg_golem_eggman_ginja_geometry_model_4_vertex_arrays_2_components[25];
extern NJS_TEX egg_golem_eggman_ginja_geometry_textures_4[36];
extern GJS_ARRAY egg_golem_eggman_ginja_geometry_model_4_vertex_arrays[4];
extern GJS_MATERIAL egg_golem_eggman_ginja_geometry_materials_10[10];
extern GJS_MATERIAL egg_golem_eggman_ginja_geometry_materials_11[1];
extern GJS_MATERIAL egg_golem_eggman_ginja_geometry_materials_12[1];
extern Uint8 egg_golem_eggman_ginja_geometry_meshes_4_1_display_list[96];
extern Uint8 egg_golem_eggman_ginja_geometry_meshes_4_2_display_list[32];
extern Uint8 egg_golem_eggman_ginja_geometry_meshes_4_3_display_list[96];
extern GJS_MESHSET egg_golem_eggman_ginja_geometry_meshes_4[3];
extern GJS_MODEL egg_golem_eggman_ginja_geometry_model_4;
extern NJS_TEXNAME egg_golem_eggman_ginja_geometry_texture_list_5_names[3];
extern NJS_TEXLIST egg_golem_eggman_ginja_geometry_texture_list_5;
extern NJS_POINT3 egg_golem_eggman_ginja_geometry_points_5[25];
extern Uint32 egg_golem_eggman_ginja_geometry_model_5_vertex_arrays_2_components[25];
extern NJS_TEX egg_golem_eggman_ginja_geometry_textures_5[36];
extern GJS_ARRAY egg_golem_eggman_ginja_geometry_model_5_vertex_arrays[4];
extern GJS_MATERIAL egg_golem_eggman_ginja_geometry_materials_13[10];
extern GJS_MATERIAL egg_golem_eggman_ginja_geometry_materials_14[1];
extern GJS_MATERIAL egg_golem_eggman_ginja_geometry_materials_15[1];
extern Uint8 egg_golem_eggman_ginja_geometry_meshes_5_1_display_list[96];
extern Uint8 egg_golem_eggman_ginja_geometry_meshes_5_2_display_list[32];
extern Uint8 egg_golem_eggman_ginja_geometry_meshes_5_3_display_list[96];
extern GJS_MESHSET egg_golem_eggman_ginja_geometry_meshes_5[3];
extern GJS_MODEL egg_golem_eggman_ginja_geometry_model_5;
extern NJS_TEXNAME egg_golem_eggman_ginja_geometry_texture_list_6_names[3];
extern NJS_TEXLIST egg_golem_eggman_ginja_geometry_texture_list_6;
extern NJS_POINT3 egg_golem_eggman_ginja_geometry_points_6[26];
extern Uint32 egg_golem_eggman_ginja_geometry_model_6_vertex_arrays_2_components[26];
extern NJS_TEX egg_golem_eggman_ginja_geometry_textures_6[36];
extern GJS_ARRAY egg_golem_eggman_ginja_geometry_model_6_vertex_arrays[4];
extern GJS_MATERIAL egg_golem_eggman_ginja_geometry_materials_16[10];
extern GJS_MATERIAL egg_golem_eggman_ginja_geometry_materials_17[1];
extern GJS_MATERIAL egg_golem_eggman_ginja_geometry_materials_18[1];
extern Uint8 egg_golem_eggman_ginja_geometry_meshes_6_1_display_list[96];
extern Uint8 egg_golem_eggman_ginja_geometry_meshes_6_2_display_list[32];
extern Uint8 egg_golem_eggman_ginja_geometry_meshes_6_3_display_list[96];
extern GJS_MESHSET egg_golem_eggman_ginja_geometry_meshes_6[3];
extern GJS_MODEL egg_golem_eggman_ginja_geometry_model_6;
extern char egg_golem_eggman_kd_hb_kage1_label[12];
extern NJS_TEXNAME egg_golem_eggman_ginja_geometry_texture_names_7[1];
extern NJS_TEXLIST BaseTextures;
extern Sint16 egg_golem_eggman_ginja_geometry_signed_halfwords[52];
extern CnkDiffuseStream9 egg_golem_eggman_ginja_geometry_vertex_list;
extern NJS_CNK_MODEL BaseModel;
extern NJS_MATERIAL egg_golem_eggman_ginja_geometry_object_1_model_materials[1];
extern Sint16 egg_golem_eggman_ginja_geometry_object_1_model_meshes_1_indices[16];
extern NJS_MESHSET_GC24 egg_golem_eggman_ginja_geometry_object_1_model_meshes[1];
extern NJS_POINT3 egg_golem_eggman_ginja_geometry_points_7[8];
extern NJS_VECTOR egg_golem_eggman_ginja_geometry_vectors_1[8];
extern NJS_MODEL egg_golem_eggman_ginja_geometry_object_1_model;
extern NJS_OBJECT egg_golem_eggman_ginja_geometry_object_1;
extern NJS_MATERIAL egg_golem_eggman_ginja_geometry_object_2_model_materials[1];
extern Sint16 egg_golem_eggman_ginja_geometry_object_2_model_meshes_1_indices[16];
extern NJS_MESHSET_GC24 egg_golem_eggman_ginja_geometry_object_2_model_meshes[1];
extern NJS_POINT3 egg_golem_eggman_ginja_geometry_points_8[8];
extern NJS_VECTOR egg_golem_eggman_ginja_geometry_vectors_2[8];
extern NJS_MODEL egg_golem_eggman_ginja_geometry_object_2_model;
extern NJS_OBJECT egg_golem_eggman_ginja_geometry_object_2;
extern NJS_MATERIAL egg_golem_eggman_ginja_geometry_object_3_model_materials[1];
extern Sint16 egg_golem_eggman_ginja_geometry_object_3_model_meshes_1_indices[16];
extern NJS_MESHSET_GC24 egg_golem_eggman_ginja_geometry_object_3_model_meshes[1];
extern NJS_POINT3 egg_golem_eggman_ginja_geometry_points_9[8];
extern NJS_VECTOR egg_golem_eggman_ginja_geometry_vectors_3[8];
extern NJS_MODEL egg_golem_eggman_ginja_geometry_object_3_model;
extern NJS_OBJECT egg_golem_eggman_ginja_geometry_object_3;

char egg_golem_eggman_kd_hb_hasira3_label[14] __attribute__((aligned(4))) = "kd_hb_hasira3";

char egg_golem_eggman_kd_hb_hasira5_label[14] __attribute__((aligned(4))) = "kd_hb_hasira5";

char egg_golem_eggman_kd_hb_sekihi1_label[14] __attribute__((aligned(4))) = "kd_hb_sekihi1";

NJS_TEXNAME egg_golem_eggman_ginja_geometry_texture_list_1_names[3] = { { egg_golem_eggman_kd_hb_hasira3_label, 0x0u, 0x0u }, { egg_golem_eggman_kd_hb_hasira5_label, 0x0u, 0x0u }, { egg_golem_eggman_kd_hb_sekihi1_label, 0x0u, 0x0u } };

NJS_TEXLIST egg_golem_eggman_ginja_geometry_texture_list_1 = { egg_golem_eggman_ginja_geometry_texture_list_1_names, 3 };

NJS_POINT3 egg_golem_eggman_ginja_geometry_points_1[27] = {
ASSET_egg_golem_eggman_ginja_geometry_points_1
};

Uint32 egg_golem_eggman_ginja_geometry_model_1_vertex_arrays_2_components[27] = {
ASSET_egg_golem_eggman_ginja_geometry_model_1_vertex_arrays_2_components
};

NJS_TEX egg_golem_eggman_ginja_geometry_textures_1[36] = {
ASSET_egg_golem_eggman_ginja_geometry_textures_1
};

GJS_ARRAY egg_golem_eggman_ginja_geometry_model_1_vertex_arrays[4] = {
#include "assets/Boss_GolemED/ginja_geometry_model_1_vertex_arrays.inc"
    { ginja_geometry_model_1_vertex_arrays_fields_0(egg_golem_eggman_ginja_geometry_points_1) },
    { ginja_geometry_model_1_vertex_arrays_fields_1(egg_golem_eggman_ginja_geometry_model_1_vertex_arrays_2_components) },
    { ginja_geometry_model_1_vertex_arrays_fields_2(egg_golem_eggman_ginja_geometry_textures_1) },
    { ginja_geometry_model_1_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL egg_golem_eggman_ginja_geometry_meshes_1_1_materials[10] = {
ASSET_egg_golem_eggman_ginja_geometry_meshes_1_1_materials
};

GJS_MATERIAL egg_golem_eggman_ginja_geometry_meshes_1_2_materials[1] = {
ASSET_egg_golem_eggman_ginja_geometry_meshes_1_2_materials
};

GJS_MATERIAL egg_golem_eggman_ginja_geometry_meshes_1_3_materials[1] = {
ASSET_egg_golem_eggman_ginja_geometry_meshes_1_3_materials
};

Uint8 egg_golem_eggman_ginja_geometry_meshes_1_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_egg_golem_eggman_ginja_geometry_meshes_1_1_display_list
};

Uint8 egg_golem_eggman_ginja_geometry_meshes_1_2_display_list[32] __attribute__((aligned(32))) = {
ASSET_egg_golem_eggman_ginja_geometry_meshes_1_2_display_list
};

Uint8 egg_golem_eggman_ginja_geometry_meshes_1_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_egg_golem_eggman_ginja_geometry_meshes_1_3_display_list
};

GJS_MESHSET egg_golem_eggman_ginja_geometry_meshes_1[3] = {
#include "assets/Boss_GolemED/golem_eggman_ginja_geometry_meshes_1.inc"
    { golem_eggman_ginja_geometry_meshes_1_fields_0(egg_golem_eggman_ginja_geometry_meshes_1_1_materials, egg_golem_eggman_ginja_geometry_meshes_1_1_display_list) },
    { golem_eggman_ginja_geometry_meshes_1_fields_1(egg_golem_eggman_ginja_geometry_meshes_1_2_materials, egg_golem_eggman_ginja_geometry_meshes_1_2_display_list) },
    { golem_eggman_ginja_geometry_meshes_1_fields_2(egg_golem_eggman_ginja_geometry_meshes_1_3_materials, egg_golem_eggman_ginja_geometry_meshes_1_3_display_list) },
};

GJS_MODEL egg_golem_eggman_ginja_geometry_model_1 = {
#include "assets/Boss_GolemED/egg_golem_eggman_ginja_geometry_model_1.inc"
    egg_golem_eggman_ginja_geometry_model_1_fields_0(egg_golem_eggman_ginja_geometry_model_1_vertex_arrays, NULL, egg_golem_eggman_ginja_geometry_meshes_1, NULL)
};

NJS_TEXNAME egg_golem_eggman_ginja_geometry_texture_list_2_names[3] = { { egg_golem_eggman_kd_hb_hasira3_label, 0x0u, 0x0u }, { egg_golem_eggman_kd_hb_hasira5_label, 0x0u, 0x0u }, { egg_golem_eggman_kd_hb_sekihi1_label, 0x0u, 0x0u } };

NJS_TEXLIST egg_golem_eggman_ginja_geometry_texture_list_2 = { egg_golem_eggman_ginja_geometry_texture_list_2_names, 3 };

NJS_POINT3 egg_golem_eggman_ginja_geometry_points_2[27] = {
ASSET_egg_golem_eggman_ginja_geometry_points_2
};

Uint32 egg_golem_eggman_ginja_geometry_model_2_vertex_arrays_2_components[27] = {
ASSET_egg_golem_eggman_ginja_geometry_model_2_vertex_arrays_2_components
};

NJS_TEX egg_golem_eggman_ginja_geometry_textures_2[36] = {
ASSET_egg_golem_eggman_ginja_geometry_textures_2
};

GJS_ARRAY egg_golem_eggman_ginja_geometry_model_2_vertex_arrays[4] = {
#include "assets/Boss_GolemED/ginja_geometry_model_2_vertex_arrays.inc"
    { ginja_geometry_model_2_vertex_arrays_fields_0(egg_golem_eggman_ginja_geometry_points_2) },
    { ginja_geometry_model_2_vertex_arrays_fields_1(egg_golem_eggman_ginja_geometry_model_2_vertex_arrays_2_components) },
    { ginja_geometry_model_2_vertex_arrays_fields_2(egg_golem_eggman_ginja_geometry_textures_2) },
    { ginja_geometry_model_2_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL egg_golem_eggman_ginja_geometry_materials_4[10] = {
ASSET_egg_golem_eggman_ginja_geometry_materials_4
};

GJS_MATERIAL egg_golem_eggman_ginja_geometry_materials_5[1] = {
ASSET_egg_golem_eggman_ginja_geometry_materials_5
};

GJS_MATERIAL egg_golem_eggman_ginja_geometry_materials_6[1] = {
ASSET_egg_golem_eggman_ginja_geometry_materials_6
};

Uint8 egg_golem_eggman_ginja_geometry_meshes_2_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_egg_golem_eggman_ginja_geometry_meshes_2_1_display_list
};

Uint8 egg_golem_eggman_ginja_geometry_meshes_2_2_display_list[32] __attribute__((aligned(32))) = {
ASSET_egg_golem_eggman_ginja_geometry_meshes_2_2_display_list
};

Uint8 egg_golem_eggman_ginja_geometry_meshes_2_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_egg_golem_eggman_ginja_geometry_meshes_2_3_display_list
};

GJS_MESHSET egg_golem_eggman_ginja_geometry_meshes_2[3] = {
#include "assets/Boss_GolemED/golem_eggman_ginja_geometry_meshes_2.inc"
    { golem_eggman_ginja_geometry_meshes_2_fields_0(egg_golem_eggman_ginja_geometry_materials_4, egg_golem_eggman_ginja_geometry_meshes_2_1_display_list) },
    { golem_eggman_ginja_geometry_meshes_2_fields_1(egg_golem_eggman_ginja_geometry_materials_5, egg_golem_eggman_ginja_geometry_meshes_2_2_display_list) },
    { golem_eggman_ginja_geometry_meshes_2_fields_2(egg_golem_eggman_ginja_geometry_materials_6, egg_golem_eggman_ginja_geometry_meshes_2_3_display_list) },
};

GJS_MODEL egg_golem_eggman_ginja_geometry_model_2 = {
#include "assets/Boss_GolemED/egg_golem_eggman_ginja_geometry_model_2.inc"
    egg_golem_eggman_ginja_geometry_model_2_fields_0(egg_golem_eggman_ginja_geometry_model_2_vertex_arrays, NULL, egg_golem_eggman_ginja_geometry_meshes_2, NULL)
};

NJS_TEXNAME egg_golem_eggman_ginja_geometry_texture_list_3_names[3] = { { egg_golem_eggman_kd_hb_hasira3_label, 0x0u, 0x0u }, { egg_golem_eggman_kd_hb_hasira5_label, 0x0u, 0x0u }, { egg_golem_eggman_kd_hb_sekihi1_label, 0x0u, 0x0u } };

NJS_TEXLIST egg_golem_eggman_ginja_geometry_texture_list_3 = { egg_golem_eggman_ginja_geometry_texture_list_3_names, 3 };

NJS_POINT3 egg_golem_eggman_ginja_geometry_points_3[27] = {
ASSET_egg_golem_eggman_ginja_geometry_points_3
};

Uint32 egg_golem_eggman_ginja_geometry_model_3_vertex_arrays_2_components[27] = {
ASSET_egg_golem_eggman_ginja_geometry_model_3_vertex_arrays_2_components
};

NJS_TEX egg_golem_eggman_ginja_geometry_textures_3[36] = {
ASSET_egg_golem_eggman_ginja_geometry_textures_3
};

GJS_ARRAY egg_golem_eggman_ginja_geometry_model_3_vertex_arrays[4] = {
#include "assets/Boss_GolemED/ginja_geometry_model_3_vertex_arrays.inc"
    { ginja_geometry_model_3_vertex_arrays_fields_0(egg_golem_eggman_ginja_geometry_points_3) },
    { ginja_geometry_model_3_vertex_arrays_fields_1(egg_golem_eggman_ginja_geometry_model_3_vertex_arrays_2_components) },
    { ginja_geometry_model_3_vertex_arrays_fields_2(egg_golem_eggman_ginja_geometry_textures_3) },
    { ginja_geometry_model_3_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL egg_golem_eggman_ginja_geometry_materials_7[10] = {
ASSET_egg_golem_eggman_ginja_geometry_materials_7
};

GJS_MATERIAL egg_golem_eggman_ginja_geometry_materials_8[1] = {
ASSET_egg_golem_eggman_ginja_geometry_materials_8
};

GJS_MATERIAL egg_golem_eggman_ginja_geometry_materials_9[1] = {
ASSET_egg_golem_eggman_ginja_geometry_materials_9
};

Uint8 egg_golem_eggman_ginja_geometry_meshes_3_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_egg_golem_eggman_ginja_geometry_meshes_3_1_display_list
};

Uint8 egg_golem_eggman_ginja_geometry_meshes_3_2_display_list[32] __attribute__((aligned(32))) = {
ASSET_egg_golem_eggman_ginja_geometry_meshes_3_2_display_list
};

Uint8 egg_golem_eggman_ginja_geometry_meshes_3_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_egg_golem_eggman_ginja_geometry_meshes_3_3_display_list
};

GJS_MESHSET egg_golem_eggman_ginja_geometry_meshes_3[3] = {
#include "assets/Boss_GolemED/golem_eggman_ginja_geometry_meshes_3.inc"
    { golem_eggman_ginja_geometry_meshes_3_fields_0(egg_golem_eggman_ginja_geometry_materials_7, egg_golem_eggman_ginja_geometry_meshes_3_1_display_list) },
    { golem_eggman_ginja_geometry_meshes_3_fields_1(egg_golem_eggman_ginja_geometry_materials_8, egg_golem_eggman_ginja_geometry_meshes_3_2_display_list) },
    { golem_eggman_ginja_geometry_meshes_3_fields_2(egg_golem_eggman_ginja_geometry_materials_9, egg_golem_eggman_ginja_geometry_meshes_3_3_display_list) },
};

GJS_MODEL egg_golem_eggman_ginja_geometry_model_3 = {
#include "assets/Boss_GolemED/egg_golem_eggman_ginja_geometry_model_3.inc"
    egg_golem_eggman_ginja_geometry_model_3_fields_0(egg_golem_eggman_ginja_geometry_model_3_vertex_arrays, NULL, egg_golem_eggman_ginja_geometry_meshes_3, NULL)
};

NJS_TEXNAME egg_golem_eggman_ginja_geometry_texture_list_4_names[3] = { { egg_golem_eggman_kd_hb_hasira3_label, 0x0u, 0x0u }, { egg_golem_eggman_kd_hb_hasira5_label, 0x0u, 0x0u }, { egg_golem_eggman_kd_hb_sekihi1_label, 0x0u, 0x0u } };

NJS_TEXLIST egg_golem_eggman_ginja_geometry_texture_list_4 = { egg_golem_eggman_ginja_geometry_texture_list_4_names, 3 };

NJS_POINT3 egg_golem_eggman_ginja_geometry_points_4[25] = {
ASSET_egg_golem_eggman_ginja_geometry_points_4
};

Uint32 egg_golem_eggman_ginja_geometry_model_4_vertex_arrays_2_components[25] = {
ASSET_egg_golem_eggman_ginja_geometry_model_4_vertex_arrays_2_components
};

NJS_TEX egg_golem_eggman_ginja_geometry_textures_4[36] = {
ASSET_egg_golem_eggman_ginja_geometry_textures_4
};

GJS_ARRAY egg_golem_eggman_ginja_geometry_model_4_vertex_arrays[4] = {
#include "assets/Boss_GolemED/ginja_geometry_model_4_vertex_arrays.inc"
    { ginja_geometry_model_4_vertex_arrays_fields_0(egg_golem_eggman_ginja_geometry_points_4) },
    { ginja_geometry_model_4_vertex_arrays_fields_1(egg_golem_eggman_ginja_geometry_model_4_vertex_arrays_2_components) },
    { ginja_geometry_model_4_vertex_arrays_fields_2(egg_golem_eggman_ginja_geometry_textures_4) },
    { ginja_geometry_model_4_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL egg_golem_eggman_ginja_geometry_materials_10[10] = {
ASSET_egg_golem_eggman_ginja_geometry_materials_10
};

GJS_MATERIAL egg_golem_eggman_ginja_geometry_materials_11[1] = {
ASSET_egg_golem_eggman_ginja_geometry_materials_11
};

GJS_MATERIAL egg_golem_eggman_ginja_geometry_materials_12[1] = {
ASSET_egg_golem_eggman_ginja_geometry_materials_12
};

Uint8 egg_golem_eggman_ginja_geometry_meshes_4_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_egg_golem_eggman_ginja_geometry_meshes_4_1_display_list
};

Uint8 egg_golem_eggman_ginja_geometry_meshes_4_2_display_list[32] __attribute__((aligned(32))) = {
ASSET_egg_golem_eggman_ginja_geometry_meshes_4_2_display_list
};

Uint8 egg_golem_eggman_ginja_geometry_meshes_4_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_egg_golem_eggman_ginja_geometry_meshes_4_3_display_list
};

GJS_MESHSET egg_golem_eggman_ginja_geometry_meshes_4[3] = {
#include "assets/Boss_GolemED/golem_eggman_ginja_geometry_meshes_4.inc"
    { golem_eggman_ginja_geometry_meshes_4_fields_0(egg_golem_eggman_ginja_geometry_materials_10, egg_golem_eggman_ginja_geometry_meshes_4_1_display_list) },
    { golem_eggman_ginja_geometry_meshes_4_fields_1(egg_golem_eggman_ginja_geometry_materials_11, egg_golem_eggman_ginja_geometry_meshes_4_2_display_list) },
    { golem_eggman_ginja_geometry_meshes_4_fields_2(egg_golem_eggman_ginja_geometry_materials_12, egg_golem_eggman_ginja_geometry_meshes_4_3_display_list) },
};

GJS_MODEL egg_golem_eggman_ginja_geometry_model_4 = {
#include "assets/Boss_GolemED/egg_golem_eggman_ginja_geometry_model_4.inc"
    egg_golem_eggman_ginja_geometry_model_4_fields_0(egg_golem_eggman_ginja_geometry_model_4_vertex_arrays, NULL, egg_golem_eggman_ginja_geometry_meshes_4, NULL)
};

NJS_TEXNAME egg_golem_eggman_ginja_geometry_texture_list_5_names[3] = { { egg_golem_eggman_kd_hb_hasira3_label, 0x0u, 0x0u }, { egg_golem_eggman_kd_hb_hasira5_label, 0x0u, 0x0u }, { egg_golem_eggman_kd_hb_sekihi1_label, 0x0u, 0x0u } };

NJS_TEXLIST egg_golem_eggman_ginja_geometry_texture_list_5 = { egg_golem_eggman_ginja_geometry_texture_list_5_names, 3 };

NJS_POINT3 egg_golem_eggman_ginja_geometry_points_5[25] = {
ASSET_egg_golem_eggman_ginja_geometry_points_5
};

Uint32 egg_golem_eggman_ginja_geometry_model_5_vertex_arrays_2_components[25] = {
ASSET_egg_golem_eggman_ginja_geometry_model_5_vertex_arrays_2_components
};

NJS_TEX egg_golem_eggman_ginja_geometry_textures_5[36] = {
ASSET_egg_golem_eggman_ginja_geometry_textures_5
};

GJS_ARRAY egg_golem_eggman_ginja_geometry_model_5_vertex_arrays[4] = {
#include "assets/Boss_GolemED/ginja_geometry_model_5_vertex_arrays.inc"
    { ginja_geometry_model_5_vertex_arrays_fields_0(egg_golem_eggman_ginja_geometry_points_5) },
    { ginja_geometry_model_5_vertex_arrays_fields_1(egg_golem_eggman_ginja_geometry_model_5_vertex_arrays_2_components) },
    { ginja_geometry_model_5_vertex_arrays_fields_2(egg_golem_eggman_ginja_geometry_textures_5) },
    { ginja_geometry_model_5_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL egg_golem_eggman_ginja_geometry_materials_13[10] = {
ASSET_egg_golem_eggman_ginja_geometry_materials_13
};

GJS_MATERIAL egg_golem_eggman_ginja_geometry_materials_14[1] = {
ASSET_egg_golem_eggman_ginja_geometry_materials_14
};

GJS_MATERIAL egg_golem_eggman_ginja_geometry_materials_15[1] = {
ASSET_egg_golem_eggman_ginja_geometry_materials_15
};

Uint8 egg_golem_eggman_ginja_geometry_meshes_5_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_egg_golem_eggman_ginja_geometry_meshes_5_1_display_list
};

Uint8 egg_golem_eggman_ginja_geometry_meshes_5_2_display_list[32] __attribute__((aligned(32))) = {
ASSET_egg_golem_eggman_ginja_geometry_meshes_5_2_display_list
};

Uint8 egg_golem_eggman_ginja_geometry_meshes_5_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_egg_golem_eggman_ginja_geometry_meshes_5_3_display_list
};

GJS_MESHSET egg_golem_eggman_ginja_geometry_meshes_5[3] = {
#include "assets/Boss_GolemED/golem_eggman_ginja_geometry_meshes_5.inc"
    { golem_eggman_ginja_geometry_meshes_5_fields_0(egg_golem_eggman_ginja_geometry_materials_13, egg_golem_eggman_ginja_geometry_meshes_5_1_display_list) },
    { golem_eggman_ginja_geometry_meshes_5_fields_1(egg_golem_eggman_ginja_geometry_materials_14, egg_golem_eggman_ginja_geometry_meshes_5_2_display_list) },
    { golem_eggman_ginja_geometry_meshes_5_fields_2(egg_golem_eggman_ginja_geometry_materials_15, egg_golem_eggman_ginja_geometry_meshes_5_3_display_list) },
};

GJS_MODEL egg_golem_eggman_ginja_geometry_model_5 = {
#include "assets/Boss_GolemED/egg_golem_eggman_ginja_geometry_model_5.inc"
    egg_golem_eggman_ginja_geometry_model_5_fields_0(egg_golem_eggman_ginja_geometry_model_5_vertex_arrays, NULL, egg_golem_eggman_ginja_geometry_meshes_5, NULL)
};

NJS_TEXNAME egg_golem_eggman_ginja_geometry_texture_list_6_names[3] = { { egg_golem_eggman_kd_hb_hasira3_label, 0x0u, 0x0u }, { egg_golem_eggman_kd_hb_hasira5_label, 0x0u, 0x0u }, { egg_golem_eggman_kd_hb_sekihi1_label, 0x0u, 0x0u } };

NJS_TEXLIST egg_golem_eggman_ginja_geometry_texture_list_6 = { egg_golem_eggman_ginja_geometry_texture_list_6_names, 3 };

NJS_POINT3 egg_golem_eggman_ginja_geometry_points_6[26] = {
ASSET_egg_golem_eggman_ginja_geometry_points_6
};

Uint32 egg_golem_eggman_ginja_geometry_model_6_vertex_arrays_2_components[26] = {
ASSET_egg_golem_eggman_ginja_geometry_model_6_vertex_arrays_2_components
};

NJS_TEX egg_golem_eggman_ginja_geometry_textures_6[36] = {
ASSET_egg_golem_eggman_ginja_geometry_textures_6
};

GJS_ARRAY egg_golem_eggman_ginja_geometry_model_6_vertex_arrays[4] = {
#include "assets/Boss_GolemED/ginja_geometry_model_6_vertex_arrays.inc"
    { ginja_geometry_model_6_vertex_arrays_fields_0(egg_golem_eggman_ginja_geometry_points_6) },
    { ginja_geometry_model_6_vertex_arrays_fields_1(egg_golem_eggman_ginja_geometry_model_6_vertex_arrays_2_components) },
    { ginja_geometry_model_6_vertex_arrays_fields_2(egg_golem_eggman_ginja_geometry_textures_6) },
    { ginja_geometry_model_6_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL egg_golem_eggman_ginja_geometry_materials_16[10] = {
ASSET_egg_golem_eggman_ginja_geometry_materials_16
};

GJS_MATERIAL egg_golem_eggman_ginja_geometry_materials_17[1] = {
ASSET_egg_golem_eggman_ginja_geometry_materials_17
};

GJS_MATERIAL egg_golem_eggman_ginja_geometry_materials_18[1] = {
ASSET_egg_golem_eggman_ginja_geometry_materials_18
};

Uint8 egg_golem_eggman_ginja_geometry_meshes_6_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_egg_golem_eggman_ginja_geometry_meshes_6_1_display_list
};

Uint8 egg_golem_eggman_ginja_geometry_meshes_6_2_display_list[32] __attribute__((aligned(32))) = {
ASSET_egg_golem_eggman_ginja_geometry_meshes_6_2_display_list
};

Uint8 egg_golem_eggman_ginja_geometry_meshes_6_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_egg_golem_eggman_ginja_geometry_meshes_6_3_display_list
};

GJS_MESHSET egg_golem_eggman_ginja_geometry_meshes_6[3] = {
#include "assets/Boss_GolemED/golem_eggman_ginja_geometry_meshes_6.inc"
    { golem_eggman_ginja_geometry_meshes_6_fields_0(egg_golem_eggman_ginja_geometry_materials_16, egg_golem_eggman_ginja_geometry_meshes_6_1_display_list) },
    { golem_eggman_ginja_geometry_meshes_6_fields_1(egg_golem_eggman_ginja_geometry_materials_17, egg_golem_eggman_ginja_geometry_meshes_6_2_display_list) },
    { golem_eggman_ginja_geometry_meshes_6_fields_2(egg_golem_eggman_ginja_geometry_materials_18, egg_golem_eggman_ginja_geometry_meshes_6_3_display_list) },
};

GJS_MODEL egg_golem_eggman_ginja_geometry_model_6 = {
#include "assets/Boss_GolemED/egg_golem_eggman_ginja_geometry_model_6.inc"
    egg_golem_eggman_ginja_geometry_model_6_fields_0(egg_golem_eggman_ginja_geometry_model_6_vertex_arrays, NULL, egg_golem_eggman_ginja_geometry_meshes_6, NULL)
};

char egg_golem_eggman_kd_hb_kage1_label[12] __attribute__((aligned(4))) = "kd_hb_kage1";

NJS_TEXNAME egg_golem_eggman_ginja_geometry_texture_names_7[1] = { { egg_golem_eggman_kd_hb_kage1_label, 0x0u, 0x0u } };

NJS_TEXLIST BaseTextures = { egg_golem_eggman_ginja_geometry_texture_names_7, 1 };

Sint16 egg_golem_eggman_ginja_geometry_signed_halfwords[52] = {
ASSET_egg_golem_eggman_ginja_geometry_signed_halfwords
};

CnkDiffuseStream9 egg_golem_eggman_ginja_geometry_vertex_list = {
ASSET_egg_golem_eggman_ginja_geometry_vertex_list
};

NJS_CNK_MODEL BaseModel = {
#include "assets/Boss_GolemED/BaseModel.inc"
    BaseModel_fields_0((Sint32*)&egg_golem_eggman_ginja_geometry_vertex_list, egg_golem_eggman_ginja_geometry_signed_halfwords)
};

NJS_MATERIAL egg_golem_eggman_ginja_geometry_object_1_model_materials[1] = {
ASSET_egg_golem_eggman_ginja_geometry_object_1_model_materials
};

Sint16 egg_golem_eggman_ginja_geometry_object_1_model_meshes_1_indices[16] = { 4, 6, 7, 5, 4, 10, 1, 4, 0, 7, 3, 6, 2, 5, 1, 4 };

NJS_MESHSET_GC24 egg_golem_eggman_ginja_geometry_object_1_model_meshes[1] = {
#include "assets/Boss_GolemED/ginja_geometry_object_1_model_meshes.inc"
    { ginja_geometry_object_1_model_meshes_fields_0(egg_golem_eggman_ginja_geometry_object_1_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 egg_golem_eggman_ginja_geometry_points_7[8] = {
ASSET_egg_golem_eggman_ginja_geometry_points_7
};

NJS_VECTOR egg_golem_eggman_ginja_geometry_vectors_1[8] = {
ASSET_egg_golem_eggman_ginja_geometry_vectors_1
};

NJS_MODEL egg_golem_eggman_ginja_geometry_object_1_model = {
#include "assets/Boss_GolemED/eggman_ginja_geometry_object_1_model.inc"
    eggman_ginja_geometry_object_1_model_fields_0(egg_golem_eggman_ginja_geometry_points_7, egg_golem_eggman_ginja_geometry_vectors_1, (NJS_MESHSET*)&egg_golem_eggman_ginja_geometry_object_1_model_meshes, egg_golem_eggman_ginja_geometry_object_1_model_materials)
};

NJS_OBJECT egg_golem_eggman_ginja_geometry_object_1 = {
#include "assets/Boss_GolemED/golem_eggman_ginja_geometry_object_1.inc"
    golem_eggman_ginja_geometry_object_1_fields_0(&egg_golem_eggman_ginja_geometry_object_1_model, NULL, NULL)
};

NJS_MATERIAL egg_golem_eggman_ginja_geometry_object_2_model_materials[1] = {
ASSET_egg_golem_eggman_ginja_geometry_object_2_model_materials
};

Sint16 egg_golem_eggman_ginja_geometry_object_2_model_meshes_1_indices[16] = { 4, 6, 7, 5, 4, 10, 1, 4, 0, 7, 3, 6, 2, 5, 1, 4 };

NJS_MESHSET_GC24 egg_golem_eggman_ginja_geometry_object_2_model_meshes[1] = {
#include "assets/Boss_GolemED/ginja_geometry_object_2_model_meshes.inc"
    { ginja_geometry_object_2_model_meshes_fields_0(egg_golem_eggman_ginja_geometry_object_2_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 egg_golem_eggman_ginja_geometry_points_8[8] = {
ASSET_egg_golem_eggman_ginja_geometry_points_8
};

NJS_VECTOR egg_golem_eggman_ginja_geometry_vectors_2[8] = {
ASSET_egg_golem_eggman_ginja_geometry_vectors_2
};

NJS_MODEL egg_golem_eggman_ginja_geometry_object_2_model = {
#include "assets/Boss_GolemED/eggman_ginja_geometry_object_2_model.inc"
    eggman_ginja_geometry_object_2_model_fields_0(egg_golem_eggman_ginja_geometry_points_8, egg_golem_eggman_ginja_geometry_vectors_2, (NJS_MESHSET*)&egg_golem_eggman_ginja_geometry_object_2_model_meshes, egg_golem_eggman_ginja_geometry_object_2_model_materials)
};

NJS_OBJECT egg_golem_eggman_ginja_geometry_object_2 = {
#include "assets/Boss_GolemED/golem_eggman_ginja_geometry_object_2.inc"
    golem_eggman_ginja_geometry_object_2_fields_0(&egg_golem_eggman_ginja_geometry_object_2_model, NULL, NULL)
};

NJS_MATERIAL egg_golem_eggman_ginja_geometry_object_3_model_materials[1] = {
ASSET_egg_golem_eggman_ginja_geometry_object_3_model_materials
};

Sint16 egg_golem_eggman_ginja_geometry_object_3_model_meshes_1_indices[16] = { 4, 6, 7, 5, 4, 10, 1, 4, 0, 7, 3, 6, 2, 5, 1, 4 };

NJS_MESHSET_GC24 egg_golem_eggman_ginja_geometry_object_3_model_meshes[1] = {
#include "assets/Boss_GolemED/ginja_geometry_object_3_model_meshes.inc"
    { ginja_geometry_object_3_model_meshes_fields_0(egg_golem_eggman_ginja_geometry_object_3_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 egg_golem_eggman_ginja_geometry_points_9[8] = {
ASSET_egg_golem_eggman_ginja_geometry_points_9
};

NJS_VECTOR egg_golem_eggman_ginja_geometry_vectors_3[8] = {
ASSET_egg_golem_eggman_ginja_geometry_vectors_3
};

NJS_MODEL egg_golem_eggman_ginja_geometry_object_3_model = {
#include "assets/Boss_GolemED/eggman_ginja_geometry_object_3_model.inc"
    eggman_ginja_geometry_object_3_model_fields_0(egg_golem_eggman_ginja_geometry_points_9, egg_golem_eggman_ginja_geometry_vectors_3, (NJS_MESHSET*)&egg_golem_eggman_ginja_geometry_object_3_model_meshes, egg_golem_eggman_ginja_geometry_object_3_model_materials)
};

NJS_OBJECT egg_golem_eggman_ginja_geometry_object_3 = {
#include "assets/Boss_GolemED/golem_eggman_ginja_geometry_object_3.inc"
    golem_eggman_ginja_geometry_object_3_fields_0(&egg_golem_eggman_ginja_geometry_object_3_model, NULL, NULL)
};

#include "common/golem_platform.h"

extern GJS_MODEL egg_golem_eggman_ginja_geometry_model_1;
extern GJS_MODEL egg_golem_eggman_ginja_geometry_model_2;
extern GJS_MODEL egg_golem_eggman_ginja_geometry_model_3;
extern GJS_MODEL egg_golem_eggman_ginja_geometry_model_4;
extern GJS_MODEL egg_golem_eggman_ginja_geometry_model_5;
extern GJS_MODEL egg_golem_eggman_ginja_geometry_model_6;
extern NJS_TEXLIST egg_golem_eggman_ginja_geometry_texture_list_1;
extern NJS_TEXLIST egg_golem_eggman_ginja_geometry_texture_list_2;
extern NJS_TEXLIST egg_golem_eggman_ginja_geometry_texture_list_3;
extern NJS_TEXLIST egg_golem_eggman_ginja_geometry_texture_list_4;
extern NJS_TEXLIST egg_golem_eggman_ginja_geometry_texture_list_5;
extern NJS_TEXLIST egg_golem_eggman_ginja_geometry_texture_list_6;

GJS_MODEL *PlatformModels[6] = {
    &egg_golem_eggman_ginja_geometry_model_1, &egg_golem_eggman_ginja_geometry_model_2, &egg_golem_eggman_ginja_geometry_model_3,
    &egg_golem_eggman_ginja_geometry_model_4, &egg_golem_eggman_ginja_geometry_model_5, &egg_golem_eggman_ginja_geometry_model_6,
};

NJS_TEXLIST *PlatformTextures[8] = {
#include "assets/Boss_GolemED/PlatformTextures.inc"
    PlatformTextures_fields_0(&egg_golem_eggman_ginja_geometry_texture_list_1, &egg_golem_eggman_ginja_geometry_texture_list_2, &egg_golem_eggman_ginja_geometry_texture_list_3, &egg_golem_eggman_ginja_geometry_texture_list_4, &egg_golem_eggman_ginja_geometry_texture_list_5, &egg_golem_eggman_ginja_geometry_texture_list_6, &BaseTextures),
};

NJS_CNK_OBJECT *PlatformCollisions[6] = {
    (NJS_CNK_OBJECT *)&egg_golem_eggman_ginja_geometry_object_1, (NJS_CNK_OBJECT *)&egg_golem_eggman_ginja_geometry_object_2, (NJS_CNK_OBJECT *)&egg_golem_eggman_ginja_geometry_object_3,
    (NJS_CNK_OBJECT *)&egg_golem_eggman_ginja_geometry_object_1, (NJS_CNK_OBJECT *)&egg_golem_eggman_ginja_geometry_object_2, (NJS_CNK_OBJECT *)&egg_golem_eggman_ginja_geometry_object_3,
};

f32 PlatformRanges[6] = {
ASSET_PlatformRanges
};
