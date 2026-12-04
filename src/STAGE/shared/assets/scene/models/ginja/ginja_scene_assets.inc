#include "assets/boss_bigbogyD/ginja_scene_assets_part_02.inc"
#include "assets/stg00D/ginja_scene_assets.inc"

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
typedef struct CnkNormalStream16 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16, 396);

typedef struct CnkNormalStream17 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[17];
    Uint32 end;
} CnkNormalStream17;
size_assert(CnkNormalStream17, 420);

typedef struct CnkNormalStream18 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[18];
    Uint32 end;
} CnkNormalStream18;
size_assert(CnkNormalStream18, 444);

extern char shared_ginja_scene_assets_sikake_01_128_text[14];
extern NJS_TEXNAME shared_ginja_scene_assets_texture_names[1];
extern NJS_TEXLIST spring_TexList;
extern Sint16 shared_ginja_scene_assets_signed_halfwords_1[170];
extern CnkNormalStream17 shared_ginja_scene_assets_cnk_normal_stream17_records;
extern NJS_CNK_MODEL shared_ginja_scene_assets_chunk_model_1;
extern NJS_CNK_OBJECT SpringObj1;
extern Sint16 shared_ginja_scene_assets_signed_halfwords_2[120];
extern CnkNormalStream16 shared_ginja_scene_assets_cnk_normal_stream16_records_1;
extern NJS_CNK_MODEL shared_ginja_scene_assets_chunk_model_2;
extern NJS_CNK_OBJECT SpringObj2;
extern Sint16 shared_ginja_scene_assets_signed_halfwords_3[214];
extern CnkNormalStream18 shared_ginja_scene_assets_cnk_normal_stream18_records;
extern NJS_CNK_MODEL shared_ginja_scene_assets_chunk_model_3;
extern NJS_CNK_OBJECT SpringObj4;
extern Sint16 shared_ginja_scene_assets_signed_halfwords_4[120];
extern CnkNormalStream16 shared_ginja_scene_assets_cnk_normal_stream16_records_2;
extern NJS_CNK_MODEL shared_ginja_scene_assets_chunk_model_4;
extern NJS_CNK_OBJECT SpringObj3;
extern NJS_POINT3 shared_ginja_scene_assets_points_1_storage[17];
extern NJS_VECTOR shared_ginja_scene_assets_vectors_1_storage[17];
extern NJS_TEX shared_ginja_scene_assets_texture_coords_1[46];
extern GJS_ARRAY shared_ginja_scene_assets_vertex_arrays_1[4];
extern GJS_MATERIAL shared_ginja_scene_assets_ginja_materials_1_storage[10];
extern GJS_MATERIAL shared_ginja_scene_assets_ginja_materials_2_storage[1];
extern Uint8 shared_ginja_scene_assets_bytes_1[64];
extern Uint8 shared_ginja_scene_assets_bytes_2[160];
extern GJS_MESHSET shared_ginja_scene_assets_mesh_sets_1[2];
extern GJS_MODEL shared_ginja_scene_assets_ginja_model_1;
extern GJS_OBJECT SpringGjObj2;
extern NJS_POINT3 shared_ginja_scene_assets_points_2_storage[16];
extern NJS_VECTOR shared_ginja_scene_assets_vectors_2_storage[16];
extern NJS_TEX shared_ginja_scene_assets_texture_coords_2[32];
extern GJS_ARRAY shared_ginja_scene_assets_vertex_arrays_2[4];
extern GJS_MATERIAL shared_ginja_scene_assets_ginja_materials_3_storage[10];
extern Uint8 shared_ginja_scene_assets_bytes_3[160];
extern GJS_MESHSET shared_ginja_scene_assets_mesh_sets_2[1];
extern GJS_MODEL shared_ginja_scene_assets_ginja_model_2;
extern GJS_OBJECT SpringGjObj3;
extern NJS_POINT3 shared_ginja_scene_assets_points_3_storage[18];
extern NJS_VECTOR shared_ginja_scene_assets_vectors_3_storage[18];
extern NJS_TEX shared_ginja_scene_assets_texture_coords_3[80];
extern GJS_ARRAY shared_ginja_scene_assets_vertex_arrays_3[4];
extern GJS_MATERIAL shared_ginja_scene_assets_ginja_materials_4_storage[10];
extern Uint8 shared_ginja_scene_assets_bytes_4[320];
extern GJS_MESHSET shared_ginja_scene_assets_mesh_sets_3[1];
extern GJS_MODEL SpringGjModel1;
extern NJS_POINT3 shared_ginja_scene_assets_points_4_storage[18];
extern NJS_VECTOR shared_ginja_scene_assets_vectors_4_storage[18];
extern NJS_TEX shared_ginja_scene_assets_texture_coords_4[60];
extern GJS_ARRAY shared_ginja_scene_assets_vertex_arrays_4[4];
extern GJS_MATERIAL shared_ginja_scene_assets_ginja_materials_5_storage[10];
extern GJS_MATERIAL shared_ginja_scene_assets_ginja_materials_6_storage[1];
extern Uint8 shared_ginja_scene_assets_bytes_5[64];
extern Uint8 shared_ginja_scene_assets_bytes_6[224];
extern GJS_MESHSET shared_ginja_scene_assets_mesh_sets_4[2];
extern GJS_MODEL shared_ginja_scene_assets_ginja_model_3;
extern GJS_OBJECT SpringGjObj1;
extern NJS_POINT3 shared_ginja_scene_assets_points_5_storage[16];
extern NJS_VECTOR shared_ginja_scene_assets_vectors_5_storage[16];
extern NJS_TEX shared_ginja_scene_assets_texture_coords_5[32];
extern GJS_ARRAY shared_ginja_scene_assets_vertex_arrays_5[4];
extern GJS_MATERIAL shared_ginja_scene_assets_ginja_materials_7_storage[10];
extern Uint8 shared_ginja_scene_assets_bytes_7[160];
extern GJS_MESHSET shared_ginja_scene_assets_mesh_sets_5[1];
extern GJS_MODEL shared_ginja_scene_assets_ginja_model_4;
extern GJS_OBJECT SpringGjObj4;
extern NJS_POINT3 shared_ginja_scene_assets_points_6_storage[14];
extern NJS_VECTOR shared_ginja_scene_assets_vectors_6_storage[14];
extern NJS_TEX shared_ginja_scene_assets_texture_coords_6[60];
extern GJS_ARRAY shared_ginja_scene_assets_vertex_arrays_6[4];
extern GJS_MATERIAL shared_ginja_scene_assets_ginja_materials_8_storage[10];
extern Uint8 shared_ginja_scene_assets_bytes_8[224];
extern GJS_MESHSET shared_ginja_scene_assets_mesh_sets_6[1];
extern GJS_MODEL SpringGjModel2;

