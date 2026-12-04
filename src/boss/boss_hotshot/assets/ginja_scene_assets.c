#include "assets/boss_hotshotD/ginja_scene_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* SDK scene geometry and resource records, in original order. */
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
extern char Pr12812TextureName[9];
extern char Pr12816TextureName[9];
extern char Pr12817TextureName[9];
extern char Pr12818TextureName[9];
extern char Pr1282TextureName[8];
extern char Pr12827TextureName[9];
extern char Pr1287TextureName[8];
extern char Pr1289TextureName[8];
extern char Pr2562TextureName[8];
extern char Pr2563TextureName[8];
extern char Pr2564TextureName[8];
extern char Pr2565TextureName[8];
extern char Pr641TextureName[7];
extern char Pr645TextureName[7];
extern char Pr647TextureName[7];
extern char Pr2561TextureName[8];
extern NJS_TEXNAME hot_shot_ginja_scene_assets_texture_list_names[16];
extern NJS_TEXLIST hot_shot_ginja_scene_assets_texture_list;
extern NJS_MATERIAL hot_shot_ginja_scene_assets_ninja_materials[1];
extern Sint16 hot_shot_ginja_scene_assets_object_model_meshes_1_indices[44];
extern NJS_MESHSET_GC24 hot_shot_ginja_scene_assets_object_model_meshes[1];
extern NJS_POINT3 hot_shot_ginja_scene_assets_object_model_points[25];
extern NJS_MODEL hot_shot_ginja_scene_assets_object_model;
extern NJS_OBJECT hot_shot_ginja_scene_assets_object;
extern NJS_POINT3 hot_shot_ginja_scene_assets_geometry_model_1_vertex_arrays_1_components[44];
extern Uint32 hot_shot_ginja_scene_assets_geometry_model_1_vertex_arrays_2_components[44];
extern NJS_TEX hot_shot_ginja_scene_assets_geometry_model_1_vertex_arrays_3_components[44];
extern GJS_ARRAY hot_shot_ginja_scene_assets_geometry_model_1_vertex_arrays[4];
extern GJS_MATERIAL hot_shot_ginja_scene_assets_geometry_meshes_1_1_materials[10];
extern GJS_MATERIAL hot_shot_ginja_scene_assets_geometry_meshes_1_2_materials[1];
extern Uint8 hot_shot_ginja_scene_assets_geometry_meshes_1_1_display_list[160];
extern Uint8 hot_shot_ginja_scene_assets_geometry_meshes_1_2_display_list[64];
extern GJS_MESHSET hot_shot_ginja_scene_assets_geometry_meshes_1[2];
extern GJS_MODEL hot_shot_ginja_scene_assets_geometry_model_1;
extern GJS_OBJECT hot_shot_ginja_scene_assets_geometry_object_1;
extern NJS_POINT3 hot_shot_ginja_scene_assets_geometry_model_2_vertex_arrays_1_components[32];
extern Uint32 hot_shot_ginja_scene_assets_geometry_model_2_vertex_arrays_2_components[32];
extern NJS_TEX hot_shot_ginja_scene_assets_geometry_model_2_vertex_arrays_3_components[32];
extern GJS_ARRAY hot_shot_ginja_scene_assets_geometry_model_2_vertex_arrays[4];
extern GJS_MATERIAL hot_shot_ginja_scene_assets_geometry_meshes_2_1_materials[10];
extern Uint8 hot_shot_ginja_scene_assets_geometry_meshes_2_1_display_list[160];
extern GJS_MESHSET hot_shot_ginja_scene_assets_geometry_meshes_2[1];
extern GJS_MODEL hot_shot_ginja_scene_assets_geometry_model_2;
extern GJS_OBJECT hot_shot_ginja_scene_assets_geometry_object_2;
extern NJS_POINT3 hot_shot_ginja_scene_assets_geometry_object_3_model_vertex_arrays_1_components[215];
extern Uint32 hot_shot_ginja_scene_assets_geometry_object_3_model_vertex_arrays_2_components[215];
extern NJS_TEX hot_shot_ginja_scene_assets_geometry_object_3_model_vertex_arrays_3_components[308];
extern GJS_ARRAY hot_shot_ginja_scene_assets_geometry_object_3_model_vertex_arrays[4];
extern GJS_MATERIAL hot_shot_ginja_scene_assets_geometry_meshes_3_1_materials[10];
extern GJS_MATERIAL hot_shot_ginja_scene_assets_geometry_meshes_3_2_materials[1];
extern GJS_MATERIAL hot_shot_ginja_scene_assets_geometry_meshes_3_3_materials[1];
extern GJS_MATERIAL hot_shot_ginja_scene_assets_geometry_meshes_3_4_materials[1];
extern GJS_MATERIAL hot_shot_ginja_scene_assets_geometry_meshes_3_5_materials[1];
extern GJS_MATERIAL hot_shot_ginja_scene_assets_geometry_meshes_3_6_materials[1];
extern GJS_MATERIAL hot_shot_ginja_scene_assets_geometry_meshes_3_7_materials[1];
extern GJS_MATERIAL hot_shot_ginja_scene_assets_geometry_meshes_3_8_materials[1];
extern GJS_MATERIAL hot_shot_ginja_scene_assets_geometry_meshes_3_9_materials[2];
extern Uint8 hot_shot_ginja_scene_assets_geometry_meshes_3_1_display_list[160];
extern Uint8 hot_shot_ginja_scene_assets_geometry_meshes_3_2_display_list[96];
extern Uint8 hot_shot_ginja_scene_assets_geometry_meshes_3_3_display_list[160];
extern Uint8 hot_shot_ginja_scene_assets_geometry_meshes_3_4_display_list[160];
extern Uint8 hot_shot_ginja_scene_assets_geometry_meshes_3_5_display_list[160];
extern Uint8 hot_shot_ginja_scene_assets_geometry_meshes_3_6_display_list[96];
extern Uint8 hot_shot_ginja_scene_assets_geometry_meshes_3_7_display_list[96];
extern Uint8 hot_shot_ginja_scene_assets_geometry_meshes_3_8_display_list[96];
extern Uint8 hot_shot_ginja_scene_assets_geometry_meshes_3_9_display_list[448];
extern GJS_MESHSET hot_shot_ginja_scene_assets_geometry_meshes_3[9];
extern GJS_MODEL hot_shot_ginja_scene_assets_geometry_object_3_model;
extern GJS_OBJECT hot_shot_ginja_scene_assets_geometry_object_3;
extern NJS_POINT3 hot_shot_ginja_scene_assets_geometry_object_4_model_vertex_arrays_1_components[106];
extern Uint32 hot_shot_ginja_scene_assets_geometry_object_4_model_vertex_arrays_2_components[106];
extern NJS_TEX hot_shot_ginja_scene_assets_geometry_object_4_model_vertex_arrays_3_components[108];
extern GJS_ARRAY hot_shot_ginja_scene_assets_geometry_object_4_model_vertex_arrays[4];
extern GJS_MATERIAL hot_shot_ginja_scene_assets_geometry_meshes_4_1_materials[10];
extern GJS_MATERIAL hot_shot_ginja_scene_assets_geometry_meshes_4_2_materials[1];
extern GJS_MATERIAL hot_shot_ginja_scene_assets_geometry_meshes_4_3_materials[1];
extern Uint8 hot_shot_ginja_scene_assets_geometry_meshes_4_1_display_list[192];
extern Uint8 hot_shot_ginja_scene_assets_geometry_meshes_4_2_display_list[128];
extern Uint8 hot_shot_ginja_scene_assets_geometry_meshes_4_3_display_list[160];
extern GJS_MESHSET hot_shot_ginja_scene_assets_geometry_meshes_4[3];
extern GJS_MODEL hot_shot_ginja_scene_assets_geometry_object_4_model;
extern GJS_OBJECT hot_shot_ginja_scene_assets_geometry_object_4;
extern NJS_POINT3 hot_shot_ginja_scene_assets_geometry_object_5_model_vertex_arrays_1_components[59];
extern Uint32 hot_shot_ginja_scene_assets_geometry_object_5_model_vertex_arrays_2_components[59];
extern NJS_TEX hot_shot_ginja_scene_assets_geometry_object_5_model_vertex_arrays_3_components[106];
extern GJS_ARRAY hot_shot_ginja_scene_assets_geometry_object_5_model_vertex_arrays[4];
extern GJS_MATERIAL hot_shot_ginja_scene_assets_geometry_meshes_5_1_materials[10];
extern GJS_MATERIAL hot_shot_ginja_scene_assets_geometry_meshes_5_3_materials[1];
extern GJS_MATERIAL hot_shot_ginja_scene_assets_geometry_meshes_5_4_materials[1];
extern GJS_MATERIAL hot_shot_ginja_scene_assets_geometry_meshes_5_5_materials[1];
extern GJS_MATERIAL hot_shot_ginja_scene_assets_geometry_meshes_5_7_materials[1];
extern GJS_MATERIAL hot_shot_ginja_scene_assets_geometry_meshes_5_9_materials[1];
extern Uint8 hot_shot_ginja_scene_assets_geometry_meshes_5_1_display_list[64];
extern Uint8 hot_shot_ginja_scene_assets_geometry_meshes_5_2_display_list[64];
extern Uint8 hot_shot_ginja_scene_assets_geometry_meshes_5_3_display_list[64];
extern Uint8 hot_shot_ginja_scene_assets_geometry_meshes_5_4_display_list[64];
extern Uint8 hot_shot_ginja_scene_assets_geometry_meshes_5_5_display_list[64];
extern Uint8 hot_shot_ginja_scene_assets_geometry_meshes_5_6_display_list[64];
extern Uint8 hot_shot_ginja_scene_assets_geometry_meshes_5_7_display_list[64];
extern Uint8 hot_shot_ginja_scene_assets_geometry_meshes_5_8_display_list[64];
extern Uint8 hot_shot_ginja_scene_assets_geometry_meshes_5_9_display_list[160];
extern GJS_MESHSET hot_shot_ginja_scene_assets_geometry_meshes_5[9];
extern GJS_MODEL hot_shot_ginja_scene_assets_geometry_object_5_model;
extern GJS_OBJECT hot_shot_ginja_scene_assets_geometry_object_5;
extern NJS_POINT3 hot_shot_ginja_scene_assets_geometry_object_6_model_vertex_arrays_1_components[12];
extern Uint32 hot_shot_ginja_scene_assets_geometry_object_6_model_vertex_arrays_2_components[12];
extern NJS_TEX hot_shot_ginja_scene_assets_geometry_object_6_model_vertex_arrays_3_components[20];
extern GJS_ARRAY hot_shot_ginja_scene_assets_geometry_object_6_model_vertex_arrays[4];
extern GJS_MATERIAL hot_shot_ginja_scene_assets_geometry_meshes_6_1_materials[10];
extern Uint8 hot_shot_ginja_scene_assets_geometry_meshes_6_1_display_list[96];
extern GJS_MESHSET hot_shot_ginja_scene_assets_geometry_meshes_6[1];
extern GJS_MODEL hot_shot_ginja_scene_assets_geometry_object_6_model;
extern GJS_OBJECT hot_shot_ginja_scene_assets_geometry_object_6;
extern GJS_OBJECT hot_shot_ginja_scene_assets_geometry_object_7;
extern GJS_OBJECT hot_shot_ginja_scene_assets_geometry_object_8;
extern GJS_OBJECT hot_shot_ginja_scene_assets_geometry_object_9;
extern GJS_OBJECT hot_shot_ginja_scene_assets_geometry_object_10;
extern GJS_OBJECT hot_shot_ginja_scene_assets_geometry_object_11;
extern GJS_OBJECT hot_shot_ginja_scene_assets_geometry_object_12;
extern GJS_OBJECT hot_shot_ginja_scene_assets_geometry_object_13;
extern GJS_OBJECT hot_shot_ginja_scene_assets_geometry_object_14;
extern GJS_OBJECT hot_shot_ginja_scene_assets_geometry_object_15;
extern GJS_OBJECT hot_shot_ginja_scene_assets_geometry_object_16;
extern GJS_OBJECT hot_shot_ginja_scene_assets_geometry_object_17;
extern GJS_OBJECT hot_shot_ginja_scene_assets_geometry_object_18;

