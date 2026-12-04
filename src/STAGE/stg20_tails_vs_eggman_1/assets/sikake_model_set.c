#include "assets/Boss_GolemD/sikake_model_set.inc"
#include "assets/stg20D/sikake_model_set.inc"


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

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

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
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream9[(sizeof(CnkNormalStream9) == 228) ? 1 : -1];
typedef char CheckSize_CnkNormalStream76[(sizeof(CnkNormalStream76) == 1836) ? 1 : -1];
typedef char CheckSize_CnkNormalStream17[(sizeof(CnkNormalStream17) == 420) ? 1 : -1];
extern char shared_sikake_model_set_sikake_01_128_text[14];
extern char shared_sikake_model_set_sikake_02_128_text[14];
extern char shared_sikake_model_set_sikake_03_64_text[13];
extern NJS_TEXNAME shared_sikake_model_set_texture_names_1[3];
extern NJS_TEXLIST switch_movable_texture_list_01;
extern Sint16 shared_sikake_model_set_signed_halfwords_1[92];
extern CnkNormalStream9 shared_sikake_model_set_cnk_normal_stream9_records_1;
extern NJS_CNK_MODEL shared_sikake_model_set_chunk_model_1;
extern NJS_CNK_OBJECT shared_sikake_model_set_chunk_object_1;
extern Sint16 shared_sikake_model_set_signed_halfwords_2[92];
extern CnkNormalStream9 shared_sikake_model_set_cnk_normal_stream9_records_2;
extern NJS_CNK_MODEL shared_sikake_model_set_chunk_model_2;
extern NJS_CNK_OBJECT shared_sikake_model_set_chunk_object_2;
extern Sint16 shared_sikake_model_set_signed_halfwords_3[92];
extern CnkNormalStream9 shared_sikake_model_set_cnk_normal_stream9_records_3;
extern NJS_CNK_MODEL shared_sikake_model_set_chunk_model_3;
extern NJS_CNK_OBJECT shared_sikake_model_set_chunk_object_3;
extern Sint16 shared_sikake_model_set_signed_halfwords_4[760];
extern CnkNormalStream76 shared_sikake_model_set_cnk_normal_stream76_records;
extern NJS_CNK_MODEL shared_sikake_model_set_chunk_model_4;
extern NJS_CNK_OBJECT switch_movable_chunk_object_01;
extern NJS_MKEY_F shared_sikake_model_set_float_keys_1_storage[8];
extern NJS_MKEY_F shared_sikake_model_set_float_keys_2_storage[8];
extern NJS_MKEY_F shared_sikake_model_set_float_keys_3_storage[8];
extern NJS_MDATA2 shared_sikake_model_set_motion_tracks_1[4];
extern NJS_MOTION switch_movable_motion_01;
extern NJS_TEXNAME shared_sikake_model_set_texture_names_2[1];
extern NJS_TEXLIST switch_movable_texture_list_02;
extern Sint16 shared_sikake_model_set_signed_halfwords_5[94];
extern CnkNormalStream9 shared_sikake_model_set_cnk_normal_stream9_records_4;
extern NJS_CNK_MODEL switch_movable_chunk_model;
extern char shared_sikake_model_set_sikake_04_64_text[13];
extern char shared_sikake_model_set_sikake_15_64_text[13];
extern NJS_TEXNAME shared_sikake_model_set_texture_names_3[2];
extern NJS_TEXLIST switch_movable_texture_list_03;
extern Sint16 shared_sikake_model_set_signed_halfwords_6[170];
extern CnkNormalStream17 shared_sikake_model_set_cnk_normal_stream17_records;
extern NJS_CNK_MODEL shared_sikake_model_set_chunk_model_5;
extern NJS_CNK_OBJECT switch_movable_chunk_object_02;
extern NJS_MKEY_F shared_sikake_model_set_float_keys_4_storage[2];
extern NJS_MKEY_F shared_sikake_model_set_float_keys_5_storage[2];
extern NJS_MDATA2 shared_sikake_model_set_motion_tracks_2[4];
extern NJS_MOTION switch_movable_motion_02;
extern NJS_TEXNAME shared_sikake_model_set_texture_names_4[2];
extern NJS_TEXLIST switch_movable_texture_list_04;
extern NJS_POINT3 shared_sikake_model_set_points_1_storage[6];
extern NJS_VECTOR shared_sikake_model_set_vectors_1_storage[6];
extern NJS_TEX shared_sikake_model_set_texture_coords_1[8];
extern GJS_ARRAY shared_sikake_model_set_vertex_arrays_1[4];
extern GJS_MATERIAL shared_sikake_model_set_ginja_materials_1_group_2[10];
extern Uint8 shared_sikake_model_set_bytes_1[64];
extern GJS_MESHSET shared_sikake_model_set_mesh_sets_1[1];
extern GJS_MODEL shared_sikake_model_set_ginja_model_1;
extern GJS_OBJECT shared_sikake_model_set_ginja_object_1;
extern NJS_POINT3 shared_sikake_model_set_points_2_storage[6];
extern NJS_VECTOR shared_sikake_model_set_vectors_2_storage[6];
extern NJS_TEX shared_sikake_model_set_texture_coords_2[8];
extern GJS_ARRAY shared_sikake_model_set_vertex_arrays_2[4];
extern GJS_MATERIAL shared_sikake_model_set_ginja_materials_2_group_2[10];
extern Uint8 shared_sikake_model_set_bytes_2[64];
extern GJS_MESHSET shared_sikake_model_set_mesh_sets_2[1];
extern GJS_MODEL shared_sikake_model_set_ginja_model_2;
extern GJS_OBJECT shared_sikake_model_set_ginja_object_2;
extern NJS_POINT3 shared_sikake_model_set_points_3_storage[60];
extern NJS_VECTOR shared_sikake_model_set_vectors_3_storage[60];
extern NJS_TEX shared_sikake_model_set_texture_coords_3[163];
extern GJS_ARRAY shared_sikake_model_set_vertex_arrays_3[4];
extern GJS_MATERIAL shared_sikake_model_set_ginja_materials_1_storage[10];
extern GJS_MATERIAL shared_sikake_model_set_ginja_materials_2_storage[1];
extern GJS_MATERIAL shared_sikake_model_set_ginja_materials_3_group_2[1];
extern Uint8 shared_sikake_model_set_bytes_3[96];
extern Uint8 shared_sikake_model_set_bytes_4[256];
extern Uint8 shared_sikake_model_set_bytes_5[416];
extern GJS_MESHSET shared_sikake_model_set_mesh_sets_3[3];
extern GJS_MODEL shared_sikake_model_set_ginja_model_3;
extern GJS_OBJECT switch_movable_object_01;
extern NJS_MATERIAL shared_sikake_model_set_ninja_materials[1];
extern Sint16 shared_sikake_model_set_signed_halfwords_7[64];
extern NJS_MESHSET_GC24 shared_sikake_model_set_mesh_sets_4[1];
extern NJS_POINT3 shared_sikake_model_set_points_4_storage[18];
extern NJS_VECTOR shared_sikake_model_set_vectors_4_storage[18];
extern NJS_MODEL shared_sikake_model_set_model;
extern NJS_OBJECT switch_movable_object_02;

