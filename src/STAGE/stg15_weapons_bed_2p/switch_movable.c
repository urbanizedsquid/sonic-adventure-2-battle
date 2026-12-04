





#include "assets/boss_bigbogyD/movable_switch_models.inc"
#include "assets/stg46D/movable_switch_models.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include <OBJECT/chunk_geometry.h>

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
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream9[(sizeof(CnkNormalStream9)==228)?1:-1];
typedef char CheckSize_CnkNormalStream76[(sizeof(CnkNormalStream76)==1836)?1:-1];
typedef char CheckSize_CnkNormalStream17[(sizeof(CnkNormalStream17)==420)?1:-1];
extern char shared_movable_switch_models_sikake_01_128_text_bank[14];
extern char shared_movable_switch_models_sikake_02_128_text_bank[14];
extern char shared_movable_switch_models_sikake_03_64_text_bank[13];
extern NJS_TEXNAME shared_movable_switch_models_texture_names_bank_1[3];
extern NJS_TEXLIST switch_movable_texture_list_01;
extern Sint16 shared_movable_switch_models_signed_halfwords_bank_1[92];
extern CnkNormalStream9 shared_movable_switch_models_cnk_normal_stream9_records_bank_1;
extern NJS_CNK_MODEL shared_movable_switch_models_chunk_models_bank_1;
extern NJS_CNK_OBJECT shared_movable_switch_models_chunk_objects_bank_1;
extern Sint16 shared_movable_switch_models_signed_halfwords_bank_2[92];
extern CnkNormalStream9 shared_movable_switch_models_cnk_normal_stream9_records_bank_2;
extern NJS_CNK_MODEL shared_movable_switch_models_chunk_models_bank_2;
extern NJS_CNK_OBJECT shared_movable_switch_models_chunk_objects_bank_2;
extern Sint16 shared_movable_switch_models_signed_halfwords_bank_3[92];
extern CnkNormalStream9 shared_movable_switch_models_cnk_normal_stream9_records_bank_3;
extern NJS_CNK_MODEL shared_movable_switch_models_chunk_models_bank_3;
extern NJS_CNK_OBJECT shared_movable_switch_models_chunk_objects_bank_3;
extern Sint16 shared_movable_switch_models_signed_halfwords_bank_4[760];
extern CnkNormalStream76 shared_movable_switch_models_cnk_normal_stream76_records_bank;
extern NJS_CNK_MODEL shared_movable_switch_models_chunk_models_bank_4;
extern NJS_CNK_OBJECT switch_movable_chunk_object_01;
extern NJS_MKEY_F shared_movable_switch_models_float_keys_bank_1[8];
extern NJS_MKEY_F shared_movable_switch_models_float_keys_bank_2[8];
extern NJS_MKEY_F shared_movable_switch_models_float_keys_bank_3[8];
extern NJS_MDATA2 shared_movable_switch_models_motion_tracks_bank_1[4];
extern NJS_MOTION switch_movable_motion_01;
extern NJS_TEXNAME shared_movable_switch_models_texture_names_bank_2[1];
extern NJS_TEXLIST switch_movable_texture_list_02;
extern Sint16 shared_movable_switch_models_signed_halfwords_bank_5[94];
extern CnkNormalStream9 shared_movable_switch_models_cnk_normal_stream9_records_bank_4;
extern NJS_CNK_MODEL switch_movable_chunk_model;
extern char shared_movable_switch_models_sikake_04_64_text_bank[13];
extern char shared_movable_switch_models_sikake_15_64_text_bank[13];
extern NJS_TEXNAME shared_movable_switch_models_texture_names_bank_3[2];
extern NJS_TEXLIST switch_movable_texture_list_03;
extern Sint16 shared_movable_switch_models_signed_halfwords_bank_6[170];
extern CnkNormalStream17 shared_movable_switch_models_cnk_normal_stream17_records_bank;
extern NJS_CNK_MODEL shared_movable_switch_models_chunk_models_bank_5;
extern NJS_CNK_OBJECT switch_movable_chunk_object_02;
extern NJS_MKEY_F shared_movable_switch_models_float_keys_bank_4[2];
extern NJS_MKEY_F shared_movable_switch_models_float_keys_bank_5[2];
extern NJS_MDATA2 shared_movable_switch_models_motion_tracks_bank_2[4];
extern NJS_MOTION switch_movable_motion_02;
extern NJS_TEXNAME shared_movable_switch_models_texture_names_bank_4[2];
extern NJS_TEXLIST switch_movable_texture_list_04;
extern NJS_POINT3 shared_movable_switch_models_points_bank_1[6];
extern NJS_VECTOR shared_movable_switch_models_vectors_bank_1[6];
extern NJS_TEX shared_movable_switch_models_texture_coords_bank_1[8];
extern GJS_ARRAY shared_movable_switch_models_vertex_arrays_bank_1[4];
extern GJS_MATERIAL shared_movable_switch_models_ginja_materials_1_group_2[10];
extern Uint8 shared_movable_switch_models_bytes_bank_1[64];
extern GJS_MESHSET shared_movable_switch_models_mesh_sets_bank_1[1];
extern GJS_MODEL shared_movable_switch_models_ginja_models_bank_1;
extern GJS_OBJECT shared_movable_switch_models_gjs_object_records_bank_1;
extern NJS_POINT3 shared_movable_switch_models_points_bank_2[6];
extern NJS_VECTOR shared_movable_switch_models_vectors_bank_2[6];
extern NJS_TEX shared_movable_switch_models_texture_coords_bank_2[8];
extern GJS_ARRAY shared_movable_switch_models_vertex_arrays_bank_2[4];
extern GJS_MATERIAL shared_movable_switch_models_ginja_materials_2_group_2[10];
extern Uint8 shared_movable_switch_models_bytes_bank_2[64];
extern GJS_MESHSET shared_movable_switch_models_mesh_sets_bank_2[1];
extern GJS_MODEL shared_movable_switch_models_ginja_models_bank_2;
extern GJS_OBJECT shared_movable_switch_models_gjs_object_records_bank_2;
extern NJS_POINT3 shared_movable_switch_models_points_bank_3[60];
extern NJS_VECTOR shared_movable_switch_models_vectors_bank_3[60];
extern NJS_TEX shared_movable_switch_models_texture_coords_bank_3[163];
extern GJS_ARRAY shared_movable_switch_models_vertex_arrays_bank_3[4];
extern GJS_MATERIAL shared_movable_switch_models_ginja_materials_bank_1[10];
extern GJS_MATERIAL shared_movable_switch_models_ginja_materials_bank_2[1];
extern GJS_MATERIAL shared_movable_switch_models_ginja_materials_3_group_2[1];
extern Uint8 shared_movable_switch_models_bytes_bank_3[96];
extern Uint8 shared_movable_switch_models_bytes_bank_4[256];
extern Uint8 shared_movable_switch_models_bytes_bank_5[416];
extern GJS_MESHSET shared_movable_switch_models_mesh_sets_bank_3[3];
extern GJS_MODEL shared_movable_switch_models_ginja_models_bank_3;
extern GJS_OBJECT switch_movable_object_01;
extern NJS_MATERIAL shared_movable_switch_models_ninja_materials_bank[1];
extern Sint16 shared_movable_switch_models_signed_halfwords_bank_7[64];
extern NJS_MESHSET_GC24 shared_movable_switch_models_mesh_sets_bank_4[1];
extern NJS_POINT3 shared_movable_switch_models_points_bank_4[18];
extern NJS_VECTOR shared_movable_switch_models_vectors_bank_4[18];
extern NJS_MODEL shared_movable_switch_models_models_bank;
extern NJS_OBJECT switch_movable_object_02;

