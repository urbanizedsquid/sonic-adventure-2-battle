#include "assets/stg22D/movable_switch_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "sa2b_types.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
#define GX_PRIMITIVE(command, count) (command), ((count) >> 8) & 255, (count) & 255
#define GX_INDEX3(position, normal, uv) (position), (normal), (uv)

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalStream9;
size_assert(CnkNormalStream9, 0xE4);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[76];
    Uint32 end;
} CnkNormalStream76;
size_assert(CnkNormalStream76, 0x72C);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[17];
    Uint32 end;
} CnkNormalStream17;
size_assert(CnkNormalStream17, 0x1A4);

extern char crazy_gadget_sikake_01_128_label_10[14];
extern char crazy_gadget_sikake_02_128_label_5[14];
extern char crazy_gadget_sikake_03_64_label_3[13];
extern NJS_TEXNAME crazy_gadget_movable_switch_models_texture_names_1[3];
extern NJS_TEXLIST switch_movable_texture_list_01;
extern Sint16 crazy_gadget_movable_switch_models_chunk_object_1_model_polygon_list[92];
extern CnkNormalStream9 crazy_gadget_movable_switch_models_vertex_list_1;
extern NJS_CNK_MODEL crazy_gadget_movable_switch_models_chunk_object_1_model;
extern NJS_CNK_OBJECT crazy_gadget_movable_switch_models_chunk_object_1;
extern Sint16 crazy_gadget_movable_switch_models_chunk_object_2_model_polygon_list[92];
extern CnkNormalStream9 crazy_gadget_movable_switch_models_vertex_list_2;
extern NJS_CNK_MODEL crazy_gadget_movable_switch_models_chunk_object_2_model;
extern NJS_CNK_OBJECT crazy_gadget_movable_switch_models_chunk_object_2;
extern Sint16 crazy_gadget_movable_switch_models_chunk_object_3_model_polygon_list[92];
extern CnkNormalStream9 crazy_gadget_movable_switch_models_vertex_list_3;
extern NJS_CNK_MODEL crazy_gadget_movable_switch_models_chunk_object_3_model;
extern NJS_CNK_OBJECT crazy_gadget_movable_switch_models_chunk_object_3;
extern Sint16 crazy_gadget_movable_switch_models_chunk_model_4_polygon_list[760];
extern CnkNormalStream76 crazy_gadget_movable_switch_models_vertex_list_4;
extern NJS_CNK_MODEL crazy_gadget_movable_switch_models_chunk_model_4;
extern NJS_CNK_OBJECT switch_movable_chunk_object_01;
extern NJS_MKEY_F crazy_gadget_movable_switch_models_float_keys_1[8];
extern NJS_MKEY_F crazy_gadget_movable_switch_models_float_keys_2[8];
extern NJS_MKEY_F crazy_gadget_movable_switch_models_float_keys_3[8];
extern NJS_MDATA2 crazy_gadget_movable_switch_models_motion_tracks_1[4];
extern NJS_MOTION switch_movable_motion_01;
extern NJS_TEXNAME crazy_gadget_movable_switch_models_texture_names_2[1];
extern NJS_TEXLIST switch_movable_texture_list_02;
extern Sint16 crazy_gadget_movable_switch_models_signed_halfwords[94];
extern CnkNormalStream9 crazy_gadget_movable_switch_models_vertex_list_5;
extern NJS_CNK_MODEL switch_movable_chunk_model;
extern char crazy_gadget_sikake_04_64_label_7[13];
extern char crazy_gadget_sikake_15_64_label_4[13];
extern NJS_TEXNAME crazy_gadget_movable_switch_models_texture_names_3[2];
extern NJS_TEXLIST switch_movable_texture_list_03;
extern Sint16 crazy_gadget_movable_switch_models_chunk_model_5_polygon_list[170];
extern CnkNormalStream17 crazy_gadget_movable_switch_models_vertex_list_6;
extern NJS_CNK_MODEL crazy_gadget_movable_switch_models_chunk_model_5;
extern NJS_CNK_OBJECT switch_movable_chunk_object_02;
extern NJS_MKEY_F crazy_gadget_movable_switch_models_float_keys_4[2];
extern NJS_MKEY_F crazy_gadget_movable_switch_models_float_keys_5[2];
extern NJS_MDATA2 crazy_gadget_movable_switch_models_motion_tracks_2[4];
extern NJS_MOTION switch_movable_motion_02;
extern NJS_TEXNAME crazy_gadget_movable_switch_models_texture_names_4[2];
extern NJS_TEXLIST switch_movable_texture_list_04;
extern NJS_POINT3 crazy_gadget_movable_switch_models_points_1[6];
extern NJS_VECTOR crazy_gadget_movable_switch_models_vectors_1[6];
extern NJS_TEX crazy_gadget_movable_switch_models_textures_1[8];
extern GJS_ARRAY crazy_gadget_movable_switch_models_geometry_object_1_model_vertex_arrays[4];
extern GJS_MATERIAL crazy_gadget_movable_switch_models_geometry_materials_1[10];
extern Uint8 crazy_gadget_movable_switch_models_geometry_meshes_1_1_display_list[64];
extern GJS_MESHSET crazy_gadget_movable_switch_models_geometry_meshes_1[1];
extern GJS_MODEL crazy_gadget_movable_switch_models_geometry_object_1_model;
extern GJS_OBJECT crazy_gadget_movable_switch_models_geometry_object_1;
extern NJS_POINT3 crazy_gadget_movable_switch_models_points_2[6];
extern NJS_VECTOR crazy_gadget_movable_switch_models_vectors_2[6];
extern NJS_TEX crazy_gadget_movable_switch_models_textures_2[8];
extern GJS_ARRAY crazy_gadget_movable_switch_models_geometry_object_2_model_vertex_arrays[4];
extern GJS_MATERIAL crazy_gadget_movable_switch_models_geometry_materials_2[10];
extern Uint8 crazy_gadget_movable_switch_models_geometry_meshes_2_1_display_list[64];
extern GJS_MESHSET crazy_gadget_movable_switch_models_geometry_meshes_2[1];
extern GJS_MODEL crazy_gadget_movable_switch_models_geometry_object_2_model;
extern GJS_OBJECT crazy_gadget_movable_switch_models_geometry_object_2;
extern NJS_POINT3 crazy_gadget_movable_switch_models_points_3[60];
extern NJS_VECTOR crazy_gadget_movable_switch_models_vectors_3[60];
extern NJS_TEX crazy_gadget_movable_switch_models_textures_3[163];
extern GJS_ARRAY crazy_gadget_movable_switch_models_geometry_model_3_vertex_arrays[4];
extern GJS_MATERIAL crazy_gadget_movable_switch_models_geometry_materials_3[10];
extern GJS_MATERIAL crazy_gadget_movable_switch_models_geometry_materials_4[1];
extern GJS_MATERIAL crazy_gadget_movable_switch_models_geometry_materials_5[1];
extern Uint8 crazy_gadget_movable_switch_models_geometry_meshes_3_1_display_list[96];
extern Uint8 crazy_gadget_movable_switch_models_geometry_meshes_3_2_display_list[256];
extern Uint8 crazy_gadget_movable_switch_models_geometry_meshes_3_3_display_list[416];
extern GJS_MESHSET crazy_gadget_movable_switch_models_geometry_meshes_3[3];
extern GJS_MODEL crazy_gadget_movable_switch_models_geometry_model_3;
extern GJS_OBJECT switch_movable_object_01;
extern NJS_MATERIAL crazy_gadget_movable_switch_models_materials[1];
extern Sint16 crazy_gadget_movable_switch_models_model_meshes_1_indices[64];
extern NJS_MESHSET_GC24 crazy_gadget_movable_switch_models_model_meshes[1];
extern NJS_POINT3 crazy_gadget_movable_switch_models_points_4[18];
extern NJS_VECTOR crazy_gadget_movable_switch_models_vectors_4[18];
extern NJS_MODEL crazy_gadget_movable_switch_models_model;
extern NJS_OBJECT switch_movable_object_02;

