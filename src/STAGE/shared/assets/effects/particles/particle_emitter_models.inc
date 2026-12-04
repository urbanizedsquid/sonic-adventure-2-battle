#include "assets/stg06D/particle_emitter_models_materials.inc"
#include "assets/stg07D/particle_emitter_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255

extern char shared_particle_emitter_models_miu64_loco002_text[14];
extern char shared_particle_emitter_models_miu64_mo001_text[12];
extern char shared_particle_emitter_models_miu64_mo002_text[12];
extern char shared_particle_emitter_models_miu64_mo003_text[12];
extern NJS_TEXNAME shared_particle_emitter_models_texture_names_1[4];
extern NJS_TEXLIST aquatic_mine_particle_emitter_models_texture_list_1;
extern NJS_POINT3 shared_particle_emitter_models_points_1[14];
extern NJS_VECTOR shared_particle_emitter_models_vectors_1[14];
extern NJS_TEX shared_particle_emitter_models_texcoords_1[20];
extern GJS_ARRAY shared_particle_emitter_models_vertex_arrays_1[4];
extern GJS_MATERIAL shared_particle_emitter_models_ginja_materials_1[10];
extern GJS_MATERIAL shared_particle_emitter_models_ginja_materials_2[2];
extern Uint8 shared_particle_emitter_models_bytes_1[64];
extern Uint8 shared_particle_emitter_models_bytes_2[64];
extern GJS_MESHSET shared_particle_emitter_models_mesh_sets_1[2];
extern GJS_MODEL shared_particle_emitter_models_ginja_model_1;
extern GJS_OBJECT shared_particle_emitter_models_ginja_object_1;
extern NJS_POINT3 shared_particle_emitter_models_points_2[8];
extern NJS_VECTOR shared_particle_emitter_models_vectors_2[8];
extern NJS_TEX shared_particle_emitter_models_texcoords_2[20];
extern GJS_ARRAY shared_particle_emitter_models_vertex_arrays_2[4];
extern GJS_MATERIAL shared_particle_emitter_models_ginja_materials_3[10];
extern GJS_MATERIAL shared_particle_emitter_models_ginja_materials_4[1];
extern Uint8 shared_particle_emitter_models_bytes_3[32];
extern Uint8 shared_particle_emitter_models_bytes_4[96];
extern GJS_MESHSET shared_particle_emitter_models_mesh_sets_2[2];
extern GJS_MODEL shared_particle_emitter_models_ginja_model_2;
extern GJS_OBJECT shared_particle_emitter_models_ginja_object_2;
extern NJS_POINT3 shared_particle_emitter_models_points_3[47];
extern NJS_VECTOR shared_particle_emitter_models_vectors_3[47];
extern NJS_TEX shared_particle_emitter_models_texcoords_3[150];
extern GJS_ARRAY shared_particle_emitter_models_vertex_arrays_3[4];
extern GJS_MATERIAL shared_particle_emitter_models_ginja_materials_5[10];
extern GJS_MATERIAL shared_particle_emitter_models_ginja_materials_6[1];
extern GJS_MATERIAL shared_particle_emitter_models_ginja_materials_7[1];
extern GJS_MATERIAL shared_particle_emitter_models_ginja_materials_8[1];
extern GJS_MATERIAL shared_particle_emitter_models_ginja_materials_9[1];
extern Uint8 shared_particle_emitter_models_bytes_5[320];
extern Uint8 shared_particle_emitter_models_bytes_6[96];
extern Uint8 shared_particle_emitter_models_bytes_7[96];
extern Uint8 shared_particle_emitter_models_bytes_8[64];
extern Uint8 shared_particle_emitter_models_bytes_9[64];
extern GJS_MESHSET shared_particle_emitter_models_mesh_sets_3[5];
extern GJS_MODEL shared_particle_emitter_models_ginja_model_3;
extern GJS_OBJECT aquatic_mine_particle_emitter_models_geometry_object;
extern char shared_particle_emitter_models_flame01_text[8];
extern char shared_particle_emitter_models_flame02_text[8];
extern char shared_particle_emitter_models_flame03_text[8];
extern char shared_particle_emitter_models_flame04_text[8];
extern char shared_particle_emitter_models_flame05_text[8];
extern char shared_particle_emitter_models_flame06_text[8];
extern char shared_particle_emitter_models_flame07_text[8];
extern char shared_particle_emitter_models_flame08_text[8];
extern char shared_particle_emitter_models_flame09_text[8];
extern char shared_particle_emitter_models_flame10_text[8];
extern NJS_TEXNAME shared_particle_emitter_models_texture_names_2[10];
extern NJS_TEXLIST aquatic_mine_particle_emitter_models_texture_list_2;