char Pr12812TextureName[9] __attribute__((aligned(4))) = "pr128_12";

char Pr12816TextureName[9] __attribute__((aligned(4))) = "pr128_16";

char Pr12817TextureName[9] __attribute__((aligned(4))) = "pr128_17";

char Pr12818TextureName[9] __attribute__((aligned(4))) = "pr128_18";

char Pr1282TextureName[8] __attribute__((aligned(4))) = "pr128_2";

char Pr12827TextureName[9] __attribute__((aligned(4))) = "pr128_27";

char Pr1287TextureName[8] __attribute__((aligned(4))) = "pr128_7";

char Pr1289TextureName[8] __attribute__((aligned(4))) = "pr128_9";

char Pr2562TextureName[8] __attribute__((aligned(4))) = "pr256_2";

char Pr2563TextureName[8] __attribute__((aligned(4))) = "pr256_3";

char Pr2564TextureName[8] __attribute__((aligned(4))) = "pr256_4";

char Pr2565TextureName[8] __attribute__((aligned(4))) = "pr256_5";

char Pr641TextureName[7] __attribute__((aligned(4))) = "pr64_1";

char Pr645TextureName[7] __attribute__((aligned(4))) = "pr64_5";

char Pr647TextureName[7] __attribute__((aligned(4))) = "pr64_7";