/* string. */
char crazy_gadget_sikake_01_128_label_10[14] __attribute__((aligned(4))) = "sikake_01_128";

/* string. */
char crazy_gadget_sikake_02_128_label_5[14] __attribute__((aligned(4))) = "sikake_02_128";

/* string. */
char crazy_gadget_sikake_03_64_label_3[13] __attribute__((aligned(4))) = "sikake_03_64";

/* texture_names. */
NJS_TEXNAME crazy_gadget_movable_switch_models_texture_names_1[3] = {
#include "assets/stg22D/crazy_gadget_movable_switch_models_texture_names_1.inc"
    { crazy_gadget_movable_switch_models_texture_names_1_fields_0(crazy_gadget_sikake_01_128_label_10) },
    { crazy_gadget_movable_switch_models_texture_names_1_fields_1(crazy_gadget_sikake_02_128_label_5) },
    { crazy_gadget_movable_switch_models_texture_names_1_fields_2(crazy_gadget_sikake_03_64_label_3) },
};

/* texture_list. */
NJS_TEXLIST switch_movable_texture_list_01 = {
#include "assets/stg22D/switch_movable_texture_list_01.inc"
    switch_movable_texture_list_01_fields_0(crazy_gadget_movable_switch_models_texture_names_1)
};

/* chunk_polygons. */
Sint16 crazy_gadget_movable_switch_models_chunk_object_1_model_polygon_list[92] = {
ASSET_crazy_gadget_movable_switch_models_chunk_object_1_model_polygon_list
};

