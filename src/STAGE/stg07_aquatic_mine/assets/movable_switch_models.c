#include "assets/stg07D/movable_switch_models.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalStream9;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[76];
    Uint32 end;
} CnkNormalStream76;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[17];
    Uint32 end;
} CnkNormalStream17;
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream9[(sizeof(CnkNormalStream9) == 228) ? 1 : -1];
typedef char CheckSize_CnkNormalStream76[(sizeof(CnkNormalStream76) == 1836) ? 1 : -1];
typedef char CheckSize_CnkNormalStream17[(sizeof(CnkNormalStream17) == 420) ? 1 : -1];
extern char aquatic_mine_sikake_01_128_label_6[14];
extern char aquatic_mine_sikake_02_128_label_3[14];
extern char aquatic_mine_sikake_03_64_label_2[13];
extern NJS_TEXNAME aquatic_mine_movable_switch_models_texture_names_1[3];
extern NJS_TEXLIST switch_movable_texture_list_01;
extern Sint16 aquatic_mine_movable_switch_models_chunk_object_1_model_polygon_list[92];
extern CnkNormalStream9 aquatic_mine_movable_switch_models_vertex_list_1;
extern NJS_CNK_MODEL aquatic_mine_movable_switch_models_chunk_object_1_model;
extern NJS_CNK_OBJECT aquatic_mine_movable_switch_models_chunk_object_1;
extern Sint16 aquatic_mine_movable_switch_models_chunk_object_2_model_polygon_list[92];
extern CnkNormalStream9 aquatic_mine_movable_switch_models_vertex_list_2;
extern NJS_CNK_MODEL aquatic_mine_movable_switch_models_chunk_object_2_model;
extern NJS_CNK_OBJECT aquatic_mine_movable_switch_models_chunk_object_2;
extern Sint16 aquatic_mine_movable_switch_models_chunk_object_3_model_polygon_list[92];
extern CnkNormalStream9 aquatic_mine_movable_switch_models_vertex_list_3;
extern NJS_CNK_MODEL aquatic_mine_movable_switch_models_chunk_object_3_model;
extern NJS_CNK_OBJECT aquatic_mine_movable_switch_models_chunk_object_3;
extern Sint16 aquatic_mine_movable_switch_models_chunk_model_4_polygon_list[760];
extern CnkNormalStream76 aquatic_mine_movable_switch_models_vertex_list_4;
extern NJS_CNK_MODEL aquatic_mine_movable_switch_models_chunk_model_4;
extern NJS_CNK_OBJECT switch_movable_chunk_object_01;
extern NJS_MKEY_F aquatic_mine_movable_switch_models_float_keys_1[8];
extern NJS_MKEY_F aquatic_mine_movable_switch_models_float_keys_2[8];
extern NJS_MKEY_F aquatic_mine_movable_switch_models_float_keys_3[8];
extern NJS_MDATA2 aquatic_mine_movable_switch_models_motion_tracks_1[4];
extern NJS_MOTION switch_movable_motion_01;
extern NJS_TEXNAME aquatic_mine_movable_switch_models_texture_names_2[1];
extern NJS_TEXLIST switch_movable_texture_list_02;
extern Sint16 aquatic_mine_movable_switch_models_signed_halfwords[94];
extern CnkNormalStream9 aquatic_mine_movable_switch_models_vertex_list_5;
extern NJS_CNK_MODEL switch_movable_chunk_model;
extern char aquatic_mine_sikake_04_64_label_5[13];
extern char aquatic_mine_sikake_15_64_label_2[13];
extern NJS_TEXNAME aquatic_mine_movable_switch_models_texture_names_3[2];
extern NJS_TEXLIST switch_movable_texture_list_03;
extern Sint16 aquatic_mine_movable_switch_models_chunk_model_5_polygon_list[170];
extern CnkNormalStream17 aquatic_mine_movable_switch_models_vertex_list_6;
extern NJS_CNK_MODEL aquatic_mine_movable_switch_models_chunk_model_5;
extern NJS_CNK_OBJECT switch_movable_chunk_object_02;
extern NJS_MKEY_F aquatic_mine_movable_switch_models_float_keys_4[2];
extern NJS_MKEY_F aquatic_mine_movable_switch_models_float_keys_5[2];
extern NJS_MDATA2 aquatic_mine_movable_switch_models_motion_tracks_2[4];
extern NJS_MOTION switch_movable_motion_02;
extern NJS_TEXNAME aquatic_mine_movable_switch_models_texture_names_4[2];
extern NJS_TEXLIST switch_movable_texture_list_04;
extern NJS_POINT3 aquatic_mine_movable_switch_models_points_1[6];
extern NJS_VECTOR aquatic_mine_movable_switch_models_vectors_1[6];
extern NJS_TEX aquatic_mine_movable_switch_models_textures_1[8];
extern GJS_ARRAY aquatic_mine_movable_switch_models_geometry_object_1_model_vertex_arrays[4];
extern GJS_MATERIAL aquatic_mine_movable_switch_models_geometry_materials_1[10];
extern Uint8 aquatic_mine_movable_switch_models_geometry_meshes_1_1_display_list[64];
extern GJS_MESHSET aquatic_mine_movable_switch_models_geometry_meshes_1[1];
extern GJS_MODEL aquatic_mine_movable_switch_models_geometry_object_1_model;
extern GJS_OBJECT aquatic_mine_movable_switch_models_geometry_object_1;
extern NJS_POINT3 aquatic_mine_movable_switch_models_points_2[6];
extern NJS_VECTOR aquatic_mine_movable_switch_models_vectors_2[6];
extern NJS_TEX aquatic_mine_movable_switch_models_textures_2[8];
extern GJS_ARRAY aquatic_mine_movable_switch_models_geometry_object_2_model_vertex_arrays[4];
extern GJS_MATERIAL aquatic_mine_movable_switch_models_geometry_materials_2[10];
extern Uint8 aquatic_mine_movable_switch_models_geometry_meshes_2_1_display_list[64];
extern GJS_MESHSET aquatic_mine_movable_switch_models_geometry_meshes_2[1];
extern GJS_MODEL aquatic_mine_movable_switch_models_geometry_object_2_model;
extern GJS_OBJECT aquatic_mine_movable_switch_models_geometry_object_2;
extern NJS_POINT3 aquatic_mine_movable_switch_models_points_3[60];
extern NJS_VECTOR aquatic_mine_movable_switch_models_vectors_3[60];
extern NJS_TEX aquatic_mine_movable_switch_models_textures_3[163];
extern GJS_ARRAY aquatic_mine_movable_switch_models_geometry_model_3_vertex_arrays[4];
extern GJS_MATERIAL aquatic_mine_movable_switch_models_geometry_materials_3[10];
extern GJS_MATERIAL aquatic_mine_movable_switch_models_geometry_materials_4[1];
extern GJS_MATERIAL aquatic_mine_movable_switch_models_geometry_materials_5[1];
extern Uint8 aquatic_mine_movable_switch_models_geometry_meshes_3_1_display_list[96];
extern Uint8 aquatic_mine_movable_switch_models_geometry_meshes_3_2_display_list[256];
extern Uint8 aquatic_mine_movable_switch_models_geometry_meshes_3_3_display_list[416];
extern GJS_MESHSET aquatic_mine_movable_switch_models_geometry_meshes_3[3];
extern GJS_MODEL aquatic_mine_movable_switch_models_geometry_model_3;
extern GJS_OBJECT switch_movable_object_01;
extern NJS_MATERIAL aquatic_mine_movable_switch_models_materials[1];
extern Sint16 aquatic_mine_movable_switch_models_model_meshes_1_indices[64];
extern NJS_MESHSET_GC24 aquatic_mine_movable_switch_models_model_meshes[1];
extern NJS_POINT3 aquatic_mine_movable_switch_models_points_4[18];
extern NJS_VECTOR aquatic_mine_movable_switch_models_vectors_4[18];
extern NJS_MODEL aquatic_mine_movable_switch_models_model;
extern NJS_OBJECT switch_movable_object_02;