char shared_sikake_model_set_sikake_01_128_text[14] __attribute__((aligned(4))) = "sikake_01_128";

char shared_sikake_model_set_sikake_02_128_text[14] __attribute__((aligned(4))) = "sikake_02_128";

char shared_sikake_model_set_sikake_03_64_text[13] __attribute__((aligned(4))) = "sikake_03_64";

NJS_TEXNAME shared_sikake_model_set_texture_names_1[3] = {
#include "assets/Boss_GolemD/shared_sikake_model_set_texture_names_1.inc"
    { shared_sikake_model_set_texture_names_1_fields_0(shared_sikake_model_set_sikake_01_128_text) },
    { shared_sikake_model_set_texture_names_1_fields_1(shared_sikake_model_set_sikake_02_128_text) },
    { shared_sikake_model_set_texture_names_1_fields_2(shared_sikake_model_set_sikake_03_64_text) },
};

NJS_TEXLIST switch_movable_texture_list_01 = {
#include "assets/Boss_GolemD/switch_movable_texture_list_01.inc"
    switch_movable_texture_list_01_fields_0(shared_sikake_model_set_texture_names_1)
};

Sint16 shared_sikake_model_set_signed_halfwords_1[92] = {
ASSET_shared_sikake_model_set_signed_halfwords_1
};

