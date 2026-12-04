#include "assets/stg50D/ginja_scene_assets.inc"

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
typedef struct CnkDiffuseStream59 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[59];
    Uint32 end;
} CnkDiffuseStream59;
size_assert(CnkDiffuseStream59, 956);

extern char mad_space_2p_sikake_18_19_model_mad64_2_name[8];
extern char mad_space_2p_sikake_18_19_model_meteo128_11_name[12];
extern char mad_space_2p_sikake_18_19_model_meteo128_8_name[11];
extern char mad_space_2p_ginja_meteo128_9_name[11];
extern char mad_space_2p_ginja_meteo256_1_name[11];
extern char mad_space_2p_ginja_meteo256_8_name[11];
extern char mad_space_2p_ginja_meteo64_8_name[10];
extern char mad_space_2p_ginja_space128_8_name[11];
extern NJS_TEXNAME mad_space_2p_ginja_scene_01_texture_names[8];
extern NJS_TEXLIST mad_space_2p_ginja_scene_texture_list_01;
extern NJS_POINT3 mad_space_2p_ginja_scene_points_01[77];
extern Uint32 mad_space_2p_ginja_scene_unsigned_words_01[77];
extern NJS_TEX mad_space_2p_ginja_scene_texcoords_01[148];
extern GJS_ARRAY mad_space_2p_ginja_scene_01_vertex_arrays[4];
extern GJS_MATERIAL mad_space_2p_ginja_scene_ginja_materials_01[10];
extern GJS_MATERIAL mad_space_2p_ginja_scene_ginja_materials_02[1];
extern Uint8 mad_space_2p_ginja_scene_01_opaque_mesh_sets_display_list[224];
extern Uint8 mad_space_2p_ginja_scene_01_opaque_mesh_sets_display_list_01[352];
extern GJS_MESHSET mad_space_2p_ginja_scene_01_opaque_mesh_sets[2];
extern GJS_MODEL mad_space_2p_ginja_scene_01_model;
extern GJS_OBJECT mad_space_2p_ginja_scene_object_01;
extern NJS_POINT3 mad_space_2p_ginja_scene_points_02[77];
extern Uint32 mad_space_2p_ginja_scene_unsigned_words_02[77];
extern NJS_TEX mad_space_2p_ginja_scene_texcoords_02[154];
extern GJS_ARRAY mad_space_2p_ginja_scene_02_vertex_arrays[4];
extern GJS_MATERIAL mad_space_2p_ginja_scene_ginja_materials_03[10];
extern GJS_MATERIAL mad_space_2p_ginja_scene_ginja_materials_04[1];
extern Uint8 mad_space_2p_ginja_scene_02_opaque_mesh_sets_display_list[192];
extern Uint8 mad_space_2p_ginja_scene_02_opaque_mesh_sets_display_list_01[352];
extern GJS_MESHSET mad_space_2p_ginja_scene_02_opaque_mesh_sets[2];
extern GJS_MODEL mad_space_2p_ginja_scene_02_model;
extern GJS_OBJECT mad_space_2p_ginja_scene_object_02;
extern NJS_POINT3 mad_space_2p_ginja_scene_points_03[78];
extern Uint32 mad_space_2p_ginja_scene_unsigned_words_03[78];
extern NJS_TEX mad_space_2p_ginja_scene_texcoords_03[148];
extern GJS_ARRAY mad_space_2p_ginja_scene_03_vertex_arrays[4];
extern GJS_MATERIAL mad_space_2p_ginja_scene_ginja_materials_05[10];
extern GJS_MATERIAL mad_space_2p_ginja_scene_ginja_materials_06[1];
extern Uint8 mad_space_2p_ginja_scene_03_opaque_mesh_sets_display_list[192];
extern Uint8 mad_space_2p_ginja_scene_03_opaque_mesh_sets_display_list_01[352];
extern GJS_MESHSET mad_space_2p_ginja_scene_03_opaque_mesh_sets[2];
extern GJS_MODEL mad_space_2p_ginja_scene_03_model;
extern GJS_OBJECT mad_space_2p_ginja_scene_object_03;
extern NJS_POINT3 mad_space_2p_ginja_scene_points_04[79];
extern Uint32 mad_space_2p_ginja_scene_unsigned_words_04[79];
extern NJS_TEX mad_space_2p_ginja_scene_texcoords_04[152];
extern GJS_ARRAY mad_space_2p_ginja_scene_04_vertex_arrays[4];
extern GJS_MATERIAL mad_space_2p_ginja_scene_ginja_materials_07[10];
extern GJS_MATERIAL mad_space_2p_ginja_scene_ginja_materials_08[1];
extern Uint8 mad_space_2p_ginja_scene_04_opaque_mesh_sets_display_list[192];
extern Uint8 mad_space_2p_ginja_scene_04_opaque_mesh_sets_display_list_01[352];
extern GJS_MESHSET mad_space_2p_ginja_scene_04_opaque_mesh_sets[2];
extern GJS_MODEL mad_space_2p_ginja_scene_04_model;
extern GJS_OBJECT mad_space_2p_ginja_scene_object_04;
extern NJS_POINT3 mad_space_2p_ginja_scene_points_05[85];
extern Uint32 mad_space_2p_ginja_scene_unsigned_words_05[85];
extern NJS_TEX mad_space_2p_ginja_scene_texcoords_05[152];
extern GJS_ARRAY mad_space_2p_ginja_scene_05_vertex_arrays[4];
extern GJS_MATERIAL mad_space_2p_ginja_scene_ginja_materials_09[10];
extern GJS_MATERIAL mad_space_2p_ginja_scene_ginja_materials_10[1];
extern GJS_MATERIAL mad_space_2p_ginja_scene_ginja_materials_11[1];
extern GJS_MATERIAL mad_space_2p_ginja_scene_ginja_materials_12[1];
extern GJS_MATERIAL mad_space_2p_ginja_scene_ginja_materials_13[1];
extern GJS_MATERIAL mad_space_2p_ginja_scene_ginja_materials_14[1];
extern GJS_MATERIAL mad_space_2p_ginja_scene_ginja_materials_15[1];
extern GJS_MATERIAL mad_space_2p_ginja_scene_ginja_materials_16[1];
extern GJS_MATERIAL mad_space_2p_ginja_scene_ginja_materials_17[1];
extern GJS_MATERIAL mad_space_2p_ginja_scene_ginja_materials_18[1];
extern Uint8 mad_space_2p_ginja_scene_05_opaque_mesh_sets_display_list[96];
extern Uint8 mad_space_2p_ginja_scene_05_opaque_mesh_sets_display_list_01[64];
extern Uint8 mad_space_2p_ginja_scene_05_opaque_mesh_sets_display_list_02[96];
extern Uint8 mad_space_2p_ginja_scene_05_opaque_mesh_sets_display_list_03[64];
extern Uint8 mad_space_2p_ginja_scene_05_opaque_mesh_sets_display_list_04[160];
extern Uint8 mad_space_2p_ginja_scene_05_opaque_mesh_sets_display_list_05[64];
extern Uint8 mad_space_2p_ginja_scene_05_opaque_mesh_sets_display_list_06[64];
extern Uint8 mad_space_2p_ginja_scene_05_opaque_mesh_sets_display_list_07[32];
extern Uint8 mad_space_2p_ginja_scene_05_opaque_mesh_sets_display_list_08[64];
extern Uint8 mad_space_2p_ginja_scene_05_opaque_mesh_sets_display_list_09[64];
extern GJS_MESHSET mad_space_2p_ginja_scene_05_opaque_mesh_sets[10];
extern GJS_MODEL mad_space_2p_ginja_scene_05_model;
extern GJS_OBJECT mad_space_2p_ginja_scene_object_05;
extern NJS_POINT3 mad_space_2p_ginja_scene_points_06[16];
extern Uint32 mad_space_2p_ginja_scene_unsigned_words_06[16];
extern NJS_TEX mad_space_2p_ginja_scene_texcoords_06[18];
extern GJS_ARRAY mad_space_2p_ginja_scene_06_vertex_arrays[4];
extern GJS_MATERIAL mad_space_2p_ginja_scene_ginja_materials_19[10];
extern GJS_MATERIAL mad_space_2p_ginja_scene_ginja_materials_20[1];
extern Uint8 mad_space_2p_ginja_scene_06_opaque_mesh_sets_display_list[64];
extern Uint8 mad_space_2p_ginja_scene_06_opaque_mesh_sets_display_list_01[32];
extern GJS_MESHSET mad_space_2p_ginja_scene_06_opaque_mesh_sets[2];
extern GJS_MODEL mad_space_2p_ginja_scene_model_01;
extern GJS_OBJECT mad_space_2p_ginja_scene_object_06;
extern NJS_MATERIAL mad_space_2p_ginja_scene_ninja_materials_01[1];
extern Sint16 mad_space_2p_ginja_scene_mesh_sets_01_polygon_indices[162];
extern NJS_MESHSET_GC24 mad_space_2p_ginja_scene_mesh_sets_01[1];
extern NJS_POINT3 mad_space_2p_ginja_scene_points_07[77];
extern NJS_MODEL mad_space_2p_ginja_scene_model_02;
extern NJS_OBJECT mad_space_2p_ginja_scene_object_07;
extern NJS_MATERIAL mad_space_2p_ginja_scene_ninja_materials_02[1];
extern Sint16 mad_space_2p_ginja_scene_08_model_mesh_sets_polygon_indices[30];
extern NJS_MESHSET_GC24 mad_space_2p_ginja_scene_08_model_mesh_sets[1];
extern NJS_POINT3 mad_space_2p_ginja_scene_points_08[18];
extern NJS_MODEL mad_space_2p_ginja_scene_08_model;
extern NJS_OBJECT mad_space_2p_ginja_scene_object_08;
extern NJS_MATERIAL mad_space_2p_ginja_scene_ninja_materials_03[1];
extern Sint16 mad_space_2p_ginja_scene_09_model_mesh_sets_polygon_indices[118];
extern NJS_MESHSET_GC24 mad_space_2p_ginja_scene_09_model_mesh_sets[1];
extern NJS_POINT3 mad_space_2p_ginja_scene_points_09[46];
extern NJS_MODEL mad_space_2p_ginja_scene_09_model;
extern NJS_OBJECT mad_space_2p_ginja_scene_object_09;
extern NJS_MATERIAL mad_space_2p_ginja_scene_ninja_materials_04[1];
extern Sint16 mad_space_2p_ginja_scene_mesh_sets_02_polygon_indices[32];
extern NJS_MESHSET_GC24 mad_space_2p_ginja_scene_mesh_sets_02[1];
extern NJS_POINT3 mad_space_2p_ginja_scene_points_10[15];
extern NJS_MODEL mad_space_2p_ginja_scene_model_03;
extern NJS_OBJECT mad_space_2p_ginja_scene_object_10;
extern GJS_OBJECT mad_space_2p_ginja_scene_object_11;
extern GJS_OBJECT mad_space_2p_ginja_scene_object_12;
extern GJS_OBJECT mad_space_2p_ginja_scene_object_13;
extern NJS_OBJECT mad_space_2p_ginja_scene_object_14;
extern NJS_OBJECT mad_space_2p_ginja_scene_object_15;
extern NJS_OBJECT mad_space_2p_ginja_scene_object_16;
extern NJS_OBJECT mad_space_2p_ginja_scene_object_17;
extern NJS_OBJECT mad_space_2p_ginja_scene_object_18;
extern NJS_OBJECT mad_space_2p_ginja_scene_object_19;
extern char mad_space_2p_ginja_mad32_1_name[8];
extern NJS_TEXNAME mad_space_2p_ginja_scene_02_texture_names[1];
extern NJS_TEXLIST mad_space_2p_ginja_scene_texture_list_02;
extern Sint16 mad_space_2p_ginja_scene_20_model_polygon_commands[382];
extern CnkDiffuseStream59 mad_space_2p_ginja_scene_vertex_commands;
extern NJS_CNK_MODEL mad_space_2p_ginja_scene_20_model;