/* chunk_vertices. */
CnkNormalStream9 crazy_gadget_movable_switch_models_vertex_list_1 = {
ASSET_crazy_gadget_movable_switch_models_vertex_list_1
};

/* model. */
NJS_CNK_MODEL crazy_gadget_movable_switch_models_chunk_object_1_model = {
#include "assets/stg22D/crazy_gadget_movable_switch_models_chunk_object_1_model.inc"
    crazy_gadget_movable_switch_models_chunk_object_1_model_fields_0((Sint32*)&crazy_gadget_movable_switch_models_vertex_list_1, crazy_gadget_movable_switch_models_chunk_object_1_model_polygon_list)
};

/* object. */
NJS_CNK_OBJECT crazy_gadget_movable_switch_models_chunk_object_1 = {
#include "assets/stg22D/crazy_gadget_movable_switch_models_chunk_object_1.inc"
    crazy_gadget_movable_switch_models_chunk_object_1_fields_0(&crazy_gadget_movable_switch_models_chunk_object_1_model, NULL, NULL)
};

/* chunk_polygons. */
Sint16 crazy_gadget_movable_switch_models_chunk_object_2_model_polygon_list[92] = {
ASSET_crazy_gadget_movable_switch_models_chunk_object_2_model_polygon_list
};

/* chunk_vertices. */
CnkNormalStream9 crazy_gadget_movable_switch_models_vertex_list_2 = {
ASSET_crazy_gadget_movable_switch_models_vertex_list_2
};

/* model. */
NJS_CNK_MODEL crazy_gadget_movable_switch_models_chunk_object_2_model = {
#include "assets/stg22D/crazy_gadget_movable_switch_models_chunk_object_2_model.inc"
    crazy_gadget_movable_switch_models_chunk_object_2_model_fields_0((Sint32*)&crazy_gadget_movable_switch_models_vertex_list_2, crazy_gadget_movable_switch_models_chunk_object_2_model_polygon_list)
};

/* object. */
NJS_CNK_OBJECT crazy_gadget_movable_switch_models_chunk_object_2 = {
#include "assets/stg22D/crazy_gadget_movable_switch_models_chunk_object_2.inc"
    crazy_gadget_movable_switch_models_chunk_object_2_fields_0(&crazy_gadget_movable_switch_models_chunk_object_2_model, NULL, &crazy_gadget_movable_switch_models_chunk_object_1)
};

/* chunk_polygons. */
Sint16 crazy_gadget_movable_switch_models_chunk_object_3_model_polygon_list[92] = {
ASSET_crazy_gadget_movable_switch_models_chunk_object_3_model_polygon_list
};

/* chunk_vertices. */
CnkNormalStream9 crazy_gadget_movable_switch_models_vertex_list_3 = {
ASSET_crazy_gadget_movable_switch_models_vertex_list_3
};

/* model. */
NJS_CNK_MODEL crazy_gadget_movable_switch_models_chunk_object_3_model = {
#include "assets/stg22D/crazy_gadget_movable_switch_models_chunk_object_3_model.inc"
    crazy_gadget_movable_switch_models_chunk_object_3_model_fields_0((Sint32*)&crazy_gadget_movable_switch_models_vertex_list_3, crazy_gadget_movable_switch_models_chunk_object_3_model_polygon_list)
};

/* object. */
NJS_CNK_OBJECT crazy_gadget_movable_switch_models_chunk_object_3 = {
#include "assets/stg22D/crazy_gadget_movable_switch_models_chunk_object_3.inc"
    crazy_gadget_movable_switch_models_chunk_object_3_fields_0(&crazy_gadget_movable_switch_models_chunk_object_3_model, NULL, &crazy_gadget_movable_switch_models_chunk_object_2)
};

