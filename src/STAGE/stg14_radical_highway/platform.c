/** Radical Highway moving platforms and their rider collision. */
#include "assets/stg14D/model_resources.inc"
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
    CnkDiffuseVertex vertices[156];
    Uint32 end;
} CnkDiffuseStream156;
size_assert(CnkDiffuseStream156,2508);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[50];
    Uint32 end;
} CnkDiffuseStream50;
size_assert(CnkDiffuseStream50,812);
extern char radical_highway_miu64_ms001_label_1[12];
extern char radical_highway_miu64_ms002_label_1[12];
extern char radical_highway_shcity128_14_label_2[13];
extern char radical_highway_shcity128_2_label_2[12];
extern char radical_highway_shcity128_21_label_2[13];
extern char radical_highway_shcity256_5_label_2[12];
extern char radical_highway_shcity32_2_label_2[11];
extern NJS_TEXNAME radical_highway_model_resources_texture_list_1_names[7];
#include <STAGE/stg14_radical_highway/platform.h>
extern Sint16 radical_highway_model_resources_chunk_object_1_model_polygon_list[288];
extern CnkDiffuseStream50 radical_highway_model_resources_vertex_list_1;
extern NJS_CNK_MODEL radical_highway_model_resources_chunk_object_1_model;

extern NJS_TEXNAME radical_highway_model_resources_texture_list_2_names[7];

extern Sint16 radical_highway_model_resources_chunk_object_2_model_polygon_list[760];
extern CnkDiffuseStream156 radical_highway_model_resources_vertex_list_2;
extern NJS_CNK_MODEL radical_highway_model_resources_chunk_object_2_model;

extern NJS_MATERIAL radical_highway_model_resources_materials[1];
extern Sint16 radical_highway_model_resources_object_model_meshes_1_indices[44];
extern NJS_MESHSET_GC24 radical_highway_model_resources_object_model_meshes[1];
extern NJS_POINT3 radical_highway_model_resources_points_1[16];
extern NJS_VECTOR radical_highway_model_resources_vectors[16];
extern NJS_MODEL radical_highway_model_resources_object_model;

extern NJS_POINT3 radical_highway_model_resources_points_2[50];
extern Uint32 radical_highway_model_resources_geometry_object_1_model_vertex_arrays_2_components[50];
extern NJS_TEX radical_highway_model_resources_textures_1[74];
extern GJS_ARRAY radical_highway_model_resources_geometry_object_1_model_vertex_arrays[4];
extern GJS_MATERIAL radical_highway_model_resources_geometry_materials_1[10];
extern GJS_MATERIAL radical_highway_model_resources_geometry_materials_2[1];
extern GJS_MATERIAL radical_highway_model_resources_geometry_materials_3[1];
extern GJS_MATERIAL radical_highway_model_resources_geometry_materials_4[1];
extern GJS_MATERIAL radical_highway_model_resources_geometry_materials_5[1];
extern GJS_MATERIAL radical_highway_model_resources_geometry_materials_6[1];
extern GJS_MATERIAL radical_highway_model_resources_geometry_materials_7[1];
extern Uint8 radical_highway_model_resources_geometry_meshes_1_1_display_list[160];
extern Uint8 radical_highway_model_resources_geometry_meshes_1_2_display_list[64];
extern Uint8 radical_highway_model_resources_geometry_meshes_1_3_display_list[32];
extern Uint8 radical_highway_model_resources_geometry_meshes_1_4_display_list[64];
extern Uint8 radical_highway_model_resources_geometry_meshes_1_5_display_list[64];
extern Uint8 radical_highway_model_resources_geometry_meshes_1_6_display_list[64];
extern Uint8 radical_highway_model_resources_geometry_meshes_1_7_display_list[32];
extern GJS_MESHSET radical_highway_model_resources_geometry_meshes_1[7];
extern GJS_MODEL radical_highway_model_resources_geometry_object_1_model;

extern NJS_POINT3 radical_highway_model_resources_points_3[156];
extern Uint32 radical_highway_model_resources_geometry_object_2_model_vertex_arrays_2_components[156];
extern NJS_TEX radical_highway_model_resources_textures_2[220];
extern GJS_ARRAY radical_highway_model_resources_geometry_object_2_model_vertex_arrays[4];
extern GJS_MATERIAL radical_highway_model_resources_geometry_materials_8[10];
extern GJS_MATERIAL radical_highway_model_resources_geometry_materials_9[1];
extern GJS_MATERIAL radical_highway_model_resources_geometry_materials_10[1];
extern GJS_MATERIAL radical_highway_model_resources_geometry_materials_11[1];
extern GJS_MATERIAL radical_highway_model_resources_geometry_materials_12[1];
extern GJS_MATERIAL radical_highway_model_resources_geometry_materials_13[1];
extern GJS_MATERIAL radical_highway_model_resources_geometry_materials_14[1];
extern Uint8 radical_highway_model_resources_geometry_meshes_2_1_display_list[256];
extern Uint8 radical_highway_model_resources_geometry_meshes_2_2_display_list[160];
extern Uint8 radical_highway_model_resources_geometry_meshes_2_3_display_list[128];
extern Uint8 radical_highway_model_resources_geometry_meshes_2_4_display_list[128];
extern Uint8 radical_highway_model_resources_geometry_meshes_2_5_display_list[128];
extern Uint8 radical_highway_model_resources_geometry_meshes_2_6_display_list[64];
extern Uint8 radical_highway_model_resources_geometry_meshes_2_7_display_list[224];
extern GJS_MESHSET radical_highway_model_resources_geometry_meshes_2[7];
extern GJS_MODEL radical_highway_model_resources_geometry_object_2_model;


char radical_highway_miu64_ms001_label_1[12] __attribute__((aligned(4))) = "miu64_ms001";

char radical_highway_miu64_ms002_label_1[12] __attribute__((aligned(4))) = "miu64_ms002";

char radical_highway_shcity128_14_label_2[13] __attribute__((aligned(4))) = "shcity128_14";

char radical_highway_shcity128_2_label_2[12] __attribute__((aligned(4))) = "shcity128_2";

char radical_highway_shcity128_21_label_2[13] __attribute__((aligned(4))) = "shcity128_21";

char radical_highway_shcity256_5_label_2[12] __attribute__((aligned(4))) = "shcity256_5";

char radical_highway_shcity32_2_label_2[11] __attribute__((aligned(4))) = "shcity32_2";