/* String. */
char aquatic_mine_sikake_01_128_label_6[14] = {
ASSET_aquatic_mine_sikake_01_128_label_6
};

/* String. */
char aquatic_mine_sikake_02_128_label_3[14] = {
ASSET_aquatic_mine_sikake_02_128_label_3
};

/* String. */
char aquatic_mine_sikake_03_64_label_2[13] = {
ASSET_aquatic_mine_sikake_03_64_label_2
};

/* Texture names. */
NJS_TEXNAME aquatic_mine_movable_switch_models_texture_names_1[3] = {
#include "assets/stg07D/aquatic_mine_movable_switch_models_texture_names_1.inc"
    { aquatic_mine_movable_switch_models_texture_names_1_fields_0(aquatic_mine_sikake_01_128_label_6) },
    { aquatic_mine_movable_switch_models_texture_names_1_fields_1(aquatic_mine_sikake_02_128_label_3) },
    { aquatic_mine_movable_switch_models_texture_names_1_fields_2(aquatic_mine_sikake_03_64_label_2) },
};

/* Texture list. */
NJS_TEXLIST switch_movable_texture_list_01 = {
#include "assets/stg07D/switch_movable_texture_list_01.inc"
    switch_movable_texture_list_01_fields_0(aquatic_mine_movable_switch_models_texture_names_1)
};