CnkNormalStream9 shared_sikake_model_set_cnk_normal_stream9_records_1 = {
ASSET_shared_sikake_model_set_cnk_normal_stream9_records_1
};

NJS_CNK_MODEL shared_sikake_model_set_chunk_model_1 = {
#include "assets/Boss_GolemD/shared_sikake_model_set_chunk_model_1.inc"
    shared_sikake_model_set_chunk_model_1_fields_0((Sint32*)&shared_sikake_model_set_cnk_normal_stream9_records_1, shared_sikake_model_set_signed_halfwords_1)
};

NJS_CNK_OBJECT shared_sikake_model_set_chunk_object_1 = {
#include "assets/Boss_GolemD/shared_sikake_model_set_chunk_object_1.inc"
    shared_sikake_model_set_chunk_object_1_fields_0(&shared_sikake_model_set_chunk_model_1, NULL, NULL)
};

Sint16 shared_sikake_model_set_signed_halfwords_2[92] = {
ASSET_shared_sikake_model_set_signed_halfwords_2
};

CnkNormalStream9 shared_sikake_model_set_cnk_normal_stream9_records_2 = {
ASSET_shared_sikake_model_set_cnk_normal_stream9_records_2
};

NJS_CNK_MODEL shared_sikake_model_set_chunk_model_2 = {
#include "assets/Boss_GolemD/shared_sikake_model_set_chunk_model_2.inc"
    shared_sikake_model_set_chunk_model_2_fields_0((Sint32*)&shared_sikake_model_set_cnk_normal_stream9_records_2, shared_sikake_model_set_signed_halfwords_2)
};

NJS_CNK_OBJECT shared_sikake_model_set_chunk_object_2 = {
#include "assets/Boss_GolemD/shared_sikake_model_set_chunk_object_2.inc"
    shared_sikake_model_set_chunk_object_2_fields_0(&shared_sikake_model_set_chunk_model_2, NULL, &shared_sikake_model_set_chunk_object_1)
};

Sint16 shared_sikake_model_set_signed_halfwords_3[92] = {
ASSET_shared_sikake_model_set_signed_halfwords_3
};

CnkNormalStream9 shared_sikake_model_set_cnk_normal_stream9_records_3 = {
ASSET_shared_sikake_model_set_cnk_normal_stream9_records_3
};

NJS_CNK_MODEL shared_sikake_model_set_chunk_model_3 = {
#include "assets/Boss_GolemD/shared_sikake_model_set_chunk_model_3.inc"
    shared_sikake_model_set_chunk_model_3_fields_0((Sint32*)&shared_sikake_model_set_cnk_normal_stream9_records_3, shared_sikake_model_set_signed_halfwords_3)
};

NJS_CNK_OBJECT shared_sikake_model_set_chunk_object_3 = {
#include "assets/Boss_GolemD/shared_sikake_model_set_chunk_object_3.inc"
    shared_sikake_model_set_chunk_object_3_fields_0(&shared_sikake_model_set_chunk_model_3, NULL, &shared_sikake_model_set_chunk_object_2)
};

Sint16 shared_sikake_model_set_signed_halfwords_4[760] = {
ASSET_shared_sikake_model_set_signed_halfwords_4
};

CnkNormalStream76 shared_sikake_model_set_cnk_normal_stream76_records = {
ASSET_shared_sikake_model_set_cnk_normal_stream76_records
};

NJS_CNK_MODEL shared_sikake_model_set_chunk_model_4 = {
#include "assets/Boss_GolemD/shared_sikake_model_set_chunk_model_4.inc"
    shared_sikake_model_set_chunk_model_4_fields_0((Sint32*)&shared_sikake_model_set_cnk_normal_stream76_records, shared_sikake_model_set_signed_halfwords_4)
};