char Pr2561TextureName[8] __attribute__((aligned(4))) = "pr256_1";

NJS_TEXNAME hot_shot_ginja_scene_assets_texture_list_names[16] = {
#include "assets/boss_hotshotD/hot_shot_ginja_scene_assets_texture_list_names.inc"
    { hot_shot_ginja_scene_assets_texture_list_names_fields_0(Pr12812TextureName) },
    { hot_shot_ginja_scene_assets_texture_list_names_fields_1(Pr12816TextureName) },
    { hot_shot_ginja_scene_assets_texture_list_names_fields_2(Pr12817TextureName) },
    { hot_shot_ginja_scene_assets_texture_list_names_fields_3(Pr12818TextureName) },
    { hot_shot_ginja_scene_assets_texture_list_names_fields_4(Pr1282TextureName) },
    { hot_shot_ginja_scene_assets_texture_list_names_fields_5(Pr12827TextureName) },
    { hot_shot_ginja_scene_assets_texture_list_names_fields_6(Pr1287TextureName) },
    { hot_shot_ginja_scene_assets_texture_list_names_fields_7(Pr1289TextureName) },
    { hot_shot_ginja_scene_assets_texture_list_names_fields_8(Pr2562TextureName) },
    { hot_shot_ginja_scene_assets_texture_list_names_fields_9(Pr2563TextureName) },
    { hot_shot_ginja_scene_assets_texture_list_names_fields_10(Pr2564TextureName) },
    { hot_shot_ginja_scene_assets_texture_list_names_fields_11(Pr2565TextureName) },
    { hot_shot_ginja_scene_assets_texture_list_names_fields_12(Pr641TextureName) },
    { hot_shot_ginja_scene_assets_texture_list_names_fields_13(Pr645TextureName) },
    { hot_shot_ginja_scene_assets_texture_list_names_fields_14(Pr647TextureName) },
    { hot_shot_ginja_scene_assets_texture_list_names_fields_15(Pr2561TextureName) },
};

NJS_TEXLIST hot_shot_ginja_scene_assets_texture_list = {
#include "assets/boss_hotshotD/hot_shot_ginja_scene_assets_texture_list.inc"
    hot_shot_ginja_scene_assets_texture_list_fields_0(hot_shot_ginja_scene_assets_texture_list_names)
};

NJS_MATERIAL hot_shot_ginja_scene_assets_ninja_materials[1] = {
ASSET_hot_shot_ginja_scene_assets_ninja_materials
};

Sint16 hot_shot_ginja_scene_assets_object_model_meshes_1_indices[44] = {
ASSET_hot_shot_ginja_scene_assets_object_model_meshes_1_indices
};