/* Chunk polygons. */
Sint16 aquatic_mine_movable_switch_models_chunk_object_1_model_polygon_list[92] = {
ASSET_aquatic_mine_movable_switch_models_chunk_object_1_model_polygon_list
};

/* Chunk vertices. */
CnkNormalStream9 aquatic_mine_movable_switch_models_vertex_list_1 = {
ASSET_aquatic_mine_movable_switch_models_vertex_list_1
};

/* Model. */
NJS_CNK_MODEL aquatic_mine_movable_switch_models_chunk_object_1_model = {
#include "assets/stg07D/aquatic_mine_movable_switch_models_chunk_object_1_model.inc"
    aquatic_mine_movable_switch_models_chunk_object_1_model_fields_0((Sint32*)&aquatic_mine_movable_switch_models_vertex_list_1, aquatic_mine_movable_switch_models_chunk_object_1_model_polygon_list)
};

/* Object. */
NJS_CNK_OBJECT aquatic_mine_movable_switch_models_chunk_object_1 = {
#include "assets/stg07D/aquatic_mine_movable_switch_models_chunk_object_1.inc"
    aquatic_mine_movable_switch_models_chunk_object_1_fields_0(&aquatic_mine_movable_switch_models_chunk_object_1_model, NULL, NULL)
};

/* Chunk polygons. */
Sint16 aquatic_mine_movable_switch_models_chunk_object_2_model_polygon_list[92] = {
ASSET_aquatic_mine_movable_switch_models_chunk_object_2_model_polygon_list
};

/* Chunk vertices. */
CnkNormalStream9 aquatic_mine_movable_switch_models_vertex_list_2 = {
ASSET_aquatic_mine_movable_switch_models_vertex_list_2
};

/* Model. */
NJS_CNK_MODEL aquatic_mine_movable_switch_models_chunk_object_2_model = {
#include "assets/stg07D/aquatic_mine_movable_switch_models_chunk_object_2_model.inc"
    aquatic_mine_movable_switch_models_chunk_object_2_model_fields_0((Sint32*)&aquatic_mine_movable_switch_models_vertex_list_2, aquatic_mine_movable_switch_models_chunk_object_2_model_polygon_list)
};

/* Object. */
NJS_CNK_OBJECT aquatic_mine_movable_switch_models_chunk_object_2 = {
#include "assets/stg07D/aquatic_mine_movable_switch_models_chunk_object_2.inc"
    aquatic_mine_movable_switch_models_chunk_object_2_fields_0(&aquatic_mine_movable_switch_models_chunk_object_2_model, NULL, &aquatic_mine_movable_switch_models_chunk_object_1)
};

/* Chunk polygons. */
Sint16 aquatic_mine_movable_switch_models_chunk_object_3_model_polygon_list[92] = {
ASSET_aquatic_mine_movable_switch_models_chunk_object_3_model_polygon_list
};

/* Chunk vertices. */
CnkNormalStream9 aquatic_mine_movable_switch_models_vertex_list_3 = {
ASSET_aquatic_mine_movable_switch_models_vertex_list_3
};

/* Model. */
NJS_CNK_MODEL aquatic_mine_movable_switch_models_chunk_object_3_model = {
#include "assets/stg07D/aquatic_mine_movable_switch_models_chunk_object_3_model.inc"
    aquatic_mine_movable_switch_models_chunk_object_3_model_fields_0((Sint32*)&aquatic_mine_movable_switch_models_vertex_list_3, aquatic_mine_movable_switch_models_chunk_object_3_model_polygon_list)
};

