#include "assets/stg10D/map_surface_models.inc"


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

typedef struct {
    Uint16 type_matId;
    Uint16 nbMesh;
    Sint16 *meshes;
    Uint32 *attrs;
    NJS_VECTOR *normals;
    NJS_COLOR *vertcolor;
    NJS_TEX *vertuv;
} NJS_MESHSET_GC24;
typedef struct {
    NJS_POINT3 position;
    Uint32 diffuse;
} CnkDiffuseVertex;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[12];
    Uint32 end;
} CnkDiffuseStream12;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
typedef char CheckSize_CnkDiffuseStream12[(sizeof(CnkDiffuseStream12)==204)?1:-1];
typedef char CheckSize_CnkDiffuseStream8[(sizeof(CnkDiffuseStream8)==140)?1:-1];
extern char shared_map_surface_models_miu32_mh003_texture_name[12];
extern char shared_map_surface_models_miu32_mh004_texture_name[12];
extern char shared_map_surface_models_miu32_mh006_texture_name[12];
extern char shared_map_surface_models_miu64_mh004_texture_name[12];
extern char shared_map_surface_models_miu64_mh006_texture_name[12];
extern char shared_map_surface_models_miu64_mh007_texture_name[12];
extern char shared_map_surface_models_miu64_mh008_texture_name[12];
extern char shared_map_surface_models_pr128_29_texture_name[9];
extern char shared_map_surface_models_pr128_6_texture_name[8];
extern char shared_map_surface_models_pr64_19_texture_name[8];
extern char shared_map_surface_models_pr64_20_texture_name[8];
extern char shared_map_surface_models_pr_3kage32_texture_name[11];
extern NJS_TEXNAME shared_map_surface_models_texture_names[12];
extern NJS_TEXLIST RollingMobileTextures;
extern Sint16 shared_map_surface_models_signed_halfwords_1[58];
extern CnkDiffuseStream12 shared_map_surface_models_cnk_diffuse_stream12_records;
extern NJS_CNK_MODEL shared_map_surface_models_chunk_models_1;
extern NJS_CNK_OBJECT RollingMobileSignalPosition;
extern Sint16 shared_map_surface_models_signed_halfwords_2[40];
extern CnkDiffuseStream8 shared_map_surface_models_cnk_diffuse_stream8_records_1;
extern NJS_CNK_MODEL shared_map_surface_models_chunk_models_2;
extern NJS_CNK_OBJECT RollingMobileFirstRollerPosition;
extern Sint16 shared_map_surface_models_signed_halfwords_3[40];
extern CnkDiffuseStream8 shared_map_surface_models_cnk_diffuse_stream8_records_2;
extern NJS_CNK_MODEL shared_map_surface_models_chunk_models_3;
extern NJS_CNK_OBJECT RollingMobileSecondRollerPosition;
extern NJS_POINT3 shared_map_surface_models_points_1[12];
extern Uint32 shared_map_surface_models_unsigned_words_1[12];
extern NJS_TEX shared_map_surface_models_texture_coords_1[12];
extern GJS_ARRAY shared_map_surface_models_vertex_arrays_1[4];
extern GJS_MATERIAL shared_map_surface_models_ginja_materials_1[10];
extern Uint8 shared_map_surface_models_bytes_1[64];
extern GJS_MESHSET shared_map_surface_models_mesh_sets_1[1];
extern GJS_MATERIAL shared_map_surface_models_ginja_materials_2[10];
extern Uint8 shared_map_surface_models_bytes_2[32];
extern GJS_MESHSET shared_map_surface_models_mesh_sets_2[1];
extern GJS_MODEL shared_map_surface_models_ginja_models_1;
extern GJS_OBJECT RollingMobileSignal;
extern NJS_POINT3 shared_map_surface_models_points_2[8];
extern Uint32 shared_map_surface_models_unsigned_words_2[8];
extern NJS_TEX shared_map_surface_models_texture_coords_2[8];
extern GJS_ARRAY shared_map_surface_models_vertex_arrays_2[4];
extern GJS_MATERIAL shared_map_surface_models_ginja_materials_3[10];
extern Uint8 shared_map_surface_models_bytes_3[64];
extern GJS_MESHSET shared_map_surface_models_mesh_sets_3[1];
extern GJS_MODEL shared_map_surface_models_ginja_models_2;
extern GJS_OBJECT RollingMobileFirstRoller;
extern NJS_POINT3 shared_map_surface_models_points_3[8];
extern Uint32 shared_map_surface_models_unsigned_words_3[8];
extern NJS_TEX shared_map_surface_models_texture_coords_3[8];
extern GJS_ARRAY shared_map_surface_models_vertex_arrays_3[4];
extern GJS_MATERIAL shared_map_surface_models_ginja_materials_4[10];
extern Uint8 shared_map_surface_models_bytes_4[64];
extern GJS_MESHSET shared_map_surface_models_mesh_sets_4[1];
extern GJS_MODEL shared_map_surface_models_ginja_models_3;
extern GJS_OBJECT RollingMobileSecondRoller;
extern NJS_POINT3 shared_map_surface_models_points_4[154];
extern Uint32 shared_map_surface_models_unsigned_words_4[154];
extern NJS_TEX shared_map_surface_models_texture_coords_4[188];
extern GJS_ARRAY shared_map_surface_models_vertex_arrays_4[4];
extern GJS_MATERIAL shared_map_surface_models_ginja_materials_5[10];
extern GJS_MATERIAL shared_map_surface_models_ginja_materials_6[1];
extern GJS_MATERIAL shared_map_surface_models_ginja_materials_7[1];
extern GJS_MATERIAL shared_map_surface_models_ginja_materials_8[1];
extern GJS_MATERIAL shared_map_surface_models_ginja_materials_9[1];
extern GJS_MATERIAL shared_map_surface_models_ginja_materials_10[1];
extern GJS_MATERIAL shared_map_surface_models_ginja_materials_11[1];
extern Uint8 shared_map_surface_models_bytes_5[288];
extern Uint8 shared_map_surface_models_bytes_6[64];
extern Uint8 shared_map_surface_models_bytes_7[128];
extern Uint8 shared_map_surface_models_bytes_8[64];
extern Uint8 shared_map_surface_models_bytes_9[32];
extern Uint8 shared_map_surface_models_bytes_10[96];
extern Uint8 shared_map_surface_models_bytes_11[192];
extern GJS_MESHSET shared_map_surface_models_mesh_sets_5[7];
extern GJS_MATERIAL shared_map_surface_models_ginja_materials_12[10];
extern GJS_MATERIAL shared_map_surface_models_ginja_materials_13[1];
extern Uint8 shared_map_surface_models_bytes_12[32];
extern Uint8 shared_map_surface_models_bytes_13[32];
extern GJS_MESHSET shared_map_surface_models_mesh_sets_6[2];
extern GJS_MODEL shared_map_surface_models_ginja_models_4;
extern GJS_OBJECT RollingMobileBase;
extern NJS_MATERIAL shared_map_surface_models_ninja_materials[1];
extern Sint16 shared_map_surface_models_signed_halfwords_4[32];
extern NJS_MESHSET_GC24 shared_map_surface_models_mesh_sets_7[1];
extern NJS_POINT3 shared_map_surface_models_points_5[14];
extern NJS_VECTOR shared_map_surface_models_vectors[14];
extern NJS_MODEL shared_map_surface_models_ninja_models;
extern NJS_OBJECT RollingMobileTemplate;