NJS_CNK_OBJECT switch_movable_chunk_object_01 = {
#include "assets/Boss_GolemD/switch_movable_chunk_object_01.inc"
    switch_movable_chunk_object_01_fields_0(&shared_sikake_model_set_chunk_model_4, &shared_sikake_model_set_chunk_object_3, NULL)
};

NJS_MKEY_F shared_sikake_model_set_float_keys_1_storage[8] = {
ASSET_shared_sikake_model_set_float_keys_1_storage
};

NJS_MKEY_F shared_sikake_model_set_float_keys_2_storage[8] = {
ASSET_shared_sikake_model_set_float_keys_2_storage
};

NJS_MKEY_F shared_sikake_model_set_float_keys_3_storage[8] = {
ASSET_shared_sikake_model_set_float_keys_3_storage
};

NJS_MDATA2 shared_sikake_model_set_motion_tracks_1[4] = {
#include "assets/Boss_GolemD/shared_sikake_model_set_motion_tracks_1.inc"
    { shared_sikake_model_set_motion_tracks_1_fields_0(NULL, NULL) },
    { shared_sikake_model_set_motion_tracks_1_fields_1(shared_sikake_model_set_float_keys_1_storage, NULL) },
    { shared_sikake_model_set_motion_tracks_1_fields_2(shared_sikake_model_set_float_keys_2_storage, NULL) },
    { shared_sikake_model_set_motion_tracks_1_fields_3(shared_sikake_model_set_float_keys_3_storage, NULL) },
};

NJS_MOTION switch_movable_motion_01 = {
#include "assets/Boss_GolemD/switch_movable_motion_01.inc"
    switch_movable_motion_01_fields_0(shared_sikake_model_set_motion_tracks_1)
};

NJS_TEXNAME shared_sikake_model_set_texture_names_2[1] = {
#include "assets/Boss_GolemD/shared_sikake_model_set_texture_names_2.inc"
    { shared_sikake_model_set_texture_names_2_fields_0(shared_sikake_model_set_sikake_01_128_text) },
};

NJS_TEXLIST switch_movable_texture_list_02 = {
#include "assets/Boss_GolemD/switch_movable_texture_list_02.inc"
    switch_movable_texture_list_02_fields_0(shared_sikake_model_set_texture_names_2)
};

Sint16 shared_sikake_model_set_signed_halfwords_5[94] = {
ASSET_shared_sikake_model_set_signed_halfwords_5
};

CnkNormalStream9 shared_sikake_model_set_cnk_normal_stream9_records_4 = {
ASSET_shared_sikake_model_set_cnk_normal_stream9_records_4
};

NJS_CNK_MODEL switch_movable_chunk_model = {
#include "assets/Boss_GolemD/switch_movable_chunk_model.inc"
    switch_movable_chunk_model_fields_0((Sint32*)&shared_sikake_model_set_cnk_normal_stream9_records_4, shared_sikake_model_set_signed_halfwords_5)
};

char shared_sikake_model_set_sikake_04_64_text[13] __attribute__((aligned(4))) = "sikake_04_64";

char shared_sikake_model_set_sikake_15_64_text[13] __attribute__((aligned(4))) = "sikake_15_64";

NJS_TEXNAME shared_sikake_model_set_texture_names_3[2] = {
#include "assets/Boss_GolemD/shared_sikake_model_set_texture_names_3.inc"
    { shared_sikake_model_set_texture_names_3_fields_0(shared_sikake_model_set_sikake_04_64_text) },
    { shared_sikake_model_set_texture_names_3_fields_1(shared_sikake_model_set_sikake_15_64_text) },
};

NJS_TEXLIST switch_movable_texture_list_03 = {
#include "assets/Boss_GolemD/switch_movable_texture_list_03.inc"
    switch_movable_texture_list_03_fields_0(shared_sikake_model_set_texture_names_3)
};

Sint16 shared_sikake_model_set_signed_halfwords_6[170] = {
ASSET_shared_sikake_model_set_signed_halfwords_6
};

CnkNormalStream17 shared_sikake_model_set_cnk_normal_stream17_records = {
ASSET_shared_sikake_model_set_cnk_normal_stream17_records
};

