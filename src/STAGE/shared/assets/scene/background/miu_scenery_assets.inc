#include "assets/stg58D/miu_scenery_assets_materials.inc"

/* Stage 58 MIU texture, mesh, and model bindings. */
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njchunk.h"

typedef struct {
    NJS_POINT3 position;
    Uint32 diffuse;
} CnkDiffuseVertex;

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[50];
    Uint32 end;
} CnkDiffuseStream50;

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[13];
    Uint32 end;
} CnkDiffuseStream13;

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[18];
    Uint32 end;
} CnkDiffuseStream18;

size_assert(CnkDiffuseVertex, 16);
size_assert(CnkDiffuseStream50, 812);
size_assert(CnkDiffuseStream13, 220);
size_assert(CnkDiffuseStream18, 300);

extern char shared_miu_scenery_assets_texture_names_1_miu32_ig002_texture_name[12];
extern NJS_CNK_MODEL shared_miu_scenery_assets_chunk_models_1;
extern NJS_TEXNAME shared_miu_scenery_assets_texture_names_3[2];
extern NJS_TEXLIST shared_miu_scenery_assets_texture_lists_2;
extern Sint16 shared_miu_scenery_assets_signed_halfwords_2[96];
extern CnkDiffuseStream13 shared_miu_scenery_assets_cnk_diffuse_stream13_records;
extern NJS_CNK_MODEL shared_miu_scenery_assets_chunk_models_2;
extern NJS_TEXNAME shared_miu_scenery_assets_texture_names_4[1];
extern NJS_TEXLIST shared_miu_scenery_assets_texture_lists_3;
extern Sint16 shared_miu_scenery_assets_signed_halfwords_3[118];
extern CnkDiffuseStream18 shared_miu_scenery_assets_cnk_diffuse_stream18_records;
extern NJS_CNK_MODEL shared_miu_scenery_assets_chunk_models_3;
extern char shared_miu_scenery_assets_miu64_ig011_texture_name[12];
extern char shared_miu_scenery_assets_texture_names_1_miu64_ig019_texture_name[12];
extern char shared_miu_scenery_assets_miu64_ig020_texture_name[12];
extern char shared_miu_scenery_assets_pr64_6_texture_name[7];
extern NJS_VECTOR shared_miu_scenery_assets_vectors[73];
extern NJS_TEXNAME shared_miu_scenery_assets_texture_names_1[6];
extern NJS_TEX shared_miu_scenery_assets_texture_coords[150];
extern NJS_TEXLIST iron_gate_2p_miu_scenery_texture_list;
extern NJS_POINT3 shared_miu_scenery_assets_points[73];
extern GJS_ARRAY shared_miu_scenery_assets_vertex_arrays[4];
extern GJS_MATERIAL shared_miu_scenery_assets_ginja_materials_1_storage[10];
extern GJS_MATERIAL shared_miu_scenery_assets_ginja_materials_2_storage[1];
extern GJS_MATERIAL shared_miu_scenery_assets_ginja_materials_3[1];
extern GJS_MATERIAL shared_miu_scenery_assets_ginja_materials_1[1];
extern Uint8 shared_miu_scenery_assets_bytes_1[96];
extern Uint8 shared_miu_scenery_assets_bytes_2[160];
extern Uint8 shared_miu_scenery_assets_bytes_3[224];
extern char shared_miu_scenery_assets_miu64_ig006_texture_name[12];
extern Uint8 shared_miu_scenery_assets_bytes_4[128];
extern GJS_MESHSET shared_miu_scenery_assets_mesh_sets_1[4];
extern GJS_MATERIAL shared_miu_scenery_assets_ginja_materials_4[10];
extern GJS_MATERIAL shared_miu_scenery_assets_ginja_materials_2[1];
extern Uint8 shared_miu_scenery_assets_bytes_5[32];
extern Uint8 shared_miu_scenery_assets_bytes_6[32];
extern GJS_MESHSET shared_miu_scenery_assets_mesh_sets_2[2];
extern GJS_MODEL shared_miu_scenery_assets_ginja_models;
extern GJS_OBJECT iron_gate_2p_miu_scenery_object;
extern NJS_TEXNAME shared_miu_scenery_assets_texture_names_2[2];
extern NJS_TEXLIST shared_miu_scenery_assets_texture_lists_1;
extern Sint16 shared_miu_scenery_assets_signed_halfwords_1[190];
extern CnkDiffuseStream50 shared_miu_scenery_assets_cnk_diffuse_stream50_records;

char shared_miu_scenery_assets_texture_names_1_miu32_ig002_texture_name[12] __attribute__((aligned(4))) = "miu32_ig002";

char shared_miu_scenery_assets_miu64_ig006_texture_name[12] __attribute__((aligned(4))) = "miu64_ig006";

char shared_miu_scenery_assets_miu64_ig011_texture_name[12] __attribute__((aligned(4))) = "miu64_ig011";