NJS_MESHSET_GC24 hot_shot_ginja_scene_assets_object_model_meshes[1] = {
#include "assets/boss_hotshotD/hot_shot_ginja_scene_assets_object_model_meshes.inc"
    { hot_shot_ginja_scene_assets_object_model_meshes_fields_0(hot_shot_ginja_scene_assets_object_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 hot_shot_ginja_scene_assets_object_model_points[25] = {
ASSET_hot_shot_ginja_scene_assets_object_model_points
};

NJS_MODEL hot_shot_ginja_scene_assets_object_model = {
#include "assets/boss_hotshotD/hot_shot_ginja_scene_assets_object_model.inc"
    hot_shot_ginja_scene_assets_object_model_fields_0(hot_shot_ginja_scene_assets_object_model_points, NULL, (NJS_MESHSET*)&hot_shot_ginja_scene_assets_object_model_meshes, hot_shot_ginja_scene_assets_ninja_materials)
};

NJS_OBJECT hot_shot_ginja_scene_assets_object = {
#include "assets/boss_hotshotD/hot_shot_ginja_scene_assets_object.inc"
    hot_shot_ginja_scene_assets_object_fields_0(&hot_shot_ginja_scene_assets_object_model, NULL, NULL)
};

NJS_POINT3 hot_shot_ginja_scene_assets_geometry_model_1_vertex_arrays_1_components[44] = {
ASSET_hot_shot_ginja_scene_assets_geometry_model_1_vertex_arrays_1_components
};

Uint32 hot_shot_ginja_scene_assets_geometry_model_1_vertex_arrays_2_components[44] = {
ASSET_hot_shot_ginja_scene_assets_geometry_model_1_vertex_arrays_2_components
};

NJS_TEX hot_shot_ginja_scene_assets_geometry_model_1_vertex_arrays_3_components[44] = {
ASSET_hot_shot_ginja_scene_assets_geometry_model_1_vertex_arrays_3_components
};

GJS_ARRAY hot_shot_ginja_scene_assets_geometry_model_1_vertex_arrays[4] = {
#include "assets/boss_hotshotD/hot_shot_ginja_scene_assets_geometry_model_1_vertex_arrays.inc"
    { hot_shot_ginja_scene_assets_geometry_model_1_vertex_arrays_fields_0(hot_shot_ginja_scene_assets_geometry_model_1_vertex_arrays_1_components) },
    { hot_shot_ginja_scene_assets_geometry_model_1_vertex_arrays_fields_1(hot_shot_ginja_scene_assets_geometry_model_1_vertex_arrays_2_components) },
    { hot_shot_ginja_scene_assets_geometry_model_1_vertex_arrays_fields_2(hot_shot_ginja_scene_assets_geometry_model_1_vertex_arrays_3_components) },
    { hot_shot_ginja_scene_assets_geometry_model_1_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL hot_shot_ginja_scene_assets_geometry_meshes_1_1_materials[10] = {
ASSET_hot_shot_ginja_scene_assets_geometry_meshes_1_1_materials
};

GJS_MATERIAL hot_shot_ginja_scene_assets_geometry_meshes_1_2_materials[1] = {
ASSET_hot_shot_ginja_scene_assets_geometry_meshes_1_2_materials
};

Uint8 hot_shot_ginja_scene_assets_geometry_meshes_1_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_hot_shot_ginja_scene_assets_geometry_meshes_1_1_display_list
};

Uint8 hot_shot_ginja_scene_assets_geometry_meshes_1_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_hot_shot_ginja_scene_assets_geometry_meshes_1_2_display_list
};

GJS_MESHSET hot_shot_ginja_scene_assets_geometry_meshes_1[2] = {
#include "assets/boss_hotshotD/hot_shot_ginja_scene_assets_geometry_meshes_1.inc"
    { hot_shot_ginja_scene_assets_geometry_meshes_1_fields_0(hot_shot_ginja_scene_assets_geometry_meshes_1_1_materials, hot_shot_ginja_scene_assets_geometry_meshes_1_1_display_list) },
    { hot_shot_ginja_scene_assets_geometry_meshes_1_fields_1(hot_shot_ginja_scene_assets_geometry_meshes_1_2_materials, hot_shot_ginja_scene_assets_geometry_meshes_1_2_display_list) },
};

GJS_MODEL hot_shot_ginja_scene_assets_geometry_model_1 = {
#include "assets/boss_hotshotD/hot_shot_ginja_scene_assets_geometry_model_1.inc"
    hot_shot_ginja_scene_assets_geometry_model_1_fields_0(hot_shot_ginja_scene_assets_geometry_model_1_vertex_arrays, NULL, hot_shot_ginja_scene_assets_geometry_meshes_1, NULL)
};

GJS_OBJECT hot_shot_ginja_scene_assets_geometry_object_1 = {
#include "assets/boss_hotshotD/hot_shot_ginja_scene_assets_geometry_object_1.inc"
    hot_shot_ginja_scene_assets_geometry_object_1_fields_0(&hot_shot_ginja_scene_assets_geometry_model_1, NULL, NULL)
};

NJS_POINT3 hot_shot_ginja_scene_assets_geometry_model_2_vertex_arrays_1_components[32] = {
ASSET_hot_shot_ginja_scene_assets_geometry_model_2_vertex_arrays_1_components
};

Uint32 hot_shot_ginja_scene_assets_geometry_model_2_vertex_arrays_2_components[32] = {
ASSET_hot_shot_ginja_scene_assets_geometry_model_2_vertex_arrays_2_components
};

NJS_TEX hot_shot_ginja_scene_assets_geometry_model_2_vertex_arrays_3_components[32] = {
ASSET_hot_shot_ginja_scene_assets_geometry_model_2_vertex_arrays_3_components
};

GJS_ARRAY hot_shot_ginja_scene_assets_geometry_model_2_vertex_arrays[4] = {
#include "assets/boss_hotshotD/hot_shot_ginja_scene_assets_geometry_model_2_vertex_arrays.inc"
    { hot_shot_ginja_scene_assets_geometry_model_2_vertex_arrays_fields_0(hot_shot_ginja_scene_assets_geometry_model_2_vertex_arrays_1_components) },
    { hot_shot_ginja_scene_assets_geometry_model_2_vertex_arrays_fields_1(hot_shot_ginja_scene_assets_geometry_model_2_vertex_arrays_2_components) },
    { hot_shot_ginja_scene_assets_geometry_model_2_vertex_arrays_fields_2(hot_shot_ginja_scene_assets_geometry_model_2_vertex_arrays_3_components) },
    { hot_shot_ginja_scene_assets_geometry_model_2_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL hot_shot_ginja_scene_assets_geometry_meshes_2_1_materials[10] = {
ASSET_hot_shot_ginja_scene_assets_geometry_meshes_2_1_materials
};

Uint8 hot_shot_ginja_scene_assets_geometry_meshes_2_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_hot_shot_ginja_scene_assets_geometry_meshes_2_1_display_list
};

GJS_MESHSET hot_shot_ginja_scene_assets_geometry_meshes_2[1] = {
#include "assets/boss_hotshotD/hot_shot_ginja_scene_assets_geometry_meshes_2.inc"
    { hot_shot_ginja_scene_assets_geometry_meshes_2_fields_0(hot_shot_ginja_scene_assets_geometry_meshes_2_1_materials, hot_shot_ginja_scene_assets_geometry_meshes_2_1_display_list) },
};

GJS_MODEL hot_shot_ginja_scene_assets_geometry_model_2 = {
#include "assets/boss_hotshotD/hot_shot_ginja_scene_assets_geometry_model_2.inc"
    hot_shot_ginja_scene_assets_geometry_model_2_fields_0(hot_shot_ginja_scene_assets_geometry_model_2_vertex_arrays, NULL, hot_shot_ginja_scene_assets_geometry_meshes_2, NULL)
};

GJS_OBJECT hot_shot_ginja_scene_assets_geometry_object_2 = {
#include "assets/boss_hotshotD/hot_shot_ginja_scene_assets_geometry_object_2.inc"
    hot_shot_ginja_scene_assets_geometry_object_2_fields_0(&hot_shot_ginja_scene_assets_geometry_model_2, NULL, NULL)
};

NJS_POINT3 hot_shot_ginja_scene_assets_geometry_object_3_model_vertex_arrays_1_components[215] = {
ASSET_hot_shot_ginja_scene_assets_geometry_object_3_model_vertex_arrays_1_components
};

Uint32 hot_shot_ginja_scene_assets_geometry_object_3_model_vertex_arrays_2_components[215] = {
ASSET_hot_shot_ginja_scene_assets_geometry_object_3_model_vertex_arrays_2_components
};

NJS_TEX hot_shot_ginja_scene_assets_geometry_object_3_model_vertex_arrays_3_components[308] = {
ASSET_hot_shot_ginja_scene_assets_geometry_object_3_model_vertex_arrays_3_components
};

GJS_ARRAY hot_shot_ginja_scene_assets_geometry_object_3_model_vertex_arrays[4] = {
#include "assets/boss_hotshotD/hot_shot/ginja_scene_assets_geometry_object_3_model_vertex_arrays.inc"
    ginja_scene_assets_geometry_object_3_model_vertex_arrays_fields_0(hot_shot_ginja_scene_assets_geometry_object_3_model_vertex_arrays_1_components, hot_shot_ginja_scene_assets_geometry_object_3_model_vertex_arrays_2_components, hot_shot_ginja_scene_assets_geometry_object_3_model_vertex_arrays_3_components),
};

GJS_MATERIAL hot_shot_ginja_scene_assets_geometry_meshes_3_1_materials[10] = {
ASSET_hot_shot_ginja_scene_assets_geometry_meshes_3_1_materials
};

GJS_MATERIAL hot_shot_ginja_scene_assets_geometry_meshes_3_2_materials[1] = {
ASSET_hot_shot_ginja_scene_assets_geometry_meshes_3_2_materials
};

GJS_MATERIAL hot_shot_ginja_scene_assets_geometry_meshes_3_3_materials[1] = {
ASSET_hot_shot_ginja_scene_assets_geometry_meshes_3_3_materials
};

GJS_MATERIAL hot_shot_ginja_scene_assets_geometry_meshes_3_4_materials[1] = {
ASSET_hot_shot_ginja_scene_assets_geometry_meshes_3_4_materials
};

GJS_MATERIAL hot_shot_ginja_scene_assets_geometry_meshes_3_5_materials[1] = {
ASSET_hot_shot_ginja_scene_assets_geometry_meshes_3_5_materials
};

GJS_MATERIAL hot_shot_ginja_scene_assets_geometry_meshes_3_6_materials[1] = {
ASSET_hot_shot_ginja_scene_assets_geometry_meshes_3_6_materials
};

GJS_MATERIAL hot_shot_ginja_scene_assets_geometry_meshes_3_7_materials[1] = {
ASSET_hot_shot_ginja_scene_assets_geometry_meshes_3_7_materials
};

GJS_MATERIAL hot_shot_ginja_scene_assets_geometry_meshes_3_8_materials[1] = {
ASSET_hot_shot_ginja_scene_assets_geometry_meshes_3_8_materials
};

GJS_MATERIAL hot_shot_ginja_scene_assets_geometry_meshes_3_9_materials[2] = {
ASSET_hot_shot_ginja_scene_assets_geometry_meshes_3_9_materials
};

Uint8 hot_shot_ginja_scene_assets_geometry_meshes_3_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_hot_shot_ginja_scene_assets_geometry_meshes_3_1_display_list
};

Uint8 hot_shot_ginja_scene_assets_geometry_meshes_3_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_hot_shot_ginja_scene_assets_geometry_meshes_3_2_display_list
};

Uint8 hot_shot_ginja_scene_assets_geometry_meshes_3_3_display_list[160] __attribute__((aligned(32))) = {
ASSET_hot_shot_ginja_scene_assets_geometry_meshes_3_3_display_list
};

Uint8 hot_shot_ginja_scene_assets_geometry_meshes_3_4_display_list[160] __attribute__((aligned(32))) = {
ASSET_hot_shot_ginja_scene_assets_geometry_meshes_3_4_display_list
};

Uint8 hot_shot_ginja_scene_assets_geometry_meshes_3_5_display_list[160] __attribute__((aligned(32))) = {
ASSET_hot_shot_ginja_scene_assets_geometry_meshes_3_5_display_list
};

Uint8 hot_shot_ginja_scene_assets_geometry_meshes_3_6_display_list[96] __attribute__((aligned(32))) = {
ASSET_hot_shot_ginja_scene_assets_geometry_meshes_3_6_display_list
};

Uint8 hot_shot_ginja_scene_assets_geometry_meshes_3_7_display_list[96] __attribute__((aligned(32))) = {
ASSET_hot_shot_ginja_scene_assets_geometry_meshes_3_7_display_list
};

Uint8 hot_shot_ginja_scene_assets_geometry_meshes_3_8_display_list[96] __attribute__((aligned(32))) = {
ASSET_hot_shot_ginja_scene_assets_geometry_meshes_3_8_display_list
};

Uint8 hot_shot_ginja_scene_assets_geometry_meshes_3_9_display_list[448] __attribute__((aligned(32))) = {
ASSET_hot_shot_ginja_scene_assets_geometry_meshes_3_9_display_list
};

GJS_MESHSET hot_shot_ginja_scene_assets_geometry_meshes_3[9] = {
#include "assets/boss_hotshotD/hot_shot_ginja_scene_assets_geometry_meshes_3.inc"
    { hot_shot_ginja_scene_assets_geometry_meshes_3_fields_0(hot_shot_ginja_scene_assets_geometry_meshes_3_1_materials, hot_shot_ginja_scene_assets_geometry_meshes_3_1_display_list) },
    { hot_shot_ginja_scene_assets_geometry_meshes_3_fields_1(hot_shot_ginja_scene_assets_geometry_meshes_3_2_materials, hot_shot_ginja_scene_assets_geometry_meshes_3_2_display_list) },
    { hot_shot_ginja_scene_assets_geometry_meshes_3_fields_2(hot_shot_ginja_scene_assets_geometry_meshes_3_3_materials, hot_shot_ginja_scene_assets_geometry_meshes_3_3_display_list) },
    { hot_shot_ginja_scene_assets_geometry_meshes_3_fields_3(hot_shot_ginja_scene_assets_geometry_meshes_3_4_materials, hot_shot_ginja_scene_assets_geometry_meshes_3_4_display_list) },
    { hot_shot_ginja_scene_assets_geometry_meshes_3_fields_4(hot_shot_ginja_scene_assets_geometry_meshes_3_5_materials, hot_shot_ginja_scene_assets_geometry_meshes_3_5_display_list) },
    { hot_shot_ginja_scene_assets_geometry_meshes_3_fields_5(hot_shot_ginja_scene_assets_geometry_meshes_3_6_materials, hot_shot_ginja_scene_assets_geometry_meshes_3_6_display_list) },
    { hot_shot_ginja_scene_assets_geometry_meshes_3_fields_6(hot_shot_ginja_scene_assets_geometry_meshes_3_7_materials, hot_shot_ginja_scene_assets_geometry_meshes_3_7_display_list) },
    { hot_shot_ginja_scene_assets_geometry_meshes_3_fields_7(hot_shot_ginja_scene_assets_geometry_meshes_3_8_materials, hot_shot_ginja_scene_assets_geometry_meshes_3_8_display_list) },
    { hot_shot_ginja_scene_assets_geometry_meshes_3_fields_8(hot_shot_ginja_scene_assets_geometry_meshes_3_9_materials, hot_shot_ginja_scene_assets_geometry_meshes_3_9_display_list) },
};

GJS_MODEL hot_shot_ginja_scene_assets_geometry_object_3_model = {
#include "assets/boss_hotshotD/hot_shot_ginja_scene_assets_geometry_object_3_model.inc"
    hot_shot_ginja_scene_assets_geometry_object_3_model_fields_0(hot_shot_ginja_scene_assets_geometry_object_3_model_vertex_arrays, NULL, hot_shot_ginja_scene_assets_geometry_meshes_3, NULL)
};

GJS_OBJECT hot_shot_ginja_scene_assets_geometry_object_3 = {
#include "assets/boss_hotshotD/hot_shot_ginja_scene_assets_geometry_object_3.inc"
    hot_shot_ginja_scene_assets_geometry_object_3_fields_0(&hot_shot_ginja_scene_assets_geometry_object_3_model, NULL, NULL)
};

NJS_POINT3 hot_shot_ginja_scene_assets_geometry_object_4_model_vertex_arrays_1_components[106] = {
ASSET_hot_shot_ginja_scene_assets_geometry_object_4_model_vertex_arrays_1_components
};

Uint32 hot_shot_ginja_scene_assets_geometry_object_4_model_vertex_arrays_2_components[106] = {
ASSET_hot_shot_ginja_scene_assets_geometry_object_4_model_vertex_arrays_2_components
};

NJS_TEX hot_shot_ginja_scene_assets_geometry_object_4_model_vertex_arrays_3_components[108] = {
ASSET_hot_shot_ginja_scene_assets_geometry_object_4_model_vertex_arrays_3_components
};

GJS_ARRAY hot_shot_ginja_scene_assets_geometry_object_4_model_vertex_arrays[4] = {
#include "assets/boss_hotshotD/hot_shot/ginja_scene_assets_geometry_object_4_model_vertex_arrays.inc"
    ginja_scene_assets_geometry_object_4_model_vertex_arrays_fields_0(hot_shot_ginja_scene_assets_geometry_object_4_model_vertex_arrays_1_components, hot_shot_ginja_scene_assets_geometry_object_4_model_vertex_arrays_2_components, hot_shot_ginja_scene_assets_geometry_object_4_model_vertex_arrays_3_components),
};

GJS_MATERIAL hot_shot_ginja_scene_assets_geometry_meshes_4_1_materials[10] = {
ASSET_hot_shot_ginja_scene_assets_geometry_meshes_4_1_materials
};

GJS_MATERIAL hot_shot_ginja_scene_assets_geometry_meshes_4_2_materials[1] = {
ASSET_hot_shot_ginja_scene_assets_geometry_meshes_4_2_materials
};

GJS_MATERIAL hot_shot_ginja_scene_assets_geometry_meshes_4_3_materials[1] = {
ASSET_hot_shot_ginja_scene_assets_geometry_meshes_4_3_materials
};

Uint8 hot_shot_ginja_scene_assets_geometry_meshes_4_1_display_list[192] __attribute__((aligned(32))) = {
ASSET_hot_shot_ginja_scene_assets_geometry_meshes_4_1_display_list
};

Uint8 hot_shot_ginja_scene_assets_geometry_meshes_4_2_display_list[128] __attribute__((aligned(32))) = {
ASSET_hot_shot_ginja_scene_assets_geometry_meshes_4_2_display_list
};

Uint8 hot_shot_ginja_scene_assets_geometry_meshes_4_3_display_list[160] __attribute__((aligned(32))) = {
ASSET_hot_shot_ginja_scene_assets_geometry_meshes_4_3_display_list
};

GJS_MESHSET hot_shot_ginja_scene_assets_geometry_meshes_4[3] = {
#include "assets/boss_hotshotD/hot_shot_ginja_scene_assets_geometry_meshes_4.inc"
    { hot_shot_ginja_scene_assets_geometry_meshes_4_fields_0(hot_shot_ginja_scene_assets_geometry_meshes_4_1_materials, hot_shot_ginja_scene_assets_geometry_meshes_4_1_display_list) },
    { hot_shot_ginja_scene_assets_geometry_meshes_4_fields_1(hot_shot_ginja_scene_assets_geometry_meshes_4_2_materials, hot_shot_ginja_scene_assets_geometry_meshes_4_2_display_list) },
    { hot_shot_ginja_scene_assets_geometry_meshes_4_fields_2(hot_shot_ginja_scene_assets_geometry_meshes_4_3_materials, hot_shot_ginja_scene_assets_geometry_meshes_4_3_display_list) },
};

GJS_MODEL hot_shot_ginja_scene_assets_geometry_object_4_model = {
#include "assets/boss_hotshotD/hot_shot_ginja_scene_assets_geometry_object_4_model.inc"
    hot_shot_ginja_scene_assets_geometry_object_4_model_fields_0(hot_shot_ginja_scene_assets_geometry_object_4_model_vertex_arrays, NULL, hot_shot_ginja_scene_assets_geometry_meshes_4, NULL)
};

GJS_OBJECT hot_shot_ginja_scene_assets_geometry_object_4 = {
#include "assets/boss_hotshotD/hot_shot_ginja_scene_assets_geometry_object_4.inc"
    hot_shot_ginja_scene_assets_geometry_object_4_fields_0(&hot_shot_ginja_scene_assets_geometry_object_4_model, NULL, NULL)
};

NJS_POINT3 hot_shot_ginja_scene_assets_geometry_object_5_model_vertex_arrays_1_components[59] = {
ASSET_hot_shot_ginja_scene_assets_geometry_object_5_model_vertex_arrays_1_components
};

Uint32 hot_shot_ginja_scene_assets_geometry_object_5_model_vertex_arrays_2_components[59] = {
ASSET_hot_shot_ginja_scene_assets_geometry_object_5_model_vertex_arrays_2_components
};

NJS_TEX hot_shot_ginja_scene_assets_geometry_object_5_model_vertex_arrays_3_components[106] = {
ASSET_hot_shot_ginja_scene_assets_geometry_object_5_model_vertex_arrays_3_components
};

GJS_ARRAY hot_shot_ginja_scene_assets_geometry_object_5_model_vertex_arrays[4] = {
#include "assets/boss_hotshotD/hot_shot/ginja_scene_assets_geometry_object_5_model_vertex_arrays.inc"
    ginja_scene_assets_geometry_object_5_model_vertex_arrays_fields_0(hot_shot_ginja_scene_assets_geometry_object_5_model_vertex_arrays_1_components, hot_shot_ginja_scene_assets_geometry_object_5_model_vertex_arrays_2_components, hot_shot_ginja_scene_assets_geometry_object_5_model_vertex_arrays_3_components),
};

GJS_MATERIAL hot_shot_ginja_scene_assets_geometry_meshes_5_1_materials[10] = {
ASSET_hot_shot_ginja_scene_assets_geometry_meshes_5_1_materials
};

GJS_MATERIAL hot_shot_ginja_scene_assets_geometry_meshes_5_3_materials[1] = {
ASSET_hot_shot_ginja_scene_assets_geometry_meshes_5_3_materials
};

GJS_MATERIAL hot_shot_ginja_scene_assets_geometry_meshes_5_4_materials[1] = {
ASSET_hot_shot_ginja_scene_assets_geometry_meshes_5_4_materials
};

GJS_MATERIAL hot_shot_ginja_scene_assets_geometry_meshes_5_5_materials[1] = {
ASSET_hot_shot_ginja_scene_assets_geometry_meshes_5_5_materials
};

GJS_MATERIAL hot_shot_ginja_scene_assets_geometry_meshes_5_7_materials[1] = {
ASSET_hot_shot_ginja_scene_assets_geometry_meshes_5_7_materials
};

GJS_MATERIAL hot_shot_ginja_scene_assets_geometry_meshes_5_9_materials[1] = {
ASSET_hot_shot_ginja_scene_assets_geometry_meshes_5_9_materials
};

Uint8 hot_shot_ginja_scene_assets_geometry_meshes_5_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_hot_shot_ginja_scene_assets_geometry_meshes_5_1_display_list
};

Uint8 hot_shot_ginja_scene_assets_geometry_meshes_5_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_hot_shot_ginja_scene_assets_geometry_meshes_5_2_display_list
};