/* Object. */
NJS_CNK_OBJECT aquatic_mine_movable_switch_models_chunk_object_3 = {
#include "assets/stg07D/aquatic_mine_movable_switch_models_chunk_object_3.inc"
    aquatic_mine_movable_switch_models_chunk_object_3_fields_0(&aquatic_mine_movable_switch_models_chunk_object_3_model, NULL, &aquatic_mine_movable_switch_models_chunk_object_2)
};

/* Chunk polygons. */
Sint16 aquatic_mine_movable_switch_models_chunk_model_4_polygon_list[760] = {
ASSET_aquatic_mine_movable_switch_models_chunk_model_4_polygon_list
};

/* Chunk vertices. */
CnkNormalStream76 aquatic_mine_movable_switch_models_vertex_list_4 = {
ASSET_aquatic_mine_movable_switch_models_vertex_list_4
};

/* Model. */
NJS_CNK_MODEL aquatic_mine_movable_switch_models_chunk_model_4 = {
#include "assets/stg07D/aquatic_mine_movable_switch_models_chunk_model_4.inc"
    aquatic_mine_movable_switch_models_chunk_model_4_fields_0((Sint32*)&aquatic_mine_movable_switch_models_vertex_list_4, aquatic_mine_movable_switch_models_chunk_model_4_polygon_list)
};

/* Object. */
NJS_CNK_OBJECT switch_movable_chunk_object_01 = {
#include "assets/stg07D/switch_movable_chunk_object_01.inc"
    switch_movable_chunk_object_01_fields_0(&aquatic_mine_movable_switch_models_chunk_model_4, &aquatic_mine_movable_switch_models_chunk_object_3, NULL)
};

/* Mkey f. */
NJS_MKEY_F aquatic_mine_movable_switch_models_float_keys_1[8] = {
ASSET_aquatic_mine_movable_switch_models_float_keys_1
};

/* Mkey f. */
NJS_MKEY_F aquatic_mine_movable_switch_models_float_keys_2[8] = {
ASSET_aquatic_mine_movable_switch_models_float_keys_2
};

/* Mkey f. */
NJS_MKEY_F aquatic_mine_movable_switch_models_float_keys_3[8] = {
ASSET_aquatic_mine_movable_switch_models_float_keys_3
};

/* Mdata2. */
NJS_MDATA2 aquatic_mine_movable_switch_models_motion_tracks_1[4] = {
#include "assets/stg07D/aquatic_mine_movable_switch_models_motion_tracks_1.inc"
    { aquatic_mine_movable_switch_models_motion_tracks_1_fields_0(NULL, NULL) },
    { aquatic_mine_movable_switch_models_motion_tracks_1_fields_1(aquatic_mine_movable_switch_models_float_keys_1, NULL) },
    { aquatic_mine_movable_switch_models_motion_tracks_1_fields_2(aquatic_mine_movable_switch_models_float_keys_2, NULL) },
    { aquatic_mine_movable_switch_models_motion_tracks_1_fields_3(aquatic_mine_movable_switch_models_float_keys_3, NULL) },
};

/* Motion. */
NJS_MOTION switch_movable_motion_01 = {
#include "assets/stg07D/switch_movable_motion_01.inc"
    switch_movable_motion_01_fields_0(aquatic_mine_movable_switch_models_motion_tracks_1)
};

/* Texture names. */
NJS_TEXNAME aquatic_mine_movable_switch_models_texture_names_2[1] = {
#include "assets/stg07D/aquatic_mine_movable_switch_models_texture_names_2.inc"
    { aquatic_mine_movable_switch_models_texture_names_2_fields_0(aquatic_mine_sikake_01_128_label_6) },
};

/* Texture list. */
NJS_TEXLIST switch_movable_texture_list_02 = {
#include "assets/stg07D/switch_movable_texture_list_02.inc"
    switch_movable_texture_list_02_fields_0(aquatic_mine_movable_switch_models_texture_names_2)
};

/* Chunk polygons. */
Sint16 aquatic_mine_movable_switch_models_signed_halfwords[94] = {
ASSET_aquatic_mine_movable_switch_models_signed_halfwords
};