/* chunk_polygons. */
Sint16 crazy_gadget_movable_switch_models_chunk_model_4_polygon_list[760] = {
ASSET_crazy_gadget_movable_switch_models_chunk_model_4_polygon_list
};

/* chunk_vertices. */
CnkNormalStream76 crazy_gadget_movable_switch_models_vertex_list_4 = {
ASSET_crazy_gadget_movable_switch_models_vertex_list_4
};

/* model. */
NJS_CNK_MODEL crazy_gadget_movable_switch_models_chunk_model_4 = {
#include "assets/stg22D/crazy_gadget_movable_switch_models_chunk_model_4.inc"
    crazy_gadget_movable_switch_models_chunk_model_4_fields_0((Sint32*)&crazy_gadget_movable_switch_models_vertex_list_4, crazy_gadget_movable_switch_models_chunk_model_4_polygon_list)
};

/* object. */
NJS_CNK_OBJECT switch_movable_chunk_object_01 = {
#include "assets/stg22D/switch_movable_chunk_object_01.inc"
    switch_movable_chunk_object_01_fields_0(&crazy_gadget_movable_switch_models_chunk_model_4, &crazy_gadget_movable_switch_models_chunk_object_3, NULL)
};

/* mkey_f. */
NJS_MKEY_F crazy_gadget_movable_switch_models_float_keys_1[8] = {
ASSET_crazy_gadget_movable_switch_models_float_keys_1
};

/* mkey_f. */
NJS_MKEY_F crazy_gadget_movable_switch_models_float_keys_2[8] = {
ASSET_crazy_gadget_movable_switch_models_float_keys_2
};

/* mkey_f. */
NJS_MKEY_F crazy_gadget_movable_switch_models_float_keys_3[8] = {
ASSET_crazy_gadget_movable_switch_models_float_keys_3
};

/* mdata2. */
NJS_MDATA2 crazy_gadget_movable_switch_models_motion_tracks_1[4] = {
#include "assets/stg22D/crazy_gadget_movable_switch_models_motion_tracks_1.inc"
    { crazy_gadget_movable_switch_models_motion_tracks_1_fields_0(NULL, NULL) },
    { crazy_gadget_movable_switch_models_motion_tracks_1_fields_1(crazy_gadget_movable_switch_models_float_keys_1, NULL) },
    { crazy_gadget_movable_switch_models_motion_tracks_1_fields_2(crazy_gadget_movable_switch_models_float_keys_2, NULL) },
    { crazy_gadget_movable_switch_models_motion_tracks_1_fields_3(crazy_gadget_movable_switch_models_float_keys_3, NULL) },
};

/* motion. */
NJS_MOTION switch_movable_motion_01 = {
#include "assets/stg22D/switch_movable_motion_01.inc"
    switch_movable_motion_01_fields_0(crazy_gadget_movable_switch_models_motion_tracks_1)
};

/* texture_names. */
NJS_TEXNAME crazy_gadget_movable_switch_models_texture_names_2[1] = {
#include "assets/stg22D/crazy_gadget_movable_switch_models_texture_names_2.inc"
    { crazy_gadget_movable_switch_models_texture_names_2_fields_0(crazy_gadget_sikake_01_128_label_10) },
};

/* texture_list. */
NJS_TEXLIST switch_movable_texture_list_02 = {
#include "assets/stg22D/switch_movable_texture_list_02.inc"
    switch_movable_texture_list_02_fields_0(crazy_gadget_movable_switch_models_texture_names_2)
};

/* chunk_polygons. */
Sint16 crazy_gadget_movable_switch_models_signed_halfwords[94] = {
ASSET_crazy_gadget_movable_switch_models_signed_halfwords
};

/* chunk_vertices. */
CnkNormalStream9 crazy_gadget_movable_switch_models_vertex_list_5 = {
ASSET_crazy_gadget_movable_switch_models_vertex_list_5
};

/* model. */
NJS_CNK_MODEL switch_movable_chunk_model = {
#include "assets/stg22D/switch_movable_chunk_model.inc"
    switch_movable_chunk_model_fields_0((Sint32*)&crazy_gadget_movable_switch_models_vertex_list_5, crazy_gadget_movable_switch_models_signed_halfwords)
};

/* string. */
char crazy_gadget_sikake_04_64_label_7[13] __attribute__((aligned(4))) = "sikake_04_64";