char shared_movable_switch_models_sikake_01_128_text_bank[14] = {
ASSET_shared_movable_switch_models_sikake_01_128_text_bank
};

/* String. */
char shared_movable_switch_models_sikake_02_128_text_bank[14] = {
ASSET_shared_movable_switch_models_sikake_02_128_text_bank
};

/* String. */
char shared_movable_switch_models_sikake_03_64_text_bank[13] = {
ASSET_shared_movable_switch_models_sikake_03_64_text_bank
};

NJS_TEXNAME shared_movable_switch_models_texture_names_bank_1[3] = {
#include "assets/boss_bigbogyD/shared_movable_switch_models_texture_names_bank_1.inc"
    { shared_movable_switch_models_texture_names_bank_1_fields_0(shared_movable_switch_models_sikake_01_128_text_bank) },
    { shared_movable_switch_models_texture_names_bank_1_fields_1(shared_movable_switch_models_sikake_02_128_text_bank) },
    { shared_movable_switch_models_texture_names_bank_1_fields_2(shared_movable_switch_models_sikake_03_64_text_bank) },
};

NJS_TEXLIST switch_movable_texture_list_01 = {
#include "assets/boss_bigbogyD/switch_movable_texture_list_01.inc"
    switch_movable_texture_list_01_fields_0(shared_movable_switch_models_texture_names_bank_1)
};

Sint16 shared_movable_switch_models_signed_halfwords_bank_1[92] = {
ASSET_shared_movable_switch_models_signed_halfwords_bank_1
};

CnkNormalStream9 shared_movable_switch_models_cnk_normal_stream9_records_bank_1 = {
ASSET_shared_movable_switch_models_cnk_normal_stream9_records_bank_1
};

NJS_CNK_MODEL shared_movable_switch_models_chunk_models_bank_1 = {
#include "assets/boss_bigbogyD/shared_movable_switch_models_chunk_models_bank_1.inc"
    shared_movable_switch_models_chunk_models_bank_1_fields_0((Sint32*)&shared_movable_switch_models_cnk_normal_stream9_records_bank_1, shared_movable_switch_models_signed_halfwords_bank_1)
};

NJS_CNK_OBJECT shared_movable_switch_models_chunk_objects_bank_1 = {
#include "assets/boss_bigbogyD/shared_movable_switch_models_chunk_objects_bank_1.inc"
    shared_movable_switch_models_chunk_objects_bank_1_fields_0(&shared_movable_switch_models_chunk_models_bank_1, NULL, NULL)
};

Sint16 shared_movable_switch_models_signed_halfwords_bank_2[92] = {
ASSET_shared_movable_switch_models_signed_halfwords_bank_2
};

CnkNormalStream9 shared_movable_switch_models_cnk_normal_stream9_records_bank_2 = {
ASSET_shared_movable_switch_models_cnk_normal_stream9_records_bank_2
};

NJS_CNK_MODEL shared_movable_switch_models_chunk_models_bank_2 = {
#include "assets/boss_bigbogyD/shared_movable_switch_models_chunk_models_bank_2.inc"
    shared_movable_switch_models_chunk_models_bank_2_fields_0((Sint32*)&shared_movable_switch_models_cnk_normal_stream9_records_bank_2, shared_movable_switch_models_signed_halfwords_bank_2)
};

NJS_CNK_OBJECT shared_movable_switch_models_chunk_objects_bank_2 = {
#include "assets/boss_bigbogyD/shared_movable_switch_models_chunk_objects_bank_2.inc"
    shared_movable_switch_models_chunk_objects_bank_2_fields_0(&shared_movable_switch_models_chunk_models_bank_2, NULL, &shared_movable_switch_models_chunk_objects_bank_1)
};

Sint16 shared_movable_switch_models_signed_halfwords_bank_3[92] = {
ASSET_shared_movable_switch_models_signed_halfwords_bank_3
};

CnkNormalStream9 shared_movable_switch_models_cnk_normal_stream9_records_bank_3 = {
ASSET_shared_movable_switch_models_cnk_normal_stream9_records_bank_3
};

NJS_CNK_MODEL shared_movable_switch_models_chunk_models_bank_3 = {
#include "assets/boss_bigbogyD/shared_movable_switch_models_chunk_models_bank_3.inc"
    shared_movable_switch_models_chunk_models_bank_3_fields_0((Sint32*)&shared_movable_switch_models_cnk_normal_stream9_records_bank_3, shared_movable_switch_models_signed_halfwords_bank_3)
};

NJS_CNK_OBJECT shared_movable_switch_models_chunk_objects_bank_3 = {
#include "assets/boss_bigbogyD/shared_movable_switch_models_chunk_objects_bank_3.inc"
    shared_movable_switch_models_chunk_objects_bank_3_fields_0(&shared_movable_switch_models_chunk_models_bank_3, NULL, &shared_movable_switch_models_chunk_objects_bank_2)
};

Sint16 shared_movable_switch_models_signed_halfwords_bank_4[760] = {
ASSET_shared_movable_switch_models_signed_halfwords_bank_4
};

CnkNormalStream76 shared_movable_switch_models_cnk_normal_stream76_records_bank = {
ASSET_shared_movable_switch_models_cnk_normal_stream76_records_bank
};

NJS_CNK_MODEL shared_movable_switch_models_chunk_models_bank_4 = {
#include "assets/boss_bigbogyD/shared_movable_switch_models_chunk_models_bank_4.inc"
    shared_movable_switch_models_chunk_models_bank_4_fields_0((Sint32*)&shared_movable_switch_models_cnk_normal_stream76_records_bank, shared_movable_switch_models_signed_halfwords_bank_4)
};

NJS_CNK_OBJECT switch_movable_chunk_object_01 = {
#include "assets/boss_bigbogyD/switch_movable_chunk_object_01.inc"
    switch_movable_chunk_object_01_fields_0(&shared_movable_switch_models_chunk_models_bank_4, &shared_movable_switch_models_chunk_objects_bank_3, NULL)
};

NJS_MKEY_F shared_movable_switch_models_float_keys_bank_1[8] = {
ASSET_shared_movable_switch_models_float_keys_bank_1
};

NJS_MKEY_F shared_movable_switch_models_float_keys_bank_2[8] = {
ASSET_shared_movable_switch_models_float_keys_bank_2
};

NJS_MKEY_F shared_movable_switch_models_float_keys_bank_3[8] = {
ASSET_shared_movable_switch_models_float_keys_bank_3
};

NJS_MDATA2 shared_movable_switch_models_motion_tracks_bank_1[4] = {
#include "assets/boss_bigbogyD/shared_movable_switch_models_motion_tracks_bank_1.inc"
    { shared_movable_switch_models_motion_tracks_bank_1_fields_0(NULL, NULL) },
    { shared_movable_switch_models_motion_tracks_bank_1_fields_1(shared_movable_switch_models_float_keys_bank_1, NULL) },
    { shared_movable_switch_models_motion_tracks_bank_1_fields_2(shared_movable_switch_models_float_keys_bank_2, NULL) },
    { shared_movable_switch_models_motion_tracks_bank_1_fields_3(shared_movable_switch_models_float_keys_bank_3, NULL) },
};