Uint8 hot_shot_ginja_scene_assets_geometry_meshes_5_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_hot_shot_ginja_scene_assets_geometry_meshes_5_3_display_list
};

Uint8 hot_shot_ginja_scene_assets_geometry_meshes_5_4_display_list[64] __attribute__((aligned(32))) = {
ASSET_hot_shot_ginja_scene_assets_geometry_meshes_5_4_display_list
};

Uint8 hot_shot_ginja_scene_assets_geometry_meshes_5_5_display_list[64] __attribute__((aligned(32))) = {
ASSET_hot_shot_ginja_scene_assets_geometry_meshes_5_5_display_list
};

Uint8 hot_shot_ginja_scene_assets_geometry_meshes_5_6_display_list[64] __attribute__((aligned(32))) = {
ASSET_hot_shot_ginja_scene_assets_geometry_meshes_5_6_display_list
};

Uint8 hot_shot_ginja_scene_assets_geometry_meshes_5_7_display_list[64] __attribute__((aligned(32))) = {
ASSET_hot_shot_ginja_scene_assets_geometry_meshes_5_7_display_list
};

Uint8 hot_shot_ginja_scene_assets_geometry_meshes_5_8_display_list[64] __attribute__((aligned(32))) = {
ASSET_hot_shot_ginja_scene_assets_geometry_meshes_5_8_display_list
};