/* string. */
char crazy_gadget_sikake_15_64_label_4[13] __attribute__((aligned(4))) = "sikake_15_64";

/* texture_names. */
NJS_TEXNAME crazy_gadget_movable_switch_models_texture_names_3[2] = {
#include "assets/stg22D/crazy_gadget_movable_switch_models_texture_names_3.inc"
    { crazy_gadget_movable_switch_models_texture_names_3_fields_0(crazy_gadget_sikake_04_64_label_7) },
    { crazy_gadget_movable_switch_models_texture_names_3_fields_1(crazy_gadget_sikake_15_64_label_4) },
};

/* texture_list. */
NJS_TEXLIST switch_movable_texture_list_03 = {
#include "assets/stg22D/switch_movable_texture_list_03.inc"
    switch_movable_texture_list_03_fields_0(crazy_gadget_movable_switch_models_texture_names_3)
};

/* chunk_polygons. */
Sint16 crazy_gadget_movable_switch_models_chunk_model_5_polygon_list[170] = {
ASSET_crazy_gadget_movable_switch_models_chunk_model_5_polygon_list
};

/* chunk_vertices. */
CnkNormalStream17 crazy_gadget_movable_switch_models_vertex_list_6 = {
ASSET_crazy_gadget_movable_switch_models_vertex_list_6
};

/* model. */
NJS_CNK_MODEL crazy_gadget_movable_switch_models_chunk_model_5 = {
#include "assets/stg22D/crazy_gadget_movable_switch_models_chunk_model_5.inc"
    crazy_gadget_movable_switch_models_chunk_model_5_fields_0((Sint32*)&crazy_gadget_movable_switch_models_vertex_list_6, crazy_gadget_movable_switch_models_chunk_model_5_polygon_list)
};

/* object. */
NJS_CNK_OBJECT switch_movable_chunk_object_02 = {
#include "assets/stg22D/switch_movable_chunk_object_02.inc"
    switch_movable_chunk_object_02_fields_0(&crazy_gadget_movable_switch_models_chunk_model_5, NULL, NULL)
};

/* mkey_f. */
NJS_MKEY_F crazy_gadget_movable_switch_models_float_keys_4[2] = {
ASSET_crazy_gadget_movable_switch_models_float_keys_4
};

/* mkey_f. */
NJS_MKEY_F crazy_gadget_movable_switch_models_float_keys_5[2] = {
ASSET_crazy_gadget_movable_switch_models_float_keys_5
};

/* mdata2. */
NJS_MDATA2 crazy_gadget_movable_switch_models_motion_tracks_2[4] = {
#include "assets/stg22D/crazy_gadget_movable_switch_models_motion_tracks_2.inc"
    { crazy_gadget_movable_switch_models_motion_tracks_2_fields_0(NULL, NULL) },
    { crazy_gadget_movable_switch_models_motion_tracks_2_fields_1(crazy_gadget_movable_switch_models_float_keys_4, NULL) },
    { crazy_gadget_movable_switch_models_motion_tracks_2_fields_2(crazy_gadget_movable_switch_models_float_keys_5, NULL) },
    { crazy_gadget_movable_switch_models_motion_tracks_2_fields_3(NULL, NULL) },
};

/* motion. */
NJS_MOTION switch_movable_motion_02 = {
#include "assets/stg22D/switch_movable_motion_02.inc"
    switch_movable_motion_02_fields_0(crazy_gadget_movable_switch_models_motion_tracks_2)
};

/* texture_names. */
NJS_TEXNAME crazy_gadget_movable_switch_models_texture_names_4[2] = {
#include "assets/stg22D/crazy_gadget_movable_switch_models_texture_names_4.inc"
    { crazy_gadget_movable_switch_models_texture_names_4_fields_0(crazy_gadget_sikake_02_128_label_5) },
    { crazy_gadget_movable_switch_models_texture_names_4_fields_1(crazy_gadget_sikake_03_64_label_3) },
};

/* texture_list. */
NJS_TEXLIST switch_movable_texture_list_04 = {
#include "assets/stg22D/switch_movable_texture_list_04.inc"
    switch_movable_texture_list_04_fields_0(crazy_gadget_movable_switch_models_texture_names_4)
};

/* positions. */
NJS_POINT3 crazy_gadget_movable_switch_models_points_1[6] = {
ASSET_crazy_gadget_movable_switch_models_points_1
};

/* normals. */
NJS_VECTOR crazy_gadget_movable_switch_models_vectors_1[6] = {
ASSET_crazy_gadget_movable_switch_models_vectors_1
};