NJS_MOTION switch_movable_motion_01 = {
#include "assets/boss_bigbogyD/switch_movable_motion_01.inc"
    switch_movable_motion_01_fields_0(shared_movable_switch_models_motion_tracks_bank_1)
};

NJS_TEXNAME shared_movable_switch_models_texture_names_bank_2[1] = {
#include "assets/boss_bigbogyD/shared_movable_switch_models_texture_names_bank_2.inc"
    { shared_movable_switch_models_texture_names_bank_2_fields_0(shared_movable_switch_models_sikake_01_128_text_bank) },
};

NJS_TEXLIST switch_movable_texture_list_02 = {
#include "assets/boss_bigbogyD/switch_movable_texture_list_02.inc"
    switch_movable_texture_list_02_fields_0(shared_movable_switch_models_texture_names_bank_2)
};

Sint16 shared_movable_switch_models_signed_halfwords_bank_5[94] = {
ASSET_shared_movable_switch_models_signed_halfwords_bank_5
};

CnkNormalStream9 shared_movable_switch_models_cnk_normal_stream9_records_bank_4 = {
ASSET_shared_movable_switch_models_cnk_normal_stream9_records_bank_4
};

NJS_CNK_MODEL switch_movable_chunk_model = {
#include "assets/boss_bigbogyD/switch_movable_chunk_model.inc"
    switch_movable_chunk_model_fields_0((Sint32*)&shared_movable_switch_models_cnk_normal_stream9_records_bank_4, shared_movable_switch_models_signed_halfwords_bank_5)
};

char shared_movable_switch_models_sikake_04_64_text_bank[13] = {
ASSET_shared_movable_switch_models_sikake_04_64_text_bank
};

/* String. */
char shared_movable_switch_models_sikake_15_64_text_bank[13] = {
ASSET_shared_movable_switch_models_sikake_15_64_text_bank
};

NJS_TEXNAME shared_movable_switch_models_texture_names_bank_3[2] = {
#include "assets/boss_bigbogyD/shared_movable_switch_models_texture_names_bank_3.inc"
    { shared_movable_switch_models_texture_names_bank_3_fields_0(shared_movable_switch_models_sikake_04_64_text_bank) },
    { shared_movable_switch_models_texture_names_bank_3_fields_1(shared_movable_switch_models_sikake_15_64_text_bank) },
};

NJS_TEXLIST switch_movable_texture_list_03 = {
#include "assets/boss_bigbogyD/switch_movable_texture_list_03.inc"
    switch_movable_texture_list_03_fields_0(shared_movable_switch_models_texture_names_bank_3)
};

Sint16 shared_movable_switch_models_signed_halfwords_bank_6[170] = {
ASSET_shared_movable_switch_models_signed_halfwords_bank_6
};

CnkNormalStream17 shared_movable_switch_models_cnk_normal_stream17_records_bank = {
ASSET_shared_movable_switch_models_cnk_normal_stream17_records_bank
};

NJS_CNK_MODEL shared_movable_switch_models_chunk_models_bank_5 = {
#include "assets/boss_bigbogyD/shared_movable_switch_models_chunk_models_bank_5.inc"
    shared_movable_switch_models_chunk_models_bank_5_fields_0((Sint32*)&shared_movable_switch_models_cnk_normal_stream17_records_bank, shared_movable_switch_models_signed_halfwords_bank_6)
};

NJS_CNK_OBJECT switch_movable_chunk_object_02 = {
#include "assets/boss_bigbogyD/switch_movable_chunk_object_02.inc"
    switch_movable_chunk_object_02_fields_0(&shared_movable_switch_models_chunk_models_bank_5, NULL, NULL)
};

NJS_MKEY_F shared_movable_switch_models_float_keys_bank_4[2] = {
ASSET_shared_movable_switch_models_float_keys_bank_4
};

NJS_MKEY_F shared_movable_switch_models_float_keys_bank_5[2] = {
ASSET_shared_movable_switch_models_float_keys_bank_5
};

NJS_MDATA2 shared_movable_switch_models_motion_tracks_bank_2[4] = {
#include "assets/boss_bigbogyD/shared_movable_switch_models_motion_tracks_bank_2.inc"
    { shared_movable_switch_models_motion_tracks_bank_2_fields_0(NULL, NULL) },
    { shared_movable_switch_models_motion_tracks_bank_2_fields_1(shared_movable_switch_models_float_keys_bank_4, NULL) },
    { shared_movable_switch_models_motion_tracks_bank_2_fields_2(shared_movable_switch_models_float_keys_bank_5, NULL) },
    { shared_movable_switch_models_motion_tracks_bank_2_fields_3(NULL, NULL) },
};

NJS_MOTION switch_movable_motion_02 = {
#include "assets/boss_bigbogyD/switch_movable_motion_02.inc"
    switch_movable_motion_02_fields_0(shared_movable_switch_models_motion_tracks_bank_2)
};

NJS_TEXNAME shared_movable_switch_models_texture_names_bank_4[2] = {
#include "assets/boss_bigbogyD/shared_movable_switch_models_texture_names_bank_4.inc"
    { shared_movable_switch_models_texture_names_bank_4_fields_0(shared_movable_switch_models_sikake_02_128_text_bank) },
    { shared_movable_switch_models_texture_names_bank_4_fields_1(shared_movable_switch_models_sikake_03_64_text_bank) },
};

NJS_TEXLIST switch_movable_texture_list_04 = {
#include "assets/boss_bigbogyD/switch_movable_texture_list_04.inc"
    switch_movable_texture_list_04_fields_0(shared_movable_switch_models_texture_names_bank_4)
};

NJS_POINT3 shared_movable_switch_models_points_bank_1[6] = {
ASSET_shared_movable_switch_models_points_bank_1
};

NJS_VECTOR shared_movable_switch_models_vectors_bank_1[6] = {
ASSET_shared_movable_switch_models_vectors_bank_1
};

NJS_TEX shared_movable_switch_models_texture_coords_bank_1[8] = {
ASSET_shared_movable_switch_models_texture_coords_bank_1
};

GJS_ARRAY shared_movable_switch_models_vertex_arrays_bank_1[4] = {
#include "assets/boss_bigbogyD/shared_movable_switch_models_vertex_arrays_bank_1.inc"
    { shared_movable_switch_models_vertex_arrays_bank_1_fields_0(shared_movable_switch_models_points_bank_1) },
    { shared_movable_switch_models_vertex_arrays_bank_1_fields_1(shared_movable_switch_models_vectors_bank_1) },
    { shared_movable_switch_models_vertex_arrays_bank_1_fields_2(shared_movable_switch_models_texture_coords_bank_1) },
    { shared_movable_switch_models_vertex_arrays_bank_1_fields_3(NULL) },
};

GJS_MATERIAL shared_movable_switch_models_ginja_materials_1_group_2[10] = {
ASSET_shared_movable_switch_models_ginja_materials_1_group_2
};