/* Chunk vertices. */
CnkNormalStream9 aquatic_mine_movable_switch_models_vertex_list_5 = {
ASSET_aquatic_mine_movable_switch_models_vertex_list_5
};

/* Model. */
NJS_CNK_MODEL switch_movable_chunk_model = {
#include "assets/stg07D/switch_movable_chunk_model.inc"
    switch_movable_chunk_model_fields_0((Sint32*)&aquatic_mine_movable_switch_models_vertex_list_5, aquatic_mine_movable_switch_models_signed_halfwords)
};

/* String. */
char aquatic_mine_sikake_04_64_label_5[13] = {
ASSET_aquatic_mine_sikake_04_64_label_5
};

/* String. */
char aquatic_mine_sikake_15_64_label_2[13] = {
ASSET_aquatic_mine_sikake_15_64_label_2
};

/* Texture names. */
NJS_TEXNAME aquatic_mine_movable_switch_models_texture_names_3[2] = {
#include "assets/stg07D/aquatic_mine_movable_switch_models_texture_names_3.inc"
    { aquatic_mine_movable_switch_models_texture_names_3_fields_0(aquatic_mine_sikake_04_64_label_5) },
    { aquatic_mine_movable_switch_models_texture_names_3_fields_1(aquatic_mine_sikake_15_64_label_2) },
};

/* Texture list. */
NJS_TEXLIST switch_movable_texture_list_03 = {
#include "assets/stg07D/switch_movable_texture_list_03.inc"
    switch_movable_texture_list_03_fields_0(aquatic_mine_movable_switch_models_texture_names_3)
};

/* Chunk polygons. */
Sint16 aquatic_mine_movable_switch_models_chunk_model_5_polygon_list[170] = {
ASSET_aquatic_mine_movable_switch_models_chunk_model_5_polygon_list
};

/* Chunk vertices. */
CnkNormalStream17 aquatic_mine_movable_switch_models_vertex_list_6 = {
ASSET_aquatic_mine_movable_switch_models_vertex_list_6
};

/* Model. */
NJS_CNK_MODEL aquatic_mine_movable_switch_models_chunk_model_5 = {
#include "assets/stg07D/aquatic_mine_movable_switch_models_chunk_model_5.inc"
    aquatic_mine_movable_switch_models_chunk_model_5_fields_0((Sint32*)&aquatic_mine_movable_switch_models_vertex_list_6, aquatic_mine_movable_switch_models_chunk_model_5_polygon_list)
};

/* Object. */
NJS_CNK_OBJECT switch_movable_chunk_object_02 = {
#include "assets/stg07D/switch_movable_chunk_object_02.inc"
    switch_movable_chunk_object_02_fields_0(&aquatic_mine_movable_switch_models_chunk_model_5, NULL, NULL)
};

/* Mkey f. */
NJS_MKEY_F aquatic_mine_movable_switch_models_float_keys_4[2] = {
ASSET_aquatic_mine_movable_switch_models_float_keys_4
};

/* Mkey f. */
NJS_MKEY_F aquatic_mine_movable_switch_models_float_keys_5[2] = {
ASSET_aquatic_mine_movable_switch_models_float_keys_5
};

/* Mdata2. */
NJS_MDATA2 aquatic_mine_movable_switch_models_motion_tracks_2[4] = {
#include "assets/stg07D/aquatic_mine_movable_switch_models_motion_tracks_2.inc"
    { aquatic_mine_movable_switch_models_motion_tracks_2_fields_0(NULL, NULL) },
    { aquatic_mine_movable_switch_models_motion_tracks_2_fields_1(aquatic_mine_movable_switch_models_float_keys_4, NULL) },
    { aquatic_mine_movable_switch_models_motion_tracks_2_fields_2(aquatic_mine_movable_switch_models_float_keys_5, NULL) },
    { aquatic_mine_movable_switch_models_motion_tracks_2_fields_3(NULL, NULL) },
};

/* Motion. */
NJS_MOTION switch_movable_motion_02 = {
#include "assets/stg07D/switch_movable_motion_02.inc"
    switch_movable_motion_02_fields_0(aquatic_mine_movable_switch_models_motion_tracks_2)
};