Uint8 hot_shot_ginja_scene_assets_geometry_meshes_5_9_display_list[160] __attribute__((aligned(32))) = {
ASSET_hot_shot_ginja_scene_assets_geometry_meshes_5_9_display_list
};

GJS_MESHSET hot_shot_ginja_scene_assets_geometry_meshes_5[9] = {
#include "assets/boss_hotshotD/hot_shot_ginja_scene_assets_geometry_meshes_5.inc"
    { hot_shot_ginja_scene_assets_geometry_meshes_5_fields_0(hot_shot_ginja_scene_assets_geometry_meshes_5_1_materials, hot_shot_ginja_scene_assets_geometry_meshes_5_1_display_list) },
    { hot_shot_ginja_scene_assets_geometry_meshes_5_fields_1(NULL, hot_shot_ginja_scene_assets_geometry_meshes_5_2_display_list) },
    { hot_shot_ginja_scene_assets_geometry_meshes_5_fields_2(hot_shot_ginja_scene_assets_geometry_meshes_5_3_materials, hot_shot_ginja_scene_assets_geometry_meshes_5_3_display_list) },
    { hot_shot_ginja_scene_assets_geometry_meshes_5_fields_3(hot_shot_ginja_scene_assets_geometry_meshes_5_4_materials, hot_shot_ginja_scene_assets_geometry_meshes_5_4_display_list) },
    { hot_shot_ginja_scene_assets_geometry_meshes_5_fields_4(hot_shot_ginja_scene_assets_geometry_meshes_5_5_materials, hot_shot_ginja_scene_assets_geometry_meshes_5_5_display_list) },
    { hot_shot_ginja_scene_assets_geometry_meshes_5_fields_5(NULL, hot_shot_ginja_scene_assets_geometry_meshes_5_6_display_list) },
    { hot_shot_ginja_scene_assets_geometry_meshes_5_fields_6(hot_shot_ginja_scene_assets_geometry_meshes_5_7_materials, hot_shot_ginja_scene_assets_geometry_meshes_5_7_display_list) },
    { hot_shot_ginja_scene_assets_geometry_meshes_5_fields_7(NULL, hot_shot_ginja_scene_assets_geometry_meshes_5_8_display_list) },
    { hot_shot_ginja_scene_assets_geometry_meshes_5_fields_8(hot_shot_ginja_scene_assets_geometry_meshes_5_9_materials, hot_shot_ginja_scene_assets_geometry_meshes_5_9_display_list) },
};

