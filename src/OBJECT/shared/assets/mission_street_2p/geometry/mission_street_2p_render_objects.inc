#include "assets/stg39D/render_objects.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ginja vertex arrays, meshes, materials, objects, and GPU commands. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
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
    CnkDiffuseVertex vertices[12];
    Uint32 end;
} CnkDiffuseStream12;
size_assert(CnkDiffuseStream12,204);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[25];
    Uint32 end;
} CnkDiffuseStream25;
size_assert(CnkDiffuseStream25,412);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[33];
    Uint32 end;
} CnkDiffuseStream33;
size_assert(CnkDiffuseStream33,540);
extern char shared_render_objects_miu64_rh009_text_bank[12];
extern char shared_render_objects_miu64_rh011_text_bank[12];
extern NJS_TEXNAME shared_render_objects_texture_names_bank_1[2];
extern NJS_TEXLIST SandBlockTexture;
extern NJS_POINT3 shared_render_objects_points_bank_1[58];
extern Uint32 shared_render_objects_unsigned_words_bank_1[58];
extern NJS_TEX shared_render_objects_texture_coords_bank_1[126];
extern GJS_ARRAY shared_render_objects_vertex_arrays_bank_1[4];
extern GJS_MATERIAL shared_render_objects_ginja_materials_bank_1[10];
extern GJS_MATERIAL shared_render_objects_ginja_materials_bank_2[1];
extern Uint8 shared_render_objects_bytes_bank_1[288];
extern Uint8 shared_render_objects_bytes_bank_2[192];
extern GJS_MESHSET shared_render_objects_mesh_sets_bank_1[2];
extern GJS_MODEL shared_render_objects_ginja_models_bank_1;
extern GJS_OBJECT SandBlockModel;
extern NJS_POINT3 shared_render_objects_points_bank_2[58];
extern Uint32 shared_render_objects_unsigned_words_bank_2[58];
extern NJS_TEX shared_render_objects_texture_coords_bank_2[126];
extern GJS_ARRAY shared_render_objects_vertex_arrays_bank_2[4];
extern GJS_MATERIAL shared_render_objects_ginja_materials_bank_3[10];
extern GJS_MATERIAL shared_render_objects_ginja_materials_bank_4[1];
extern Uint8 shared_render_objects_bytes_bank_3[288];
extern Uint8 shared_render_objects_bytes_bank_4[192];
extern GJS_MESHSET shared_render_objects_mesh_sets_bank_2[2];
extern GJS_MODEL shared_render_objects_ginja_models_bank_2;
extern GJS_OBJECT SandBlockNearModel;
extern NJS_TEXNAME shared_render_objects_texture_names_bank_2[1];
extern NJS_TEXLIST shared_render_objects_texture_list_bank_1;
extern Sint16 shared_render_objects_signed_halfwords_bank_1[181];
extern CnkDiffuseStream25 shared_render_objects_cnk_diffuse_stream25_records_bank;
extern NJS_CNK_MODEL shared_render_objects_chunk_models_bank_1;
extern NJS_TEXNAME shared_render_objects_texture_names_bank_3[1];
extern NJS_TEXLIST shared_render_objects_texture_list_bank_2;
extern Sint16 shared_render_objects_signed_halfwords_bank_2[77];
extern CnkDiffuseStream12 shared_render_objects_cnk_diffuse_stream12_records_bank;
extern NJS_CNK_MODEL shared_render_objects_chunk_models_bank_2;
extern char shared_render_objects_miu64_ms011_text_bank[12];
extern NJS_TEXNAME shared_render_objects_texture_names_bank_4[1];
extern NJS_TEXLIST SandTexture;
extern Sint16 shared_render_objects_signed_halfwords_bank_3[293];
extern CnkDiffuseStream33 shared_render_objects_cnk_diffuse_stream33_records_bank;
extern NJS_CNK_MODEL shared_render_objects_chunk_models_bank_3;
extern NJS_CNK_OBJECT SandShapeObject;
extern NJS_MKEY_F shared_render_objects_float_keys_bank[2];
extern NJS_MKEY_A shared_render_objects_angle_keys_bank[2];
extern NJS_MDATA2 shared_render_objects_motion_tracks_bank[1];
extern NJS_MOTION SandMotion;
extern NJS_VECTOR shared_render_objects_vectors_bank_1[33];
extern NJS_VECTOR shared_render_objects_vectors_bank_2[33];