char shared_miu_scenery_assets_texture_names_1_miu64_ig019_texture_name[12] __attribute__((aligned(4))) = "miu64_ig019";

char shared_miu_scenery_assets_miu64_ig020_texture_name[12] __attribute__((aligned(4))) = "miu64_ig020";

char shared_miu_scenery_assets_pr64_6_texture_name[7] __attribute__((aligned(4))) = "pr64_6";

NJS_TEXNAME shared_miu_scenery_assets_texture_names_1[6] = {
    { shared_miu_scenery_assets_texture_names_1_miu32_ig002_texture_name, 0x0u, 0x0u },
    { shared_miu_scenery_assets_miu64_ig006_texture_name, 0x0u, 0x0u },
    { shared_miu_scenery_assets_miu64_ig011_texture_name, 0x0u, 0x0u },
    { shared_miu_scenery_assets_texture_names_1_miu64_ig019_texture_name, 0x0u, 0x0u },
    { shared_miu_scenery_assets_miu64_ig020_texture_name, 0x0u, 0x0u },
    { shared_miu_scenery_assets_pr64_6_texture_name, 0x0u, 0x0u }
};

NJS_TEXLIST iron_gate_2p_miu_scenery_texture_list = { shared_miu_scenery_assets_texture_names_1, 6 };

NJS_POINT3 shared_miu_scenery_assets_points[73] = {
ASSET_shared_miu_scenery_assets_points
};

NJS_VECTOR shared_miu_scenery_assets_vectors[73] = {
ASSET_shared_miu_scenery_assets_vectors
};

NJS_TEX shared_miu_scenery_assets_texture_coords[150] = {
ASSET_shared_miu_scenery_assets_texture_coords
};