NJS_TEXNAME radical_highway_model_resources_texture_list_1_names[7] = {
#include "assets/stg14D/radical_highway_model_resources_texture_list_1_names.inc"
    { radical_highway_model_resources_texture_list_1_names_fields_0(radical_highway_miu64_ms001_label_1) },
    { radical_highway_model_resources_texture_list_1_names_fields_1(radical_highway_miu64_ms002_label_1) },
    { radical_highway_model_resources_texture_list_1_names_fields_2(radical_highway_shcity128_14_label_2) },
    { radical_highway_model_resources_texture_list_1_names_fields_3(radical_highway_shcity128_2_label_2) },
    { radical_highway_model_resources_texture_list_1_names_fields_4(radical_highway_shcity128_21_label_2) },
    { radical_highway_model_resources_texture_list_1_names_fields_5(radical_highway_shcity256_5_label_2) },
    { radical_highway_model_resources_texture_list_1_names_fields_6(radical_highway_shcity32_2_label_2) },
};

NJS_TEXLIST radical_highway_model_resources_texture_list_1 = {
#include "assets/stg14D/radical_highway_model_resources_texture_list_1.inc"
    radical_highway_model_resources_texture_list_1_fields_0(radical_highway_model_resources_texture_list_1_names)
};

Sint16 radical_highway_model_resources_chunk_object_1_model_polygon_list[288] = {
ASSET_radical_highway_model_resources_chunk_object_1_model_polygon_list
};

CnkDiffuseStream50 radical_highway_model_resources_vertex_list_1 = {
ASSET_radical_highway_model_resources_vertex_list_1
};