char mad_space_2p_ginja_meteo128_9_name[11] __attribute__((aligned(4))) = "meteo128_9";

char mad_space_2p_ginja_meteo256_1_name[11] __attribute__((aligned(4))) = "meteo256_1";

char mad_space_2p_ginja_meteo256_8_name[11] __attribute__((aligned(4))) = "meteo256_8";

char mad_space_2p_ginja_meteo64_8_name[10] __attribute__((aligned(4))) = "meteo64_8";

char mad_space_2p_ginja_space128_8_name[11] __attribute__((aligned(4))) = "space128_8";

NJS_TEXNAME mad_space_2p_ginja_scene_01_texture_names[8] = {
#include "assets/stg50D/mad_space_2p_ginja_scene_01_texture_names.inc"
    { mad_space_2p_ginja_scene_01_texture_names_fields_0(mad_space_2p_sikake_18_19_model_mad64_2_name) },
    { mad_space_2p_ginja_scene_01_texture_names_fields_1(mad_space_2p_sikake_18_19_model_meteo128_11_name) },
    { mad_space_2p_ginja_scene_01_texture_names_fields_2(mad_space_2p_sikake_18_19_model_meteo128_8_name) },
    { mad_space_2p_ginja_scene_01_texture_names_fields_3(mad_space_2p_ginja_meteo128_9_name) },
    { mad_space_2p_ginja_scene_01_texture_names_fields_4(mad_space_2p_ginja_meteo256_1_name) },
    { mad_space_2p_ginja_scene_01_texture_names_fields_5(mad_space_2p_ginja_meteo256_8_name) },
    { mad_space_2p_ginja_scene_01_texture_names_fields_6(mad_space_2p_ginja_meteo64_8_name) },
    { mad_space_2p_ginja_scene_01_texture_names_fields_7(mad_space_2p_ginja_space128_8_name) },
};