/* Texture names. */
NJS_TEXNAME aquatic_mine_movable_switch_models_texture_names_4[2] = {
#include "assets/stg07D/aquatic_mine_movable_switch_models_texture_names_4.inc"
    { aquatic_mine_movable_switch_models_texture_names_4_fields_0(aquatic_mine_sikake_02_128_label_3) },
    { aquatic_mine_movable_switch_models_texture_names_4_fields_1(aquatic_mine_sikake_03_64_label_2) },
};

/* Texture list. */
NJS_TEXLIST switch_movable_texture_list_04 = {
#include "assets/stg07D/switch_movable_texture_list_04.inc"
    switch_movable_texture_list_04_fields_0(aquatic_mine_movable_switch_models_texture_names_4)
};

/* Positions. */
NJS_POINT3 aquatic_mine_movable_switch_models_points_1[6] = {
ASSET_aquatic_mine_movable_switch_models_points_1
};

/* Normals. */
NJS_VECTOR aquatic_mine_movable_switch_models_vectors_1[6] = {
ASSET_aquatic_mine_movable_switch_models_vectors_1
};

/* Uv. */
NJS_TEX aquatic_mine_movable_switch_models_textures_1[8] = {
ASSET_aquatic_mine_movable_switch_models_textures_1
};

/* Attribute array. */
GJS_ARRAY aquatic_mine_movable_switch_models_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg07D/aquatic_mine_m/ovable_switch_models_geometry_object_1_model_vertex_arrays.inc"
    ovable_switch_models_geometry_object_1_model_vertex_arrays_fields_0(aquatic_mine_movable_switch_models_points_1, aquatic_mine_movable_switch_models_vectors_1, aquatic_mine_movable_switch_models_textures_1),
};

/* Materials. */
GJS_MATERIAL aquatic_mine_movable_switch_models_geometry_materials_1[10] = {
ASSET_aquatic_mine_movable_switch_models_geometry_materials_1
};

/* Gx displaylist. */
Uint8 aquatic_mine_movable_switch_models_geometry_meshes_1_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_movable_switch_models_geometry_meshes_1_1_display_list
};

/* Meshsets. */
GJS_MESHSET aquatic_mine_movable_switch_models_geometry_meshes_1[1] = {
#include "assets/stg07D/aquatic_mine_movable_switch_models_geometry_meshes_1.inc"
    { aquatic_mine_movable_switch_models_geometry_meshes_1_fields_0(aquatic_mine_movable_switch_models_geometry_materials_1, aquatic_mine_movable_switch_models_geometry_meshes_1_1_display_list) },
};

/* Model. */
GJS_MODEL aquatic_mine_movable_switch_models_geometry_object_1_model = {
#include "assets/stg07D/aquatic_mine_movable_switch_models_geometry_object_1_model.inc"
    aquatic_mine_movable_switch_models_geometry_object_1_model_fields_0(aquatic_mine_movable_switch_models_geometry_object_1_model_vertex_arrays, NULL, aquatic_mine_movable_switch_models_geometry_meshes_1, NULL)
};

/* Object. */
GJS_OBJECT aquatic_mine_movable_switch_models_geometry_object_1 = {
#include "assets/stg07D/aquatic_mine_movable_switch_models_geometry_object_1.inc"
    aquatic_mine_movable_switch_models_geometry_object_1_fields_0(&aquatic_mine_movable_switch_models_geometry_object_1_model, NULL, NULL)
};

/* Positions. */
NJS_POINT3 aquatic_mine_movable_switch_models_points_2[6] = {
ASSET_aquatic_mine_movable_switch_models_points_2
};

/* Normals. */
NJS_VECTOR aquatic_mine_movable_switch_models_vectors_2[6] = {
ASSET_aquatic_mine_movable_switch_models_vectors_2
};

/* Uv. */
NJS_TEX aquatic_mine_movable_switch_models_textures_2[8] = {
ASSET_aquatic_mine_movable_switch_models_textures_2
};

/* Attribute array. */
GJS_ARRAY aquatic_mine_movable_switch_models_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg07D/aquatic_mine_m/ovable_switch_models_geometry_object_2_model_vertex_arrays.inc"
    ovable_switch_models_geometry_object_2_model_vertex_arrays_fields_0(aquatic_mine_movable_switch_models_points_2, aquatic_mine_movable_switch_models_vectors_2, aquatic_mine_movable_switch_models_textures_2),
};