NJS_CNK_MODEL radical_highway_model_resources_chunk_object_1_model = {
#include "assets/stg14D/radical_highway_model_resources_chunk_object_1_model.inc"
    radical_highway_model_resources_chunk_object_1_model_fields_0((Sint32*)&radical_highway_model_resources_vertex_list_1, radical_highway_model_resources_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT radical_highway_model_resources_chunk_object_1 = {
#include "assets/stg14D/radical_highway_model_resources_chunk_object_1.inc"
    radical_highway_model_resources_chunk_object_1_fields_0(&radical_highway_model_resources_chunk_object_1_model, NULL, NULL)
};

NJS_TEXNAME radical_highway_model_resources_texture_list_2_names[7] = {
#include "assets/stg14D/radical_highway_model_resources_texture_list_2_names.inc"
    { radical_highway_model_resources_texture_list_2_names_fields_0(radical_highway_miu64_ms001_label_1) },
    { radical_highway_model_resources_texture_list_2_names_fields_1(radical_highway_miu64_ms002_label_1) },
    { radical_highway_model_resources_texture_list_2_names_fields_2(radical_highway_shcity128_14_label_2) },
    { radical_highway_model_resources_texture_list_2_names_fields_3(radical_highway_shcity128_2_label_2) },
    { radical_highway_model_resources_texture_list_2_names_fields_4(radical_highway_shcity128_21_label_2) },
    { radical_highway_model_resources_texture_list_2_names_fields_5(radical_highway_shcity256_5_label_2) },
    { radical_highway_model_resources_texture_list_2_names_fields_6(radical_highway_shcity32_2_label_2) },
};

NJS_TEXLIST radical_highway_model_resources_texture_list_2 = {
#include "assets/stg14D/radical_highway_model_resources_texture_list_2.inc"
    radical_highway_model_resources_texture_list_2_fields_0(radical_highway_model_resources_texture_list_2_names)
};

Sint16 radical_highway_model_resources_chunk_object_2_model_polygon_list[760] = {
ASSET_radical_highway_model_resources_chunk_object_2_model_polygon_list
};

CnkDiffuseStream156 radical_highway_model_resources_vertex_list_2 = {
ASSET_radical_highway_model_resources_vertex_list_2
};

NJS_CNK_MODEL radical_highway_model_resources_chunk_object_2_model = {
#include "assets/stg14D/radical_highway_model_resources_chunk_object_2_model.inc"
    radical_highway_model_resources_chunk_object_2_model_fields_0((Sint32*)&radical_highway_model_resources_vertex_list_2, radical_highway_model_resources_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT radical_highway_model_resources_chunk_object_2 = {
#include "assets/stg14D/radical_highway_model_resources_chunk_object_2.inc"
    radical_highway_model_resources_chunk_object_2_fields_0(&radical_highway_model_resources_chunk_object_2_model, NULL, NULL)
};

NJS_MATERIAL radical_highway_model_resources_materials[1] = {
ASSET_radical_highway_model_resources_materials
};

Sint16 radical_highway_model_resources_object_model_meshes_1_indices[44] = {
ASSET_radical_highway_model_resources_object_model_meshes_1_indices
};

NJS_MESHSET_GC24 radical_highway_model_resources_object_model_meshes[1] = {
#include "assets/stg14D/radical_highway_model_resources_object_model_meshes.inc"
    { radical_highway_model_resources_object_model_meshes_fields_0(radical_highway_model_resources_object_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 radical_highway_model_resources_points_1[16] = {
ASSET_radical_highway_model_resources_points_1
};

NJS_VECTOR radical_highway_model_resources_vectors[16] = {
ASSET_radical_highway_model_resources_vectors
};

NJS_MODEL radical_highway_model_resources_object_model = {
#include "assets/stg14D/radical_highway_model_resources_object_model.inc"
    radical_highway_model_resources_object_model_fields_0(radical_highway_model_resources_points_1, radical_highway_model_resources_vectors, (NJS_MESHSET*)&radical_highway_model_resources_object_model_meshes, radical_highway_model_resources_materials)
};

NJS_OBJECT radical_highway_model_resources_object = {
#include "assets/stg14D/radical_highway_model_resources_object.inc"
    radical_highway_model_resources_object_fields_0(&radical_highway_model_resources_object_model, NULL, NULL)
};

NJS_POINT3 radical_highway_model_resources_points_2[50] = {
ASSET_radical_highway_model_resources_points_2
};

Uint32 radical_highway_model_resources_geometry_object_1_model_vertex_arrays_2_components[50] = {
ASSET_radical_highway_model_resources_geometry_object_1_model_vertex_arrays_2_components
};

NJS_TEX radical_highway_model_resources_textures_1[74] = {
ASSET_radical_highway_model_resources_textures_1
};

GJS_ARRAY radical_highway_model_resources_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg14D/radical_hi/ghway_model_resources_geometry_object_1_model_vertex_arrays.inc"
    ghway_model_resources_geometry_object_1_model_vertex_arrays_fields_0(radical_highway_model_resources_points_2, radical_highway_model_resources_geometry_object_1_model_vertex_arrays_2_components, radical_highway_model_resources_textures_1),
};

GJS_MATERIAL radical_highway_model_resources_geometry_materials_1[10] = {
ASSET_radical_highway_model_resources_geometry_materials_1
};

GJS_MATERIAL radical_highway_model_resources_geometry_materials_2[1] = {
ASSET_radical_highway_model_resources_geometry_materials_2
};

GJS_MATERIAL radical_highway_model_resources_geometry_materials_3[1] = {
ASSET_radical_highway_model_resources_geometry_materials_3
};

GJS_MATERIAL radical_highway_model_resources_geometry_materials_4[1] = {
ASSET_radical_highway_model_resources_geometry_materials_4
};

GJS_MATERIAL radical_highway_model_resources_geometry_materials_5[1] = {
ASSET_radical_highway_model_resources_geometry_materials_5
};

GJS_MATERIAL radical_highway_model_resources_geometry_materials_6[1] = {
ASSET_radical_highway_model_resources_geometry_materials_6
};

GJS_MATERIAL radical_highway_model_resources_geometry_materials_7[1] = {
ASSET_radical_highway_model_resources_geometry_materials_7
};

Uint8 radical_highway_model_resources_geometry_meshes_1_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_radical_highway_model_resources_geometry_meshes_1_1_display_list
};

Uint8 radical_highway_model_resources_geometry_meshes_1_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_radical_highway_model_resources_geometry_meshes_1_2_display_list
};

Uint8 radical_highway_model_resources_geometry_meshes_1_3_display_list[32] __attribute__((aligned(32))) = {
ASSET_radical_highway_model_resources_geometry_meshes_1_3_display_list
};

Uint8 radical_highway_model_resources_geometry_meshes_1_4_display_list[64] __attribute__((aligned(32))) = {
ASSET_radical_highway_model_resources_geometry_meshes_1_4_display_list
};

Uint8 radical_highway_model_resources_geometry_meshes_1_5_display_list[64] __attribute__((aligned(32))) = {
ASSET_radical_highway_model_resources_geometry_meshes_1_5_display_list
};

Uint8 radical_highway_model_resources_geometry_meshes_1_6_display_list[64] __attribute__((aligned(32))) = {
ASSET_radical_highway_model_resources_geometry_meshes_1_6_display_list
};

Uint8 radical_highway_model_resources_geometry_meshes_1_7_display_list[32] __attribute__((aligned(32))) = {
ASSET_radical_highway_model_resources_geometry_meshes_1_7_display_list
};

GJS_MESHSET radical_highway_model_resources_geometry_meshes_1[7] = {
#include "assets/stg14D/radical_highway_model_resources_geometry_meshes_1.inc"
    { radical_highway_model_resources_geometry_meshes_1_fields_0(radical_highway_model_resources_geometry_materials_1, radical_highway_model_resources_geometry_meshes_1_1_display_list) },
    { radical_highway_model_resources_geometry_meshes_1_fields_1(radical_highway_model_resources_geometry_materials_2, radical_highway_model_resources_geometry_meshes_1_2_display_list) },
    { radical_highway_model_resources_geometry_meshes_1_fields_2(radical_highway_model_resources_geometry_materials_3, radical_highway_model_resources_geometry_meshes_1_3_display_list) },
    { radical_highway_model_resources_geometry_meshes_1_fields_3(radical_highway_model_resources_geometry_materials_4, radical_highway_model_resources_geometry_meshes_1_4_display_list) },
    { radical_highway_model_resources_geometry_meshes_1_fields_4(radical_highway_model_resources_geometry_materials_5, radical_highway_model_resources_geometry_meshes_1_5_display_list) },
    { radical_highway_model_resources_geometry_meshes_1_fields_5(radical_highway_model_resources_geometry_materials_6, radical_highway_model_resources_geometry_meshes_1_6_display_list) },
    { radical_highway_model_resources_geometry_meshes_1_fields_6(radical_highway_model_resources_geometry_materials_7, radical_highway_model_resources_geometry_meshes_1_7_display_list) },
};

GJS_MODEL radical_highway_model_resources_geometry_object_1_model = {
#include "assets/stg14D/radical_highway_model_resources_geometry_object_1_model.inc"
    radical_highway_model_resources_geometry_object_1_model_fields_0(radical_highway_model_resources_geometry_object_1_model_vertex_arrays, NULL, radical_highway_model_resources_geometry_meshes_1, NULL)
};

GJS_OBJECT radical_highway_model_resources_geometry_object_1 = {
#include "assets/stg14D/radical_highway_model_resources_geometry_object_1.inc"
    radical_highway_model_resources_geometry_object_1_fields_0(&radical_highway_model_resources_geometry_object_1_model, NULL, NULL)
};

NJS_POINT3 radical_highway_model_resources_points_3[156] = {
ASSET_radical_highway_model_resources_points_3
};

Uint32 radical_highway_model_resources_geometry_object_2_model_vertex_arrays_2_components[156] = {
ASSET_radical_highway_model_resources_geometry_object_2_model_vertex_arrays_2_components
};

NJS_TEX radical_highway_model_resources_textures_2[220] = {
ASSET_radical_highway_model_resources_textures_2
};

GJS_ARRAY radical_highway_model_resources_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg14D/radical_hi/ghway_model_resources_geometry_object_2_model_vertex_arrays.inc"
    ghway_model_resources_geometry_object_2_model_vertex_arrays_fields_0(radical_highway_model_resources_points_3, radical_highway_model_resources_geometry_object_2_model_vertex_arrays_2_components, radical_highway_model_resources_textures_2),
};

GJS_MATERIAL radical_highway_model_resources_geometry_materials_8[10] = {
ASSET_radical_highway_model_resources_geometry_materials_8
};

GJS_MATERIAL radical_highway_model_resources_geometry_materials_9[1] = {
ASSET_radical_highway_model_resources_geometry_materials_9
};

GJS_MATERIAL radical_highway_model_resources_geometry_materials_10[1] = {
ASSET_radical_highway_model_resources_geometry_materials_10
};

GJS_MATERIAL radical_highway_model_resources_geometry_materials_11[1] = {
ASSET_radical_highway_model_resources_geometry_materials_11
};

GJS_MATERIAL radical_highway_model_resources_geometry_materials_12[1] = {
ASSET_radical_highway_model_resources_geometry_materials_12
};

GJS_MATERIAL radical_highway_model_resources_geometry_materials_13[1] = {
ASSET_radical_highway_model_resources_geometry_materials_13
};

GJS_MATERIAL radical_highway_model_resources_geometry_materials_14[1] = {
ASSET_radical_highway_model_resources_geometry_materials_14
};

Uint8 radical_highway_model_resources_geometry_meshes_2_1_display_list[256] __attribute__((aligned(32))) = {
ASSET_radical_highway_model_resources_geometry_meshes_2_1_display_list
};

Uint8 radical_highway_model_resources_geometry_meshes_2_2_display_list[160] __attribute__((aligned(32))) = {
ASSET_radical_highway_model_resources_geometry_meshes_2_2_display_list
};

Uint8 radical_highway_model_resources_geometry_meshes_2_3_display_list[128] __attribute__((aligned(32))) = {
ASSET_radical_highway_model_resources_geometry_meshes_2_3_display_list
};

Uint8 radical_highway_model_resources_geometry_meshes_2_4_display_list[128] __attribute__((aligned(32))) = {
ASSET_radical_highway_model_resources_geometry_meshes_2_4_display_list
};

Uint8 radical_highway_model_resources_geometry_meshes_2_5_display_list[128] __attribute__((aligned(32))) = {
ASSET_radical_highway_model_resources_geometry_meshes_2_5_display_list
};

Uint8 radical_highway_model_resources_geometry_meshes_2_6_display_list[64] __attribute__((aligned(32))) = {
ASSET_radical_highway_model_resources_geometry_meshes_2_6_display_list
};

Uint8 radical_highway_model_resources_geometry_meshes_2_7_display_list[224] __attribute__((aligned(32))) = {
ASSET_radical_highway_model_resources_geometry_meshes_2_7_display_list
};

GJS_MESHSET radical_highway_model_resources_geometry_meshes_2[7] = {
#include "assets/stg14D/radical_highway_model_resources_geometry_meshes_2.inc"
    { radical_highway_model_resources_geometry_meshes_2_fields_0(radical_highway_model_resources_geometry_materials_8, radical_highway_model_resources_geometry_meshes_2_1_display_list) },
    { radical_highway_model_resources_geometry_meshes_2_fields_1(radical_highway_model_resources_geometry_materials_9, radical_highway_model_resources_geometry_meshes_2_2_display_list) },
    { radical_highway_model_resources_geometry_meshes_2_fields_2(radical_highway_model_resources_geometry_materials_10, radical_highway_model_resources_geometry_meshes_2_3_display_list) },
    { radical_highway_model_resources_geometry_meshes_2_fields_3(radical_highway_model_resources_geometry_materials_11, radical_highway_model_resources_geometry_meshes_2_4_display_list) },
    { radical_highway_model_resources_geometry_meshes_2_fields_4(radical_highway_model_resources_geometry_materials_12, radical_highway_model_resources_geometry_meshes_2_5_display_list) },
    { radical_highway_model_resources_geometry_meshes_2_fields_5(radical_highway_model_resources_geometry_materials_13, radical_highway_model_resources_geometry_meshes_2_6_display_list) },
    { radical_highway_model_resources_geometry_meshes_2_fields_6(radical_highway_model_resources_geometry_materials_14, radical_highway_model_resources_geometry_meshes_2_7_display_list) },
};

GJS_MODEL radical_highway_model_resources_geometry_object_2_model = {
#include "assets/stg14D/radical_highway_model_resources_geometry_object_2_model.inc"
    radical_highway_model_resources_geometry_object_2_model_fields_0(radical_highway_model_resources_geometry_object_2_model_vertex_arrays, NULL, radical_highway_model_resources_geometry_meshes_2, NULL)
};

GJS_OBJECT radical_highway_model_resources_geometry_object_2 = {
#include "assets/stg14D/radical_highway_model_resources_geometry_object_2.inc"
    radical_highway_model_resources_geometry_object_2_fields_0(&radical_highway_model_resources_geometry_object_2_model, NULL, NULL)
};

NJS_TEXLIST *radical_highway_model_resources_texture_lists[3] = {
#include "assets/stg14D/radical_highway_model_resources_texture_lists.inc"
    radical_highway_model_resources_texture_lists_fields_0(&radical_highway_model_resources_texture_list_1, &radical_highway_model_resources_texture_list_2),
};

#include "assets/stg14D/platform.inc"

#include "include/STAGE/stg14_radical_highway/platform.h"
#include <include/STAGE/stg14_radical_highway/platform.h>

size_assert(CCL_INFO, 0x30);

f32 radical_highway_platform_tilt_settle_threshold =
ASSET_lbl_14_data_A9ED8
;

f32 radical_highway_platform_tilt_angular_acceleration =
ASSET_lbl_14_data_A9EDC
;

f32 radical_highway_platform_tilt_settle_damping =
ASSET_lbl_14_data_A9EE0
;

f32 radical_highway_platform_tilt_restitution =
ASSET_lbl_14_data_A9EE4
;

Stage14Harmonic radical_highway_platform_stage14_harmonic_records_1[4] = {
ASSET_radical_highway_platform_stage14_harmonic_records_1
};

Stage14Harmonic radical_highway_platform_stage14_harmonic_records_2[4] = {
ASSET_radical_highway_platform_stage14_harmonic_records_2
};

Stage14Harmonic radical_highway_platform_stage14_harmonic_records_3[4] = {
ASSET_radical_highway_platform_stage14_harmonic_records_3
};

Stage14Harmonic radical_highway_platform_stage14_harmonic_records_4[4] = {
ASSET_radical_highway_platform_stage14_harmonic_records_4
};

CCL_INFO radical_highway_platform_collision_shapes[2] = {
ASSET_radical_highway_platform_collision_shapes
};

f32 radical_highway_object_slane_exec_float_two_1 =
ASSET_radical_highway_object_slane_exec_float_two_1
;

f32 radical_highway_object_slane_exec_float_two_2 =
ASSET_radical_highway_object_slane_exec_float_two_2
;

typedef union PlatformVector {
    NJS_VECTOR point;
    f32 components[3];
} PlatformVector;

size_assert(PlatformVector, 12);

f32 SumStageHarmonics(Stage14Harmonic *harmonics, s32 count, u16 phase)
{
    f32 value = 0.0f;
    while (count--)
    {
        value += harmonics->amplitude * njSin(harmonics->frequency * phase);
        ++harmonics;
    }

    return value;
}

void RegisterHighwayPlatform(task *t, s32 i)
{
    if (radical_highway_highway_stage_runtime_state_task_pointer)
    {
        task **slot = &radical_highway_highway_stage_runtime_state_task_pointer[i];
        if (!(*slot))
        {
            *slot = t;
        }
    }
    else
    {
        radical_highway_highway_stage_runtime_state_task_pointer = syCalloc(16, 4);
        if (radical_highway_highway_stage_runtime_state_task_pointer)
        {
            radical_highway_highway_stage_runtime_state_task_pointer[i] = t;
        }
    }
}

void UnregisterHighwayPlatform(task *p)
{
    int i;
    int empty;
    if (radical_highway_highway_stage_runtime_state_task_pointer)
    {
        empty = 0;
        for (i = 0; i < 16; i++)
        {
            if (radical_highway_highway_stage_runtime_state_task_pointer[i] == p)
            {
                radical_highway_highway_stage_runtime_state_task_pointer[i] = 0;
            }
            if (!radical_highway_highway_stage_runtime_state_task_pointer[i])
            {
                empty++;
            }
        }

        if (empty == 16)
        {
            syFree(radical_highway_highway_stage_runtime_state_task_pointer);
            radical_highway_highway_stage_runtime_state_task_pointer = 0;
        }
    }
}

task *GetHighwayPlatform(s32 index)
{
    if (radical_highway_highway_stage_runtime_state_task_pointer)
    {
        return radical_highway_highway_stage_runtime_state_task_pointer[index];
    }
    return 0;
}

void ObjectScol(task *t)
{
    taskwk *w = t->twp;
    if (CheckRangeOut(t))
    {
        return;
    }
    t->disp = ObjectScolDisp;
    t->exec = ObjectScolExec;
    t->dest = ObjectScolDest;
    RegisterHighwayPlatform(t, w->ang.x & 15);
}

void ObjectScolDest(task *tp)
{
    UnregisterHighwayPlatform(tp);
}

void ObjectScolExec(task *tp)
{
    NJS_VECTOR shake;
    NJS_VECTOR dust;
    f32 shakeScale;
    s32 playerNumberInRange;
    taskwk *work;
    u16 phase;
    u8 playerNumber;
    work = tp->twp;
    if ((CheckRangeOut(tp) == 0) && (((s8)((u8)sa2GameState.timeStopMask)) == 0))
    {
        playerNumberInRange = EitherPlayerWithinSphere((const NJS_POINT3 *)(&work->pos), 10.0f + work->scl.x);
        if (playerNumberInRange != 0)
        {
            work->mode = 1;
            work->smode = (s8)playerNumberInRange;
            if (((s32)((work->ang.z & 0xF) % 6)) == 6)
            {
                if (((u8)work->btimer) == 0)
                {
                    SetPlayerRumble(playerNumberInRange - 1, 3, 0xF, 0x1E);
                }
                work->btimer = 0x1E;
            }
        }
        else
        {
            work->mode = 0;
        }
        if (((s32)tp->work.l) != 0)
        {
            if (((u8)work->btimer) == 0)
            {
                playerNumber = (u8)work->smode;
                if (((s8)playerNumber) != 0)
                {
                    SetPlayerRumble(((s8)playerNumber) - 1, 3, 0xF, 0x3C);
                }
            }
            work->btimer = 0x3C;
        }
        else
        if ((((s32)((work->ang.z & 0xF) % 6)) != 6) && (((u8)work->btimer) == 0))
        {
            work->wtimer = 0;
        }
        if (((u8)work->btimer) != 0)
        {
            phase = work->wtimer++;
            shakeScale = ((f32)work->btimer) / 60.0f;
            shake.x = shakeScale * SumStageHarmonics(radical_highway_platform_stage14_harmonic_records_2, 4, phase);
            shake.y = shakeScale * SumStageHarmonics(radical_highway_platform_stage14_harmonic_records_1, 4, phase);
            shake.z = shakeScale * SumStageHarmonics(radical_highway_platform_stage14_harmonic_records_3, 4, phase);
            SetCameraShakeVector(0, &shake);
            if ((0.000030517578f * ((f32)rand())) < 0.08f)
            {
                dust.x = 0.0f;
                dust.y = (10.0f + work->scl.x) * (0.000030517578f * ((f32)rand()));
                dust.z = 0.0f;
                njPushMatrixEx();
                njUnitMatrix(NULL);
                njTranslateEx(&work->pos);
                njRotateX(NULL, (s32)(182.04445f * (360.0f * (0.000030517578f * ((f32)rand())))));
                njRotateZ(NULL, (s32)(182.04445f * (360.0f * (0.000030517578f * ((f32)rand())))));
                njCalcVector(NULL, &dust, &dust);
                njPopMatrixEx();
                SE_Call(1, NULL, 0, 0);
            }
            work->btimer -= 1;
        }
        tp->work.l = 0;
    }
}

/* Native display callback is a single blr. */


void ObjectScolDisp(task *tp)
{
}

void ObjectSlane(task *tp)
{
    CCL_INFO *firstCollision;
    CCL_INFO *secondCollision;
    Stage14PlatformWork *platform;
    f32 radius;
    taskwk *work;
    u32 landFlags;
    work = tp->twp;
    if (CheckRangeOut(tp) == 0)
    {
        tp->mwp = syCalloc(1U, 0x50U);
        if (((Stage14PlatformWork *)PLATFORM_WORK(tp)) != NULL)
        {
            tp->disp = ObjectSlaneDisp;
            tp->disp_sort = ObjectSlaneDispSort;
            tp->exec = ObjectSlaneExec;
            tp->dest = ObjectSlaneDest;
            platform = PLATFORM_WORK(tp);
            if (((s32)((work->ang.z & 0xF) % 6)) == 3)
            {
                platform->object = radical_highway_model_resources_object;
                platform->object.ang.y = work->ang.y - 0x4000;
            }
            else
            {
                platform->object = radical_highway_model_resources_object;
                platform->object.ang.y = work->ang.y;
            }
            platform->object.evalflags &= 0xFFFFFFFC;
            platform->object.ang.z = 0;
            platform->object.ang.x = 0;
            platform->object.pos.x = work->pos.x;
            platform->object.pos.y = work->pos.y;
            platform->object.pos.z = work->pos.z;
            landFlags = 0x08000001;
            radius = 15.0f + platform->object.model->r;
            if (!(radius > 200.0f))
            {
                if (radius > 100.0f)
                {
                    landFlags |= 0x20000000;
                }
                else
                if (radius > 30.0f)
                {
                    landFlags |= 0x40000000;
                }
                else
                {
                    landFlags |= 0x60000000;
                }
            }
            LandAddMobileEntry(landFlags, tp, &platform->object);
            // DEV: original bug - only one collision entry is allocated, but the platform writes info[1].
            CCL_Init(tp, radical_highway_platform_collision_shapes, 1, 4U);
            firstCollision = work->cwp->info;
            firstCollision->attr |= 0x10;
            secondCollision = work->cwp->info;
            secondCollision[1].attr = (s32)(secondCollision[1].attr | 0x10);
            if ((((OBJ_CONDITION *)tp->ocp) != NULL) && (((s8)GetSetObjectUserFlag(tp)) != 0))
            {
                if (work->scl.y > 0.0f)
                {
                    work->mode = 5;
                }
                else
                {
                    work->mode = 4;
                }
                work->pos.y -= fabsf(work->scl.y);
            }
            PLATFORM_WORK(tp)->fade = 1.0f;
        }
    }
}

void ObjectSlaneDest(task *tp)
{
    if (PLATFORM_WORK(tp)->object.model)
    {
        LandRemoveMobileEntry(tp, tp->mwp);
    }
    syFree(tp->mwp);
    tp->mwp = NULL;
}

void ObjectSlaneExec(task *tp)
{
    s32 playerIndex;
    f32 *out;
    const f32 *transformed;
    const f32 *player;
    f32 *spin;
    f32 *fade;

    NJS_CNK_OBJECT *dustRoot;
    f32 bobOffset;
    f32 tiltDirection;
    f32 travelStep;
    f32 verticalSpeed;
    forcewk *bobRider;
    forcewk *verticalRider;
    s32 tiltFlags;
    s32 directionFlags;
    s32 oscillatingAngle;
    s32 fallingAngle;
    s32 direction;
    CCL_INFO *collision;
    Stage14PlatformWork *platform;
    taskwk *triggerWork;
    u16 triggerTicks;
    u16 dustTicks;
    u8 upperPlayerNumber;
    u8 lowerPlayerNumber;
    u8 shakeTicks;
    task *trigger;
    NJS_CNK_OBJECT *dustChild;
    taskwk *work;
    s32 previousTilt;
    s32 dustIndex;
    s32 childIndex;
    NJS_VECTOR previousPosition;
    NJS_VECTOR dustPosition;
    NJS_VECTOR dustVelocity;
    NJS_ANGLE3 dustAngle;
    PlatformVector firstPlayerPosition;
    PlatformVector firstDisplacement;
    PlatformVector secondPlayerPosition;
    PlatformVector secondDisplacement;

    work = tp->twp;
    if ((CheckRangeOut(tp) == 0) && ((trigger = GetHighwayPlatform(work->ang.x & 0xF), (trigger == NULL) == 0)))
    {
        previousTilt = PLATFORM_WORK(tp)->tilt;
        previousPosition = work->pos;
        for (playerIndex = 0; playerIndex < 2; ++playerIndex)
        {
            if (playertwp[playerIndex] != NULL)
            {
                tp->fwp[playerIndex].pos_spd.x = 0.0f;
                tp->fwp[playerIndex].pos_spd.y = 0.0f;
                tp->fwp[playerIndex].pos_spd.z = 0.0f;
                tp->fwp[playerIndex].ang_spd.x = 0;
                tp->fwp[playerIndex].ang_spd.y = 0;
                tp->fwp[playerIndex].ang_spd.z = 0;
            }
        }

        if (((s8)((u8)sa2GameState.timeStopMask)) == 0)
        {
            switch ((s8)work->mode)
            {
            case 0:
                triggerWork = trigger->twp;
                if (((s8)((u8)triggerWork->mode)) != 0)
                    {
                    work->wtimer = (s16)(njDistanceP2P(&work->pos, &triggerWork->pos) / 10.0f);
                    switch ((work->ang.z & 0xF) % 6)
                        {
                    case 5:
                        break;

                    case 0:
                    case 1:
                    case 4:
                        work->mode = 1;
                        break;

                    case 2:
                        work->mode = 6;
                        break;

                    case 3:
                        work->mode = 7;
                        break;

                        }

                    }
                break;

            case 1:
                trigger->work.l = 1;
                triggerTicks = trigger->twp->wtimer;
                if (triggerTicks < 0x78U)
                    {
                    if (triggerTicks == 0x46)
                        {
                        tp->work.l = 1;
                    }
                    dustTicks = trigger->twp->wtimer;
                    if (((dustTicks > 0x37U) && (dustTicks < 0x4EU)) && (((s32)(dustTicks & 1)) != 0))
                        {
                        dustIndex = ((s32)(dustTicks - 0x37)) >> 1;
                        childIndex = 0;
                        dustRoot = &radical_highway_model_resources_chunk_object_2;
                        njPushMatrixEx();
                        njUnitMatrix(NULL);
                        njTranslateEx(&work->pos);
                        njRotateY(NULL, work->ang.y);
                        if (((s32)((work->ang.z & 0xF) % 6)) != 3)
                            {
                            njRotateX(NULL, PLATFORM_WORK(tp)->tilt);
                        }
                            else
                            {
                            njRotateZ(NULL, PLATFORM_WORK(tp)->tilt);
                        }
                        dustChild = dustRoot->child;
                        dustVelocity.x = 0.0f;
                        dustVelocity.y = 0.1f;
                        dustVelocity.z = 0.0f;
                        for (; dustChild != NULL; dustChild = dustChild->sibling, ++childIndex)
                            {
                            if (childIndex == dustIndex)
                                {
                                njCalcPoint(NULL, &dustChild->pos, &dustPosition);
                                AL_CreateSlowAnimatedParticle(&dustPosition, &dustVelocity, radical_highway_object_slane_exec_float_two_1 + (radical_highway_object_slane_exec_float_two_2 * (0.000030517578f * ((f32)rand()))), 8.5f);
                            }
                        }

                        njPopMatrixEx();
                    }
                }
                    else
                    {
                    work->mode = 2;
                }
                break;

            case 2:
                trigger->work.l = 1;
                verticalSpeed = PLATFORM_WORK(tp)->velocity;
                if ((-fabsf(work->scl.y)) > verticalSpeed)
                    {
                    verticalSpeed = fabsf(work->scl.y);
                    if (work->scl.y > 0.0f)
                        {
                        work->mode = 5;
                        SE_Call(3, NULL, 0, 0);
                        upperPlayerNumber = (u8)trigger->twp->smode;
                        if (((s8)upperPlayerNumber) != 0)
                            {
                            SetPlayerRumble(((s8)upperPlayerNumber) - 1, 5, 0xF, 0);
                        }
                    }
                        else
                        {
                        work->mode = 4;
                        SE_Call(2, NULL, 0, 0);
                        lowerPlayerNumber = (u8)trigger->twp->smode;
                        if (((s8)lowerPlayerNumber) != 0)
                            {
                            SetPlayerRumble(((s8)lowerPlayerNumber) - 1, 5, 0xF, 0);
                        }
                    }
                    if (((OBJ_CONDITION *)tp->ocp) != NULL)
                        {
                        SetConditionFlag(tp, 1);
                    }
                    dustAngle.y = work->ang.y;
                    dustAngle.x = 0;
                    dustAngle.z = 0;
                    EmitRectangularFadingDust(&work->pos, 55.0f, 50.0f, &dustAngle, 5.0f, 0.11f, 0.3f);
                }
                if (work->scl.y > 0.0f)
                    {
                    travelStep = verticalSpeed;
                }
                    else
                    {
                    travelStep = -verticalSpeed;
                }
                work->scl.y += travelStep;
                verticalRider = tp->fwp;
                if (verticalRider != NULL)
                    {
                    if (((taskwk *)playertwp[0]) != NULL)
                        {
                        verticalRider->pos_spd.y = verticalSpeed;
                    }
                    if (((taskwk *)playertwp[1]) != NULL)
                        {
                        tp->fwp[1].pos_spd.y = verticalSpeed;
                    }
                }
                work->pos.y += verticalSpeed;
                platform = PLATFORM_WORK(tp);
                platform->velocity -= 0.07f;
                platform = PLATFORM_WORK(tp);
                platform->velocity *= 0.99f;
                break;

            case 7:
                direction = 1;
                trigger->work.l = direction;
                tiltFlags = tp->work.l;
                if (((s32)(tiltFlags & 1)) != 0)
                    {
                    platform = PLATFORM_WORK(tp);
                    platform->tiltAmount *= radical_highway_platform_tilt_settle_damping;
                    if (fabsf(PLATFORM_WORK(tp)->tiltAmount) < radical_highway_platform_tilt_settle_threshold)
                        {
                        if (((s8)((u8)trigger->twp->mode)) == 0)
                            {
                            work->mode = 0;
                        }
                            else
                            {
                            directionFlags = tp->work.l;
                            if (((s32)(directionFlags & 2)) != 0)
                                {
                                tp->work.l = directionFlags & 0xFFFFFFFD;
                            }
                                else
                                {
                                tp->work.l = directionFlags | 2;
                            }
                            tp->work.l &= 0xFFFFFFFE;
                            PLATFORM_WORK(tp)->angularVelocity = 0.0f;
                        }
                    }
                }
                    else
                    {
                    direction = (tiltFlags & 2) ? -1 : direction;
                    tiltDirection = (f32)direction;
                    platform = PLATFORM_WORK(tp);
                    platform->tiltAmount += platform->angularVelocity * tiltDirection;
                    platform = PLATFORM_WORK(tp);
                    spin = &platform->angularVelocity;
                    *spin = (0.998f * (*spin)) + radical_highway_platform_tilt_angular_acceleration;
                    platform = PLATFORM_WORK(tp);
                    if ((platform->tiltAmount * tiltDirection) > 30.0f)
                        {
                        spin = &platform->angularVelocity;
                        *spin = (-(*spin)) * radical_highway_platform_tilt_restitution;
                        PLATFORM_WORK(tp)->tiltAmount = 30.0f * tiltDirection;
                        if (fabsf(PLATFORM_WORK(tp)->angularVelocity) < 0.3f)
                            {
                            tp->work.l |= 1;
                        }
                    }
                }
                if (((s32)(work->ang.x & 0x100)) != 0)
                    {
                    oscillatingAngle = (s32)(182.04445f * (-PLATFORM_WORK(tp)->tiltAmount));
                }
                    else
                    {
                    oscillatingAngle = (s32)(182.04445f * PLATFORM_WORK(tp)->tiltAmount);
                }
                PLATFORM_WORK(tp)->tilt = oscillatingAngle;
                njPushMatrixEx();
                njUnitMatrix(NULL);
                njTranslateEx(&work->pos);
                njRotateY(NULL, work->ang.y);
                njRotateX(NULL, PLATFORM_WORK(tp)->tilt - previousTilt);
                njRotateY(NULL, -work->ang.y);
                njTranslate(NULL, -previousPosition.x, -previousPosition.y, -previousPosition.z);
                {
                    s32 riderIndex;
                    for (riderIndex = 0; riderIndex < 2; ++riderIndex)
                        {
                        taskwk *rider;
                        if ((rider = playertwp[riderIndex]) != NULL)
                            {
                            njCalcPoint(NULL, &rider->pos, &firstPlayerPosition.point);
                            out = &firstDisplacement.components[0];
                            transformed = firstPlayerPosition.components;
                            player = playertwp[riderIndex]->posComponent;
                            firstDisplacement.point.x = *transformed++ - *player++;
                            ++out;
                            *out++ = *transformed++ - *player++;
                            *out = *transformed - *player;

                            if (tp->fwp != NULL)
                                {
                                tp->fwp[riderIndex].pos_spd = firstDisplacement.point;
                            }
                        }
                    }

                    }
                njPopMatrixEx();
                break;

            case 6:
                if (((s32)(tp->work.l & 1)) == 0)
                    {
                    trigger->work.l = 1;
                }
                if (((u16)trigger->twp->wtimer) > 0x96U)
                    {
                    work->mode = 3;
                }
                platform = PLATFORM_WORK(tp);
                platform->tiltAmount += platform->angularVelocity;
                platform = PLATFORM_WORK(tp);
                spin = &platform->angularVelocity;
                *spin = 0.035f + (0.998f * (*spin));
                platform = PLATFORM_WORK(tp);
                if (platform->tiltAmount > 15.0f)
                    {
                    spin = &platform->angularVelocity;
                    *spin = 0.6f * (-(*spin));
                    PLATFORM_WORK(tp)->tiltAmount = 15.0f;
                    tp->work.l |= 1;
                }
                if (((s32)(work->ang.x & 0x100)) != 0)
                    {
                    fallingAngle = (s32)(182.04445f * (-PLATFORM_WORK(tp)->tiltAmount));
                }
                    else
                    {
                    fallingAngle = (s32)(182.04445f * PLATFORM_WORK(tp)->tiltAmount);
                }
                PLATFORM_WORK(tp)->tilt = fallingAngle;
                njPushMatrixEx();
                njUnitMatrix(NULL);
                njTranslateEx(&work->pos);
                njRotateY(NULL, work->ang.y);
                njRotateX(NULL, PLATFORM_WORK(tp)->tilt - previousTilt);
                njRotateY(NULL, -work->ang.y);
                njTranslate(NULL, -previousPosition.x, -previousPosition.y, -previousPosition.z);
                {
                    s32 riderIndex;
                    for (riderIndex = 0; riderIndex < 2; ++riderIndex)
                        {
                        taskwk *rider;
                        if ((rider = playertwp[riderIndex]) != NULL)
                            {
                            njCalcPoint(NULL, &rider->pos, &secondPlayerPosition.point);
                            out = &secondDisplacement.components[0];
                            transformed = secondPlayerPosition.components;
                            player = playertwp[riderIndex]->posComponent;
                            secondDisplacement.point.x = *transformed++ - *player++;
                            ++out;
                            *out++ = *transformed++ - *player++;
                            *out = *transformed - *player;

                            if (tp->fwp != NULL)
                                {
                                tp->fwp[riderIndex].pos_spd = secondDisplacement.point;
                            }
                        }
                    }

                    }
                njPopMatrixEx();
                break;

            case 4:
                PLATFORM_WORK(tp)->tilt = previousTilt;
                platform = PLATFORM_WORK(tp);
                fade = &platform->fade;
                *fade -= 0.014285714f;
                fade = &PLATFORM_WORK(tp)->fade;
                if (*fade < 0.0f)
                    {
                    *fade = 0.0f;
                    if (((OBJ_CONDITION *)tp->ocp) != NULL)
                        {
                        DeadOut(tp);
                    }
                        else
                        {
                        FreeTask(tp);
                    }
                }
                break;

            case 5:
                PLATFORM_WORK(tp)->tilt = previousTilt;
                break;

            case 3:
                PLATFORM_WORK(tp)->tilt = previousTilt;
                break;

            }

            platform = PLATFORM_WORK(tp);
            platform->object.pos.y = work->pos.y + platform->bob;
            if (((s32)((work->ang.z & 0xF) % 6)) == 3)
            {
                platform = PLATFORM_WORK(tp);
                platform->object.ang.x = platform->tilt;
                PLATFORM_WORK(tp)->object.ang.y = work->ang.y - 0x4000;
            }
            else
            {
                platform = PLATFORM_WORK(tp);
                platform->object.ang.x = platform->tilt;
                PLATFORM_WORK(tp)->object.ang.y = work->ang.y;
            }
            if (((u8)trigger->twp->btimer) > 0x32U)
            {
                work->btimer = 0x1E;
            }
            shakeTicks = work->btimer;
            if (shakeTicks != 0)
            {
                bobOffset = (((f32)shakeTicks) / 30.0f) * (3.0f * SumStageHarmonics(radical_highway_platform_stage14_harmonic_records_4, 4, trigger->twp->wtimer + ((u16)work->wtimer)));
                bobRider = tp->fwp;
                if (bobRider != NULL)
                {
                    if (((taskwk *)playertwp[0]) != NULL)
                    {
                        bobRider->pos_spd.y = bobOffset - PLATFORM_WORK(tp)->bob;
                    }
                    if (((taskwk *)playertwp[1]) != NULL)
                    {
                        tp->fwp[1].pos_spd.y = (f32)(bobOffset - PLATFORM_WORK(tp)->bob);
                    }
                }
                PLATFORM_WORK(tp)->bob = bobOffset;
                work->btimer -= 1;
            }
            else
            {
                platform = PLATFORM_WORK(tp);
                platform->bob *= 0.99f;
            }
        }
        if (((s8)work->mode) == 2)
        {
            collision = work->cwp->info;
            collision->attr &= 0xFFFFFFEF;
            collision = work->cwp->info;
            collision[1].attr = (s32)(collision[1].attr & 0xFFFFFFEF);
            work->cwp->info[1].center.y = (f32)(radical_highway_platform_collision_shapes[1].center.y - fabsf(work->scl.y));
            CCL_CalcRange(tp);
        }
        else
        {
            collision = work->cwp->info;
            collision->attr |= 0x10;
            collision = work->cwp->info;
            collision[1].attr = (s32)(collision[1].attr | 0x10);
        }
        CCL_Entry(tp);
        platform = PLATFORM_WORK(tp);
        if (EitherPlayerWithinSphere(&platform->object.pos, 50.0f + platform->object.model->r) != 0)
        {
            work->flag |= 0x100;
            return;
        }
        work->flag &= 0xFFFFFEFF;
    }
}

void ObjectSlaneDisp(task *t)
{
    taskwk *w = t->twp;
    NJS_TEXLIST *texture;
    GJS_MODEL *model;
    if (1.0f == PLATFORM_WORK(t)->fade)
    {
        texture = &radical_highway_model_resources_texture_list_1;
        model = radical_highway_model_resources_geometry_object_1.model;
        switch (w->mode)
        {
        case 1:
            if (t->work.l)
                {
                texture = &radical_highway_model_resources_texture_list_2;
                model = radical_highway_model_resources_geometry_object_2.model;
            }
            break;

        case 6:
            if (t->work.l & 1)
                {
                texture = &radical_highway_model_resources_texture_list_2;
                model = radical_highway_model_resources_geometry_object_2.model;
            }
            break;

        case 2:
        case 3:
        case 4:
        case 5:
            texture = &radical_highway_model_resources_texture_list_2;
            model = radical_highway_model_resources_geometry_object_2.model;
            break;

        }

        njPushMatrixEx();
        njTranslate(0, w->pos.x, w->pos.y + PLATFORM_WORK(t)->bob, w->pos.z);
        njRotateY(0, w->ang.y);
        if (((w->ang.z & 15) % 6) != 3)
        {
            njRotateX(0, PLATFORM_WORK(t)->tilt);
        }
        else
        {
            njRotateZ(0, PLATFORM_WORK(t)->tilt);
        }
        OnControl3D(9216);
        njSetTexture(texture);
        late_DrawModel(model);
        OffControl3D(9216);
        njPopMatrixEx();
    }
}

void ObjectSlaneDispSort(task *t)
{
    taskwk *w = t->twp;
    NJS_TEXLIST *texture;
    NJS_CNK_MODEL *model;
    s32 alpha;
    u32 color;
    if (1.0f == PLATFORM_WORK(t)->fade)
    {
        return;
    }
    texture = &radical_highway_model_resources_texture_list_1;
    model = radical_highway_model_resources_chunk_object_1.model;
    switch (w->mode)
    {
    case 1:
        if (t->work.l)
            {
            texture = &radical_highway_model_resources_texture_list_2;
            model = radical_highway_model_resources_chunk_object_2.model;
        }
        break;

    case 6:
        if (t->work.l & 1)
            {
            texture = &radical_highway_model_resources_texture_list_2;
            model = radical_highway_model_resources_chunk_object_2.model;
        }
        break;

    case 2:
    case 3:
    case 4:
    case 5:
        texture = &radical_highway_model_resources_texture_list_2;
        model = radical_highway_model_resources_chunk_object_2.model;
        break;

    }

    njPushMatrixEx();
    njTranslate(0, w->pos.x, w->pos.y + PLATFORM_WORK(t)->bob, w->pos.z);
    njRotateY(0, w->ang.y);
    if ((((s32)(w->ang.z & 15)) % 6) != 3)
    {
        njRotateX(0, PLATFORM_WORK(t)->tilt);
    }
    else
    {
        njRotateZ(0, PLATFORM_WORK(t)->tilt);
    }
    OnControl3D(0x2400);
    njSetTexture(texture);
    SaveControl3D();
    SaveConstantAttr();
    OnControl3D(0x800);
    gjSetRenderControlMask(255, 0xa00);
    alpha = (s32)(255.0f * PLATFORM_WORK(t)->fade);
    if (alpha > 255)
    {
        alpha = 255;
    }
    if (alpha < 0)
    {
        alpha = 0;
    }
    color = (((u32)alpha) << 24) + 0xffffff;
    DrawChunkModelColorMultiply(model, color);
    LoadConstantAttr();
    LoadControl3D();
    OffControl3D(0x2400);
    njPopMatrixEx();
}