char shared_map_surface_models_miu32_mh003_texture_name[12] __attribute__((aligned(4))) = "miu32_mh003";

char shared_map_surface_models_miu32_mh004_texture_name[12] __attribute__((aligned(4))) = "miu32_mh004";

char shared_map_surface_models_miu32_mh006_texture_name[12] __attribute__((aligned(4))) = "miu32_mh006";

char shared_map_surface_models_miu64_mh004_texture_name[12] __attribute__((aligned(4))) = "miu64_mh004";

char shared_map_surface_models_miu64_mh006_texture_name[12] __attribute__((aligned(4))) = "miu64_mh006";

char shared_map_surface_models_miu64_mh007_texture_name[12] __attribute__((aligned(4))) = "miu64_mh007";

char shared_map_surface_models_miu64_mh008_texture_name[12] __attribute__((aligned(4))) = "miu64_mh008";

char shared_map_surface_models_pr128_29_texture_name[9] __attribute__((aligned(4))) = "pr128_29";

char shared_map_surface_models_pr128_6_texture_name[8] __attribute__((aligned(4))) = "pr128_6";

char shared_map_surface_models_pr64_19_texture_name[8] __attribute__((aligned(4))) = "pr64_19";

char shared_map_surface_models_pr64_20_texture_name[8] __attribute__((aligned(4))) = "pr64_20";