GJS_MODEL hot_shot_ginja_scene_assets_geometry_object_5_model = {
#include "assets/boss_hotshotD/hot_shot_ginja_scene_assets_geometry_object_5_model.inc"
    hot_shot_ginja_scene_assets_geometry_object_5_model_fields_0(hot_shot_ginja_scene_assets_geometry_object_5_model_vertex_arrays, NULL, hot_shot_ginja_scene_assets_geometry_meshes_5, NULL)
};

GJS_OBJECT hot_shot_ginja_scene_assets_geometry_object_5 = {
#include "assets/boss_hotshotD/hot_shot_ginja_scene_assets_geometry_object_5.inc"
    hot_shot_ginja_scene_assets_geometry_object_5_fields_0(&hot_shot_ginja_scene_assets_geometry_object_5_model, NULL, NULL)
};

NJS_POINT3 hot_shot_ginja_scene_assets_geometry_object_6_model_vertex_arrays_1_components[12] = {
ASSET_hot_shot_ginja_scene_assets_geometry_object_6_model_vertex_arrays_1_components
};

Uint32 hot_shot_ginja_scene_assets_geometry_object_6_model_vertex_arrays_2_components[12] = {
ASSET_hot_shot_ginja_scene_assets_geometry_object_6_model_vertex_arrays_2_components
};

NJS_TEX hot_shot_ginja_scene_assets_geometry_object_6_model_vertex_arrays_3_components[20] = {
ASSET_hot_shot_ginja_scene_assets_geometry_object_6_model_vertex_arrays_3_components
};