/* Materials. */
GJS_MATERIAL aquatic_mine_movable_switch_models_geometry_materials_2[10] = {
ASSET_aquatic_mine_movable_switch_models_geometry_materials_2
};

/* Gx displaylist. */
Uint8 aquatic_mine_movable_switch_models_geometry_meshes_2_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_movable_switch_models_geometry_meshes_2_1_display_list
};

/* Meshsets. */
GJS_MESHSET aquatic_mine_movable_switch_models_geometry_meshes_2[1] = {
#include "assets/stg07D/aquatic_mine_movable_switch_models_geometry_meshes_2.inc"
    { aquatic_mine_movable_switch_models_geometry_meshes_2_fields_0(aquatic_mine_movable_switch_models_geometry_materials_2, aquatic_mine_movable_switch_models_geometry_meshes_2_1_display_list) },
};

/* Model. */
GJS_MODEL aquatic_mine_movable_switch_models_geometry_object_2_model = {
#include "assets/stg07D/aquatic_mine_movable_switch_models_geometry_object_2_model.inc"
    aquatic_mine_movable_switch_models_geometry_object_2_model_fields_0(aquatic_mine_movable_switch_models_geometry_object_2_model_vertex_arrays, NULL, aquatic_mine_movable_switch_models_geometry_meshes_2, NULL)
};

/* Object. */
GJS_OBJECT aquatic_mine_movable_switch_models_geometry_object_2 = {
#include "assets/stg07D/aquatic_mine_movable_switch_models_geometry_object_2.inc"
    aquatic_mine_movable_switch_models_geometry_object_2_fields_0(&aquatic_mine_movable_switch_models_geometry_object_2_model, NULL, &aquatic_mine_movable_switch_models_geometry_object_1)
};

/* Positions. */
NJS_POINT3 aquatic_mine_movable_switch_models_points_3[60] = {
ASSET_aquatic_mine_movable_switch_models_points_3
};

/* Normals. */
NJS_VECTOR aquatic_mine_movable_switch_models_vectors_3[60] = {
ASSET_aquatic_mine_movable_switch_models_vectors_3
};

/* Uv. */
NJS_TEX aquatic_mine_movable_switch_models_textures_3[163] = {
ASSET_aquatic_mine_movable_switch_models_textures_3
};

/* Attribute array. */
GJS_ARRAY aquatic_mine_movable_switch_models_geometry_model_3_vertex_arrays[4] = {
#include "assets/stg07D/aquatic/mine_movable_switch_models_geometry_model_3_vertex_arrays.inc"
    mine_movable_switch_models_geometry_model_3_vertex_arrays_fields_0(aquatic_mine_movable_switch_models_points_3, aquatic_mine_movable_switch_models_vectors_3, aquatic_mine_movable_switch_models_textures_3),
};

/* Materials. */
GJS_MATERIAL aquatic_mine_movable_switch_models_geometry_materials_3[10] = {
ASSET_aquatic_mine_movable_switch_models_geometry_materials_3
};

/* Materials. */
GJS_MATERIAL aquatic_mine_movable_switch_models_geometry_materials_4[1] = {
ASSET_aquatic_mine_movable_switch_models_geometry_materials_4
};

/* Materials. */
GJS_MATERIAL aquatic_mine_movable_switch_models_geometry_materials_5[1] = {
ASSET_aquatic_mine_movable_switch_models_geometry_materials_5
};

/* Gx displaylist. */
Uint8 aquatic_mine_movable_switch_models_geometry_meshes_3_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_movable_switch_models_geometry_meshes_3_1_display_list
};

/* Gx displaylist. */
Uint8 aquatic_mine_movable_switch_models_geometry_meshes_3_2_display_list[256] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_movable_switch_models_geometry_meshes_3_2_display_list
};

/* Gx displaylist. */
Uint8 aquatic_mine_movable_switch_models_geometry_meshes_3_3_display_list[416] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_movable_switch_models_geometry_meshes_3_3_display_list
};