char shared_map_surface_models_pr_3kage32_texture_name[11] __attribute__((aligned(4))) = "pr_3kage32";

NJS_TEXNAME shared_map_surface_models_texture_names[12] = {
#include "assets/stg10D/shared_map_surface_models_texture_names.inc"
    { shared_map_surface_models_texture_names_fields_0(shared_map_surface_models_miu32_mh003_texture_name) },
    { shared_map_surface_models_texture_names_fields_1(shared_map_surface_models_miu32_mh004_texture_name) },
    { shared_map_surface_models_texture_names_fields_2(shared_map_surface_models_miu32_mh006_texture_name) },
    { shared_map_surface_models_texture_names_fields_3(shared_map_surface_models_miu64_mh004_texture_name) },
    { shared_map_surface_models_texture_names_fields_4(shared_map_surface_models_miu64_mh006_texture_name) },
    { shared_map_surface_models_texture_names_fields_5(shared_map_surface_models_miu64_mh007_texture_name) },
    { shared_map_surface_models_texture_names_fields_6(shared_map_surface_models_miu64_mh008_texture_name) },
    { shared_map_surface_models_texture_names_fields_7(shared_map_surface_models_pr128_29_texture_name) },
    { shared_map_surface_models_texture_names_fields_8(shared_map_surface_models_pr128_6_texture_name) },
    { shared_map_surface_models_texture_names_fields_9(shared_map_surface_models_pr64_19_texture_name) },
    { shared_map_surface_models_texture_names_fields_10(shared_map_surface_models_pr64_20_texture_name) },
    { shared_map_surface_models_texture_names_fields_11(shared_map_surface_models_pr_3kage32_texture_name) },
};

NJS_TEXLIST RollingMobileTextures = {
#include "assets/stg10D/RollingMobileTextures.inc"
    RollingMobileTextures_fields_0(shared_map_surface_models_texture_names)
};

Sint16 shared_map_surface_models_signed_halfwords_1[58] = {
ASSET_shared_map_surface_models_signed_halfwords_1
};

CnkDiffuseStream12 shared_map_surface_models_cnk_diffuse_stream12_records = {
ASSET_shared_map_surface_models_cnk_diffuse_stream12_records
};

NJS_CNK_MODEL shared_map_surface_models_chunk_models_1 = {
#include "assets/stg10D/shared_map_surface_models_chunk_models_1.inc"
    shared_map_surface_models_chunk_models_1_fields_0((Sint32*)&shared_map_surface_models_cnk_diffuse_stream12_records, shared_map_surface_models_signed_halfwords_1)
};

NJS_CNK_OBJECT RollingMobileSignalPosition = {
#include "assets/stg10D/RollingMobileSignalPosition.inc"
    RollingMobileSignalPosition_fields_0(&shared_map_surface_models_chunk_models_1, NULL, NULL)
};

Sint16 shared_map_surface_models_signed_halfwords_2[40] = {
ASSET_shared_map_surface_models_signed_halfwords_2
};

CnkDiffuseStream8 shared_map_surface_models_cnk_diffuse_stream8_records_1 = {
ASSET_shared_map_surface_models_cnk_diffuse_stream8_records_1
};

NJS_CNK_MODEL shared_map_surface_models_chunk_models_2 = {
#include "assets/stg10D/shared_map_surface_models_chunk_models_2.inc"
    shared_map_surface_models_chunk_models_2_fields_0((Sint32*)&shared_map_surface_models_cnk_diffuse_stream8_records_1, shared_map_surface_models_signed_halfwords_2)
};