char shared_particle_emitter_models_miu64_loco002_text[14] __attribute__((aligned(4))) = "miu64_loco002";

char shared_particle_emitter_models_miu64_mo001_text[12] __attribute__((aligned(4))) = "miu64_mo001";

char shared_particle_emitter_models_miu64_mo002_text[12] __attribute__((aligned(4))) = "miu64_mo002";

char shared_particle_emitter_models_miu64_mo003_text[12] __attribute__((aligned(4))) = "miu64_mo003";

NJS_TEXNAME shared_particle_emitter_models_texture_names_1[4] = {
    { shared_particle_emitter_models_miu64_loco002_text, 0x0u, 0x0u },
    { shared_particle_emitter_models_miu64_mo001_text, 0x0u, 0x0u },
    { shared_particle_emitter_models_miu64_mo002_text, 0x0u, 0x0u },
    { shared_particle_emitter_models_miu64_mo003_text, 0x0u, 0x0u }
};

NJS_TEXLIST aquatic_mine_particle_emitter_models_texture_list_1 = { shared_particle_emitter_models_texture_names_1, 4 };

NJS_POINT3 shared_particle_emitter_models_points_1[14] = {
ASSET_shared_particle_emitter_models_points_1
};

NJS_VECTOR shared_particle_emitter_models_vectors_1[14] = {
ASSET_shared_particle_emitter_models_vectors_1
};

NJS_TEX shared_particle_emitter_models_texcoords_1[20] = {
ASSET_shared_particle_emitter_models_texcoords_1
};