char shared_render_objects_miu64_rh009_text_bank[12] __attribute__((aligned(4))) = "miu64_rh009";

char shared_render_objects_miu64_rh011_text_bank[12] __attribute__((aligned(4))) = "miu64_rh011";

NJS_TEXNAME shared_render_objects_texture_names_bank_1[2] = {
#include "assets/stg39D/shared_render_objects_texture_names_bank_1.inc"
    { shared_render_objects_texture_names_bank_1_fields_0(shared_render_objects_miu64_rh009_text_bank) },
    { shared_render_objects_texture_names_bank_1_fields_1(shared_render_objects_miu64_rh011_text_bank) },
};

NJS_TEXLIST SandBlockTexture = {
#include "assets/stg39D/SandBlockTexture.inc"
    SandBlockTexture_fields_0(shared_render_objects_texture_names_bank_1)
};

NJS_POINT3 shared_render_objects_points_bank_1[58] = {
ASSET_shared_render_objects_points_bank_1
};

Uint32 shared_render_objects_unsigned_words_bank_1[58] = {
ASSET_shared_render_objects_unsigned_words_bank_1
};

NJS_TEX shared_render_objects_texture_coords_bank_1[126] = {
ASSET_shared_render_objects_texture_coords_bank_1
};

GJS_ARRAY shared_render_objects_vertex_arrays_bank_1[4] = {
#include "assets/stg39D/shared_render_objects_vertex_arrays_bank_1.inc"
    { shared_render_objects_vertex_arrays_bank_1_fields_0(shared_render_objects_points_bank_1) },
    { shared_render_objects_vertex_arrays_bank_1_fields_1(shared_render_objects_unsigned_words_bank_1) },
    { shared_render_objects_vertex_arrays_bank_1_fields_2(shared_render_objects_texture_coords_bank_1) },
    { shared_render_objects_vertex_arrays_bank_1_fields_3(NULL) },
};

GJS_MATERIAL shared_render_objects_ginja_materials_bank_1[10] = {
ASSET_shared_render_objects_ginja_materials_bank_1
};

GJS_MATERIAL shared_render_objects_ginja_materials_bank_2[1] = {
ASSET_shared_render_objects_ginja_materials_bank_2
};

Uint8 shared_render_objects_bytes_bank_1[288] __attribute__((aligned(32))) = {
ASSET_shared_render_objects_bytes_bank_1
};

Uint8 shared_render_objects_bytes_bank_2[192] __attribute__((aligned(32))) = {
ASSET_shared_render_objects_bytes_bank_2
};

GJS_MESHSET shared_render_objects_mesh_sets_bank_1[2] = {
#include "assets/stg39D/shared_render_objects_mesh_sets_bank_1.inc"
    { shared_render_objects_mesh_sets_bank_1_fields_0(shared_render_objects_ginja_materials_bank_1, shared_render_objects_bytes_bank_1) },
    { shared_render_objects_mesh_sets_bank_1_fields_1(shared_render_objects_ginja_materials_bank_2, shared_render_objects_bytes_bank_2) },
};

GJS_MODEL shared_render_objects_ginja_models_bank_1 = {
#include "assets/stg39D/shared_render_objects_ginja_models_bank_1.inc"
    shared_render_objects_ginja_models_bank_1_fields_0(shared_render_objects_vertex_arrays_bank_1, NULL, shared_render_objects_mesh_sets_bank_1, NULL)
};

GJS_OBJECT SandBlockModel = {
#include "assets/stg39D/SandBlockModel.inc"
    SandBlockModel_fields_0(&shared_render_objects_ginja_models_bank_1, NULL, NULL)
};