NJS_CNK_OBJECT RollingMobileFirstRollerPosition = {
#include "assets/stg10D/RollingMobileFirstRollerPosition.inc"
    RollingMobileFirstRollerPosition_fields_0(&shared_map_surface_models_chunk_models_2, NULL, &RollingMobileSignalPosition)
};

Sint16 shared_map_surface_models_signed_halfwords_3[40] = {
ASSET_shared_map_surface_models_signed_halfwords_3
};

CnkDiffuseStream8 shared_map_surface_models_cnk_diffuse_stream8_records_2 = {
ASSET_shared_map_surface_models_cnk_diffuse_stream8_records_2
};

NJS_CNK_MODEL shared_map_surface_models_chunk_models_3 = {
#include "assets/stg10D/shared_map_surface_models_chunk_models_3.inc"
    shared_map_surface_models_chunk_models_3_fields_0((Sint32*)&shared_map_surface_models_cnk_diffuse_stream8_records_2, shared_map_surface_models_signed_halfwords_3)
};

NJS_CNK_OBJECT RollingMobileSecondRollerPosition = {
#include "assets/stg10D/RollingMobileSecondRollerPosition.inc"
    RollingMobileSecondRollerPosition_fields_0(&shared_map_surface_models_chunk_models_3, NULL, &RollingMobileFirstRollerPosition)
};

NJS_POINT3 shared_map_surface_models_points_1[12] = {
ASSET_shared_map_surface_models_points_1
};

Uint32 shared_map_surface_models_unsigned_words_1[12] = {
ASSET_shared_map_surface_models_unsigned_words_1
};

NJS_TEX shared_map_surface_models_texture_coords_1[12] = {
ASSET_shared_map_surface_models_texture_coords_1
};