/* Meshsets. */
GJS_MESHSET aquatic_mine_movable_switch_models_geometry_meshes_3[3] = {
#include "assets/stg07D/aquatic_mine_movable_switch_models_geometry_meshes_3.inc"
    { aquatic_mine_movable_switch_models_geometry_meshes_3_fields_0(aquatic_mine_movable_switch_models_geometry_materials_3, aquatic_mine_movable_switch_models_geometry_meshes_3_1_display_list) },
    { aquatic_mine_movable_switch_models_geometry_meshes_3_fields_1(aquatic_mine_movable_switch_models_geometry_materials_4, aquatic_mine_movable_switch_models_geometry_meshes_3_2_display_list) },
    { aquatic_mine_movable_switch_models_geometry_meshes_3_fields_2(aquatic_mine_movable_switch_models_geometry_materials_5, aquatic_mine_movable_switch_models_geometry_meshes_3_3_display_list) },
};

/* Model. */
GJS_MODEL aquatic_mine_movable_switch_models_geometry_model_3 = {
#include "assets/stg07D/aquatic_mine_movable_switch_models_geometry_model_3.inc"
    aquatic_mine_movable_switch_models_geometry_model_3_fields_0(aquatic_mine_movable_switch_models_geometry_model_3_vertex_arrays, NULL, aquatic_mine_movable_switch_models_geometry_meshes_3, NULL)
};

/* Object. */
GJS_OBJECT switch_movable_object_01 = {
#include "assets/stg07D/switch_movable_object_01.inc"
    switch_movable_object_01_fields_0(&aquatic_mine_movable_switch_models_geometry_model_3, &aquatic_mine_movable_switch_models_geometry_object_2, NULL)
};

/* Basic material. */
NJS_MATERIAL aquatic_mine_movable_switch_models_materials[1] = {
ASSET_aquatic_mine_movable_switch_models_materials
};

/* Basic indices. */
Sint16 aquatic_mine_movable_switch_models_model_meshes_1_indices[64] = {
ASSET_aquatic_mine_movable_switch_models_model_meshes_1_indices
};

/* Basic meshset. */
NJS_MESHSET_GC24 aquatic_mine_movable_switch_models_model_meshes[1] = {
#include "assets/stg07D/aquatic_mine_movable_switch_models_model_meshes.inc"
    { aquatic_mine_movable_switch_models_model_meshes_fields_0(aquatic_mine_movable_switch_models_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

/* Positions. */
NJS_POINT3 aquatic_mine_movable_switch_models_points_4[18] = {
ASSET_aquatic_mine_movable_switch_models_points_4
};

/* Normals. */
NJS_VECTOR aquatic_mine_movable_switch_models_vectors_4[18] = {
ASSET_aquatic_mine_movable_switch_models_vectors_4
};

/* Model. */
NJS_MODEL aquatic_mine_movable_switch_models_model = {
#include "assets/stg07D/aquatic_mine_movable_switch_models_model.inc"
    aquatic_mine_movable_switch_models_model_fields_0(aquatic_mine_movable_switch_models_points_4, aquatic_mine_movable_switch_models_vectors_4, (NJS_MESHSET*)&aquatic_mine_movable_switch_models_model_meshes, aquatic_mine_movable_switch_models_materials)
};

/* Object. */
NJS_OBJECT switch_movable_object_02 = {
#include "assets/stg07D/switch_movable_object_02.inc"
    switch_movable_object_02_fields_0(&aquatic_mine_movable_switch_models_model, NULL, NULL)
};

#include "assets/stg49D/switch_launcher_runtime_records.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "common/switch_control_registry.h"

extern NJS_TEXLIST switch_movable_texture_list_01;
extern NJS_TEXLIST switch_movable_texture_list_02;
extern NJS_TEXLIST switch_movable_texture_list_04;
extern NJS_TEXLIST switch_movable_texture_list_03;
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST aquatic_mine_sine_and_drift_particle_resources_texture_list;

NJS_TEXLIST *aquatic_mine_switch_launcher_runtime_records_texture_list_table[7] = { &switch_movable_texture_list_01, &switch_movable_texture_list_02, &switch_movable_texture_list_04, &switch_movable_texture_list_03, &al_fast_animated_particle_textures, &aquatic_mine_sine_and_drift_particle_resources_texture_list, NULL };

SWITCH_CONTROL_SLOT switch_movable_control_slots[16] = {
#include "assets/stg49D/switch_movable_word_values.inc"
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

CCL_INFO ParentCollisionInfo1[1] = {
ASSET_ParentCollisionInfo1
};

CCL_INFO ParentCollisionInfo0[1] = {
ASSET_ParentCollisionInfo0
};