/* uv. */
NJS_TEX crazy_gadget_movable_switch_models_textures_1[8] = {
ASSET_crazy_gadget_movable_switch_models_textures_1
};

/* attribute_array. */
GJS_ARRAY crazy_gadget_movable_switch_models_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg22D/crazy_gadget_mov/able_switch_models_geometry_object_1_model_vertex_arrays.inc"
    able_switch_models_geometry_object_1_model_vertex_arrays_fields_0(crazy_gadget_movable_switch_models_points_1, crazy_gadget_movable_switch_models_vectors_1, crazy_gadget_movable_switch_models_textures_1),
};

/* materials. */
GJS_MATERIAL crazy_gadget_movable_switch_models_geometry_materials_1[10] = {
ASSET_crazy_gadget_movable_switch_models_geometry_materials_1
};

/* gx_displaylist. */
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 crazy_gadget_movable_switch_models_geometry_meshes_1_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_movable_switch_models_geometry_meshes_1_1_display_list
};

/* meshsets. */
GJS_MESHSET crazy_gadget_movable_switch_models_geometry_meshes_1[1] = {
#include "assets/stg22D/crazy_gadget_movable_switch_models_geometry_meshes_1.inc"
    { crazy_gadget_movable_switch_models_geometry_meshes_1_fields_0(crazy_gadget_movable_switch_models_geometry_materials_1, crazy_gadget_movable_switch_models_geometry_meshes_1_1_display_list) },
};

/* model. */
GJS_MODEL crazy_gadget_movable_switch_models_geometry_object_1_model = {
#include "assets/stg22D/crazy_gadget_movable_switch_models_geometry_object_1_model.inc"
    crazy_gadget_movable_switch_models_geometry_object_1_model_fields_0(crazy_gadget_movable_switch_models_geometry_object_1_model_vertex_arrays, NULL, crazy_gadget_movable_switch_models_geometry_meshes_1, NULL)
};

/* object. */
GJS_OBJECT crazy_gadget_movable_switch_models_geometry_object_1 = {
#include "assets/stg22D/crazy_gadget_movable_switch_models_geometry_object_1.inc"
    crazy_gadget_movable_switch_models_geometry_object_1_fields_0(&crazy_gadget_movable_switch_models_geometry_object_1_model, NULL, NULL)
};

/* positions. */
NJS_POINT3 crazy_gadget_movable_switch_models_points_2[6] = {
ASSET_crazy_gadget_movable_switch_models_points_2
};

/* normals. */
NJS_VECTOR crazy_gadget_movable_switch_models_vectors_2[6] = {
ASSET_crazy_gadget_movable_switch_models_vectors_2
};

/* uv. */
NJS_TEX crazy_gadget_movable_switch_models_textures_2[8] = {
ASSET_crazy_gadget_movable_switch_models_textures_2
};

/* attribute_array. */
GJS_ARRAY crazy_gadget_movable_switch_models_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg22D/crazy_gadget_mov/able_switch_models_geometry_object_2_model_vertex_arrays.inc"
    able_switch_models_geometry_object_2_model_vertex_arrays_fields_0(crazy_gadget_movable_switch_models_points_2, crazy_gadget_movable_switch_models_vectors_2, crazy_gadget_movable_switch_models_textures_2),
};

/* materials. */
GJS_MATERIAL crazy_gadget_movable_switch_models_geometry_materials_2[10] = {
ASSET_crazy_gadget_movable_switch_models_geometry_materials_2
};

/* gx_displaylist. */
Uint8 crazy_gadget_movable_switch_models_geometry_meshes_2_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_movable_switch_models_geometry_meshes_2_1_display_list
};

/* meshsets. */
GJS_MESHSET crazy_gadget_movable_switch_models_geometry_meshes_2[1] = {
#include "assets/stg22D/crazy_gadget_movable_switch_models_geometry_meshes_2.inc"
    { crazy_gadget_movable_switch_models_geometry_meshes_2_fields_0(crazy_gadget_movable_switch_models_geometry_materials_2, crazy_gadget_movable_switch_models_geometry_meshes_2_1_display_list) },
};

/* model. */
GJS_MODEL crazy_gadget_movable_switch_models_geometry_object_2_model = {
#include "assets/stg22D/crazy_gadget_movable_switch_models_geometry_object_2_model.inc"
    crazy_gadget_movable_switch_models_geometry_object_2_model_fields_0(crazy_gadget_movable_switch_models_geometry_object_2_model_vertex_arrays, NULL, crazy_gadget_movable_switch_models_geometry_meshes_2, NULL)
};