GJS_ARRAY shared_particle_emitter_models_vertex_arrays_1[4] = {
#include "assets/stg07D/particle_emitter_models_vertex_arrays_1.inc"
    { particle_emitter_models_vertex_arrays_1_fields_0(shared_particle_emitter_models_points_1) },
    { particle_emitter_models_vertex_arrays_1_fields_1(shared_particle_emitter_models_vectors_1) },
    { particle_emitter_models_vertex_arrays_1_fields_2(shared_particle_emitter_models_texcoords_1) },
    { particle_emitter_models_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL shared_particle_emitter_models_ginja_materials_1[10] = {
ASSET_shared_particle_emitter_models_ginja_materials_1
};

GJS_MATERIAL shared_particle_emitter_models_ginja_materials_2[2] = {
ASSET_shared_particle_emitter_models_ginja_materials_2
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 shared_particle_emitter_models_bytes_1[64] __attribute__((aligned(32))) = {
ASSET_shared_particle_emitter_models_bytes_1
};

Uint8 shared_particle_emitter_models_bytes_2[64] __attribute__((aligned(32))) = {
ASSET_shared_particle_emitter_models_bytes_2
};

GJS_MESHSET shared_particle_emitter_models_mesh_sets_1[2] = {
#include "assets/stg07D/shared_particle_emitter_models_mesh_sets_1.inc"
    { shared_particle_emitter_models_mesh_sets_1_fields_0(shared_particle_emitter_models_ginja_materials_1, shared_particle_emitter_models_bytes_1) },
    { shared_particle_emitter_models_mesh_sets_1_fields_1(shared_particle_emitter_models_ginja_materials_2, shared_particle_emitter_models_bytes_2) },
};

GJS_MODEL shared_particle_emitter_models_ginja_model_1 = {
#include "assets/stg07D/shared_particle_emitter_models_ginja_model_1.inc"
    shared_particle_emitter_models_ginja_model_1_fields_0(shared_particle_emitter_models_vertex_arrays_1, NULL, shared_particle_emitter_models_mesh_sets_1, NULL)
};

GJS_OBJECT shared_particle_emitter_models_ginja_object_1 = {
#include "assets/stg07D/shared_particle_emitter_models_ginja_object_1.inc"
    shared_particle_emitter_models_ginja_object_1_fields_0(&shared_particle_emitter_models_ginja_model_1, NULL, NULL)
};

NJS_POINT3 shared_particle_emitter_models_points_2[8] = {
ASSET_shared_particle_emitter_models_points_2
};

NJS_VECTOR shared_particle_emitter_models_vectors_2[8] = {
ASSET_shared_particle_emitter_models_vectors_2
};

NJS_TEX shared_particle_emitter_models_texcoords_2[20] = {
ASSET_shared_particle_emitter_models_texcoords_2
};

GJS_ARRAY shared_particle_emitter_models_vertex_arrays_2[4] = {
#include "assets/stg07D/particle_emitter_models_vertex_arrays_2.inc"
    { particle_emitter_models_vertex_arrays_2_fields_0(shared_particle_emitter_models_points_2) },
    { particle_emitter_models_vertex_arrays_2_fields_1(shared_particle_emitter_models_vectors_2) },
    { particle_emitter_models_vertex_arrays_2_fields_2(shared_particle_emitter_models_texcoords_2) },
    { particle_emitter_models_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL shared_particle_emitter_models_ginja_materials_3[10] = {
ASSET_shared_particle_emitter_models_ginja_materials_3
};

GJS_MATERIAL shared_particle_emitter_models_ginja_materials_4[1] = {
ASSET_shared_particle_emitter_models_ginja_materials_4
};

Uint8 shared_particle_emitter_models_bytes_3[32] __attribute__((aligned(32))) = {
ASSET_shared_particle_emitter_models_bytes_3
};

Uint8 shared_particle_emitter_models_bytes_4[96] __attribute__((aligned(32))) = {
ASSET_shared_particle_emitter_models_bytes_4
};

GJS_MESHSET shared_particle_emitter_models_mesh_sets_2[2] = {
#include "assets/stg07D/shared_particle_emitter_models_mesh_sets_2.inc"
    { shared_particle_emitter_models_mesh_sets_2_fields_0(shared_particle_emitter_models_ginja_materials_3, shared_particle_emitter_models_bytes_3) },
    { shared_particle_emitter_models_mesh_sets_2_fields_1(shared_particle_emitter_models_ginja_materials_4, shared_particle_emitter_models_bytes_4) },
};

GJS_MODEL shared_particle_emitter_models_ginja_model_2 = {
#include "assets/stg07D/shared_particle_emitter_models_ginja_model_2.inc"
    shared_particle_emitter_models_ginja_model_2_fields_0(shared_particle_emitter_models_vertex_arrays_2, NULL, shared_particle_emitter_models_mesh_sets_2, NULL)
};

GJS_OBJECT shared_particle_emitter_models_ginja_object_2 = {
#include "assets/stg07D/shared_particle_emitter_models_ginja_object_2.inc"
    shared_particle_emitter_models_ginja_object_2_fields_0(&shared_particle_emitter_models_ginja_model_2, NULL, &shared_particle_emitter_models_ginja_object_1)
};

NJS_POINT3 shared_particle_emitter_models_points_3[47] = {
ASSET_shared_particle_emitter_models_points_3
};

NJS_VECTOR shared_particle_emitter_models_vectors_3[47] = {
ASSET_shared_particle_emitter_models_vectors_3
};

NJS_TEX shared_particle_emitter_models_texcoords_3[150] = {
ASSET_shared_particle_emitter_models_texcoords_3
};

GJS_ARRAY shared_particle_emitter_models_vertex_arrays_3[4] = {
#include "assets/stg07D/particle_emitter_models_vertex_arrays_3.inc"
    { particle_emitter_models_vertex_arrays_3_fields_0(shared_particle_emitter_models_points_3) },
    { particle_emitter_models_vertex_arrays_3_fields_1(shared_particle_emitter_models_vectors_3) },
    { particle_emitter_models_vertex_arrays_3_fields_2(shared_particle_emitter_models_texcoords_3) },
    { particle_emitter_models_vertex_arrays_3_fields_3(NULL) },
};

GJS_MATERIAL shared_particle_emitter_models_ginja_materials_5[10] = {
ASSET_shared_particle_emitter_models_ginja_materials_5
};

GJS_MATERIAL shared_particle_emitter_models_ginja_materials_6[1] = {
ASSET_shared_particle_emitter_models_ginja_materials_6
};

GJS_MATERIAL shared_particle_emitter_models_ginja_materials_7[1] = {
ASSET_shared_particle_emitter_models_ginja_materials_7
};

GJS_MATERIAL shared_particle_emitter_models_ginja_materials_8[1] = {
ASSET_shared_particle_emitter_models_ginja_materials_8
};

GJS_MATERIAL shared_particle_emitter_models_ginja_materials_9[1] = {
ASSET_shared_particle_emitter_models_ginja_materials_9
};

Uint8 shared_particle_emitter_models_bytes_5[320] __attribute__((aligned(32))) = {
ASSET_shared_particle_emitter_models_bytes_5
};

Uint8 shared_particle_emitter_models_bytes_6[96] __attribute__((aligned(32))) = {
ASSET_shared_particle_emitter_models_bytes_6
};

Uint8 shared_particle_emitter_models_bytes_7[96] __attribute__((aligned(32))) = {
ASSET_shared_particle_emitter_models_bytes_7
};

Uint8 shared_particle_emitter_models_bytes_8[64] __attribute__((aligned(32))) = {
ASSET_shared_particle_emitter_models_bytes_8
};

Uint8 shared_particle_emitter_models_bytes_9[64] __attribute__((aligned(32))) = {
ASSET_shared_particle_emitter_models_bytes_9
};

GJS_MESHSET shared_particle_emitter_models_mesh_sets_3[5] = {
#include "assets/stg07D/shared_particle_emitter_models_mesh_sets_3.inc"
    { shared_particle_emitter_models_mesh_sets_3_fields_0(shared_particle_emitter_models_ginja_materials_5, shared_particle_emitter_models_bytes_5) },
    { shared_particle_emitter_models_mesh_sets_3_fields_1(shared_particle_emitter_models_ginja_materials_6, shared_particle_emitter_models_bytes_6) },
    { shared_particle_emitter_models_mesh_sets_3_fields_2(shared_particle_emitter_models_ginja_materials_7, shared_particle_emitter_models_bytes_7) },
    { shared_particle_emitter_models_mesh_sets_3_fields_3(shared_particle_emitter_models_ginja_materials_8, shared_particle_emitter_models_bytes_8) },
    { shared_particle_emitter_models_mesh_sets_3_fields_4(shared_particle_emitter_models_ginja_materials_9, shared_particle_emitter_models_bytes_9) },
};

GJS_MODEL shared_particle_emitter_models_ginja_model_3 = {
#include "assets/stg07D/shared_particle_emitter_models_ginja_model_3.inc"
    shared_particle_emitter_models_ginja_model_3_fields_0(shared_particle_emitter_models_vertex_arrays_3, NULL, shared_particle_emitter_models_mesh_sets_3, NULL)
};

GJS_OBJECT aquatic_mine_particle_emitter_models_geometry_object = {
#include "assets/stg07D/mine_particle_emitter_models_geometry_object.inc"
    mine_particle_emitter_models_geometry_object_fields_0(&shared_particle_emitter_models_ginja_model_3, &shared_particle_emitter_models_ginja_object_2, NULL)
};

char shared_particle_emitter_models_flame01_text[8] __attribute__((aligned(4))) = "flame01";

char shared_particle_emitter_models_flame02_text[8] __attribute__((aligned(4))) = "flame02";

char shared_particle_emitter_models_flame03_text[8] __attribute__((aligned(4))) = "flame03";

char shared_particle_emitter_models_flame04_text[8] __attribute__((aligned(4))) = "flame04";

char shared_particle_emitter_models_flame05_text[8] __attribute__((aligned(4))) = "flame05";

char shared_particle_emitter_models_flame06_text[8] __attribute__((aligned(4))) = "flame06";

char shared_particle_emitter_models_flame07_text[8] __attribute__((aligned(4))) = "flame07";

char shared_particle_emitter_models_flame08_text[8] __attribute__((aligned(4))) = "flame08";

char shared_particle_emitter_models_flame09_text[8] __attribute__((aligned(4))) = "flame09";

char shared_particle_emitter_models_flame10_text[8] __attribute__((aligned(4))) = "flame10";

NJS_TEXNAME shared_particle_emitter_models_texture_names_2[10] = {
    { shared_particle_emitter_models_flame01_text, NJD_TEXATTR_TYPE_FILE, 0 },
    { shared_particle_emitter_models_flame02_text, NJD_TEXATTR_TYPE_FILE, 0 },
    { shared_particle_emitter_models_flame03_text, NJD_TEXATTR_TYPE_FILE, 0 },
    { shared_particle_emitter_models_flame04_text, NJD_TEXATTR_TYPE_FILE, 0 },
    { shared_particle_emitter_models_flame05_text, NJD_TEXATTR_TYPE_FILE, 0 },
    { shared_particle_emitter_models_flame06_text, NJD_TEXATTR_TYPE_FILE, 0 },
    { shared_particle_emitter_models_flame07_text, NJD_TEXATTR_TYPE_FILE, 0 },
    { shared_particle_emitter_models_flame08_text, NJD_TEXATTR_TYPE_FILE, 0 },
    { shared_particle_emitter_models_flame09_text, NJD_TEXATTR_TYPE_FILE, 0 },
    { shared_particle_emitter_models_flame10_text, NJD_TEXATTR_TYPE_FILE, 0 },
};

NJS_TEXLIST aquatic_mine_particle_emitter_models_texture_list_2 = { shared_particle_emitter_models_texture_names_2, 10 };