GJS_ARRAY hot_shot_ginja_scene_assets_geometry_object_6_model_vertex_arrays[4] = {
#include "assets/boss_hotshotD/hot_shot/ginja_scene_assets_geometry_object_6_model_vertex_arrays.inc"
    ginja_scene_assets_geometry_object_6_model_vertex_arrays_fields_0(hot_shot_ginja_scene_assets_geometry_object_6_model_vertex_arrays_1_components, hot_shot_ginja_scene_assets_geometry_object_6_model_vertex_arrays_2_components, hot_shot_ginja_scene_assets_geometry_object_6_model_vertex_arrays_3_components),
};

GJS_MATERIAL hot_shot_ginja_scene_assets_geometry_meshes_6_1_materials[10] = {
ASSET_hot_shot_ginja_scene_assets_geometry_meshes_6_1_materials
};

Uint8 hot_shot_ginja_scene_assets_geometry_meshes_6_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_hot_shot_ginja_scene_assets_geometry_meshes_6_1_display_list
};

GJS_MESHSET hot_shot_ginja_scene_assets_geometry_meshes_6[1] = {
#include "assets/boss_hotshotD/hot_shot_ginja_scene_assets_geometry_meshes_6.inc"
    { hot_shot_ginja_scene_assets_geometry_meshes_6_fields_0(hot_shot_ginja_scene_assets_geometry_meshes_6_1_materials, hot_shot_ginja_scene_assets_geometry_meshes_6_1_display_list) },
};

GJS_MODEL hot_shot_ginja_scene_assets_geometry_object_6_model = {
#include "assets/boss_hotshotD/hot_shot_ginja_scene_assets_geometry_object_6_model.inc"
    hot_shot_ginja_scene_assets_geometry_object_6_model_fields_0(hot_shot_ginja_scene_assets_geometry_object_6_model_vertex_arrays, NULL, hot_shot_ginja_scene_assets_geometry_meshes_6, NULL)
};

GJS_OBJECT hot_shot_ginja_scene_assets_geometry_object_6 = {
#include "assets/boss_hotshotD/hot_shot_ginja_scene_assets_geometry_object_6.inc"
    hot_shot_ginja_scene_assets_geometry_object_6_fields_0(&hot_shot_ginja_scene_assets_geometry_object_6_model, NULL, NULL)
};

GJS_OBJECT hot_shot_ginja_scene_assets_geometry_object_7 = {
#include "assets/boss_hotshotD/hot_shot_ginja_scene_assets_geometry_object_7.inc"
    hot_shot_ginja_scene_assets_geometry_object_7_fields_0(&hot_shot_ginja_scene_assets_geometry_model_1, NULL, NULL)
};

GJS_OBJECT hot_shot_ginja_scene_assets_geometry_object_8 = {
#include "assets/boss_hotshotD/hot_shot_ginja_scene_assets_geometry_object_8.inc"
    hot_shot_ginja_scene_assets_geometry_object_8_fields_0(&hot_shot_ginja_scene_assets_geometry_model_1, NULL, NULL)
};

GJS_OBJECT hot_shot_ginja_scene_assets_geometry_object_9 = {
#include "assets/boss_hotshotD/hot_shot_ginja_scene_assets_geometry_object_9.inc"
    hot_shot_ginja_scene_assets_geometry_object_9_fields_0(&hot_shot_ginja_scene_assets_geometry_model_1, NULL, NULL)
};

GJS_OBJECT hot_shot_ginja_scene_assets_geometry_object_10 = {
#include "assets/boss_hotshotD/hot_shot_ginja_scene_assets_geometry_object_10.inc"
    hot_shot_ginja_scene_assets_geometry_object_10_fields_0(&hot_shot_ginja_scene_assets_geometry_model_1, NULL, NULL)
};

GJS_OBJECT hot_shot_ginja_scene_assets_geometry_object_11 = {
#include "assets/boss_hotshotD/hot_shot_ginja_scene_assets_geometry_object_11.inc"
    hot_shot_ginja_scene_assets_geometry_object_11_fields_0(&hot_shot_ginja_scene_assets_geometry_model_1, NULL, NULL)
};

GJS_OBJECT hot_shot_ginja_scene_assets_geometry_object_12 = {
#include "assets/boss_hotshotD/hot_shot_ginja_scene_assets_geometry_object_12.inc"
    hot_shot_ginja_scene_assets_geometry_object_12_fields_0(&hot_shot_ginja_scene_assets_geometry_model_1, NULL, NULL)
};

GJS_OBJECT hot_shot_ginja_scene_assets_geometry_object_13 = {
#include "assets/boss_hotshotD/hot_shot_ginja_scene_assets_geometry_object_13.inc"
    hot_shot_ginja_scene_assets_geometry_object_13_fields_0(&hot_shot_ginja_scene_assets_geometry_model_1, NULL, NULL)
};

GJS_OBJECT hot_shot_ginja_scene_assets_geometry_object_14 = {
#include "assets/boss_hotshotD/hot_shot_ginja_scene_assets_geometry_object_14.inc"
    hot_shot_ginja_scene_assets_geometry_object_14_fields_0(&hot_shot_ginja_scene_assets_geometry_model_1, NULL, NULL)
};

GJS_OBJECT hot_shot_ginja_scene_assets_geometry_object_15 = {
#include "assets/boss_hotshotD/hot_shot_ginja_scene_assets_geometry_object_15.inc"
    hot_shot_ginja_scene_assets_geometry_object_15_fields_0(&hot_shot_ginja_scene_assets_geometry_model_1, NULL, NULL)
};

GJS_OBJECT hot_shot_ginja_scene_assets_geometry_object_16 = {
#include "assets/boss_hotshotD/hot_shot_ginja_scene_assets_geometry_object_16.inc"
    hot_shot_ginja_scene_assets_geometry_object_16_fields_0(&hot_shot_ginja_scene_assets_geometry_model_2, NULL, NULL)
};

GJS_OBJECT hot_shot_ginja_scene_assets_geometry_object_17 = {
#include "assets/boss_hotshotD/hot_shot_ginja_scene_assets_geometry_object_17.inc"
    hot_shot_ginja_scene_assets_geometry_object_17_fields_0(&hot_shot_ginja_scene_assets_geometry_model_2, NULL, NULL)
};

GJS_OBJECT hot_shot_ginja_scene_assets_geometry_object_18 = {
#include "assets/boss_hotshotD/hot_shot_ginja_scene_assets_geometry_object_18.inc"
    hot_shot_ginja_scene_assets_geometry_object_18_fields_0(&hot_shot_ginja_scene_assets_geometry_model_2, NULL, NULL)
};