/* object. */
GJS_OBJECT crazy_gadget_movable_switch_models_geometry_object_2 = {
#include "assets/stg22D/crazy_gadget_movable_switch_models_geometry_object_2.inc"
    crazy_gadget_movable_switch_models_geometry_object_2_fields_0(&crazy_gadget_movable_switch_models_geometry_object_2_model, NULL, &crazy_gadget_movable_switch_models_geometry_object_1)
};

/* positions. */
NJS_POINT3 crazy_gadget_movable_switch_models_points_3[60] = {
ASSET_crazy_gadget_movable_switch_models_points_3
};

/* normals. */
NJS_VECTOR crazy_gadget_movable_switch_models_vectors_3[60] = {
ASSET_crazy_gadget_movable_switch_models_vectors_3
};

/* uv. */
NJS_TEX crazy_gadget_movable_switch_models_textures_3[163] = {
ASSET_crazy_gadget_movable_switch_models_textures_3
};

/* attribute_array. */
GJS_ARRAY crazy_gadget_movable_switch_models_geometry_model_3_vertex_arrays[4] = {
#include "assets/stg22D/crazy/gadget_movable_switch_models_geometry_model_3_vertex_arrays.inc"
    gadget_movable_switch_models_geometry_model_3_vertex_arrays_fields_0(crazy_gadget_movable_switch_models_points_3, crazy_gadget_movable_switch_models_vectors_3, crazy_gadget_movable_switch_models_textures_3),
};

/* materials. */
GJS_MATERIAL crazy_gadget_movable_switch_models_geometry_materials_3[10] = {
ASSET_crazy_gadget_movable_switch_models_geometry_materials_3
};

/* materials. */
GJS_MATERIAL crazy_gadget_movable_switch_models_geometry_materials_4[1] = {
ASSET_crazy_gadget_movable_switch_models_geometry_materials_4
};

/* materials. */
GJS_MATERIAL crazy_gadget_movable_switch_models_geometry_materials_5[1] = {
ASSET_crazy_gadget_movable_switch_models_geometry_materials_5
};

/* gx_displaylist. */
Uint8 crazy_gadget_movable_switch_models_geometry_meshes_3_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_movable_switch_models_geometry_meshes_3_1_display_list
};

/* gx_displaylist. */
Uint8 crazy_gadget_movable_switch_models_geometry_meshes_3_2_display_list[256] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_movable_switch_models_geometry_meshes_3_2_display_list
};

/* gx_displaylist. */
Uint8 crazy_gadget_movable_switch_models_geometry_meshes_3_3_display_list[416] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_movable_switch_models_geometry_meshes_3_3_display_list
};

/* meshsets. */
GJS_MESHSET crazy_gadget_movable_switch_models_geometry_meshes_3[3] = {
#include "assets/stg22D/crazy_gadget_movable_switch_models_geometry_meshes_3.inc"
    { crazy_gadget_movable_switch_models_geometry_meshes_3_fields_0(crazy_gadget_movable_switch_models_geometry_materials_3, crazy_gadget_movable_switch_models_geometry_meshes_3_1_display_list) },
    { crazy_gadget_movable_switch_models_geometry_meshes_3_fields_1(crazy_gadget_movable_switch_models_geometry_materials_4, crazy_gadget_movable_switch_models_geometry_meshes_3_2_display_list) },
    { crazy_gadget_movable_switch_models_geometry_meshes_3_fields_2(crazy_gadget_movable_switch_models_geometry_materials_5, crazy_gadget_movable_switch_models_geometry_meshes_3_3_display_list) },
};

/* model. */
GJS_MODEL crazy_gadget_movable_switch_models_geometry_model_3 = {
#include "assets/stg22D/crazy_gadget_movable_switch_models_geometry_model_3.inc"
    crazy_gadget_movable_switch_models_geometry_model_3_fields_0(crazy_gadget_movable_switch_models_geometry_model_3_vertex_arrays, NULL, crazy_gadget_movable_switch_models_geometry_meshes_3, NULL)
};

/* object. */
GJS_OBJECT switch_movable_object_01 = {
#include "assets/stg22D/switch_movable_object_01.inc"
    switch_movable_object_01_fields_0(&crazy_gadget_movable_switch_models_geometry_model_3, &crazy_gadget_movable_switch_models_geometry_object_2, NULL)
};