NJS_POINT3 shared_render_objects_points_bank_2[58] = {
ASSET_shared_render_objects_points_bank_2
};

Uint32 shared_render_objects_unsigned_words_bank_2[58] = {
ASSET_shared_render_objects_unsigned_words_bank_2
};

NJS_TEX shared_render_objects_texture_coords_bank_2[126] = {
ASSET_shared_render_objects_texture_coords_bank_2
};

GJS_ARRAY shared_render_objects_vertex_arrays_bank_2[4] = {
#include "assets/stg39D/shared_render_objects_vertex_arrays_bank_2.inc"
    { shared_render_objects_vertex_arrays_bank_2_fields_0(shared_render_objects_points_bank_2) },
    { shared_render_objects_vertex_arrays_bank_2_fields_1(shared_render_objects_unsigned_words_bank_2) },
    { shared_render_objects_vertex_arrays_bank_2_fields_2(shared_render_objects_texture_coords_bank_2) },
    { shared_render_objects_vertex_arrays_bank_2_fields_3(NULL) },
};

GJS_MATERIAL shared_render_objects_ginja_materials_bank_3[10] = {
ASSET_shared_render_objects_ginja_materials_bank_3
};

GJS_MATERIAL shared_render_objects_ginja_materials_bank_4[1] = {
ASSET_shared_render_objects_ginja_materials_bank_4
};

Uint8 shared_render_objects_bytes_bank_3[288] __attribute__((aligned(32))) = {
ASSET_shared_render_objects_bytes_bank_3
};

Uint8 shared_render_objects_bytes_bank_4[192] __attribute__((aligned(32))) = {
ASSET_shared_render_objects_bytes_bank_4
};

GJS_MESHSET shared_render_objects_mesh_sets_bank_2[2] = {
#include "assets/stg39D/shared_render_objects_mesh_sets_bank_2.inc"
    { shared_render_objects_mesh_sets_bank_2_fields_0(shared_render_objects_ginja_materials_bank_3, shared_render_objects_bytes_bank_3) },
    { shared_render_objects_mesh_sets_bank_2_fields_1(shared_render_objects_ginja_materials_bank_4, shared_render_objects_bytes_bank_4) },
};

GJS_MODEL shared_render_objects_ginja_models_bank_2 = {
#include "assets/stg39D/shared_render_objects_ginja_models_bank_2.inc"
    shared_render_objects_ginja_models_bank_2_fields_0(shared_render_objects_vertex_arrays_bank_2, NULL, NULL, shared_render_objects_mesh_sets_bank_2)
};

GJS_OBJECT SandBlockNearModel = {
#include "assets/stg39D/SandBlockNearModel.inc"
    SandBlockNearModel_fields_0(&shared_render_objects_ginja_models_bank_2, NULL, NULL)
};

NJS_TEXNAME shared_render_objects_texture_names_bank_2[1] = {
#include "assets/stg39D/shared_render_objects_texture_names_bank_2.inc"
    { shared_render_objects_texture_names_bank_2_fields_0(shared_render_objects_miu64_rh009_text_bank) },
};

NJS_TEXLIST shared_render_objects_texture_list_bank_1 = {
#include "assets/stg39D/shared_render_objects_texture_list_bank_1.inc"
    shared_render_objects_texture_list_bank_1_fields_0(shared_render_objects_texture_names_bank_2)
};

Sint16 shared_render_objects_signed_halfwords_bank_1[181] = {
ASSET_shared_render_objects_signed_halfwords_bank_1
};

CnkDiffuseStream25 shared_render_objects_cnk_diffuse_stream25_records_bank = {
ASSET_shared_render_objects_cnk_diffuse_stream25_records_bank
};

NJS_CNK_MODEL shared_render_objects_chunk_models_bank_1 = {
#include "assets/stg39D/shared_render_objects_chunk_models_bank_1.inc"
    shared_render_objects_chunk_models_bank_1_fields_0((Sint32*)&shared_render_objects_cnk_diffuse_stream25_records_bank, shared_render_objects_signed_halfwords_bank_1)
};