GJS_ARRAY shared_miu_scenery_assets_vertex_arrays[4] = {
#include "assets/stg58D/shared_miu_scenery_assets_vertex_arrays.inc"
    { shared_miu_scenery_assets_vertex_arrays_fields_0(shared_miu_scenery_assets_points) },
    { shared_miu_scenery_assets_vertex_arrays_fields_1(shared_miu_scenery_assets_vectors) },
    { shared_miu_scenery_assets_vertex_arrays_fields_2(shared_miu_scenery_assets_texture_coords) },
    { shared_miu_scenery_assets_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL shared_miu_scenery_assets_ginja_materials_1_storage[10] = {
ASSET_shared_miu_scenery_assets_ginja_materials_1_storage
};

GJS_MATERIAL shared_miu_scenery_assets_ginja_materials_2_storage[1] = {
ASSET_shared_miu_scenery_assets_ginja_materials_2_storage
};

GJS_MATERIAL shared_miu_scenery_assets_ginja_materials_3[1] = {
ASSET_shared_miu_scenery_assets_ginja_materials_3
};

GJS_MATERIAL shared_miu_scenery_assets_ginja_materials_1[1] = {
ASSET_shared_miu_scenery_assets_ginja_materials_1
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 shared_miu_scenery_assets_bytes_1[96] __attribute__((aligned(32))) = {
ASSET_shared_miu_scenery_assets_bytes_1
};

Uint8 shared_miu_scenery_assets_bytes_2[160] __attribute__((aligned(32))) = {
ASSET_shared_miu_scenery_assets_bytes_2
};

Uint8 shared_miu_scenery_assets_bytes_3[224] __attribute__((aligned(32))) = {
ASSET_shared_miu_scenery_assets_bytes_3
};

Uint8 shared_miu_scenery_assets_bytes_4[128] __attribute__((aligned(32))) = {
ASSET_shared_miu_scenery_assets_bytes_4
};

GJS_MESHSET shared_miu_scenery_assets_mesh_sets_1[4] = {
#include "assets/stg58D/shared_miu_scenery_assets_mesh_sets_1.inc"
    { shared_miu_scenery_assets_mesh_sets_1_fields_0(shared_miu_scenery_assets_ginja_materials_1_storage, shared_miu_scenery_assets_bytes_1) },
    { shared_miu_scenery_assets_mesh_sets_1_fields_1(shared_miu_scenery_assets_ginja_materials_2_storage, shared_miu_scenery_assets_bytes_2) },
    { shared_miu_scenery_assets_mesh_sets_1_fields_2(shared_miu_scenery_assets_ginja_materials_3, shared_miu_scenery_assets_bytes_3) },
    { shared_miu_scenery_assets_mesh_sets_1_fields_3(shared_miu_scenery_assets_ginja_materials_1, shared_miu_scenery_assets_bytes_4) },
};

GJS_MATERIAL shared_miu_scenery_assets_ginja_materials_4[10] = {
ASSET_shared_miu_scenery_assets_ginja_materials_4
};

GJS_MATERIAL shared_miu_scenery_assets_ginja_materials_2[1] = {
ASSET_shared_miu_scenery_assets_ginja_materials_2
};

Uint8 shared_miu_scenery_assets_bytes_5[32] __attribute__((aligned(32))) = {
ASSET_shared_miu_scenery_assets_bytes_5
};

Uint8 shared_miu_scenery_assets_bytes_6[32] __attribute__((aligned(32))) = {
ASSET_shared_miu_scenery_assets_bytes_6
};

GJS_MESHSET shared_miu_scenery_assets_mesh_sets_2[2] = {
#include "assets/stg58D/shared_miu_scenery_assets_mesh_sets_2.inc"
    { shared_miu_scenery_assets_mesh_sets_2_fields_0(shared_miu_scenery_assets_ginja_materials_4, shared_miu_scenery_assets_bytes_5) },
    { shared_miu_scenery_assets_mesh_sets_2_fields_1(shared_miu_scenery_assets_ginja_materials_2, shared_miu_scenery_assets_bytes_6) },
};

GJS_MODEL shared_miu_scenery_assets_ginja_models = {
#include "assets/stg58D/shared_miu_scenery_assets_ginja_models.inc"
    shared_miu_scenery_assets_ginja_models_fields_0(shared_miu_scenery_assets_vertex_arrays, NULL, shared_miu_scenery_assets_mesh_sets_1, shared_miu_scenery_assets_mesh_sets_2)
};

GJS_OBJECT iron_gate_2p_miu_scenery_object = {
#include "assets/stg58D/iron_gate_2p_miu_scenery_object.inc"
    iron_gate_2p_miu_scenery_object_fields_0(&shared_miu_scenery_assets_ginja_models, NULL, NULL)
};

NJS_TEXNAME shared_miu_scenery_assets_texture_names_2[2] = { { shared_miu_scenery_assets_miu64_ig006_texture_name, 0x0u, 0x0u }, { shared_miu_scenery_assets_miu64_ig011_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST shared_miu_scenery_assets_texture_lists_1 = { shared_miu_scenery_assets_texture_names_2, 2 };

Sint16 shared_miu_scenery_assets_signed_halfwords_1[190] = {
ASSET_shared_miu_scenery_assets_signed_halfwords_1
};

CnkDiffuseStream50 shared_miu_scenery_assets_cnk_diffuse_stream50_records = {
ASSET_shared_miu_scenery_assets_cnk_diffuse_stream50_records
};

NJS_CNK_MODEL shared_miu_scenery_assets_chunk_models_1 = {
#include "assets/stg58D/shared_miu_scenery_assets_chunk_models_1.inc"
    shared_miu_scenery_assets_chunk_models_1_fields_0((Sint32*)&shared_miu_scenery_assets_cnk_diffuse_stream50_records, shared_miu_scenery_assets_signed_halfwords_1)
};

NJS_TEXNAME shared_miu_scenery_assets_texture_names_3[2] = { { shared_miu_scenery_assets_miu64_ig020_texture_name, 0x0u, 0x0u }, { shared_miu_scenery_assets_pr64_6_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST shared_miu_scenery_assets_texture_lists_2 = { shared_miu_scenery_assets_texture_names_3, 2 };

Sint16 shared_miu_scenery_assets_signed_halfwords_2[96] = {
ASSET_shared_miu_scenery_assets_signed_halfwords_2
};

CnkDiffuseStream13 shared_miu_scenery_assets_cnk_diffuse_stream13_records = {
ASSET_shared_miu_scenery_assets_cnk_diffuse_stream13_records
};

NJS_CNK_MODEL shared_miu_scenery_assets_chunk_models_2 = {
#include "assets/stg58D/shared_miu_scenery_assets_chunk_models_2.inc"
    shared_miu_scenery_assets_chunk_models_2_fields_0((Sint32*)&shared_miu_scenery_assets_cnk_diffuse_stream13_records, shared_miu_scenery_assets_signed_halfwords_2)
};

NJS_TEXNAME shared_miu_scenery_assets_texture_names_4[1] = { { shared_miu_scenery_assets_miu64_ig006_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST shared_miu_scenery_assets_texture_lists_3 = { shared_miu_scenery_assets_texture_names_4, 1 };

Sint16 shared_miu_scenery_assets_signed_halfwords_3[118] = {
ASSET_shared_miu_scenery_assets_signed_halfwords_3
};

CnkDiffuseStream18 shared_miu_scenery_assets_cnk_diffuse_stream18_records = {
ASSET_shared_miu_scenery_assets_cnk_diffuse_stream18_records
};

NJS_CNK_MODEL shared_miu_scenery_assets_chunk_models_3 = {
#include "assets/stg58D/shared_miu_scenery_assets_chunk_models_3.inc"
    shared_miu_scenery_assets_chunk_models_3_fields_0((Sint32*)&shared_miu_scenery_assets_cnk_diffuse_stream18_records, shared_miu_scenery_assets_signed_halfwords_3)
};