/* basic_material. */
NJS_MATERIAL crazy_gadget_movable_switch_models_materials[1] = {
ASSET_crazy_gadget_movable_switch_models_materials
};

/* basic_indices. */
Sint16 crazy_gadget_movable_switch_models_model_meshes_1_indices[64] = {
ASSET_crazy_gadget_movable_switch_models_model_meshes_1_indices
};

/* basic_meshset. */
NJS_MESHSET_GC24 crazy_gadget_movable_switch_models_model_meshes[1] = {
#include "assets/stg22D/crazy_gadget_movable_switch_models_model_meshes.inc"
    { crazy_gadget_movable_switch_models_model_meshes_fields_0(crazy_gadget_movable_switch_models_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

/* positions. */
NJS_POINT3 crazy_gadget_movable_switch_models_points_4[18] = {
ASSET_crazy_gadget_movable_switch_models_points_4
};

/* normals. */
NJS_VECTOR crazy_gadget_movable_switch_models_vectors_4[18] = {
ASSET_crazy_gadget_movable_switch_models_vectors_4
};

/* model. */
NJS_MODEL crazy_gadget_movable_switch_models_model = {
#include "assets/stg22D/crazy_gadget_movable_switch_models_model.inc"
    crazy_gadget_movable_switch_models_model_fields_0(crazy_gadget_movable_switch_models_points_4, crazy_gadget_movable_switch_models_vectors_4, (NJS_MESHSET*)&crazy_gadget_movable_switch_models_model_meshes, crazy_gadget_movable_switch_models_materials)
};

/* object. */
NJS_OBJECT switch_movable_object_02 = {
#include "assets/stg22D/switch_movable_object_02.inc"
    switch_movable_object_02_fields_0(&crazy_gadget_movable_switch_models_model, NULL, NULL)
};

#include "assets/stg22D/movable_switch_models_part_02.inc"

#include "common/switch_control_registry.h"

extern NJS_TEXLIST switch_movable_texture_list_01;
extern NJS_TEXLIST switch_movable_texture_list_02;
extern NJS_TEXLIST switch_movable_texture_list_04;
extern NJS_TEXLIST switch_movable_texture_list_03;
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST crazy_gadget_rocket_thrust_textures_texture_lists;

NJS_TEXLIST *crazy_gadget_movable_switch_settings_texture_lists[7] = {
#include "assets/stg22D/crazy_gadget_movable_switch_settings_texture_lists.inc"
    crazy_gadget_movable_switch_settings_texture_lists_fields_0(&switch_movable_texture_list_01, &switch_movable_texture_list_02, &switch_movable_texture_list_04, &switch_movable_texture_list_03, &al_fast_animated_particle_textures, &crazy_gadget_rocket_thrust_textures_texture_lists),
};

SWITCH_CONTROL_SLOT switch_movable_control_slots[16] = {
#include "assets/stg22D/switch_movable_word_values.inc"
    { switch_movable_word_values_fields_0(NULL) },
    { switch_movable_word_values_fields_1(NULL) },
    { switch_movable_word_values_fields_2(NULL) },
    { switch_movable_word_values_fields_3(NULL) },
    { switch_movable_word_values_fields_4(NULL) },
    { switch_movable_word_values_fields_5(NULL) },
    { switch_movable_word_values_fields_6(NULL) },
    { switch_movable_word_values_fields_7(NULL) },
    { switch_movable_word_values_fields_8(NULL) },
    { switch_movable_word_values_fields_9(NULL) },
    { switch_movable_word_values_fields_10(NULL) },
    { switch_movable_word_values_fields_11(NULL) },
    { switch_movable_word_values_fields_12(NULL) },
    { switch_movable_word_values_fields_13(NULL) },
    { switch_movable_word_values_fields_14(NULL) },
    { switch_movable_word_values_fields_15(NULL) },
};

NJS_VECTOR switch_movable_vectors = {
ASSET_switch_movable_vectors
};
f32 switch_movable_aim_particle_velocity_jitter =
ASSET_switch_movable_aim_particle_velocity_jitter
;
f32 switch_movable_aim_particle_floor_y_offset =
ASSET_switch_movable_aim_particle_floor_y_offset
;
f32 switch_movable_aim_particle_base_size =
ASSET_switch_movable_aim_particle_base_size
;
f32 switch_movable_aim_particle_size_variation =
ASSET_switch_movable_aim_particle_size_variation
;