NJS_CNK_MODEL shared_sikake_model_set_chunk_model_5 = {
#include "assets/Boss_GolemD/shared_sikake_model_set_chunk_model_5.inc"
    shared_sikake_model_set_chunk_model_5_fields_0((Sint32*)&shared_sikake_model_set_cnk_normal_stream17_records, shared_sikake_model_set_signed_halfwords_6)
};

NJS_CNK_OBJECT switch_movable_chunk_object_02 = {
#include "assets/Boss_GolemD/switch_movable_chunk_object_02.inc"
    switch_movable_chunk_object_02_fields_0(&shared_sikake_model_set_chunk_model_5, NULL, NULL)
};

NJS_MKEY_F shared_sikake_model_set_float_keys_4_storage[2] = {
ASSET_shared_sikake_model_set_float_keys_4_storage
};

NJS_MKEY_F shared_sikake_model_set_float_keys_5_storage[2] = {
ASSET_shared_sikake_model_set_float_keys_5_storage
};

NJS_MDATA2 shared_sikake_model_set_motion_tracks_2[4] = {
#include "assets/Boss_GolemD/shared_sikake_model_set_motion_tracks_2.inc"
    { shared_sikake_model_set_motion_tracks_2_fields_0(NULL, NULL) },
    { shared_sikake_model_set_motion_tracks_2_fields_1(shared_sikake_model_set_float_keys_4_storage, NULL) },
    { shared_sikake_model_set_motion_tracks_2_fields_2(shared_sikake_model_set_float_keys_5_storage, NULL) },
    { shared_sikake_model_set_motion_tracks_2_fields_3(NULL, NULL) },
};

NJS_MOTION switch_movable_motion_02 = {
#include "assets/Boss_GolemD/switch_movable_motion_02.inc"
    switch_movable_motion_02_fields_0(shared_sikake_model_set_motion_tracks_2)
};

NJS_TEXNAME shared_sikake_model_set_texture_names_4[2] = {
#include "assets/Boss_GolemD/shared_sikake_model_set_texture_names_4.inc"
    { shared_sikake_model_set_texture_names_4_fields_0(shared_sikake_model_set_sikake_02_128_text) },
    { shared_sikake_model_set_texture_names_4_fields_1(shared_sikake_model_set_sikake_03_64_text) },
};

NJS_TEXLIST switch_movable_texture_list_04 = {
#include "assets/Boss_GolemD/switch_movable_texture_list_04.inc"
    switch_movable_texture_list_04_fields_0(shared_sikake_model_set_texture_names_4)
};

NJS_POINT3 shared_sikake_model_set_points_1_storage[6] = {
ASSET_shared_sikake_model_set_points_1_storage
};

NJS_VECTOR shared_sikake_model_set_vectors_1_storage[6] = {
ASSET_shared_sikake_model_set_vectors_1_storage
};

NJS_TEX shared_sikake_model_set_texture_coords_1[8] = {
ASSET_shared_sikake_model_set_texture_coords_1
};