NJS_TEXLIST mad_space_2p_ginja_scene_texture_list_01 = {
#include "assets/stg50D/mad_space_2p_ginja_scene_texture_list_01.inc"
    mad_space_2p_ginja_scene_texture_list_01_fields_0(mad_space_2p_ginja_scene_01_texture_names)
};

NJS_POINT3 mad_space_2p_ginja_scene_points_01[77] = {
ASSET_mad_space_2p_ginja_scene_points_01
};

Uint32 mad_space_2p_ginja_scene_unsigned_words_01[77] = {
ASSET_mad_space_2p_ginja_scene_unsigned_words_01
};

NJS_TEX mad_space_2p_ginja_scene_texcoords_01[148] = {
ASSET_mad_space_2p_ginja_scene_texcoords_01
};

GJS_ARRAY mad_space_2p_ginja_scene_01_vertex_arrays[4] = {
#include "assets/stg50D/mad_space_2p_ginja_scene_01_vertex_arrays.inc"
    { mad_space_2p_ginja_scene_01_vertex_arrays_fields_0(mad_space_2p_ginja_scene_points_01) },
    { mad_space_2p_ginja_scene_01_vertex_arrays_fields_1(mad_space_2p_ginja_scene_unsigned_words_01) },
    { mad_space_2p_ginja_scene_01_vertex_arrays_fields_2(mad_space_2p_ginja_scene_texcoords_01) },
    { mad_space_2p_ginja_scene_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_2p_ginja_scene_ginja_materials_01[10] = {
ASSET_mad_space_2p_ginja_scene_ginja_materials_01
};

GJS_MATERIAL mad_space_2p_ginja_scene_ginja_materials_02[1] = {
ASSET_mad_space_2p_ginja_scene_ginja_materials_02
};

Uint8 mad_space_2p_ginja_scene_01_opaque_mesh_sets_display_list[224] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_ginja_scene_01_opaque_mesh_sets_display_list
};

Uint8 mad_space_2p_ginja_scene_01_opaque_mesh_sets_display_list_01[352] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_ginja_scene_01_opaque_mesh_sets_display_list_01
};