GJS_ARRAY shared_map_surface_models_vertex_arrays_1[4] = {
#include "assets/stg10D/shared_map_surface_models_vertex_arrays_1.inc"
    { shared_map_surface_models_vertex_arrays_1_fields_0(shared_map_surface_models_points_1) },
    { shared_map_surface_models_vertex_arrays_1_fields_1(shared_map_surface_models_unsigned_words_1) },
    { shared_map_surface_models_vertex_arrays_1_fields_2(shared_map_surface_models_texture_coords_1) },
    { shared_map_surface_models_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL shared_map_surface_models_ginja_materials_1[10] = {
ASSET_shared_map_surface_models_ginja_materials_1
};

Uint8 shared_map_surface_models_bytes_1[64] __attribute__((aligned(32))) = {
ASSET_shared_map_surface_models_bytes_1
};

GJS_MESHSET shared_map_surface_models_mesh_sets_1[1] = {
#include "assets/stg10D/shared_map_surface_models_mesh_sets_1.inc"
    { shared_map_surface_models_mesh_sets_1_fields_0(shared_map_surface_models_ginja_materials_1, shared_map_surface_models_bytes_1) },
};

GJS_MATERIAL shared_map_surface_models_ginja_materials_2[10] = {
ASSET_shared_map_surface_models_ginja_materials_2
};

Uint8 shared_map_surface_models_bytes_2[32] __attribute__((aligned(32))) = {
ASSET_shared_map_surface_models_bytes_2
};

GJS_MESHSET shared_map_surface_models_mesh_sets_2[1] = {
#include "assets/stg10D/shared_map_surface_models_mesh_sets_2.inc"
    { shared_map_surface_models_mesh_sets_2_fields_0(shared_map_surface_models_ginja_materials_2, shared_map_surface_models_bytes_2) },
};

GJS_MODEL shared_map_surface_models_ginja_models_1 = {
#include "assets/stg10D/shared_map_surface_models_ginja_models_1.inc"
    shared_map_surface_models_ginja_models_1_fields_0(shared_map_surface_models_vertex_arrays_1, NULL, shared_map_surface_models_mesh_sets_1, shared_map_surface_models_mesh_sets_2)
};

GJS_OBJECT RollingMobileSignal = {
#include "assets/stg10D/RollingMobileSignal.inc"
    RollingMobileSignal_fields_0(&shared_map_surface_models_ginja_models_1, NULL, NULL)
};

NJS_POINT3 shared_map_surface_models_points_2[8] = {
ASSET_shared_map_surface_models_points_2
};

Uint32 shared_map_surface_models_unsigned_words_2[8] = {
ASSET_shared_map_surface_models_unsigned_words_2
};

NJS_TEX shared_map_surface_models_texture_coords_2[8] = {
ASSET_shared_map_surface_models_texture_coords_2
};

GJS_ARRAY shared_map_surface_models_vertex_arrays_2[4] = {
#include "assets/stg10D/shared_map_surface_models_vertex_arrays_2.inc"
    { shared_map_surface_models_vertex_arrays_2_fields_0(shared_map_surface_models_points_2) },
    { shared_map_surface_models_vertex_arrays_2_fields_1(shared_map_surface_models_unsigned_words_2) },
    { shared_map_surface_models_vertex_arrays_2_fields_2(shared_map_surface_models_texture_coords_2) },
    { shared_map_surface_models_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL shared_map_surface_models_ginja_materials_3[10] = {
ASSET_shared_map_surface_models_ginja_materials_3
};

Uint8 shared_map_surface_models_bytes_3[64] __attribute__((aligned(32))) = {
ASSET_shared_map_surface_models_bytes_3
};

GJS_MESHSET shared_map_surface_models_mesh_sets_3[1] = {
#include "assets/stg10D/shared_map_surface_models_mesh_sets_3.inc"
    { shared_map_surface_models_mesh_sets_3_fields_0(shared_map_surface_models_ginja_materials_3, shared_map_surface_models_bytes_3) },
};

GJS_MODEL shared_map_surface_models_ginja_models_2 = {
#include "assets/stg10D/shared_map_surface_models_ginja_models_2.inc"
    shared_map_surface_models_ginja_models_2_fields_0(shared_map_surface_models_vertex_arrays_2, NULL, NULL, shared_map_surface_models_mesh_sets_3)
};

GJS_OBJECT RollingMobileFirstRoller = {
#include "assets/stg10D/RollingMobileFirstRoller.inc"
    RollingMobileFirstRoller_fields_0(&shared_map_surface_models_ginja_models_2, NULL, &RollingMobileSignal)
};

NJS_POINT3 shared_map_surface_models_points_3[8] = {
ASSET_shared_map_surface_models_points_3
};

Uint32 shared_map_surface_models_unsigned_words_3[8] = {
ASSET_shared_map_surface_models_unsigned_words_3
};

NJS_TEX shared_map_surface_models_texture_coords_3[8] = {
ASSET_shared_map_surface_models_texture_coords_3
};

GJS_ARRAY shared_map_surface_models_vertex_arrays_3[4] = {
#include "assets/stg10D/shared_map_surface_models_vertex_arrays_3.inc"
    { shared_map_surface_models_vertex_arrays_3_fields_0(shared_map_surface_models_points_3) },
    { shared_map_surface_models_vertex_arrays_3_fields_1(shared_map_surface_models_unsigned_words_3) },
    { shared_map_surface_models_vertex_arrays_3_fields_2(shared_map_surface_models_texture_coords_3) },
    { shared_map_surface_models_vertex_arrays_3_fields_3(NULL) },
};

GJS_MATERIAL shared_map_surface_models_ginja_materials_4[10] = {
ASSET_shared_map_surface_models_ginja_materials_4
};

Uint8 shared_map_surface_models_bytes_4[64] __attribute__((aligned(32))) = {
ASSET_shared_map_surface_models_bytes_4
};

GJS_MESHSET shared_map_surface_models_mesh_sets_4[1] = {
#include "assets/stg10D/shared_map_surface_models_mesh_sets_4.inc"
    { shared_map_surface_models_mesh_sets_4_fields_0(shared_map_surface_models_ginja_materials_4, shared_map_surface_models_bytes_4) },
};

GJS_MODEL shared_map_surface_models_ginja_models_3 = {
#include "assets/stg10D/shared_map_surface_models_ginja_models_3.inc"
    shared_map_surface_models_ginja_models_3_fields_0(shared_map_surface_models_vertex_arrays_3, NULL, NULL, shared_map_surface_models_mesh_sets_4)
};

GJS_OBJECT RollingMobileSecondRoller = {
#include "assets/stg10D/RollingMobileSecondRoller.inc"
    RollingMobileSecondRoller_fields_0(&shared_map_surface_models_ginja_models_3, NULL, &RollingMobileFirstRoller)
};

NJS_POINT3 shared_map_surface_models_points_4[154] = {
ASSET_shared_map_surface_models_points_4
};

Uint32 shared_map_surface_models_unsigned_words_4[154] = {
ASSET_shared_map_surface_models_unsigned_words_4
};

NJS_TEX shared_map_surface_models_texture_coords_4[188] = {
ASSET_shared_map_surface_models_texture_coords_4
};

GJS_ARRAY shared_map_surface_models_vertex_arrays_4[4] = {
#include "assets/stg10D/shared_map_surface_models_vertex_arrays_4.inc"
    { shared_map_surface_models_vertex_arrays_4_fields_0(shared_map_surface_models_points_4) },
    { shared_map_surface_models_vertex_arrays_4_fields_1(shared_map_surface_models_unsigned_words_4) },
    { shared_map_surface_models_vertex_arrays_4_fields_2(shared_map_surface_models_texture_coords_4) },
    { shared_map_surface_models_vertex_arrays_4_fields_3(NULL) },
};

GJS_MATERIAL shared_map_surface_models_ginja_materials_5[10] = {
ASSET_shared_map_surface_models_ginja_materials_5
};

GJS_MATERIAL shared_map_surface_models_ginja_materials_6[1] = {
ASSET_shared_map_surface_models_ginja_materials_6
};

GJS_MATERIAL shared_map_surface_models_ginja_materials_7[1] = {
ASSET_shared_map_surface_models_ginja_materials_7
};

GJS_MATERIAL shared_map_surface_models_ginja_materials_8[1] = {
ASSET_shared_map_surface_models_ginja_materials_8
};

GJS_MATERIAL shared_map_surface_models_ginja_materials_9[1] = {
ASSET_shared_map_surface_models_ginja_materials_9
};

GJS_MATERIAL shared_map_surface_models_ginja_materials_10[1] = {
ASSET_shared_map_surface_models_ginja_materials_10
};

GJS_MATERIAL shared_map_surface_models_ginja_materials_11[1] = {
ASSET_shared_map_surface_models_ginja_materials_11
};

Uint8 shared_map_surface_models_bytes_5[288] __attribute__((aligned(32))) = {
ASSET_shared_map_surface_models_bytes_5
};

Uint8 shared_map_surface_models_bytes_6[64] __attribute__((aligned(32))) = {
ASSET_shared_map_surface_models_bytes_6
};

Uint8 shared_map_surface_models_bytes_7[128] __attribute__((aligned(32))) = {
ASSET_shared_map_surface_models_bytes_7
};

Uint8 shared_map_surface_models_bytes_8[64] __attribute__((aligned(32))) = {
ASSET_shared_map_surface_models_bytes_8
};

Uint8 shared_map_surface_models_bytes_9[32] __attribute__((aligned(32))) = {
ASSET_shared_map_surface_models_bytes_9
};

Uint8 shared_map_surface_models_bytes_10[96] __attribute__((aligned(32))) = {
ASSET_shared_map_surface_models_bytes_10
};

Uint8 shared_map_surface_models_bytes_11[192] __attribute__((aligned(32))) = {
ASSET_shared_map_surface_models_bytes_11
};

GJS_MESHSET shared_map_surface_models_mesh_sets_5[7] = {
#include "assets/stg10D/shared_map_surface_models_mesh_sets_5.inc"
    { shared_map_surface_models_mesh_sets_5_fields_0(shared_map_surface_models_ginja_materials_5, shared_map_surface_models_bytes_5) },
    { shared_map_surface_models_mesh_sets_5_fields_1(shared_map_surface_models_ginja_materials_6, shared_map_surface_models_bytes_6) },
    { shared_map_surface_models_mesh_sets_5_fields_2(shared_map_surface_models_ginja_materials_7, shared_map_surface_models_bytes_7) },
    { shared_map_surface_models_mesh_sets_5_fields_3(shared_map_surface_models_ginja_materials_8, shared_map_surface_models_bytes_8) },
    { shared_map_surface_models_mesh_sets_5_fields_4(shared_map_surface_models_ginja_materials_9, shared_map_surface_models_bytes_9) },
    { shared_map_surface_models_mesh_sets_5_fields_5(shared_map_surface_models_ginja_materials_10, shared_map_surface_models_bytes_10) },
    { shared_map_surface_models_mesh_sets_5_fields_6(shared_map_surface_models_ginja_materials_11, shared_map_surface_models_bytes_11) },
};

GJS_MATERIAL shared_map_surface_models_ginja_materials_12[10] = {
ASSET_shared_map_surface_models_ginja_materials_12
};

GJS_MATERIAL shared_map_surface_models_ginja_materials_13[1] = {
ASSET_shared_map_surface_models_ginja_materials_13
};

Uint8 shared_map_surface_models_bytes_12[32] __attribute__((aligned(32))) = {
ASSET_shared_map_surface_models_bytes_12
};

Uint8 shared_map_surface_models_bytes_13[32] __attribute__((aligned(32))) = {
ASSET_shared_map_surface_models_bytes_13
};

GJS_MESHSET shared_map_surface_models_mesh_sets_6[2] = {
#include "assets/stg10D/shared_map_surface_models_mesh_sets_6.inc"
    { shared_map_surface_models_mesh_sets_6_fields_0(shared_map_surface_models_ginja_materials_12, shared_map_surface_models_bytes_12) },
    { shared_map_surface_models_mesh_sets_6_fields_1(shared_map_surface_models_ginja_materials_13, shared_map_surface_models_bytes_13) },
};

GJS_MODEL shared_map_surface_models_ginja_models_4 = {
#include "assets/stg10D/shared_map_surface_models_ginja_models_4.inc"
    shared_map_surface_models_ginja_models_4_fields_0(shared_map_surface_models_vertex_arrays_4, NULL, shared_map_surface_models_mesh_sets_5, shared_map_surface_models_mesh_sets_6)
};

GJS_OBJECT RollingMobileBase = {
#include "assets/stg10D/RollingMobileBase.inc"
    RollingMobileBase_fields_0(&shared_map_surface_models_ginja_models_4, &RollingMobileSecondRoller, NULL)
};

NJS_MATERIAL shared_map_surface_models_ninja_materials[1] = {
ASSET_shared_map_surface_models_ninja_materials
};

Sint16 shared_map_surface_models_signed_halfwords_4[32] = {
ASSET_shared_map_surface_models_signed_halfwords_4
};

NJS_MESHSET_GC24 shared_map_surface_models_mesh_sets_7[1] = {
#include "assets/stg10D/shared_map_surface_models_mesh_sets_7.inc"
    { shared_map_surface_models_mesh_sets_7_fields_0(shared_map_surface_models_signed_halfwords_4, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 shared_map_surface_models_points_5[14] = {
ASSET_shared_map_surface_models_points_5
};

NJS_VECTOR shared_map_surface_models_vectors[14] = {
ASSET_shared_map_surface_models_vectors
};

NJS_MODEL shared_map_surface_models_ninja_models = {
#include "assets/stg10D/shared_map_surface_models_ninja_models.inc"
    shared_map_surface_models_ninja_models_fields_0(shared_map_surface_models_points_5, shared_map_surface_models_vectors, (NJS_MESHSET*)&shared_map_surface_models_mesh_sets_7, shared_map_surface_models_ninja_materials)
};

NJS_OBJECT RollingMobileTemplate = {
#include "assets/stg10D/RollingMobileTemplate.inc"
    RollingMobileTemplate_fields_0(&shared_map_surface_models_ninja_models, NULL, NULL)
};