Uint8 shared_movable_switch_models_bytes_bank_1[64] __attribute__((aligned(32))) = {
ASSET_shared_movable_switch_models_bytes_bank_1
};

GJS_MESHSET shared_movable_switch_models_mesh_sets_bank_1[1] = {
#include "assets/boss_bigbogyD/shared_movable_switch_models_mesh_sets_bank_1.inc"
    { shared_movable_switch_models_mesh_sets_bank_1_fields_0(shared_movable_switch_models_ginja_materials_1_group_2, shared_movable_switch_models_bytes_bank_1) },
};

GJS_MODEL shared_movable_switch_models_ginja_models_bank_1 = {
#include "assets/boss_bigbogyD/shared_movable_switch_models_ginja_models_bank_1.inc"
    shared_movable_switch_models_ginja_models_bank_1_fields_0(shared_movable_switch_models_vertex_arrays_bank_1, NULL, shared_movable_switch_models_mesh_sets_bank_1, NULL)
};

GJS_OBJECT shared_movable_switch_models_gjs_object_records_bank_1 = {
#include "assets/boss_bigbogyD/shared_movable_switch_models_gjs_object_records_bank_1.inc"
    shared_movable_switch_models_gjs_object_records_bank_1_fields_0(&shared_movable_switch_models_ginja_models_bank_1, NULL, NULL)
};

NJS_POINT3 shared_movable_switch_models_points_bank_2[6] = {
ASSET_shared_movable_switch_models_points_bank_2
};

NJS_VECTOR shared_movable_switch_models_vectors_bank_2[6] = {
ASSET_shared_movable_switch_models_vectors_bank_2
};

NJS_TEX shared_movable_switch_models_texture_coords_bank_2[8] = {
ASSET_shared_movable_switch_models_texture_coords_bank_2
};

GJS_ARRAY shared_movable_switch_models_vertex_arrays_bank_2[4] = {
#include "assets/boss_bigbogyD/shared_movable_switch_models_vertex_arrays_bank_2.inc"
    { shared_movable_switch_models_vertex_arrays_bank_2_fields_0(shared_movable_switch_models_points_bank_2) },
    { shared_movable_switch_models_vertex_arrays_bank_2_fields_1(shared_movable_switch_models_vectors_bank_2) },
    { shared_movable_switch_models_vertex_arrays_bank_2_fields_2(shared_movable_switch_models_texture_coords_bank_2) },
    { shared_movable_switch_models_vertex_arrays_bank_2_fields_3(NULL) },
};

GJS_MATERIAL shared_movable_switch_models_ginja_materials_2_group_2[10] = {
ASSET_shared_movable_switch_models_ginja_materials_2_group_2
};

Uint8 shared_movable_switch_models_bytes_bank_2[64] __attribute__((aligned(32))) = {
ASSET_shared_movable_switch_models_bytes_bank_2
};

GJS_MESHSET shared_movable_switch_models_mesh_sets_bank_2[1] = {
#include "assets/boss_bigbogyD/shared_movable_switch_models_mesh_sets_bank_2.inc"
    { shared_movable_switch_models_mesh_sets_bank_2_fields_0(shared_movable_switch_models_ginja_materials_2_group_2, shared_movable_switch_models_bytes_bank_2) },
};

GJS_MODEL shared_movable_switch_models_ginja_models_bank_2 = {
#include "assets/boss_bigbogyD/shared_movable_switch_models_ginja_models_bank_2.inc"
    shared_movable_switch_models_ginja_models_bank_2_fields_0(shared_movable_switch_models_vertex_arrays_bank_2, NULL, shared_movable_switch_models_mesh_sets_bank_2, NULL)
};

GJS_OBJECT shared_movable_switch_models_gjs_object_records_bank_2 = {
#include "assets/boss_bigbogyD/shared_movable_switch_models_gjs_object_records_bank_2.inc"
    shared_movable_switch_models_gjs_object_records_bank_2_fields_0(&shared_movable_switch_models_ginja_models_bank_2, NULL, &shared_movable_switch_models_gjs_object_records_bank_1)
};

NJS_POINT3 shared_movable_switch_models_points_bank_3[60] = {
ASSET_shared_movable_switch_models_points_bank_3
};

NJS_VECTOR shared_movable_switch_models_vectors_bank_3[60] = {
ASSET_shared_movable_switch_models_vectors_bank_3
};

NJS_TEX shared_movable_switch_models_texture_coords_bank_3[163] = {
ASSET_shared_movable_switch_models_texture_coords_bank_3
};

GJS_ARRAY shared_movable_switch_models_vertex_arrays_bank_3[4] = {
#include "assets/boss_bigbogyD/shared_movable_switch_models_vertex_arrays_bank_3.inc"
    { shared_movable_switch_models_vertex_arrays_bank_3_fields_0(shared_movable_switch_models_points_bank_3) },
    { shared_movable_switch_models_vertex_arrays_bank_3_fields_1(shared_movable_switch_models_vectors_bank_3) },
    { shared_movable_switch_models_vertex_arrays_bank_3_fields_2(shared_movable_switch_models_texture_coords_bank_3) },
    { shared_movable_switch_models_vertex_arrays_bank_3_fields_3(NULL) },
};

GJS_MATERIAL shared_movable_switch_models_ginja_materials_bank_1[10] = {
ASSET_shared_movable_switch_models_ginja_materials_bank_1
};

GJS_MATERIAL shared_movable_switch_models_ginja_materials_bank_2[1] = {
ASSET_shared_movable_switch_models_ginja_materials_bank_2
};

GJS_MATERIAL shared_movable_switch_models_ginja_materials_3_group_2[1] = {
ASSET_shared_movable_switch_models_ginja_materials_3_group_2
};

Uint8 shared_movable_switch_models_bytes_bank_3[96] __attribute__((aligned(32))) = {
ASSET_shared_movable_switch_models_bytes_bank_3
};

Uint8 shared_movable_switch_models_bytes_bank_4[256] __attribute__((aligned(32))) = {
ASSET_shared_movable_switch_models_bytes_bank_4
};

Uint8 shared_movable_switch_models_bytes_bank_5[416] __attribute__((aligned(32))) = {
ASSET_shared_movable_switch_models_bytes_bank_5
};

GJS_MESHSET shared_movable_switch_models_mesh_sets_bank_3[3] = {
#include "assets/boss_bigbogyD/shared_movable_switch_models_mesh_sets_bank_3.inc"
    { shared_movable_switch_models_mesh_sets_bank_3_fields_0(shared_movable_switch_models_ginja_materials_bank_1, shared_movable_switch_models_bytes_bank_3) },
    { shared_movable_switch_models_mesh_sets_bank_3_fields_1(shared_movable_switch_models_ginja_materials_bank_2, shared_movable_switch_models_bytes_bank_4) },
    { shared_movable_switch_models_mesh_sets_bank_3_fields_2(shared_movable_switch_models_ginja_materials_3_group_2, shared_movable_switch_models_bytes_bank_5) },
};

GJS_MODEL shared_movable_switch_models_ginja_models_bank_3 = {
#include "assets/boss_bigbogyD/shared_movable_switch_models_ginja_models_bank_3.inc"
    shared_movable_switch_models_ginja_models_bank_3_fields_0(shared_movable_switch_models_vertex_arrays_bank_3, NULL, shared_movable_switch_models_mesh_sets_bank_3, NULL)
};