GJS_ARRAY shared_sikake_model_set_vertex_arrays_1[4] = {
#include "assets/Boss_GolemD/shared_sikake_model_set_vertex_arrays_1.inc"
    { shared_sikake_model_set_vertex_arrays_1_fields_0(shared_sikake_model_set_points_1_storage) },
    { shared_sikake_model_set_vertex_arrays_1_fields_1(shared_sikake_model_set_vectors_1_storage) },
    { shared_sikake_model_set_vertex_arrays_1_fields_2(shared_sikake_model_set_texture_coords_1) },
    { shared_sikake_model_set_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL shared_sikake_model_set_ginja_materials_1_group_2[10] = {
ASSET_shared_sikake_model_set_ginja_materials_1_group_2
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 shared_sikake_model_set_bytes_1[64] __attribute__((aligned(32))) = {
ASSET_shared_sikake_model_set_bytes_1
};

GJS_MESHSET shared_sikake_model_set_mesh_sets_1[1] = {
#include "assets/Boss_GolemD/shared_sikake_model_set_mesh_sets_1.inc"
    { shared_sikake_model_set_mesh_sets_1_fields_0(shared_sikake_model_set_ginja_materials_1_group_2, shared_sikake_model_set_bytes_1) },
};

GJS_MODEL shared_sikake_model_set_ginja_model_1 = {
#include "assets/Boss_GolemD/shared_sikake_model_set_ginja_model_1.inc"
    shared_sikake_model_set_ginja_model_1_fields_0(shared_sikake_model_set_vertex_arrays_1, NULL, shared_sikake_model_set_mesh_sets_1, NULL)
};

GJS_OBJECT shared_sikake_model_set_ginja_object_1 = {
#include "assets/Boss_GolemD/shared_sikake_model_set_ginja_object_1.inc"
    shared_sikake_model_set_ginja_object_1_fields_0(&shared_sikake_model_set_ginja_model_1, NULL, NULL)
};

NJS_POINT3 shared_sikake_model_set_points_2_storage[6] = {
ASSET_shared_sikake_model_set_points_2_storage
};

NJS_VECTOR shared_sikake_model_set_vectors_2_storage[6] = {
ASSET_shared_sikake_model_set_vectors_2_storage
};

NJS_TEX shared_sikake_model_set_texture_coords_2[8] = {
ASSET_shared_sikake_model_set_texture_coords_2
};

GJS_ARRAY shared_sikake_model_set_vertex_arrays_2[4] = {
#include "assets/Boss_GolemD/shared_sikake_model_set_vertex_arrays_2.inc"
    { shared_sikake_model_set_vertex_arrays_2_fields_0(shared_sikake_model_set_points_2_storage) },
    { shared_sikake_model_set_vertex_arrays_2_fields_1(shared_sikake_model_set_vectors_2_storage) },
    { shared_sikake_model_set_vertex_arrays_2_fields_2(shared_sikake_model_set_texture_coords_2) },
    { shared_sikake_model_set_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL shared_sikake_model_set_ginja_materials_2_group_2[10] = {
ASSET_shared_sikake_model_set_ginja_materials_2_group_2
};

Uint8 shared_sikake_model_set_bytes_2[64] __attribute__((aligned(32))) = {
ASSET_shared_sikake_model_set_bytes_2
};

GJS_MESHSET shared_sikake_model_set_mesh_sets_2[1] = {
#include "assets/Boss_GolemD/shared_sikake_model_set_mesh_sets_2.inc"
    { shared_sikake_model_set_mesh_sets_2_fields_0(shared_sikake_model_set_ginja_materials_2_group_2, shared_sikake_model_set_bytes_2) },
};

GJS_MODEL shared_sikake_model_set_ginja_model_2 = {
#include "assets/Boss_GolemD/shared_sikake_model_set_ginja_model_2.inc"
    shared_sikake_model_set_ginja_model_2_fields_0(shared_sikake_model_set_vertex_arrays_2, NULL, shared_sikake_model_set_mesh_sets_2, NULL)
};

GJS_OBJECT shared_sikake_model_set_ginja_object_2 = {
#include "assets/Boss_GolemD/shared_sikake_model_set_ginja_object_2.inc"
    shared_sikake_model_set_ginja_object_2_fields_0(&shared_sikake_model_set_ginja_model_2, NULL, &shared_sikake_model_set_ginja_object_1)
};

NJS_POINT3 shared_sikake_model_set_points_3_storage[60] = {
ASSET_shared_sikake_model_set_points_3_storage
};

NJS_VECTOR shared_sikake_model_set_vectors_3_storage[60] = {
ASSET_shared_sikake_model_set_vectors_3_storage
};

NJS_TEX shared_sikake_model_set_texture_coords_3[163] = {
ASSET_shared_sikake_model_set_texture_coords_3
};

GJS_ARRAY shared_sikake_model_set_vertex_arrays_3[4] = {
#include "assets/Boss_GolemD/shared_sikake_model_set_vertex_arrays_3.inc"
    { shared_sikake_model_set_vertex_arrays_3_fields_0(shared_sikake_model_set_points_3_storage) },
    { shared_sikake_model_set_vertex_arrays_3_fields_1(shared_sikake_model_set_vectors_3_storage) },
    { shared_sikake_model_set_vertex_arrays_3_fields_2(shared_sikake_model_set_texture_coords_3) },
    { shared_sikake_model_set_vertex_arrays_3_fields_3(NULL) },
};

GJS_MATERIAL shared_sikake_model_set_ginja_materials_1_storage[10] = {
ASSET_shared_sikake_model_set_ginja_materials_1_storage
};

GJS_MATERIAL shared_sikake_model_set_ginja_materials_2_storage[1] = {
ASSET_shared_sikake_model_set_ginja_materials_2_storage
};

GJS_MATERIAL shared_sikake_model_set_ginja_materials_3_group_2[1] = {
ASSET_shared_sikake_model_set_ginja_materials_3_group_2
};

Uint8 shared_sikake_model_set_bytes_3[96] __attribute__((aligned(32))) = {
ASSET_shared_sikake_model_set_bytes_3
};

Uint8 shared_sikake_model_set_bytes_4[256] __attribute__((aligned(32))) = {
ASSET_shared_sikake_model_set_bytes_4
};

Uint8 shared_sikake_model_set_bytes_5[416] __attribute__((aligned(32))) = {
ASSET_shared_sikake_model_set_bytes_5
};

GJS_MESHSET shared_sikake_model_set_mesh_sets_3[3] = {
#include "assets/Boss_GolemD/shared_sikake_model_set_mesh_sets_3.inc"
    { shared_sikake_model_set_mesh_sets_3_fields_0(shared_sikake_model_set_ginja_materials_1_storage, shared_sikake_model_set_bytes_3) },
    { shared_sikake_model_set_mesh_sets_3_fields_1(shared_sikake_model_set_ginja_materials_2_storage, shared_sikake_model_set_bytes_4) },
    { shared_sikake_model_set_mesh_sets_3_fields_2(shared_sikake_model_set_ginja_materials_3_group_2, shared_sikake_model_set_bytes_5) },
};

GJS_MODEL shared_sikake_model_set_ginja_model_3 = {
#include "assets/Boss_GolemD/shared_sikake_model_set_ginja_model_3.inc"
    shared_sikake_model_set_ginja_model_3_fields_0(shared_sikake_model_set_vertex_arrays_3, NULL, shared_sikake_model_set_mesh_sets_3, NULL)
};

GJS_OBJECT switch_movable_object_01 = {
#include "assets/Boss_GolemD/switch_movable_object_01.inc"
    switch_movable_object_01_fields_0(&shared_sikake_model_set_ginja_model_3, &shared_sikake_model_set_ginja_object_2, NULL)
};

NJS_MATERIAL shared_sikake_model_set_ninja_materials[1] = {
ASSET_shared_sikake_model_set_ninja_materials
};

Sint16 shared_sikake_model_set_signed_halfwords_7[64] = {
ASSET_shared_sikake_model_set_signed_halfwords_7
};

NJS_MESHSET_GC24 shared_sikake_model_set_mesh_sets_4[1] = {
#include "assets/Boss_GolemD/shared_sikake_model_set_mesh_sets_4.inc"
    { shared_sikake_model_set_mesh_sets_4_fields_0(shared_sikake_model_set_signed_halfwords_7, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 shared_sikake_model_set_points_4_storage[18] = {
ASSET_shared_sikake_model_set_points_4_storage
};

NJS_VECTOR shared_sikake_model_set_vectors_4_storage[18] = {
ASSET_shared_sikake_model_set_vectors_4_storage
};

NJS_MODEL shared_sikake_model_set_model = {
#include "assets/Boss_GolemD/shared_sikake_model_set_model.inc"
    shared_sikake_model_set_model_fields_0(shared_sikake_model_set_points_4_storage, shared_sikake_model_set_vectors_4_storage, (NJS_MESHSET*)&shared_sikake_model_set_mesh_sets_4, shared_sikake_model_set_ninja_materials)
};

NJS_OBJECT switch_movable_object_02 = {
#include "assets/Boss_GolemD/switch_movable_object_02.inc"
    switch_movable_object_02_fields_0(&shared_sikake_model_set_model, NULL, NULL)
};