NJS_TEXNAME shared_render_objects_texture_names_bank_3[1] = {
#include "assets/stg39D/shared_render_objects_texture_names_bank_3.inc"
    { shared_render_objects_texture_names_bank_3_fields_0(shared_render_objects_miu64_rh011_text_bank) },
};

NJS_TEXLIST shared_render_objects_texture_list_bank_2 = {
#include "assets/stg39D/shared_render_objects_texture_list_bank_2.inc"
    shared_render_objects_texture_list_bank_2_fields_0(shared_render_objects_texture_names_bank_3)
};

Sint16 shared_render_objects_signed_halfwords_bank_2[77] = {
ASSET_shared_render_objects_signed_halfwords_bank_2
};

CnkDiffuseStream12 shared_render_objects_cnk_diffuse_stream12_records_bank = {
ASSET_shared_render_objects_cnk_diffuse_stream12_records_bank
};

NJS_CNK_MODEL shared_render_objects_chunk_models_bank_2 = {
#include "assets/stg39D/shared_render_objects_chunk_models_bank_2.inc"
    shared_render_objects_chunk_models_bank_2_fields_0((Sint32*)&shared_render_objects_cnk_diffuse_stream12_records_bank, shared_render_objects_signed_halfwords_bank_2)
};

char shared_render_objects_miu64_ms011_text_bank[12] __attribute__((aligned(4))) = "miu64_ms011";

NJS_TEXNAME shared_render_objects_texture_names_bank_4[1] = {
#include "assets/stg39D/shared_render_objects_texture_names_bank_4.inc"
    { shared_render_objects_texture_names_bank_4_fields_0(shared_render_objects_miu64_ms011_text_bank) },
};

NJS_TEXLIST SandTexture = {
#include "assets/stg39D/SandTexture.inc"
    SandTexture_fields_0(shared_render_objects_texture_names_bank_4)
};

Sint16 shared_render_objects_signed_halfwords_bank_3[293] = {
ASSET_shared_render_objects_signed_halfwords_bank_3
};

CnkDiffuseStream33 shared_render_objects_cnk_diffuse_stream33_records_bank = {
ASSET_shared_render_objects_cnk_diffuse_stream33_records_bank
};

NJS_CNK_MODEL shared_render_objects_chunk_models_bank_3 = {
#include "assets/stg39D/shared_render_objects_chunk_models_bank_3.inc"
    shared_render_objects_chunk_models_bank_3_fields_0((Sint32*)&shared_render_objects_cnk_diffuse_stream33_records_bank, shared_render_objects_signed_halfwords_bank_3)
};

NJS_CNK_OBJECT SandShapeObject = {
#include "assets/stg39D/SandShapeObject.inc"
    SandShapeObject_fields_0(&shared_render_objects_chunk_models_bank_3, NULL, NULL)
};

NJS_MKEY_F shared_render_objects_float_keys_bank[2] = {
ASSET_shared_render_objects_float_keys_bank
};

NJS_MKEY_A shared_render_objects_angle_keys_bank[2] = {
ASSET_shared_render_objects_angle_keys_bank
};

NJS_MDATA2 shared_render_objects_motion_tracks_bank[1] = {
#include "assets/stg39D/shared_render_objects_motion_tracks_bank.inc"
    { shared_render_objects_motion_tracks_bank_fields_0(shared_render_objects_float_keys_bank, shared_render_objects_angle_keys_bank) },
};

NJS_MOTION SandMotion = {
#include "assets/stg39D/SandMotion.inc"
    SandMotion_fields_0(shared_render_objects_motion_tracks_bank)
};

NJS_VECTOR shared_render_objects_vectors_bank_1[33] = {
ASSET_shared_render_objects_vectors_bank_1
};

NJS_VECTOR shared_render_objects_vectors_bank_2[33] = {
ASSET_shared_render_objects_vectors_bank_2
};