GJS_OBJECT switch_movable_object_01 = {
#include "assets/boss_bigbogyD/switch_movable_object_01.inc"
    switch_movable_object_01_fields_0(&shared_movable_switch_models_ginja_models_bank_3, &shared_movable_switch_models_gjs_object_records_bank_2, NULL)
};

NJS_MATERIAL shared_movable_switch_models_ninja_materials_bank[1] = {
ASSET_shared_movable_switch_models_ninja_materials_bank
};

Sint16 shared_movable_switch_models_signed_halfwords_bank_7[64] = {
ASSET_shared_movable_switch_models_signed_halfwords_bank_7
};

NJS_MESHSET_GC24 shared_movable_switch_models_mesh_sets_bank_4[1] = {
#include "assets/boss_bigbogyD/shared_movable_switch_models_mesh_sets_bank_4.inc"
    { shared_movable_switch_models_mesh_sets_bank_4_fields_0(shared_movable_switch_models_signed_halfwords_bank_7, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 shared_movable_switch_models_points_bank_4[18] = {
ASSET_shared_movable_switch_models_points_bank_4
};

NJS_VECTOR shared_movable_switch_models_vectors_bank_4[18] = {
ASSET_shared_movable_switch_models_vectors_bank_4
};

NJS_MODEL shared_movable_switch_models_models_bank = {
#include "assets/boss_bigbogyD/shared_movable_switch_models_models_bank.inc"
    shared_movable_switch_models_models_bank_fields_0(shared_movable_switch_models_points_bank_4, shared_movable_switch_models_vectors_bank_4, (NJS_MESHSET*)&shared_movable_switch_models_mesh_sets_bank_4, shared_movable_switch_models_ninja_materials_bank)
};

NJS_OBJECT switch_movable_object_02 = {
#include "assets/boss_bigbogyD/switch_movable_object_02.inc"
    switch_movable_object_02_fields_0(&shared_movable_switch_models_models_bank, NULL, NULL)
};
#include "assets/stg15D/switch_launcher_runti.inc"
#include "assets/stg15D/switch_movable_word_values.inc"

#include "common/switch_control_registry.h"
#include "samt/sonic/c_colli/ccl_info.h"

#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST weapons_bed_2p_ring_and_thrust_particles_texture_lists;

NJS_TEXLIST *weapons_bed_2p_switch_launcher_runtime_records_texture_lists[7] = {
    &switch_movable_texture_list_01, &switch_movable_texture_list_02,
    &switch_movable_texture_list_04, &switch_movable_texture_list_03,
    &al_fast_animated_particle_textures, &weapons_bed_2p_ring_and_thrust_particles_texture_lists, NULL,
};

SWITCH_CONTROL_SLOT switch_movable_control_slots[16] = {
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

CCL_INFO ParentCollisionInfo1 = {
ASSET_ParentCollisionInfo1
};

CCL_INFO ParentCollisionInfo0 = {
ASSET_ParentCollisionInfo0
};
















/** Placed rockets can react to stage switches, cleared enemy groups, or nearby players and report arrival to linked objects. */

#include "common/switch_movable.h"


/** Register the placed rocket and restore whether a one-use launch has already been spent. */
void ObjectRocketMissile(task *tp) {
    SwitchMovableWork *work;
    f32 radius;
    s32 angle;
    taskwk *twp;
    u32 landFlags;

    twp = tp->twp;
    if (CheckRangeOut(tp) == 0) {
        tp->mwp = (motionwk *)syCalloc(1U, sizeof(SwitchMovableWork));
        if ((SwitchMovableWork *)SWITCH_WORK(tp) != NULL) {
            tp->disp = MovableSwitchDisplay;
            tp->exec = MovableSwitchExecute;
            tp->dest = MovableSwitchDestroy;
            twp->mode = 2;
            work = SWITCH_WORK(tp);
            work->position = twp->pos;
            angle = 0;
            SWITCH_WORK(tp)->rotation.z = angle;
            SWITCH_WORK(tp)->rotation.x = angle;
            SWITCH_WORK(tp)->rotation.y = twp->ang.y;
            SWITCH_WORK(tp)->chunkMotionFrame = 0.0f;
            SWITCH_WORK(tp)->ginjaMotionFrame = 0.0f;
            SWITCH_WORK(tp)->tint = 0.0f;
            SWITCH_WORK(tp)->indicatorOffsetY = 0.0f;
            work = SWITCH_WORK(tp);
            work->object = switch_movable_object_02;
            work->object.evalflags &= 0xFFFFFFFC;
            work->object.ang.y = twp->ang.y;
            work->object.ang.z = (twp->ang.x & 0x10) ? 0x8000 : angle;
            work->object.ang.x = 0;
            work->object.pos.x = twp->pos.x;
            work->object.pos.y = twp->pos.y;
            work->object.pos.z = twp->pos.z;
            landFlags = 1;
            radius = 5.0f + work->object.model->r;
            if (!(radius > 200.0f)) {
                if (radius > 100.0f) {
                    landFlags |= 0x20000000;
                } else if (radius > 30.0f) {
                    landFlags |= 0x40000000;
                } else {
                    landFlags |= 0x60000000;
                }
            }
            LandAddMobileEntry(landFlags, tp, &work->object);
            twp->ang.x &= 0x1F;
            twp->ang.z &= 0x1F;
            if ((s32)(twp->ang.x & 0x10) != 0) {
                angle = 0x8000;
            } else {
                angle = 0;
            }
            twp->ang.z += angle;
            CreateChildTask(2U, ParentCollisionInitialize, tp);
            if (((void *)tp->ocp != NULL) && ((s8)GetSetObjectUserFlag(tp) != 0)) {
                twp->mode = 5;
            }
        }
    }
}

void MovableSwitchDestroy(task *tp) {
    SwitchMovableWork *work;

    if (((s8)(u8)tp->twp->mode == 5) && ((void *)tp->ocp != NULL)) {
        SetConditionFlag(tp, 1);
    }
    if ((NJS_MODEL *)(work = SWITCH_WORK(tp))->object.model != NULL) {
        LandRemoveMobileEntry(tp, &work->object);
    }
    FreeTaskC(tp);
    syFree(SWITCH_WORK(tp));
    tp->mwp = NULL;
}
/** Raise the rocket on its configured trigger, wait for a nearby player, then aim and fly to the placed target. */
void MovableSwitchExecute(task *tp) {
    SwitchMovableWork *work;
    NJS_POINT3 proximityPoint;
    NJS_POINT3 aimVelocity;
    u8 pad[12]; // stack padding
    NJS_POINT3 aimEffectPoint;
    NJS_POINT3 travelDelta;
    NJS_POINT3 sparkVelocity;
    NJS_POINT3 travelEffectPoint;
    f32 *clampValue;
    Angle *yawField;
    s32 i;

    f32 lowerLimit;
    f32 upperLimit;
    f32 particleSize;
    f32 distance;
    f32 step;
    f32 offsetX;
    f32 offsetY;
    s16 yawStep;
    s16 pitchStep;
    s32 activationKind;
    s32 resetKind;
    s32 desiredPitch;
    s32 desiredYaw;
    s32 yawDifference;
    s32 inactiveCount;
    s32 activeCount;
    SWITCH_CONTROL_SLOT *entry;
    task *child;
    task *arrivalChild;
    taskwk *twp;
    u16 previousTimer;
    u16 uprightTimer;
    u8 mode;

    twp = tp->twp;
    if (((s8)(u8)twp->mode >= 6) || (CheckRangeOut(tp) == 0)) {
        if ((s32)(twp->ang.x & 0x10) != 0) {
            offsetX = 15.1f;
        } else {
            offsetX = -15.1f;
        }
        proximityPoint.x = offsetX;
        if ((s32)(twp->ang.x & 0x10) != 0) {
            offsetY = -2.6f;
        } else {
            offsetY = 2.6f;
        }
        proximityPoint.y = offsetY;
        proximityPoint.z = 0.0f;
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateV(NULL, &twp->pos);
        njRotateY(NULL, twp->ang.y);
        njCalcPoint(NULL, &proximityPoint, &proximityPoint);
        njPopMatrix(1);
        SWITCH_WORK(tp)->player = 0;
        if ((((taskwk *)playertwp[0] != NULL) && (njDistanceP2P(&playertwp[0]->pos, &proximityPoint) < 6.5f) && ((s32)(playertwp[0]->flag & 3) != 0)) || ((SWITCH_WORK(tp)->player = 1, (((taskwk *)playertwp[1] == NULL) == 0)) && (njDistanceP2P(&playertwp[1]->pos, &proximityPoint) < 6.5f) && ((s32)(playertwp[1]->flag & 3) != 0))) {
            if (((s8)(u8)twp->smode == 0) && (SWITCH_WORK(tp)->indicatorOffsetY > 0.0f)) {
                twp->smode = 1;
            }
            SWITCH_WORK(tp)->indicatorOffsetY = 0.0f;
        } else {
            SWITCH_WORK(tp)->indicatorOffsetY = 1.0f;
        }
        if (((s8)(u8)sa2GameState.timeStopMask == 0) || ((s8)(u8)twp->smode != 0)) {
            mode = (u8)twp->mode;
            {
                switch ((s8)mode) {
                case 2:
                    work = SWITCH_WORK(tp);
                    work->position = twp->pos;
                    SWITCH_WORK(tp)->rotation.z = 0;
                    SWITCH_WORK(tp)->rotation.y = twp->ang.y;
                    SWITCH_WORK(tp)->rotation.x = 0;
                    SWITCH_WORK(tp)->ginjaMotionFrame = 0.0f;
                    SWITCH_WORK(tp)->chunkMotionFrame = 0.0f;
                    twp->mode = 3;
                    activationKind = (twp->ang.x & 0xF) % 4;
                    switch (activationKind) {
                    case 2:
                        if (GetStageSwitchState(twp->ang.z & 0x1F) == 0) {
                            twp->mode = 2;
                        }
                        break;
                    case 3:
                        if ((EitherPlayerWithinSphere(&twp->pos, 100.0f) == 0) || (EnemyIsGroupEmpty(twp->ang.z & 0x1F) == 0)) {
                            twp->mode = 2;
                        }
                        break;
                    }
                    if ((s32)(twp->ang.z & 0x80) == 0) {
                        inactiveCount = 0;
                        activeCount = 0;
                        i = 0;
                        entry = switch_movable_control_slots;
                        while (i < 16) {
                            if ((s32)(u16)entry->packed == (twp->ang.z & 0x1F)) {
                                if (entry->packed & 0x80000000U) ++activeCount;
                                else ++inactiveCount;
                            }
                            ++i;
                            ++entry;
                        }
                        if ((inactiveCount == 0) && (activeCount == 0)) {
                            twp->mode = 2;
                        }
                    }
                    if ((s8)(u8)twp->mode == 3) {
                        SE_CallAtPoint(0x1005, 0, 0, 0, &twp->pos);
                    }
                    break;
                case 3:
                    work = SWITCH_WORK(tp);
                    work->ginjaMotionFrame += 0.05f;
                    clampValue = &SWITCH_WORK(tp)->ginjaMotionFrame;
                    if (*clampValue >= 1.0f) {
                        *clampValue = 1.0f;
                        if ((s32)(twp->ang.x & 0x10) != 0) {
                            work = SWITCH_WORK(tp);
                            work->position.y -= 0.05f;
                            clampValue = &SWITCH_WORK(tp)->position.y;
                            if (*clampValue <= (lowerLimit = twp->pos.y - 9.0f)) {
                                *clampValue = lowerLimit;
                                work = SWITCH_WORK(tp);
                                work->chunkMotionFrame += 0.3f;
                                clampValue = &SWITCH_WORK(tp)->chunkMotionFrame;
                                if (*clampValue >= 7.0f) {
                                    *clampValue = 7.0f;
                                    if (0.0f == (work = SWITCH_WORK(tp))->indicatorOffsetY) {
                                        work->tint = 0.0f;
                                        twp->mode = 4;
                                        twp->wtimer = 0;
                                    }
                                }
                            }
                        } else {
                            work = SWITCH_WORK(tp);
                            work->position.y += 0.05f;
                            clampValue = &SWITCH_WORK(tp)->position.y;
                            if (*clampValue >= (upperLimit = 9.0f + twp->pos.y)) {
                                *clampValue = upperLimit;
                                work = SWITCH_WORK(tp);
                                work->chunkMotionFrame += 0.3f;
                                clampValue = &SWITCH_WORK(tp)->chunkMotionFrame;
                                if (*clampValue >= 7.0f) {
                                    *clampValue = 7.0f;
                                    if (0.0f == (work = SWITCH_WORK(tp))->indicatorOffsetY) {
                                        work->tint = 0.0f;
                                        twp->mode = 4;
                                        twp->wtimer = 0;
                                    }
                                }
                            }
                        }
                    }
                    break;
                case 4:
                    aimVelocity.x = -SWITCH_WORK(tp)->position.x + twp->scl.x;
                    aimVelocity.y = -SWITCH_WORK(tp)->position.y + twp->scl.y;
                    aimVelocity.z = -SWITCH_WORK(tp)->position.z + twp->scl.z;
                    if ((s32)(twp->ang.x & 0x10) != 0) {
                        desiredPitch = -(s32)(10430.38043493439 * atan2f(aimVelocity.y, sqrtf((aimVelocity.z * aimVelocity.z) + (aimVelocity.x * aimVelocity.x))));
                        desiredYaw = -(s32)(10430.38043493439 * atan2f(aimVelocity.z, aimVelocity.x)) + 0x8000;
                    } else {
                        desiredPitch = (s32)(10430.38043493439 * atan2f(aimVelocity.y, sqrtf((aimVelocity.z * aimVelocity.z) + (aimVelocity.x * aimVelocity.x))));
                        desiredYaw = -(s32)(10430.38043493439 * atan2f(aimVelocity.z, aimVelocity.x));
                    }
                    work = SWITCH_WORK(tp);
                    pitchStep = desiredPitch - work->rotation.z;
                    yawDifference = desiredYaw - *(yawField = &work->rotation.y);
                    yawStep = yawDifference;
                    if (yawStep > 0) {
                        if (yawStep > 0x140) {
                            yawStep = 0x140;
                        }
                    } else if (yawStep < -0x140) {
                        yawStep = -0x140;
                    }
                    if (yawStep == 0) {
                        if (pitchStep > 0) {
                            if (pitchStep > 0x140) {
                                pitchStep = 0x140;
                            }
                        } else if (pitchStep < -0x140) {
                            pitchStep = -0x140;
                        }
                    } else {
                        pitchStep = 0;
                    }
                    *yawField += yawStep;
                    work = SWITCH_WORK(tp);
                    work->rotation.z += pitchStep;
                    SWITCH_WORK(tp)->rotation.x = (s32)(182.04445f * (10.0f * njSin(twp->wtimer << 0xA)));
                    if ((s32)(twp->ang.x & 0x10) != 0) {
                        previousTimer = twp->wtimer;
                        twp->wtimer = previousTimer + 1;
                        SWITCH_WORK(tp)->position.y = (twp->pos.y - 9.0f) + (0.3f * njSin(previousTimer * 0x600));
                    } else {
                        uprightTimer = twp->wtimer;
                        twp->wtimer = uprightTimer + 1;
                        SWITCH_WORK(tp)->position.y = 9.0f + twp->pos.y + (0.3f * njSin(uprightTimer * 0x600));
                    }
                    aimEffectPoint.x = -0.2f;
                    aimEffectPoint.y = 0.0f;
                    aimEffectPoint.z = 0.0f;
                    njPushMatrixEx();
                    njUnitMatrix(NULL);
                    njTranslateV(NULL, &SWITCH_WORK(tp)->position);
                    njRotateY(NULL, SWITCH_WORK(tp)->rotation.y);
                    njRotateZ(NULL, SWITCH_WORK(tp)->rotation.z);
                    njCalcPoint(NULL, &aimEffectPoint, &aimEffectPoint);
                    njCalcVector(NULL, &switch_movable_vectors, &aimVelocity);
                    njPopMatrix(1);
                    SE_CallV2_Timer(0x1019, twp, 1, 0, 0x1E, &aimEffectPoint);
                    aimVelocity.x += switch_movable_aim_particle_velocity_jitter * ((0.000030517578f * (f32)rand()) - 0.5f);
                    aimVelocity.y += switch_movable_aim_particle_velocity_jitter * ((0.000030517578f * (f32)rand()) - 0.5f);
                    aimVelocity.z += switch_movable_aim_particle_velocity_jitter * ((0.000030517578f * (f32)rand()) - 0.5f);
                    particleSize = switch_movable_aim_particle_base_size + (switch_movable_aim_particle_size_variation * (0.000030517578f * (f32)rand()));
                    CreateFloorDriftParticle(&aimEffectPoint, &aimVelocity, particleSize, particleSize + (twp->pos.y + switch_movable_aim_particle_floor_y_offset));
                    work = SWITCH_WORK(tp);
                    if (((s32)(u16)work->rotation.y == (s32)(u16)desiredYaw) && ((s32)(u16)work->rotation.z == (s32)(u16)desiredPitch)) {
                        work->ginjaMotionFrame -= 0.05f;
                        work = SWITCH_WORK(tp);
                        if (work->ginjaMotionFrame <= 0.0f) {
                            work->tint += 0.07f;
                            SWITCH_WORK(tp)->ginjaMotionFrame = 0.0f;
                            clampValue = &SWITCH_WORK(tp)->tint;
                            if (*clampValue >= 1.0f) {
                                *clampValue = 1.0f;
                                twp->wtimer = 0;
                                twp->mode = 6;
                                SetPlayerRumble(SWITCH_WORK(tp)->player, 5, 0x32, 0);
                            }
                        }
                    }
                    break;
                case 6: /* moving state */
                    travelDelta.x = -SWITCH_WORK(tp)->position.x + twp->scl.x;
                    travelDelta.y = -SWITCH_WORK(tp)->position.y + twp->scl.y;
                    travelDelta.z = -SWITCH_WORK(tp)->position.z + twp->scl.z;
                    distance = njScalor(&travelDelta);
                    if ((distance < 5.1f) || ((child = tp->ctp, ((child == NULL) == 0)) && ((s32)child->work.l > 0xF) && ((s32)(child->twp->cwp->flag & 1) != 0))) {
                        arrivalChild = tp->ctp;
                        if ((arrivalChild == NULL) || ((s32)(arrivalChild->twp->cwp->flag & 1) == 0)) {
                            work = SWITCH_WORK(tp);
                            work->position.x += travelDelta.x;
                            work = SWITCH_WORK(tp);
                            work->position.y += travelDelta.y;
                            work = SWITCH_WORK(tp);
                            work->position.z += travelDelta.z;
                            {
                                s32 slotIndex;
                                SWITCH_CONTROL_SLOT *slotEntry;
                                for (slotIndex = 0, slotEntry = switch_movable_control_slots; slotIndex < 16; ++slotIndex, ++slotEntry) {
                                    if ((s32)(u16)slotEntry->packed == (s32)(twp->ang.z & 0x1F)) {
                                        NJS_POINT3 **slot = slotEntry->slot;
                                        if (slot != NULL) *slot = &SWITCH_WORK(tp)->position;
                                    }
                                }
                            }
                        }
                        twp->mode = 7;
                    } else {
                        step = 5.1f / distance;
                        travelDelta.x *= step;
                        travelDelta.y *= step;
                        travelDelta.z *= step;
                        work = SWITCH_WORK(tp);
                        work->position.x += travelDelta.x;
                        work = SWITCH_WORK(tp);
                        work->position.y += travelDelta.y;
                        work = SWITCH_WORK(tp);
                        work->position.z += travelDelta.z;
                    }
                    if ((s8)(u8)twp->mode == 7) {
                        sparkVelocity.x = 0.2f * travelDelta.x;
                        sparkVelocity.y = 0.2f * travelDelta.y;
                        sparkVelocity.z = 0.2f * travelDelta.z;
                        CreateAnimatedEnemyParticle(&SWITCH_WORK(tp)->position, &sparkVelocity, 15.0f);
                    }
                    travelEffectPoint.x = -0.2f;
                    travelEffectPoint.y = 0.0f;
                    travelEffectPoint.z = 0.0f;
                    travelDelta.x *= 0.5f;
                    travelDelta.y *= 0.5f;
                    travelDelta.z *= 0.5f;
                    njPushMatrixEx();
                    njUnitMatrix(NULL);
                    njTranslateV(NULL, &SWITCH_WORK(tp)->position);
                    njRotateY(NULL, SWITCH_WORK(tp)->rotation.y);
                    njRotateZ(NULL, SWITCH_WORK(tp)->rotation.z);
                    njCalcPoint(NULL, &travelEffectPoint, &travelEffectPoint);
                    njPopMatrix(1);
                    SE_CallV2_Timer(0x1019, twp, 1, 0, 0x1E, &travelEffectPoint);
                    if (distance > 10.2f) {
                        travelDelta.x += 0.3f * ((0.000030517578f * (f32)rand()) - 0.5f);
                        travelDelta.y += 0.3f * ((0.000030517578f * (f32)rand()) - 0.5f);
                        travelDelta.z += 0.3f * ((0.000030517578f * (f32)rand()) - 0.5f);
                        CreateDriftParticle(&travelEffectPoint, &travelDelta, 3.0f + (2.0f * (0.000030517578f * (f32)rand())));
                        /* The Original also pops again after the travel effect. */
                        njPopMatrix(1);
                    }
                    break;
                case 7:
                    resetKind = (twp->ang.x & 0xF) % 4;
                    switch (resetKind) {
                    case 0:
                        twp->mode = 2;
                        break;
                    case 2:
                        twp->mode = 2;
                        SetStageSwitchState(twp->ang.z & 0x1F, 0);
                        break;
                    case 1:
                        twp->mode = 5;
                        break;
                    }
                    work = SWITCH_WORK(tp);
                    work->position = twp->pos;
                    SWITCH_WORK(tp)->rotation.z = 0;
                    SWITCH_WORK(tp)->rotation.y = twp->ang.y;
                    SWITCH_WORK(tp)->rotation.x = 0;
                    SWITCH_WORK(tp)->chunkMotionFrame = 0.0f;
                    SWITCH_WORK(tp)->ginjaMotionFrame = 0.0f;
                    SWITCH_WORK(tp)->tint = 0.0f;
                    twp->smode = 0;
                    {
                        s32 slotIndex;
                        SWITCH_CONTROL_SLOT *slotEntry;
                        for (slotIndex = 0, slotEntry = switch_movable_control_slots; slotIndex < 16; ++slotIndex, ++slotEntry) {
                            NJS_POINT3 **slot = slotEntry->slot;
                            if (slot != NULL && *slot == &SWITCH_WORK(tp)->position) *slot = NULL;
                        }
                    }
                    break;
                case 5:
                default:
                    break;
                }
            }
        }
        work = SWITCH_WORK(tp);
        if (EitherPlayerWithinSphere(&work->object.pos, 32.0f + work->object.model->r) != 0) {
            twp->flag |= 0x100;
        } else {
            twp->flag &= 0xFFFFFEFF;
        }
    }
}


void MovableSwitchDisplay(task *tp) {
    Angle3 textureAngle;
    f32 color;
    taskwk *twp;
    u8 mode;

    twp = tp->twp;
    textureAngle.x = 0;
    textureAngle.y = twp->ang.y;
    textureAngle.z = 0;
    OnControl3D(0x2400U);
    njPushMatrix(NULL);
    njTranslateV(NULL, &twp->pos);
    if ((s32)(twp->ang.x & 0x10) != 0) {
        njRotateY(NULL, twp->ang.y);
        njRotateZ(NULL, 0x8000);
    } else {
        njRotateY(NULL, twp->ang.y);
    }
    njSetTexture(&switch_movable_texture_list_04);
    SelectShadowTextures(0xFFU, &twp->pos, switch_movable_object_01.model->r);
    gjSetTexMtx(&twp->pos, &textureAngle);
    gjDrawModelMotion(&switch_movable_object_01, &switch_movable_motion_02, SWITCH_WORK(tp)->ginjaMotionFrame);
    ClearShadowTextureState();
    if ((s32)DisableObjectFog != 0) {
        njDisableFog();
        gjSetFog();
    }
    njSetTexture(&switch_movable_texture_list_03);
    njTranslate(NULL, switch_movable_chunk_object_02.pos.x, 1.6f + SWITCH_WORK(tp)->indicatorOffsetY, switch_movable_chunk_object_02.pos.z);
    njCnkCacheDrawModel(switch_movable_chunk_object_02.model);
    if ((s32)DisableObjectFog != 0) {
        njEnableFog();
        gjSetFog();
    }
    njPopMatrix(1);
    OffControl3D(0x2400U);
    njPushMatrix(NULL);
    njTranslateV(NULL, &SWITCH_WORK(tp)->position);
    njRotateY(NULL, SWITCH_WORK(tp)->rotation.y);
    njRotateZ(NULL, SWITCH_WORK(tp)->rotation.z);
    njRotateX(NULL, SWITCH_WORK(tp)->rotation.x);
    if ((s32)(twp->ang.x & 0x10) != 0) {
        njRotateZ(NULL, 0x8000);
    }
    mode = (u8)twp->mode;
    if (((s8)mode != 2) && ((s8)mode != 5) && ((s8)mode != 7)) {
        njSetTexture(&switch_movable_texture_list_01);
        njCnkDrawDirectMotion(&switch_movable_chunk_object_01, &switch_movable_motion_01, SWITCH_WORK(tp)->chunkMotionFrame);
        SaveControl3D();
        OffControl3D(0x220U);
        OnControl3D(0x10U);
        color = (u32)(sa2GameState.stageFrameCount & 1) != 0
            ? 0.6f * SWITCH_WORK(tp)->tint : SWITCH_WORK(tp)->tint;
        constant_material_set(1.0f, color, color, color);
        njSetTexture(&switch_movable_texture_list_02);
        njCnkCacheDrawModel(&switch_movable_chunk_model);
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        LoadControl3D();
    }
    njPopMatrix(1);
}

#include <common/reuse_collision_gc.h>
#include <common/switch_movable_work.h>
#define CONTROLLER(tp) ((SwitchMovableWork *)(tp)->mwp)

extern CCL_INFO ParentCollisionInfo0;
extern CCL_INFO ParentCollisionInfo1;
#define PARENT_COLLISION_DESCRIPTOR(value) (&(value))
void ParentCollisionUpdate(task *);
void ParentCollisionDestroy(task *);

// Set up child collision from the parent's orientation and collision flags.
void ParentCollisionInitialize(task *tp)
{
    taskwk *work = tp->twp;
    task *parent = tp->ptp;
    taskwk *parent_work = parent->twp;
    if (parent->mwp) {
        if (parent_work->ang.z & 128)
            CCL_Init(tp, PARENT_COLLISION_DESCRIPTOR(ParentCollisionInfo0), 1, 3);
        else
            CCL_Init(tp, PARENT_COLLISION_DESCRIPTOR(ParentCollisionInfo1), 1, 4);
        tp->exec = ParentCollisionUpdate;
        tp->dest = ParentCollisionDestroy;
        work->pos = CONTROLLER(parent)->position;
        work->ang.x = 0;
        work->ang.y = (Angle)((u32)CONTROLLER(parent)->rotation.y + ((parent_work->ang.x & 16) ? 32768U : 0U));
        work->ang.z = CONTROLLER(parent)->rotation.z;
    }
}
// Follow the parent and enable damage after its mode 6 timer passes 15.
void ParentCollisionUpdate(task *tp) {
    taskwk *work = tp->twp;
    task *parent = tp->ptp;
    taskwk *parent_work = parent->twp;
    if (parent->mwp) {
        work->pos = CONTROLLER(parent)->position;
        work->ang.x = 0;
        work->ang.y = (Angle)((u32)CONTROLLER(parent)->rotation.y + ((parent_work->ang.x & 16) ? 32768U : 0U));
        work->ang.z = CONTROLLER(parent)->rotation.z;
        if (parent_work->mode == 6) {
            if (parent->work.l > 15) {
                work->cwp->info->damage = (s8)(((u8)work->cwp->info->damage & ~3u) | 2u);
            }
            else ++parent->work.l;
        } else {
            work->cwp->info->damage = (s8)(((u8)work->cwp->info->damage & ~3u) | 0u);
            parent->work.l = 0;
        }
        CCL_Entry(tp);
    }
}
void ParentCollisionDestroy(task *tp) { }

#undef PARENT_COLLISION_DESCRIPTOR
#undef CONTROLLER