GJS_MESHSET mad_space_2p_ginja_scene_01_opaque_mesh_sets[2] = {
#include "assets/stg50D/mad_space_2p_ginja_scene_01_opaque_mesh_sets.inc"
    { mad_space_2p_ginja_scene_01_opaque_mesh_sets_fields_0(mad_space_2p_ginja_scene_ginja_materials_01, mad_space_2p_ginja_scene_01_opaque_mesh_sets_display_list) },
    { mad_space_2p_ginja_scene_01_opaque_mesh_sets_fields_1(mad_space_2p_ginja_scene_ginja_materials_02, mad_space_2p_ginja_scene_01_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL mad_space_2p_ginja_scene_01_model = {
#include "assets/stg50D/mad_space_2p_ginja_scene_01_model.inc"
    mad_space_2p_ginja_scene_01_model_fields_0(mad_space_2p_ginja_scene_01_vertex_arrays, NULL, mad_space_2p_ginja_scene_01_opaque_mesh_sets, NULL)
};

GJS_OBJECT mad_space_2p_ginja_scene_object_01 = {
#include "assets/stg50D/mad_space_2p_ginja_scene_object_01.inc"
    mad_space_2p_ginja_scene_object_01_fields_0(&mad_space_2p_ginja_scene_01_model, NULL, NULL)
};

NJS_POINT3 mad_space_2p_ginja_scene_points_02[77] = {
ASSET_mad_space_2p_ginja_scene_points_02
};

Uint32 mad_space_2p_ginja_scene_unsigned_words_02[77] = {
ASSET_mad_space_2p_ginja_scene_unsigned_words_02
};

NJS_TEX mad_space_2p_ginja_scene_texcoords_02[154] = {
ASSET_mad_space_2p_ginja_scene_texcoords_02
};

GJS_ARRAY mad_space_2p_ginja_scene_02_vertex_arrays[4] = {
#include "assets/stg50D/mad_space_2p_ginja_scene_02_vertex_arrays.inc"
    { mad_space_2p_ginja_scene_02_vertex_arrays_fields_0(mad_space_2p_ginja_scene_points_02) },
    { mad_space_2p_ginja_scene_02_vertex_arrays_fields_1(mad_space_2p_ginja_scene_unsigned_words_02) },
    { mad_space_2p_ginja_scene_02_vertex_arrays_fields_2(mad_space_2p_ginja_scene_texcoords_02) },
    { mad_space_2p_ginja_scene_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_2p_ginja_scene_ginja_materials_03[10] = {
ASSET_mad_space_2p_ginja_scene_ginja_materials_03
};

GJS_MATERIAL mad_space_2p_ginja_scene_ginja_materials_04[1] = {
ASSET_mad_space_2p_ginja_scene_ginja_materials_04
};

Uint8 mad_space_2p_ginja_scene_02_opaque_mesh_sets_display_list[192] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_ginja_scene_02_opaque_mesh_sets_display_list
};

Uint8 mad_space_2p_ginja_scene_02_opaque_mesh_sets_display_list_01[352] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_ginja_scene_02_opaque_mesh_sets_display_list_01
};

GJS_MESHSET mad_space_2p_ginja_scene_02_opaque_mesh_sets[2] = {
#include "assets/stg50D/mad_space_2p_ginja_scene_02_opaque_mesh_sets.inc"
    { mad_space_2p_ginja_scene_02_opaque_mesh_sets_fields_0(mad_space_2p_ginja_scene_ginja_materials_03, mad_space_2p_ginja_scene_02_opaque_mesh_sets_display_list) },
    { mad_space_2p_ginja_scene_02_opaque_mesh_sets_fields_1(mad_space_2p_ginja_scene_ginja_materials_04, mad_space_2p_ginja_scene_02_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL mad_space_2p_ginja_scene_02_model = {
#include "assets/stg50D/mad_space_2p_ginja_scene_02_model.inc"
    mad_space_2p_ginja_scene_02_model_fields_0(mad_space_2p_ginja_scene_02_vertex_arrays, NULL, mad_space_2p_ginja_scene_02_opaque_mesh_sets, NULL)
};

GJS_OBJECT mad_space_2p_ginja_scene_object_02 = {
#include "assets/stg50D/mad_space_2p_ginja_scene_object_02.inc"
    mad_space_2p_ginja_scene_object_02_fields_0(&mad_space_2p_ginja_scene_02_model, NULL, NULL)
};

NJS_POINT3 mad_space_2p_ginja_scene_points_03[78] = {
ASSET_mad_space_2p_ginja_scene_points_03
};

Uint32 mad_space_2p_ginja_scene_unsigned_words_03[78] = {
ASSET_mad_space_2p_ginja_scene_unsigned_words_03
};

NJS_TEX mad_space_2p_ginja_scene_texcoords_03[148] = {
ASSET_mad_space_2p_ginja_scene_texcoords_03
};

GJS_ARRAY mad_space_2p_ginja_scene_03_vertex_arrays[4] = {
#include "assets/stg50D/mad_space_2p_ginja_scene_03_vertex_arrays.inc"
    { mad_space_2p_ginja_scene_03_vertex_arrays_fields_0(mad_space_2p_ginja_scene_points_03) },
    { mad_space_2p_ginja_scene_03_vertex_arrays_fields_1(mad_space_2p_ginja_scene_unsigned_words_03) },
    { mad_space_2p_ginja_scene_03_vertex_arrays_fields_2(mad_space_2p_ginja_scene_texcoords_03) },
    { mad_space_2p_ginja_scene_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_2p_ginja_scene_ginja_materials_05[10] = {
ASSET_mad_space_2p_ginja_scene_ginja_materials_05
};

GJS_MATERIAL mad_space_2p_ginja_scene_ginja_materials_06[1] = {
ASSET_mad_space_2p_ginja_scene_ginja_materials_06
};

Uint8 mad_space_2p_ginja_scene_03_opaque_mesh_sets_display_list[192] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_ginja_scene_03_opaque_mesh_sets_display_list
};

Uint8 mad_space_2p_ginja_scene_03_opaque_mesh_sets_display_list_01[352] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_ginja_scene_03_opaque_mesh_sets_display_list_01
};

GJS_MESHSET mad_space_2p_ginja_scene_03_opaque_mesh_sets[2] = {
#include "assets/stg50D/mad_space_2p_ginja_scene_03_opaque_mesh_sets.inc"
    { mad_space_2p_ginja_scene_03_opaque_mesh_sets_fields_0(mad_space_2p_ginja_scene_ginja_materials_05, mad_space_2p_ginja_scene_03_opaque_mesh_sets_display_list) },
    { mad_space_2p_ginja_scene_03_opaque_mesh_sets_fields_1(mad_space_2p_ginja_scene_ginja_materials_06, mad_space_2p_ginja_scene_03_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL mad_space_2p_ginja_scene_03_model = {
#include "assets/stg50D/mad_space_2p_ginja_scene_03_model.inc"
    mad_space_2p_ginja_scene_03_model_fields_0(mad_space_2p_ginja_scene_03_vertex_arrays, NULL, mad_space_2p_ginja_scene_03_opaque_mesh_sets, NULL)
};

GJS_OBJECT mad_space_2p_ginja_scene_object_03 = {
#include "assets/stg50D/mad_space_2p_ginja_scene_object_03.inc"
    mad_space_2p_ginja_scene_object_03_fields_0(&mad_space_2p_ginja_scene_03_model, NULL, NULL)
};

NJS_POINT3 mad_space_2p_ginja_scene_points_04[79] = {
ASSET_mad_space_2p_ginja_scene_points_04
};

Uint32 mad_space_2p_ginja_scene_unsigned_words_04[79] = {
ASSET_mad_space_2p_ginja_scene_unsigned_words_04
};

NJS_TEX mad_space_2p_ginja_scene_texcoords_04[152] = {
ASSET_mad_space_2p_ginja_scene_texcoords_04
};

GJS_ARRAY mad_space_2p_ginja_scene_04_vertex_arrays[4] = {
#include "assets/stg50D/mad_space_2p_ginja_scene_04_vertex_arrays.inc"
    { mad_space_2p_ginja_scene_04_vertex_arrays_fields_0(mad_space_2p_ginja_scene_points_04) },
    { mad_space_2p_ginja_scene_04_vertex_arrays_fields_1(mad_space_2p_ginja_scene_unsigned_words_04) },
    { mad_space_2p_ginja_scene_04_vertex_arrays_fields_2(mad_space_2p_ginja_scene_texcoords_04) },
    { mad_space_2p_ginja_scene_04_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_2p_ginja_scene_ginja_materials_07[10] = {
ASSET_mad_space_2p_ginja_scene_ginja_materials_07
};

GJS_MATERIAL mad_space_2p_ginja_scene_ginja_materials_08[1] = {
ASSET_mad_space_2p_ginja_scene_ginja_materials_08
};

Uint8 mad_space_2p_ginja_scene_04_opaque_mesh_sets_display_list[192] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_ginja_scene_04_opaque_mesh_sets_display_list
};

Uint8 mad_space_2p_ginja_scene_04_opaque_mesh_sets_display_list_01[352] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_ginja_scene_04_opaque_mesh_sets_display_list_01
};

GJS_MESHSET mad_space_2p_ginja_scene_04_opaque_mesh_sets[2] = {
#include "assets/stg50D/mad_space_2p_ginja_scene_04_opaque_mesh_sets.inc"
    { mad_space_2p_ginja_scene_04_opaque_mesh_sets_fields_0(mad_space_2p_ginja_scene_ginja_materials_07, mad_space_2p_ginja_scene_04_opaque_mesh_sets_display_list) },
    { mad_space_2p_ginja_scene_04_opaque_mesh_sets_fields_1(mad_space_2p_ginja_scene_ginja_materials_08, mad_space_2p_ginja_scene_04_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL mad_space_2p_ginja_scene_04_model = {
#include "assets/stg50D/mad_space_2p_ginja_scene_04_model.inc"
    mad_space_2p_ginja_scene_04_model_fields_0(mad_space_2p_ginja_scene_04_vertex_arrays, NULL, mad_space_2p_ginja_scene_04_opaque_mesh_sets, NULL)
};

GJS_OBJECT mad_space_2p_ginja_scene_object_04 = {
#include "assets/stg50D/mad_space_2p_ginja_scene_object_04.inc"
    mad_space_2p_ginja_scene_object_04_fields_0(&mad_space_2p_ginja_scene_04_model, NULL, NULL)
};

NJS_POINT3 mad_space_2p_ginja_scene_points_05[85] = {
ASSET_mad_space_2p_ginja_scene_points_05
};

Uint32 mad_space_2p_ginja_scene_unsigned_words_05[85] = {
ASSET_mad_space_2p_ginja_scene_unsigned_words_05
};

NJS_TEX mad_space_2p_ginja_scene_texcoords_05[152] = {
ASSET_mad_space_2p_ginja_scene_texcoords_05
};

GJS_ARRAY mad_space_2p_ginja_scene_05_vertex_arrays[4] = {
#include "assets/stg50D/mad_space_2p_ginja_scene_05_vertex_arrays.inc"
    { mad_space_2p_ginja_scene_05_vertex_arrays_fields_0(mad_space_2p_ginja_scene_points_05) },
    { mad_space_2p_ginja_scene_05_vertex_arrays_fields_1(mad_space_2p_ginja_scene_unsigned_words_05) },
    { mad_space_2p_ginja_scene_05_vertex_arrays_fields_2(mad_space_2p_ginja_scene_texcoords_05) },
    { mad_space_2p_ginja_scene_05_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_2p_ginja_scene_ginja_materials_09[10] = {
ASSET_mad_space_2p_ginja_scene_ginja_materials_09
};

GJS_MATERIAL mad_space_2p_ginja_scene_ginja_materials_10[1] = {
ASSET_mad_space_2p_ginja_scene_ginja_materials_10
};

GJS_MATERIAL mad_space_2p_ginja_scene_ginja_materials_11[1] = {
ASSET_mad_space_2p_ginja_scene_ginja_materials_11
};

GJS_MATERIAL mad_space_2p_ginja_scene_ginja_materials_12[1] = {
ASSET_mad_space_2p_ginja_scene_ginja_materials_12
};

GJS_MATERIAL mad_space_2p_ginja_scene_ginja_materials_13[1] = {
ASSET_mad_space_2p_ginja_scene_ginja_materials_13
};

GJS_MATERIAL mad_space_2p_ginja_scene_ginja_materials_14[1] = {
ASSET_mad_space_2p_ginja_scene_ginja_materials_14
};

GJS_MATERIAL mad_space_2p_ginja_scene_ginja_materials_15[1] = {
ASSET_mad_space_2p_ginja_scene_ginja_materials_15
};

GJS_MATERIAL mad_space_2p_ginja_scene_ginja_materials_16[1] = {
ASSET_mad_space_2p_ginja_scene_ginja_materials_16
};

GJS_MATERIAL mad_space_2p_ginja_scene_ginja_materials_17[1] = {
ASSET_mad_space_2p_ginja_scene_ginja_materials_17
};

GJS_MATERIAL mad_space_2p_ginja_scene_ginja_materials_18[1] = {
ASSET_mad_space_2p_ginja_scene_ginja_materials_18
};

Uint8 mad_space_2p_ginja_scene_05_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_ginja_scene_05_opaque_mesh_sets_display_list
};

Uint8 mad_space_2p_ginja_scene_05_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_ginja_scene_05_opaque_mesh_sets_display_list_01
};

Uint8 mad_space_2p_ginja_scene_05_opaque_mesh_sets_display_list_02[96] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_ginja_scene_05_opaque_mesh_sets_display_list_02
};

Uint8 mad_space_2p_ginja_scene_05_opaque_mesh_sets_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_ginja_scene_05_opaque_mesh_sets_display_list_03
};

Uint8 mad_space_2p_ginja_scene_05_opaque_mesh_sets_display_list_04[160] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_ginja_scene_05_opaque_mesh_sets_display_list_04
};

Uint8 mad_space_2p_ginja_scene_05_opaque_mesh_sets_display_list_05[64] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_ginja_scene_05_opaque_mesh_sets_display_list_05
};

Uint8 mad_space_2p_ginja_scene_05_opaque_mesh_sets_display_list_06[64] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_ginja_scene_05_opaque_mesh_sets_display_list_06
};

Uint8 mad_space_2p_ginja_scene_05_opaque_mesh_sets_display_list_07[32] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_ginja_scene_05_opaque_mesh_sets_display_list_07
};

Uint8 mad_space_2p_ginja_scene_05_opaque_mesh_sets_display_list_08[64] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_ginja_scene_05_opaque_mesh_sets_display_list_08
};

Uint8 mad_space_2p_ginja_scene_05_opaque_mesh_sets_display_list_09[64] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_ginja_scene_05_opaque_mesh_sets_display_list_09
};

GJS_MESHSET mad_space_2p_ginja_scene_05_opaque_mesh_sets[10] = {
#include "assets/stg50D/mad_space_2p_ginja_scene_05_opaque_mesh_sets.inc"
    { mad_space_2p_ginja_scene_05_opaque_mesh_sets_fields_0(mad_space_2p_ginja_scene_ginja_materials_09, mad_space_2p_ginja_scene_05_opaque_mesh_sets_display_list) },
    { mad_space_2p_ginja_scene_05_opaque_mesh_sets_fields_1(mad_space_2p_ginja_scene_ginja_materials_10, mad_space_2p_ginja_scene_05_opaque_mesh_sets_display_list_01) },
    { mad_space_2p_ginja_scene_05_opaque_mesh_sets_fields_2(mad_space_2p_ginja_scene_ginja_materials_11, mad_space_2p_ginja_scene_05_opaque_mesh_sets_display_list_02) },
    { mad_space_2p_ginja_scene_05_opaque_mesh_sets_fields_3(mad_space_2p_ginja_scene_ginja_materials_12, mad_space_2p_ginja_scene_05_opaque_mesh_sets_display_list_03) },
    { mad_space_2p_ginja_scene_05_opaque_mesh_sets_fields_4(mad_space_2p_ginja_scene_ginja_materials_13, mad_space_2p_ginja_scene_05_opaque_mesh_sets_display_list_04) },
    { mad_space_2p_ginja_scene_05_opaque_mesh_sets_fields_5(mad_space_2p_ginja_scene_ginja_materials_14, mad_space_2p_ginja_scene_05_opaque_mesh_sets_display_list_05) },
    { mad_space_2p_ginja_scene_05_opaque_mesh_sets_fields_6(mad_space_2p_ginja_scene_ginja_materials_15, mad_space_2p_ginja_scene_05_opaque_mesh_sets_display_list_06) },
    { mad_space_2p_ginja_scene_05_opaque_mesh_sets_fields_7(mad_space_2p_ginja_scene_ginja_materials_16, mad_space_2p_ginja_scene_05_opaque_mesh_sets_display_list_07) },
    { mad_space_2p_ginja_scene_05_opaque_mesh_sets_fields_8(mad_space_2p_ginja_scene_ginja_materials_17, mad_space_2p_ginja_scene_05_opaque_mesh_sets_display_list_08) },
    { mad_space_2p_ginja_scene_05_opaque_mesh_sets_fields_9(mad_space_2p_ginja_scene_ginja_materials_18, mad_space_2p_ginja_scene_05_opaque_mesh_sets_display_list_09) },
};

GJS_MODEL mad_space_2p_ginja_scene_05_model = {
#include "assets/stg50D/mad_space_2p_ginja_scene_05_model.inc"
    mad_space_2p_ginja_scene_05_model_fields_0(mad_space_2p_ginja_scene_05_vertex_arrays, NULL, mad_space_2p_ginja_scene_05_opaque_mesh_sets, NULL)
};

GJS_OBJECT mad_space_2p_ginja_scene_object_05 = {
#include "assets/stg50D/mad_space_2p_ginja_scene_object_05.inc"
    mad_space_2p_ginja_scene_object_05_fields_0(&mad_space_2p_ginja_scene_05_model, NULL, NULL)
};

NJS_POINT3 mad_space_2p_ginja_scene_points_06[16] = {
ASSET_mad_space_2p_ginja_scene_points_06
};

Uint32 mad_space_2p_ginja_scene_unsigned_words_06[16] = {
ASSET_mad_space_2p_ginja_scene_unsigned_words_06
};

NJS_TEX mad_space_2p_ginja_scene_texcoords_06[18] = {
ASSET_mad_space_2p_ginja_scene_texcoords_06
};

GJS_ARRAY mad_space_2p_ginja_scene_06_vertex_arrays[4] = {
#include "assets/stg50D/mad_space_2p_ginja_scene_06_vertex_arrays.inc"
    { mad_space_2p_ginja_scene_06_vertex_arrays_fields_0(mad_space_2p_ginja_scene_points_06) },
    { mad_space_2p_ginja_scene_06_vertex_arrays_fields_1(mad_space_2p_ginja_scene_unsigned_words_06) },
    { mad_space_2p_ginja_scene_06_vertex_arrays_fields_2(mad_space_2p_ginja_scene_texcoords_06) },
    { mad_space_2p_ginja_scene_06_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_2p_ginja_scene_ginja_materials_19[10] = {
ASSET_mad_space_2p_ginja_scene_ginja_materials_19
};

GJS_MATERIAL mad_space_2p_ginja_scene_ginja_materials_20[1] = {
ASSET_mad_space_2p_ginja_scene_ginja_materials_20
};

Uint8 mad_space_2p_ginja_scene_06_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_ginja_scene_06_opaque_mesh_sets_display_list
};

Uint8 mad_space_2p_ginja_scene_06_opaque_mesh_sets_display_list_01[32] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_ginja_scene_06_opaque_mesh_sets_display_list_01
};

GJS_MESHSET mad_space_2p_ginja_scene_06_opaque_mesh_sets[2] = {
#include "assets/stg50D/mad_space_2p_ginja_scene_06_opaque_mesh_sets.inc"
    { mad_space_2p_ginja_scene_06_opaque_mesh_sets_fields_0(mad_space_2p_ginja_scene_ginja_materials_19, mad_space_2p_ginja_scene_06_opaque_mesh_sets_display_list) },
    { mad_space_2p_ginja_scene_06_opaque_mesh_sets_fields_1(mad_space_2p_ginja_scene_ginja_materials_20, mad_space_2p_ginja_scene_06_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL mad_space_2p_ginja_scene_model_01 = {
#include "assets/stg50D/mad_space_2p_ginja_scene_model_01.inc"
    mad_space_2p_ginja_scene_model_01_fields_0(mad_space_2p_ginja_scene_06_vertex_arrays, NULL, mad_space_2p_ginja_scene_06_opaque_mesh_sets, NULL)
};

GJS_OBJECT mad_space_2p_ginja_scene_object_06 = {
#include "assets/stg50D/mad_space_2p_ginja_scene_object_06.inc"
    mad_space_2p_ginja_scene_object_06_fields_0(&mad_space_2p_ginja_scene_model_01, NULL, NULL)
};

NJS_MATERIAL mad_space_2p_ginja_scene_ninja_materials_01[1] = {
ASSET_mad_space_2p_ginja_scene_ninja_materials_01
};

Sint16 mad_space_2p_ginja_scene_mesh_sets_01_polygon_indices[162] = {
ASSET_mad_space_2p_ginja_scene_mesh_sets_01_polygon_indices
};

NJS_MESHSET_GC24 mad_space_2p_ginja_scene_mesh_sets_01[1] = {
#include "assets/stg50D/mad_space_2p_ginja_scene_mesh_sets_01.inc"
    { mad_space_2p_ginja_scene_mesh_sets_01_fields_0(mad_space_2p_ginja_scene_mesh_sets_01_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mad_space_2p_ginja_scene_points_07[77] = {
ASSET_mad_space_2p_ginja_scene_points_07
};

NJS_MODEL mad_space_2p_ginja_scene_model_02 = {
#include "assets/stg50D/mad_space_2p_ginja_scene_model_02.inc"
    mad_space_2p_ginja_scene_model_02_fields_0(mad_space_2p_ginja_scene_points_07, NULL, (NJS_MESHSET*)&mad_space_2p_ginja_scene_mesh_sets_01, mad_space_2p_ginja_scene_ninja_materials_01)
};

NJS_OBJECT mad_space_2p_ginja_scene_object_07 = {
#include "assets/stg50D/mad_space_2p_ginja_scene_object_07.inc"
    mad_space_2p_ginja_scene_object_07_fields_0(&mad_space_2p_ginja_scene_model_02, NULL, NULL)
};

NJS_MATERIAL mad_space_2p_ginja_scene_ninja_materials_02[1] = {
ASSET_mad_space_2p_ginja_scene_ninja_materials_02
};

Sint16 mad_space_2p_ginja_scene_08_model_mesh_sets_polygon_indices[30] = {
ASSET_mad_space_2p_ginja_scene_08_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 mad_space_2p_ginja_scene_08_model_mesh_sets[1] = {
#include "assets/stg50D/mad_space_2p_ginja_scene_08_model_mesh_sets.inc"
    { mad_space_2p_ginja_scene_08_model_mesh_sets_fields_0(mad_space_2p_ginja_scene_08_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mad_space_2p_ginja_scene_points_08[18] = {
ASSET_mad_space_2p_ginja_scene_points_08
};

NJS_MODEL mad_space_2p_ginja_scene_08_model = {
#include "assets/stg50D/mad_space_2p_ginja_scene_08_model.inc"
    mad_space_2p_ginja_scene_08_model_fields_0(mad_space_2p_ginja_scene_points_08, NULL, (NJS_MESHSET*)&mad_space_2p_ginja_scene_08_model_mesh_sets, mad_space_2p_ginja_scene_ninja_materials_02)
};

NJS_OBJECT mad_space_2p_ginja_scene_object_08 = {
#include "assets/stg50D/mad_space_2p_ginja_scene_object_08.inc"
    mad_space_2p_ginja_scene_object_08_fields_0(&mad_space_2p_ginja_scene_08_model, NULL, NULL)
};

NJS_MATERIAL mad_space_2p_ginja_scene_ninja_materials_03[1] = {
ASSET_mad_space_2p_ginja_scene_ninja_materials_03
};

Sint16 mad_space_2p_ginja_scene_09_model_mesh_sets_polygon_indices[118] = {
ASSET_mad_space_2p_ginja_scene_09_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 mad_space_2p_ginja_scene_09_model_mesh_sets[1] = {
#include "assets/stg50D/mad_space_2p_ginja_scene_09_model_mesh_sets.inc"
    { mad_space_2p_ginja_scene_09_model_mesh_sets_fields_0(mad_space_2p_ginja_scene_09_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mad_space_2p_ginja_scene_points_09[46] = {
ASSET_mad_space_2p_ginja_scene_points_09
};

NJS_MODEL mad_space_2p_ginja_scene_09_model = {
#include "assets/stg50D/mad_space_2p_ginja_scene_09_model.inc"
    mad_space_2p_ginja_scene_09_model_fields_0(mad_space_2p_ginja_scene_points_09, NULL, (NJS_MESHSET*)&mad_space_2p_ginja_scene_09_model_mesh_sets, mad_space_2p_ginja_scene_ninja_materials_03)
};

NJS_OBJECT mad_space_2p_ginja_scene_object_09 = {
#include "assets/stg50D/mad_space_2p_ginja_scene_object_09.inc"
    mad_space_2p_ginja_scene_object_09_fields_0(&mad_space_2p_ginja_scene_09_model, NULL, NULL)
};

NJS_MATERIAL mad_space_2p_ginja_scene_ninja_materials_04[1] = {
ASSET_mad_space_2p_ginja_scene_ninja_materials_04
};

Sint16 mad_space_2p_ginja_scene_mesh_sets_02_polygon_indices[32] = {
ASSET_mad_space_2p_ginja_scene_mesh_sets_02_polygon_indices
};

NJS_MESHSET_GC24 mad_space_2p_ginja_scene_mesh_sets_02[1] = {
#include "assets/stg50D/mad_space_2p_ginja_scene_mesh_sets_02.inc"
    { mad_space_2p_ginja_scene_mesh_sets_02_fields_0(mad_space_2p_ginja_scene_mesh_sets_02_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mad_space_2p_ginja_scene_points_10[15] = {
ASSET_mad_space_2p_ginja_scene_points_10
};

NJS_MODEL mad_space_2p_ginja_scene_model_03 = {
#include "assets/stg50D/mad_space_2p_ginja_scene_model_03.inc"
    mad_space_2p_ginja_scene_model_03_fields_0(mad_space_2p_ginja_scene_points_10, NULL, (NJS_MESHSET*)&mad_space_2p_ginja_scene_mesh_sets_02, mad_space_2p_ginja_scene_ninja_materials_04)
};

NJS_OBJECT mad_space_2p_ginja_scene_object_10 = {
#include "assets/stg50D/mad_space_2p_ginja_scene_object_10.inc"
    mad_space_2p_ginja_scene_object_10_fields_0(&mad_space_2p_ginja_scene_model_03, NULL, NULL)
};

GJS_OBJECT mad_space_2p_ginja_scene_object_11 = {
#include "assets/stg50D/mad_space_2p_ginja_scene_object_11.inc"
    mad_space_2p_ginja_scene_object_11_fields_0(&mad_space_2p_ginja_scene_model_01, NULL, NULL)
};

GJS_OBJECT mad_space_2p_ginja_scene_object_12 = {
#include "assets/stg50D/mad_space_2p_ginja_scene_object_12.inc"
    mad_space_2p_ginja_scene_object_12_fields_0(&mad_space_2p_ginja_scene_model_01, NULL, NULL)
};

GJS_OBJECT mad_space_2p_ginja_scene_object_13 = {
#include "assets/stg50D/mad_space_2p_ginja_scene_object_13.inc"
    mad_space_2p_ginja_scene_object_13_fields_0(&mad_space_2p_ginja_scene_model_01, NULL, NULL)
};

NJS_OBJECT mad_space_2p_ginja_scene_object_14 = {
#include "assets/stg50D/mad_space_2p_ginja_scene_object_14.inc"
    mad_space_2p_ginja_scene_object_14_fields_0(&mad_space_2p_ginja_scene_model_02, NULL, NULL)
};

NJS_OBJECT mad_space_2p_ginja_scene_object_15 = {
#include "assets/stg50D/mad_space_2p_ginja_scene_object_15.inc"
    mad_space_2p_ginja_scene_object_15_fields_0(&mad_space_2p_ginja_scene_model_02, NULL, NULL)
};

NJS_OBJECT mad_space_2p_ginja_scene_object_16 = {
#include "assets/stg50D/mad_space_2p_ginja_scene_object_16.inc"
    mad_space_2p_ginja_scene_object_16_fields_0(&mad_space_2p_ginja_scene_model_02, NULL, NULL)
};

NJS_OBJECT mad_space_2p_ginja_scene_object_17 = {
#include "assets/stg50D/mad_space_2p_ginja_scene_object_17.inc"
    mad_space_2p_ginja_scene_object_17_fields_0(&mad_space_2p_ginja_scene_model_03, NULL, NULL)
};

NJS_OBJECT mad_space_2p_ginja_scene_object_18 = {
#include "assets/stg50D/mad_space_2p_ginja_scene_object_18.inc"
    mad_space_2p_ginja_scene_object_18_fields_0(&mad_space_2p_ginja_scene_model_03, NULL, NULL)
};

NJS_OBJECT mad_space_2p_ginja_scene_object_19 = {
#include "assets/stg50D/mad_space_2p_ginja_scene_object_19.inc"
    mad_space_2p_ginja_scene_object_19_fields_0(&mad_space_2p_ginja_scene_model_03, NULL, NULL)
};

char mad_space_2p_ginja_mad32_1_name[8] __attribute__((aligned(4))) = "mad32_1";

NJS_TEXNAME mad_space_2p_ginja_scene_02_texture_names[1] = {
#include "assets/stg50D/mad_space_2p_ginja_scene_02_texture_names.inc"
    { mad_space_2p_ginja_scene_02_texture_names_fields_0(mad_space_2p_ginja_mad32_1_name) },
};

NJS_TEXLIST mad_space_2p_ginja_scene_texture_list_02 = {
#include "assets/stg50D/mad_space_2p_ginja_scene_texture_list_02.inc"
    mad_space_2p_ginja_scene_texture_list_02_fields_0(mad_space_2p_ginja_scene_02_texture_names)
};

Sint16 mad_space_2p_ginja_scene_20_model_polygon_commands[382] = {
ASSET_mad_space_2p_ginja_scene_20_model_polygon_commands
};

CnkDiffuseStream59 mad_space_2p_ginja_scene_vertex_commands = {
ASSET_mad_space_2p_ginja_scene_vertex_commands
};

NJS_CNK_MODEL mad_space_2p_ginja_scene_20_model = {
#include "assets/stg50D/mad_space_2p_ginja_scene_20_model.inc"
    mad_space_2p_ginja_scene_20_model_fields_0((Sint32*)&mad_space_2p_ginja_scene_vertex_commands, mad_space_2p_ginja_scene_20_model_polygon_commands)
};

NJS_CNK_OBJECT mad_space_2p_ginja_scene_object_20 = {
#include "assets/stg50D/mad_space_2p_ginja_scene_object_20.inc"
    mad_space_2p_ginja_scene_object_20_fields_0(&mad_space_2p_ginja_scene_20_model)
};