char shared_ginja_scene_assets_sikake_01_128_text[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME shared_ginja_scene_assets_texture_names[1] = { { shared_ginja_scene_assets_sikake_01_128_text, 0x0u, 0x0u } };

NJS_TEXLIST spring_TexList = { shared_ginja_scene_assets_texture_names, 1 };

Sint16 shared_ginja_scene_assets_signed_halfwords_1[170] = {
ASSET_shared_ginja_scene_assets_signed_halfwords_1
};

CnkNormalStream17 shared_ginja_scene_assets_cnk_normal_stream17_records = {
ASSET_shared_ginja_scene_assets_cnk_normal_stream17_records
};

NJS_CNK_MODEL shared_ginja_scene_assets_chunk_model_1 = {
#include "assets/stg00D/shared_ginja_scene_assets_chunk_model_1.inc"
    shared_ginja_scene_assets_chunk_model_1_fields_0((Sint32*)&shared_ginja_scene_assets_cnk_normal_stream17_records, shared_ginja_scene_assets_signed_halfwords_1)
};

NJS_CNK_OBJECT SpringObj1 = {
#include "assets/stg00D/_rename_SpringObj1.inc"
    _rename_SpringObj1_fields_0(&shared_ginja_scene_assets_chunk_model_1, NULL, NULL)
};

Sint16 shared_ginja_scene_assets_signed_halfwords_2[120] = {
ASSET_shared_ginja_scene_assets_signed_halfwords_2
};

CnkNormalStream16 shared_ginja_scene_assets_cnk_normal_stream16_records_1 = {
ASSET_shared_ginja_scene_assets_cnk_normal_stream16_records_1
};

NJS_CNK_MODEL shared_ginja_scene_assets_chunk_model_2 = {
#include "assets/stg00D/shared_ginja_scene_assets_chunk_model_2.inc"
    shared_ginja_scene_assets_chunk_model_2_fields_0((Sint32*)&shared_ginja_scene_assets_cnk_normal_stream16_records_1, shared_ginja_scene_assets_signed_halfwords_2)
};

NJS_CNK_OBJECT SpringObj2 = {
#include "assets/stg00D/_rename_SpringObj2.inc"
    _rename_SpringObj2_fields_0(&shared_ginja_scene_assets_chunk_model_2, &SpringObj1, NULL)
};

Sint16 shared_ginja_scene_assets_signed_halfwords_3[214] = {
ASSET_shared_ginja_scene_assets_signed_halfwords_3
};

CnkNormalStream18 shared_ginja_scene_assets_cnk_normal_stream18_records = {
ASSET_shared_ginja_scene_assets_cnk_normal_stream18_records
};

NJS_CNK_MODEL shared_ginja_scene_assets_chunk_model_3 = {
#include "assets/stg00D/shared_ginja_scene_assets_chunk_model_3.inc"
    shared_ginja_scene_assets_chunk_model_3_fields_0((Sint32*)&shared_ginja_scene_assets_cnk_normal_stream18_records, shared_ginja_scene_assets_signed_halfwords_3)
};

NJS_CNK_OBJECT SpringObj4 = {
#include "assets/stg00D/_rename_SpringObj4.inc"
    _rename_SpringObj4_fields_0(&shared_ginja_scene_assets_chunk_model_3, NULL, NULL)
};

Sint16 shared_ginja_scene_assets_signed_halfwords_4[120] = {
ASSET_shared_ginja_scene_assets_signed_halfwords_4
};

CnkNormalStream16 shared_ginja_scene_assets_cnk_normal_stream16_records_2 = {
ASSET_shared_ginja_scene_assets_cnk_normal_stream16_records_2
};

NJS_CNK_MODEL shared_ginja_scene_assets_chunk_model_4 = {
#include "assets/stg00D/shared_ginja_scene_assets_chunk_model_4.inc"
    shared_ginja_scene_assets_chunk_model_4_fields_0((Sint32*)&shared_ginja_scene_assets_cnk_normal_stream16_records_2, shared_ginja_scene_assets_signed_halfwords_4)
};

NJS_CNK_OBJECT SpringObj3 = {
#include "assets/stg00D/_rename_SpringObj3.inc"
    _rename_SpringObj3_fields_0(&shared_ginja_scene_assets_chunk_model_4, &SpringObj4, NULL)
};

NJS_POINT3 shared_ginja_scene_assets_points_1_storage[17] = {
ASSET_shared_ginja_scene_assets_points_1_storage
};

NJS_VECTOR shared_ginja_scene_assets_vectors_1_storage[17] = {
ASSET_shared_ginja_scene_assets_vectors_1_storage
};

NJS_TEX shared_ginja_scene_assets_texture_coords_1[46] = {
ASSET_shared_ginja_scene_assets_texture_coords_1
};

GJS_ARRAY shared_ginja_scene_assets_vertex_arrays_1[4] = {
#include "assets/stg00D/shared_ginja_scene_assets_vertex_arrays_1.inc"
    { shared_ginja_scene_assets_vertex_arrays_1_fields_0(shared_ginja_scene_assets_points_1_storage) },
    { shared_ginja_scene_assets_vertex_arrays_1_fields_1(shared_ginja_scene_assets_vectors_1_storage) },
    { shared_ginja_scene_assets_vertex_arrays_1_fields_2(shared_ginja_scene_assets_texture_coords_1) },
    { shared_ginja_scene_assets_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL shared_ginja_scene_assets_ginja_materials_1_storage[10] = {
ASSET_shared_ginja_scene_assets_ginja_materials_1_storage
};

GJS_MATERIAL shared_ginja_scene_assets_ginja_materials_2_storage[1] = {
ASSET_shared_ginja_scene_assets_ginja_materials_2_storage
};

Uint8 shared_ginja_scene_assets_bytes_1[64] __attribute__((aligned(32))) = {
ASSET_shared_ginja_scene_assets_bytes_1
};

Uint8 shared_ginja_scene_assets_bytes_2[160] __attribute__((aligned(32))) = {
ASSET_shared_ginja_scene_assets_bytes_2
};

GJS_MESHSET shared_ginja_scene_assets_mesh_sets_1[2] = {
#include "assets/stg00D/shared_ginja_scene_assets_mesh_sets_1.inc"
    { shared_ginja_scene_assets_mesh_sets_1_fields_0(shared_ginja_scene_assets_ginja_materials_1_storage, shared_ginja_scene_assets_bytes_1) },
    { shared_ginja_scene_assets_mesh_sets_1_fields_1(shared_ginja_scene_assets_ginja_materials_2_storage, shared_ginja_scene_assets_bytes_2) },
};

GJS_MODEL shared_ginja_scene_assets_ginja_model_1 = {
#include "assets/stg00D/shared_ginja_scene_assets_ginja_model_1.inc"
    shared_ginja_scene_assets_ginja_model_1_fields_0(shared_ginja_scene_assets_vertex_arrays_1, NULL, shared_ginja_scene_assets_mesh_sets_1, NULL)
};

GJS_OBJECT SpringGjObj2 = {
#include "assets/stg00D/_rename_SpringGjObj2.inc"
    _rename_SpringGjObj2_fields_0(&shared_ginja_scene_assets_ginja_model_1, NULL, NULL)
};

NJS_POINT3 shared_ginja_scene_assets_points_2_storage[16] = {
ASSET_shared_ginja_scene_assets_points_2_storage
};

NJS_VECTOR shared_ginja_scene_assets_vectors_2_storage[16] = {
ASSET_shared_ginja_scene_assets_vectors_2_storage
};

NJS_TEX shared_ginja_scene_assets_texture_coords_2[32] = {
ASSET_shared_ginja_scene_assets_texture_coords_2
};

GJS_ARRAY shared_ginja_scene_assets_vertex_arrays_2[4] = {
#include "assets/stg00D/shared_ginja_scene_assets_vertex_arrays_2.inc"
    { shared_ginja_scene_assets_vertex_arrays_2_fields_0(shared_ginja_scene_assets_points_2_storage) },
    { shared_ginja_scene_assets_vertex_arrays_2_fields_1(shared_ginja_scene_assets_vectors_2_storage) },
    { shared_ginja_scene_assets_vertex_arrays_2_fields_2(shared_ginja_scene_assets_texture_coords_2) },
    { shared_ginja_scene_assets_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL shared_ginja_scene_assets_ginja_materials_3_storage[10] = {
ASSET_shared_ginja_scene_assets_ginja_materials_3_storage
};

Uint8 shared_ginja_scene_assets_bytes_3[160] __attribute__((aligned(32))) = {
ASSET_shared_ginja_scene_assets_bytes_3
};

GJS_MESHSET shared_ginja_scene_assets_mesh_sets_2[1] = {
#include "assets/stg00D/shared_ginja_scene_assets_mesh_sets_2.inc"
    { shared_ginja_scene_assets_mesh_sets_2_fields_0(shared_ginja_scene_assets_ginja_materials_3_storage, shared_ginja_scene_assets_bytes_3) },
};

GJS_MODEL shared_ginja_scene_assets_ginja_model_2 = {
#include "assets/stg00D/shared_ginja_scene_assets_ginja_model_2.inc"
    shared_ginja_scene_assets_ginja_model_2_fields_0(shared_ginja_scene_assets_vertex_arrays_2, NULL, shared_ginja_scene_assets_mesh_sets_2, NULL)
};

GJS_OBJECT SpringGjObj3 = {
#include "assets/stg00D/_rename_SpringGjObj3.inc"
    _rename_SpringGjObj3_fields_0(&shared_ginja_scene_assets_ginja_model_2, &SpringGjObj2, NULL)
};

NJS_POINT3 shared_ginja_scene_assets_points_3_storage[18] = {
ASSET_shared_ginja_scene_assets_points_3_storage
};

NJS_VECTOR shared_ginja_scene_assets_vectors_3_storage[18] = {
ASSET_shared_ginja_scene_assets_vectors_3_storage
};

NJS_TEX shared_ginja_scene_assets_texture_coords_3[80] = {
ASSET_shared_ginja_scene_assets_texture_coords_3
};

GJS_ARRAY shared_ginja_scene_assets_vertex_arrays_3[4] = {
#include "assets/stg00D/shared_ginja_scene_assets_vertex_arrays_3.inc"
    { shared_ginja_scene_assets_vertex_arrays_3_fields_0(shared_ginja_scene_assets_points_3_storage) },
    { shared_ginja_scene_assets_vertex_arrays_3_fields_1(shared_ginja_scene_assets_vectors_3_storage) },
    { shared_ginja_scene_assets_vertex_arrays_3_fields_2(shared_ginja_scene_assets_texture_coords_3) },
    { shared_ginja_scene_assets_vertex_arrays_3_fields_3(NULL) },
};

GJS_MATERIAL shared_ginja_scene_assets_ginja_materials_4_storage[10] = {
ASSET_shared_ginja_scene_assets_ginja_materials_4_storage
};

Uint8 shared_ginja_scene_assets_bytes_4[320] __attribute__((aligned(32))) = {
ASSET_shared_ginja_scene_assets_bytes_4
};

GJS_MESHSET shared_ginja_scene_assets_mesh_sets_3[1] = {
#include "assets/stg00D/shared_ginja_scene_assets_mesh_sets_3.inc"
    { shared_ginja_scene_assets_mesh_sets_3_fields_0(shared_ginja_scene_assets_ginja_materials_4_storage, shared_ginja_scene_assets_bytes_4) },
};

GJS_MODEL SpringGjModel1 = {
#include "assets/stg00D/_rename_SpringGjModel1.inc"
    _rename_SpringGjModel1_fields_0(shared_ginja_scene_assets_vertex_arrays_3, NULL, shared_ginja_scene_assets_mesh_sets_3, NULL)
};

NJS_POINT3 shared_ginja_scene_assets_points_4_storage[18] = {
ASSET_shared_ginja_scene_assets_points_4_storage
};

NJS_VECTOR shared_ginja_scene_assets_vectors_4_storage[18] = {
ASSET_shared_ginja_scene_assets_vectors_4_storage
};

NJS_TEX shared_ginja_scene_assets_texture_coords_4[60] = {
ASSET_shared_ginja_scene_assets_texture_coords_4
};

GJS_ARRAY shared_ginja_scene_assets_vertex_arrays_4[4] = {
#include "assets/stg00D/shared_ginja_scene_assets_vertex_arrays_4.inc"
    { shared_ginja_scene_assets_vertex_arrays_4_fields_0(shared_ginja_scene_assets_points_4_storage) },
    { shared_ginja_scene_assets_vertex_arrays_4_fields_1(shared_ginja_scene_assets_vectors_4_storage) },
    { shared_ginja_scene_assets_vertex_arrays_4_fields_2(shared_ginja_scene_assets_texture_coords_4) },
    { shared_ginja_scene_assets_vertex_arrays_4_fields_3(NULL) },
};

GJS_MATERIAL shared_ginja_scene_assets_ginja_materials_5_storage[10] = {
ASSET_shared_ginja_scene_assets_ginja_materials_5_storage
};

GJS_MATERIAL shared_ginja_scene_assets_ginja_materials_6_storage[1] = {
ASSET_shared_ginja_scene_assets_ginja_materials_6_storage
};

Uint8 shared_ginja_scene_assets_bytes_5[64] __attribute__((aligned(32))) = {
ASSET_shared_ginja_scene_assets_bytes_5
};

Uint8 shared_ginja_scene_assets_bytes_6[224] __attribute__((aligned(32))) = {
ASSET_shared_ginja_scene_assets_bytes_6
};

GJS_MESHSET shared_ginja_scene_assets_mesh_sets_4[2] = {
#include "assets/stg00D/shared_ginja_scene_assets_mesh_sets_4.inc"
    { shared_ginja_scene_assets_mesh_sets_4_fields_0(shared_ginja_scene_assets_ginja_materials_5_storage, shared_ginja_scene_assets_bytes_5) },
    { shared_ginja_scene_assets_mesh_sets_4_fields_1(shared_ginja_scene_assets_ginja_materials_6_storage, shared_ginja_scene_assets_bytes_6) },
};

GJS_MODEL shared_ginja_scene_assets_ginja_model_3 = {
#include "assets/stg00D/shared_ginja_scene_assets_ginja_model_3.inc"
    shared_ginja_scene_assets_ginja_model_3_fields_0(shared_ginja_scene_assets_vertex_arrays_4, NULL, shared_ginja_scene_assets_mesh_sets_4, NULL)
};

GJS_OBJECT SpringGjObj1 = {
#include "assets/stg00D/_rename_SpringGjObj1.inc"
    _rename_SpringGjObj1_fields_0(&shared_ginja_scene_assets_ginja_model_3, NULL, NULL)
};

NJS_POINT3 shared_ginja_scene_assets_points_5_storage[16] = {
ASSET_shared_ginja_scene_assets_points_5_storage
};

NJS_VECTOR shared_ginja_scene_assets_vectors_5_storage[16] = {
ASSET_shared_ginja_scene_assets_vectors_5_storage
};

NJS_TEX shared_ginja_scene_assets_texture_coords_5[32] = {
ASSET_shared_ginja_scene_assets_texture_coords_5
};

GJS_ARRAY shared_ginja_scene_assets_vertex_arrays_5[4] = {
#include "assets/stg00D/shared_ginja_scene_assets_vertex_arrays_5.inc"
    { shared_ginja_scene_assets_vertex_arrays_5_fields_0(shared_ginja_scene_assets_points_5_storage) },
    { shared_ginja_scene_assets_vertex_arrays_5_fields_1(shared_ginja_scene_assets_vectors_5_storage) },
    { shared_ginja_scene_assets_vertex_arrays_5_fields_2(shared_ginja_scene_assets_texture_coords_5) },
    { shared_ginja_scene_assets_vertex_arrays_5_fields_3(NULL) },
};

GJS_MATERIAL shared_ginja_scene_assets_ginja_materials_7_storage[10] = {
ASSET_shared_ginja_scene_assets_ginja_materials_7_storage
};

Uint8 shared_ginja_scene_assets_bytes_7[160] __attribute__((aligned(32))) = {
ASSET_shared_ginja_scene_assets_bytes_7
};

GJS_MESHSET shared_ginja_scene_assets_mesh_sets_5[1] = {
#include "assets/stg00D/shared_ginja_scene_assets_mesh_sets_5.inc"
    { shared_ginja_scene_assets_mesh_sets_5_fields_0(shared_ginja_scene_assets_ginja_materials_7_storage, shared_ginja_scene_assets_bytes_7) },
};

GJS_MODEL shared_ginja_scene_assets_ginja_model_4 = {
#include "assets/stg00D/shared_ginja_scene_assets_ginja_model_4.inc"
    shared_ginja_scene_assets_ginja_model_4_fields_0(shared_ginja_scene_assets_vertex_arrays_5, NULL, shared_ginja_scene_assets_mesh_sets_5, NULL)
};

GJS_OBJECT SpringGjObj4 = {
#include "assets/stg00D/_rename_SpringGjObj4.inc"
    _rename_SpringGjObj4_fields_0(&shared_ginja_scene_assets_ginja_model_4, &SpringGjObj1, NULL)
};

NJS_POINT3 shared_ginja_scene_assets_points_6_storage[14] = {
ASSET_shared_ginja_scene_assets_points_6_storage
};

NJS_VECTOR shared_ginja_scene_assets_vectors_6_storage[14] = {
ASSET_shared_ginja_scene_assets_vectors_6_storage
};

NJS_TEX shared_ginja_scene_assets_texture_coords_6[60] = {
ASSET_shared_ginja_scene_assets_texture_coords_6
};

GJS_ARRAY shared_ginja_scene_assets_vertex_arrays_6[4] = {
#include "assets/stg00D/shared_ginja_scene_assets_vertex_arrays_6.inc"
    { shared_ginja_scene_assets_vertex_arrays_6_fields_0(shared_ginja_scene_assets_points_6_storage) },
    { shared_ginja_scene_assets_vertex_arrays_6_fields_1(shared_ginja_scene_assets_vectors_6_storage) },
    { shared_ginja_scene_assets_vertex_arrays_6_fields_2(shared_ginja_scene_assets_texture_coords_6) },
    { shared_ginja_scene_assets_vertex_arrays_6_fields_3(NULL) },
};

GJS_MATERIAL shared_ginja_scene_assets_ginja_materials_8_storage[10] = {
ASSET_shared_ginja_scene_assets_ginja_materials_8_storage
};

Uint8 shared_ginja_scene_assets_bytes_8[224] __attribute__((aligned(32))) = {
ASSET_shared_ginja_scene_assets_bytes_8
};

GJS_MESHSET shared_ginja_scene_assets_mesh_sets_6[1] = {
#include "assets/stg00D/shared_ginja_scene_assets_mesh_sets_6.inc"
    { shared_ginja_scene_assets_mesh_sets_6_fields_0(shared_ginja_scene_assets_ginja_materials_8_storage, shared_ginja_scene_assets_bytes_8) },
};

GJS_MODEL SpringGjModel2 = {
#include "assets/stg00D/_rename_SpringGjModel2.inc"
    _rename_SpringGjModel2_fields_0(shared_ginja_scene_assets_vertex_arrays_6, NULL, shared_ginja_scene_assets_mesh_sets_6, NULL)
};

