#ifdef STAGE_07_ROTATING_FIXTURE_ASSETS_BINDINGS
#include "assets/stg07D/miu_prop_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv


extern char aquatic_mine_miu64_mi001_label_1[12];
extern char aquatic_mine_miu64_mi002_label_1[12];
extern NJS_TEXNAME aquatic_mine_miu_prop_models_texture_list_1_names[2];
extern NJS_TEXLIST aquatic_mine_miu_prop_models_texture_list_1;
extern NJS_POINT3 aquatic_mine_miu_prop_models_points_1[40];
extern Uint32 aquatic_mine_miu_prop_models_vertex_arrays_1_2_components[40];
extern NJS_TEX aquatic_mine_miu_prop_models_textures_1[40];
extern GJS_ARRAY aquatic_mine_miu_prop_models_vertex_arrays_1[4];
extern GJS_MATERIAL aquatic_mine_miu_prop_models_geometry_materials_1[10];
extern GJS_MATERIAL aquatic_mine_miu_prop_models_geometry_materials_2[1];
extern Uint8 aquatic_mine_miu_prop_models_geometry_meshes_1_1_display_list[96];
extern Uint8 aquatic_mine_miu_prop_models_geometry_meshes_1_2_display_list[128];
extern GJS_MESHSET aquatic_mine_miu_prop_models_geometry_meshes_1[2];
extern GJS_MODEL aquatic_mine_miu_prop_models_geometry_model_1;
extern NJS_MATERIAL aquatic_mine_miu_prop_models_materials_1[1];
extern Sint16 aquatic_mine_miu_prop_models_object_1_model_meshes_1_indices[44];
extern NJS_MESHSET_GC24 aquatic_mine_miu_prop_models_object_1_model_meshes[1];
extern NJS_POINT3 aquatic_mine_miu_prop_models_points_2[16];
extern NJS_VECTOR aquatic_mine_miu_prop_models_vectors_1[16];
extern NJS_MODEL aquatic_mine_miu_prop_models_object_1_model;
extern NJS_OBJECT aquatic_mine_miu_prop_models_object_1;
extern NJS_TEXNAME aquatic_mine_miu_prop_models_texture_list_2_names[2];
extern NJS_TEXLIST aquatic_mine_miu_prop_models_texture_list_2;
extern NJS_POINT3 aquatic_mine_miu_prop_models_points_3[20];
extern Uint32 aquatic_mine_miu_prop_models_vertex_arrays_2_2_components[20];
extern NJS_TEX aquatic_mine_miu_prop_models_textures_2[20];
extern GJS_ARRAY aquatic_mine_miu_prop_models_vertex_arrays_2[4];
extern GJS_MATERIAL aquatic_mine_miu_prop_models_geometry_materials_3[10];
extern GJS_MATERIAL aquatic_mine_miu_prop_models_geometry_materials_4[1];
extern Uint8 aquatic_mine_miu_prop_models_geometry_meshes_2_1_display_list[64];
extern Uint8 aquatic_mine_miu_prop_models_geometry_meshes_2_2_display_list[64];
extern GJS_MESHSET aquatic_mine_miu_prop_models_geometry_meshes_2[2];
extern GJS_MODEL aquatic_mine_miu_prop_models_geometry_model_2;
extern NJS_MATERIAL aquatic_mine_miu_prop_models_materials_2[1];
extern Sint16 aquatic_mine_miu_prop_models_object_2_model_meshes_1_indices[25];
extern NJS_MESHSET_GC24 aquatic_mine_miu_prop_models_object_2_model_meshes[1];
extern NJS_POINT3 aquatic_mine_miu_prop_models_points_4[8];
extern NJS_VECTOR aquatic_mine_miu_prop_models_vectors_2[8];
extern NJS_MODEL aquatic_mine_miu_prop_models_object_2_model;
extern NJS_OBJECT aquatic_mine_miu_prop_models_object_2;
extern char aquatic_mine_miu128_mi002_label_2[13];
extern NJS_TEXNAME aquatic_mine_miu_prop_models_texture_list_3_names[1];
extern NJS_TEXLIST aquatic_mine_miu_prop_models_texture_list_3;
extern NJS_POINT3 aquatic_mine_miu_prop_models_points_5[36];
extern Uint32 aquatic_mine_miu_prop_models_vertex_arrays_3_2_components[36];
extern NJS_TEX aquatic_mine_miu_prop_models_textures_3[36];
extern GJS_ARRAY aquatic_mine_miu_prop_models_vertex_arrays_3[4];
extern GJS_MATERIAL aquatic_mine_miu_prop_models_geometry_materials_5[10];
extern Uint8 aquatic_mine_miu_prop_models_geometry_meshes_3_1_display_list[192];
extern GJS_MESHSET aquatic_mine_miu_prop_models_geometry_meshes_3[1];
extern GJS_MODEL aquatic_mine_miu_prop_models_geometry_model_3;
extern NJS_MATERIAL aquatic_mine_miu_prop_models_materials_3[1];
extern Sint16 aquatic_mine_model_resources_object_1_model_meshes_1_indices[23];
extern NJS_MESHSET_GC24 aquatic_mine_model_resources_object_1_model_meshes[1];
extern NJS_POINT3 aquatic_mine_miu_prop_models_points_6[12];

char aquatic_mine_miu64_mi001_label_1[12] __attribute__((aligned(4))) = "miu64_mi001";

char aquatic_mine_miu64_mi002_label_1[12] __attribute__((aligned(4))) = "miu64_mi002";

NJS_TEXNAME aquatic_mine_miu_prop_models_texture_list_1_names[2] = {
#include "assets/stg07D/aquatic_mine_miu_prop_models_texture_list_1_names.inc"
    { aquatic_mine_miu_prop_models_texture_list_1_names_fields_0(aquatic_mine_miu64_mi001_label_1) },
    { aquatic_mine_miu_prop_models_texture_list_1_names_fields_1(aquatic_mine_miu64_mi002_label_1) },
};

NJS_TEXLIST aquatic_mine_miu_prop_models_texture_list_1 = {
#include "assets/stg07D/aquatic_mine_miu_prop_models_texture_list_1.inc"
    aquatic_mine_miu_prop_models_texture_list_1_fields_0(aquatic_mine_miu_prop_models_texture_list_1_names)
};

NJS_POINT3 aquatic_mine_miu_prop_models_points_1[40] = {
ASSET_aquatic_mine_miu_prop_models_points_1
};

Uint32 aquatic_mine_miu_prop_models_vertex_arrays_1_2_components[40] = {
ASSET_aquatic_mine_miu_prop_models_vertex_arrays_1_2_components
};

NJS_TEX aquatic_mine_miu_prop_models_textures_1[40] = {
ASSET_aquatic_mine_miu_prop_models_textures_1
};

GJS_ARRAY aquatic_mine_miu_prop_models_vertex_arrays_1[4] = {
#include "assets/stg07D/aquatic_mine_miu_prop_models_vertex_arrays_1.inc"
    { aquatic_mine_miu_prop_models_vertex_arrays_1_fields_0(aquatic_mine_miu_prop_models_points_1) },
    { aquatic_mine_miu_prop_models_vertex_arrays_1_fields_1(aquatic_mine_miu_prop_models_vertex_arrays_1_2_components) },
    { aquatic_mine_miu_prop_models_vertex_arrays_1_fields_2(aquatic_mine_miu_prop_models_textures_1) },
    { aquatic_mine_miu_prop_models_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL aquatic_mine_miu_prop_models_geometry_materials_1[10] = {
ASSET_aquatic_mine_miu_prop_models_geometry_materials_1
};

GJS_MATERIAL aquatic_mine_miu_prop_models_geometry_materials_2[1] = {
ASSET_aquatic_mine_miu_prop_models_geometry_materials_2
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 aquatic_mine_miu_prop_models_geometry_meshes_1_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_miu_prop_models_geometry_meshes_1_1_display_list
};

Uint8 aquatic_mine_miu_prop_models_geometry_meshes_1_2_display_list[128] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_miu_prop_models_geometry_meshes_1_2_display_list
};

GJS_MESHSET aquatic_mine_miu_prop_models_geometry_meshes_1[2] = {
#include "assets/stg07D/aquatic_mine_miu_prop_models_geometry_meshes_1.inc"
    { aquatic_mine_miu_prop_models_geometry_meshes_1_fields_0(aquatic_mine_miu_prop_models_geometry_materials_1, aquatic_mine_miu_prop_models_geometry_meshes_1_1_display_list) },
    { aquatic_mine_miu_prop_models_geometry_meshes_1_fields_1(aquatic_mine_miu_prop_models_geometry_materials_2, aquatic_mine_miu_prop_models_geometry_meshes_1_2_display_list) },
};

GJS_MODEL aquatic_mine_miu_prop_models_geometry_model_1 = {
#include "assets/stg07D/aquatic_mine_miu_prop_models_geometry_model_1.inc"
    aquatic_mine_miu_prop_models_geometry_model_1_fields_0(aquatic_mine_miu_prop_models_vertex_arrays_1, NULL, aquatic_mine_miu_prop_models_geometry_meshes_1, NULL)
};

NJS_MATERIAL aquatic_mine_miu_prop_models_materials_1[1] = {
ASSET_aquatic_mine_miu_prop_models_materials_1
};

Sint16 aquatic_mine_miu_prop_models_object_1_model_meshes_1_indices[44] = {
ASSET_aquatic_mine_miu_prop_models_object_1_model_meshes_1_indices
};

NJS_MESHSET_GC24 aquatic_mine_miu_prop_models_object_1_model_meshes[1] = {
#include "assets/stg07D/aquatic_mine_miu_prop_models_object_1_model_meshes.inc"
    { aquatic_mine_miu_prop_models_object_1_model_meshes_fields_0(aquatic_mine_miu_prop_models_object_1_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 aquatic_mine_miu_prop_models_points_2[16] = {
ASSET_aquatic_mine_miu_prop_models_points_2
};

NJS_VECTOR aquatic_mine_miu_prop_models_vectors_1[16] = {
ASSET_aquatic_mine_miu_prop_models_vectors_1
};

NJS_MODEL aquatic_mine_miu_prop_models_object_1_model = {
#include "assets/stg07D/aquatic_mine_miu_prop_models_object_1_model.inc"
    aquatic_mine_miu_prop_models_object_1_model_fields_0(aquatic_mine_miu_prop_models_points_2, aquatic_mine_miu_prop_models_vectors_1, (NJS_MESHSET*)&aquatic_mine_miu_prop_models_object_1_model_meshes, aquatic_mine_miu_prop_models_materials_1)
};

NJS_OBJECT aquatic_mine_miu_prop_models_object_1 = {
#include "assets/stg07D/aquatic_mine_miu_prop_models_object_1.inc"
    aquatic_mine_miu_prop_models_object_1_fields_0(&aquatic_mine_miu_prop_models_object_1_model, NULL, NULL)
};

NJS_TEXNAME aquatic_mine_miu_prop_models_texture_list_2_names[2] = {
#include "assets/stg07D/aquatic_mine_miu_prop_models_texture_list_2_names.inc"
    { aquatic_mine_miu_prop_models_texture_list_2_names_fields_0(aquatic_mine_miu64_mi001_label_1) },
    { aquatic_mine_miu_prop_models_texture_list_2_names_fields_1(aquatic_mine_miu64_mi002_label_1) },
};

NJS_TEXLIST aquatic_mine_miu_prop_models_texture_list_2 = {
#include "assets/stg07D/aquatic_mine_miu_prop_models_texture_list_2.inc"
    aquatic_mine_miu_prop_models_texture_list_2_fields_0(aquatic_mine_miu_prop_models_texture_list_2_names)
};

NJS_POINT3 aquatic_mine_miu_prop_models_points_3[20] = {
ASSET_aquatic_mine_miu_prop_models_points_3
};

Uint32 aquatic_mine_miu_prop_models_vertex_arrays_2_2_components[20] = {
ASSET_aquatic_mine_miu_prop_models_vertex_arrays_2_2_components
};

NJS_TEX aquatic_mine_miu_prop_models_textures_2[20] = {
ASSET_aquatic_mine_miu_prop_models_textures_2
};

GJS_ARRAY aquatic_mine_miu_prop_models_vertex_arrays_2[4] = {
#include "assets/stg07D/aquatic_mine_miu_prop_models_vertex_arrays_2.inc"
    { aquatic_mine_miu_prop_models_vertex_arrays_2_fields_0(aquatic_mine_miu_prop_models_points_3) },
    { aquatic_mine_miu_prop_models_vertex_arrays_2_fields_1(aquatic_mine_miu_prop_models_vertex_arrays_2_2_components) },
    { aquatic_mine_miu_prop_models_vertex_arrays_2_fields_2(aquatic_mine_miu_prop_models_textures_2) },
    { aquatic_mine_miu_prop_models_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL aquatic_mine_miu_prop_models_geometry_materials_3[10] = {
ASSET_aquatic_mine_miu_prop_models_geometry_materials_3
};

GJS_MATERIAL aquatic_mine_miu_prop_models_geometry_materials_4[1] = {
ASSET_aquatic_mine_miu_prop_models_geometry_materials_4
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 aquatic_mine_miu_prop_models_geometry_meshes_2_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_miu_prop_models_geometry_meshes_2_1_display_list
};

Uint8 aquatic_mine_miu_prop_models_geometry_meshes_2_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_miu_prop_models_geometry_meshes_2_2_display_list
};

GJS_MESHSET aquatic_mine_miu_prop_models_geometry_meshes_2[2] = {
#include "assets/stg07D/aquatic_mine_miu_prop_models_geometry_meshes_2.inc"
    { aquatic_mine_miu_prop_models_geometry_meshes_2_fields_0(aquatic_mine_miu_prop_models_geometry_materials_3, aquatic_mine_miu_prop_models_geometry_meshes_2_1_display_list) },
    { aquatic_mine_miu_prop_models_geometry_meshes_2_fields_1(aquatic_mine_miu_prop_models_geometry_materials_4, aquatic_mine_miu_prop_models_geometry_meshes_2_2_display_list) },
};

GJS_MODEL aquatic_mine_miu_prop_models_geometry_model_2 = {
#include "assets/stg07D/aquatic_mine_miu_prop_models_geometry_model_2.inc"
    aquatic_mine_miu_prop_models_geometry_model_2_fields_0(aquatic_mine_miu_prop_models_vertex_arrays_2, NULL, aquatic_mine_miu_prop_models_geometry_meshes_2, NULL)
};

NJS_MATERIAL aquatic_mine_miu_prop_models_materials_2[1] = {
ASSET_aquatic_mine_miu_prop_models_materials_2
};

Sint16 aquatic_mine_miu_prop_models_object_2_model_meshes_1_indices[25] = {
ASSET_aquatic_mine_miu_prop_models_object_2_model_meshes_1_indices
};

NJS_MESHSET_GC24 aquatic_mine_miu_prop_models_object_2_model_meshes[1] = {
#include "assets/stg07D/aquatic_mine_miu_prop_models_object_2_model_meshes.inc"
    { aquatic_mine_miu_prop_models_object_2_model_meshes_fields_0(aquatic_mine_miu_prop_models_object_2_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 aquatic_mine_miu_prop_models_points_4[8] = {
ASSET_aquatic_mine_miu_prop_models_points_4
};

NJS_VECTOR aquatic_mine_miu_prop_models_vectors_2[8] = {
ASSET_aquatic_mine_miu_prop_models_vectors_2
};

NJS_MODEL aquatic_mine_miu_prop_models_object_2_model = {
#include "assets/stg07D/aquatic_mine_miu_prop_models_object_2_model.inc"
    aquatic_mine_miu_prop_models_object_2_model_fields_0(aquatic_mine_miu_prop_models_points_4, aquatic_mine_miu_prop_models_vectors_2, (NJS_MESHSET*)&aquatic_mine_miu_prop_models_object_2_model_meshes, aquatic_mine_miu_prop_models_materials_2)
};

NJS_OBJECT aquatic_mine_miu_prop_models_object_2 = {
#include "assets/stg07D/aquatic_mine_miu_prop_models_object_2.inc"
    aquatic_mine_miu_prop_models_object_2_fields_0(&aquatic_mine_miu_prop_models_object_2_model, NULL, NULL)
};

char aquatic_mine_miu128_mi002_label_2[13] __attribute__((aligned(4))) = "miu128_mi002";

NJS_TEXNAME aquatic_mine_miu_prop_models_texture_list_3_names[1] = {
#include "assets/stg07D/aquatic_mine_miu_prop_models_texture_list_3_names.inc"
    { aquatic_mine_miu_prop_models_texture_list_3_names_fields_0(aquatic_mine_miu128_mi002_label_2) },
};

NJS_TEXLIST aquatic_mine_miu_prop_models_texture_list_3 = {
#include "assets/stg07D/aquatic_mine_miu_prop_models_texture_list_3.inc"
    aquatic_mine_miu_prop_models_texture_list_3_fields_0(aquatic_mine_miu_prop_models_texture_list_3_names)
};

NJS_POINT3 aquatic_mine_miu_prop_models_points_5[36] = {
ASSET_aquatic_mine_miu_prop_models_points_5
};

Uint32 aquatic_mine_miu_prop_models_vertex_arrays_3_2_components[36] = {
ASSET_aquatic_mine_miu_prop_models_vertex_arrays_3_2_components
};

NJS_TEX aquatic_mine_miu_prop_models_textures_3[36] = {
ASSET_aquatic_mine_miu_prop_models_textures_3
};

GJS_ARRAY aquatic_mine_miu_prop_models_vertex_arrays_3[4] = {
#include "assets/stg07D/aquatic_mine_miu_prop_models_vertex_arrays_3.inc"
    { aquatic_mine_miu_prop_models_vertex_arrays_3_fields_0(aquatic_mine_miu_prop_models_points_5) },
    { aquatic_mine_miu_prop_models_vertex_arrays_3_fields_1(aquatic_mine_miu_prop_models_vertex_arrays_3_2_components) },
    { aquatic_mine_miu_prop_models_vertex_arrays_3_fields_2(aquatic_mine_miu_prop_models_textures_3) },
    { aquatic_mine_miu_prop_models_vertex_arrays_3_fields_3(NULL) },
};

GJS_MATERIAL aquatic_mine_miu_prop_models_geometry_materials_5[10] = {
ASSET_aquatic_mine_miu_prop_models_geometry_materials_5
};

Uint8 aquatic_mine_miu_prop_models_geometry_meshes_3_1_display_list[192] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_miu_prop_models_geometry_meshes_3_1_display_list
};

GJS_MESHSET aquatic_mine_miu_prop_models_geometry_meshes_3[1] = {
#include "assets/stg07D/aquatic_mine_miu_prop_models_geometry_meshes_3.inc"
    { aquatic_mine_miu_prop_models_geometry_meshes_3_fields_0(aquatic_mine_miu_prop_models_geometry_materials_5, aquatic_mine_miu_prop_models_geometry_meshes_3_1_display_list) },
};

GJS_MODEL aquatic_mine_miu_prop_models_geometry_model_3 = {
#include "assets/stg07D/aquatic_mine_miu_prop_models_geometry_model_3.inc"
    aquatic_mine_miu_prop_models_geometry_model_3_fields_0(aquatic_mine_miu_prop_models_vertex_arrays_3, NULL, aquatic_mine_miu_prop_models_geometry_meshes_3, NULL)
};

NJS_MATERIAL aquatic_mine_miu_prop_models_materials_3[1] = {
ASSET_aquatic_mine_miu_prop_models_materials_3
};

Sint16 aquatic_mine_model_resources_object_1_model_meshes_1_indices[23] = {
ASSET_aquatic_mine_model_resources_object_1_model_meshes_1_indices
};

NJS_MESHSET_GC24 aquatic_mine_model_resources_object_1_model_meshes[1] = {
#include "assets/stg07D/aquatic_mine_model_resources_object_1_model_meshes.inc"
    { aquatic_mine_model_resources_object_1_model_meshes_fields_0(aquatic_mine_model_resources_object_1_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 aquatic_mine_miu_prop_models_points_6[12] = {
ASSET_aquatic_mine_miu_prop_models_points_6
};

#include "assets/stg07D/model_resources.inc"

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
#define CNK_VERTEX_INDEX(index) (index)
#define CNK_VERTEX_UV(index,u,v) (index),(u),(v)
extern NJS_VECTOR aquatic_mine_model_resources_vectors_1[12];
extern NJS_MODEL aquatic_mine_model_resources_object_1_model;
extern NJS_OBJECT aquatic_mine_model_resources_object_1;
extern char aquatic_mine_miu64_loco005_label_4[14];
extern char aquatic_mine_miu64_mi004_label_1[12];
extern char aquatic_mine_miu64_mo002_label_3[12];
extern char aquatic_mine_miu64_mo014_label_4[12];
extern char aquatic_mine_miu64_ms005_label_1[12];
extern char aquatic_mine_pum128_10_label_2[10];
extern char aquatic_mine_pum128_13_label_2[10];
extern char aquatic_mine_pum128_14_label_2[10];
extern char aquatic_mine_pum128_18_label_2[10];
extern char aquatic_mine_pum128_19_label_4[10];
extern char aquatic_mine_pum128_20_label_2[10];
extern char aquatic_mine_pum128_22_label_3[10];
extern char aquatic_mine_pum256_7_label_1[9];
extern char aquatic_mine_pum64_2_label_2[8];
extern char aquatic_mine_pum64_4_label_2[8];
extern char aquatic_mine_pum64_8_label_2[8];
extern NJS_TEXNAME aquatic_mine_model_resources_texture_list_1_names[16];
extern NJS_TEXLIST aquatic_mine_model_resources_texture_list_1;
extern NJS_POINT3 aquatic_mine_model_resources_points_1[721];
extern NJS_MATERIAL aquatic_mine_miu_prop_models_materials_3[1];
extern NJS_MESHSET_GC24 aquatic_mine_model_resources_object_1_model_meshes[1];
extern NJS_POINT3 aquatic_mine_miu_prop_models_points_6[12];

NJS_VECTOR aquatic_mine_model_resources_vectors_1[12] = {
ASSET_aquatic_mine_model_resources_vectors_1
};

NJS_MODEL aquatic_mine_model_resources_object_1_model = {
#include "assets/stg07D/aquatic_mine_model_resources_object_1_model.inc"
    aquatic_mine_model_resources_object_1_model_fields_0(aquatic_mine_miu_prop_models_points_6, aquatic_mine_model_resources_vectors_1, (NJS_MESHSET*)&aquatic_mine_model_resources_object_1_model_meshes, aquatic_mine_miu_prop_models_materials_3)
};

NJS_OBJECT aquatic_mine_model_resources_object_1 = {
#include "assets/stg07D/aquatic_mine_model_resources_object_1.inc"
    aquatic_mine_model_resources_object_1_fields_0(&aquatic_mine_model_resources_object_1_model, NULL, NULL)
};

char aquatic_mine_miu64_loco005_label_4[14] __attribute__((aligned(4))) = "miu64_loco005";

char aquatic_mine_miu64_mi004_label_1[12] __attribute__((aligned(4))) = "miu64_mi004";

char aquatic_mine_miu64_mo002_label_3[12] __attribute__((aligned(4))) = "miu64_mo002";

char aquatic_mine_miu64_mo014_label_4[12] __attribute__((aligned(4))) = "miu64_mo014";

char aquatic_mine_miu64_ms005_label_1[12] __attribute__((aligned(4))) = "miu64_ms005";

char aquatic_mine_pum128_10_label_2[10] __attribute__((aligned(4))) = "pum128_10";

char aquatic_mine_pum128_13_label_2[10] __attribute__((aligned(4))) = "pum128_13";

char aquatic_mine_pum128_14_label_2[10] __attribute__((aligned(4))) = "pum128_14";

char aquatic_mine_pum128_18_label_2[10] __attribute__((aligned(4))) = "pum128_18";

char aquatic_mine_pum128_19_label_4[10] __attribute__((aligned(4))) = "pum128_19";

char aquatic_mine_pum128_20_label_2[10] __attribute__((aligned(4))) = "pum128_20";

char aquatic_mine_pum128_22_label_3[10] __attribute__((aligned(4))) = "pum128_22";

char aquatic_mine_pum256_7_label_1[9] __attribute__((aligned(4))) = "pum256_7";

char aquatic_mine_pum64_2_label_2[8] __attribute__((aligned(4))) = "pum64_2";

char aquatic_mine_pum64_4_label_2[8] __attribute__((aligned(4))) = "pum64_4";

char aquatic_mine_pum64_8_label_2[8] __attribute__((aligned(4))) = "pum64_8";

NJS_TEXNAME aquatic_mine_model_resources_texture_list_1_names[16] = {
#include "assets/stg07D/aquatic_mine_model_resources_texture_list_1_names.inc"
    { aquatic_mine_model_resources_texture_list_1_names_fields_0(aquatic_mine_miu64_loco005_label_4) },
    { aquatic_mine_model_resources_texture_list_1_names_fields_1(aquatic_mine_miu64_mi004_label_1) },
    { aquatic_mine_model_resources_texture_list_1_names_fields_2(aquatic_mine_miu64_mo002_label_3) },
    { aquatic_mine_model_resources_texture_list_1_names_fields_3(aquatic_mine_miu64_mo014_label_4) },
    { aquatic_mine_model_resources_texture_list_1_names_fields_4(aquatic_mine_miu64_ms005_label_1) },
    { aquatic_mine_model_resources_texture_list_1_names_fields_5(aquatic_mine_pum128_10_label_2) },
    { aquatic_mine_model_resources_texture_list_1_names_fields_6(aquatic_mine_pum128_13_label_2) },
    { aquatic_mine_model_resources_texture_list_1_names_fields_7(aquatic_mine_pum128_14_label_2) },
    { aquatic_mine_model_resources_texture_list_1_names_fields_8(aquatic_mine_pum128_18_label_2) },
    { aquatic_mine_model_resources_texture_list_1_names_fields_9(aquatic_mine_pum128_19_label_4) },
    { aquatic_mine_model_resources_texture_list_1_names_fields_10(aquatic_mine_pum128_20_label_2) },
    { aquatic_mine_model_resources_texture_list_1_names_fields_11(aquatic_mine_pum128_22_label_3) },
    { aquatic_mine_model_resources_texture_list_1_names_fields_12(aquatic_mine_pum256_7_label_1) },
    { aquatic_mine_model_resources_texture_list_1_names_fields_13(aquatic_mine_pum64_2_label_2) },
    { aquatic_mine_model_resources_texture_list_1_names_fields_14(aquatic_mine_pum64_4_label_2) },
    { aquatic_mine_model_resources_texture_list_1_names_fields_15(aquatic_mine_pum64_8_label_2) },
};

NJS_TEXLIST aquatic_mine_model_resources_texture_list_1 = {
#include "assets/stg07D/aquatic_mine_model_resources_texture_list_1.inc"
    aquatic_mine_model_resources_texture_list_1_fields_0(aquatic_mine_model_resources_texture_list_1_names)
};

NJS_POINT3 aquatic_mine_model_resources_points_1[721] = {
ASSET_aquatic_mine_model_resources_points_1
};

extern Uint32 aquatic_mine_model_resources_vertex_arrays_1_2_components[721];
extern NJS_TEX aquatic_mine_model_resources_textures_1[1048];
extern GJS_ARRAY aquatic_mine_model_resources_vertex_arrays_1[4];
extern GJS_MATERIAL aquatic_mine_model_resources_geometry_materials_1[10];
extern GJS_MATERIAL aquatic_mine_model_resources_geometry_materials_2[1];
extern GJS_MATERIAL aquatic_mine_model_resources_geometry_materials_3[1];
extern GJS_MATERIAL aquatic_mine_model_resources_geometry_materials_4[1];
extern GJS_MATERIAL aquatic_mine_model_resources_geometry_materials_5[2];
extern GJS_MATERIAL aquatic_mine_model_resources_geometry_materials_6[1];
extern GJS_MATERIAL aquatic_mine_model_resources_geometry_materials_7[1];
extern GJS_MATERIAL aquatic_mine_model_resources_geometry_materials_8[1];
extern GJS_MATERIAL aquatic_mine_model_resources_geometry_materials_9[1];
extern GJS_MATERIAL aquatic_mine_model_resources_geometry_materials_10[1];
extern GJS_MATERIAL aquatic_mine_model_resources_geometry_materials_11[1];
extern GJS_MATERIAL aquatic_mine_model_resources_geometry_materials_12[1];
extern GJS_MATERIAL aquatic_mine_model_resources_geometry_materials_13[1];
extern GJS_MATERIAL aquatic_mine_model_resources_geometry_materials_14[1];
extern GJS_MATERIAL aquatic_mine_model_resources_geometry_materials_15[1];
extern GJS_MATERIAL aquatic_mine_model_resources_geometry_materials_16[1];
extern Uint8 aquatic_mine_model_resources_geometry_meshes_1_1_display_list[736];
extern Uint8 aquatic_mine_model_resources_geometry_meshes_1_2_display_list[384];
extern Uint8 aquatic_mine_model_resources_geometry_meshes_1_3_display_list[320];
extern Uint8 aquatic_mine_model_resources_geometry_meshes_1_4_display_list[96];
extern Uint8 aquatic_mine_model_resources_geometry_meshes_1_5_display_list[608];
extern Uint8 aquatic_mine_model_resources_geometry_meshes_1_6_display_list[1888];
extern Uint8 aquatic_mine_model_resources_geometry_meshes_1_7_display_list[640];
extern Uint8 aquatic_mine_model_resources_geometry_meshes_1_8_display_list[704];
extern Uint8 aquatic_mine_model_resources_geometry_meshes_1_9_display_list[320];
extern Uint8 aquatic_mine_model_resources_geometry_meshes_1_10_display_list[416];
extern Uint8 aquatic_mine_model_resources_geometry_meshes_1_11_display_list[544];
extern Uint8 aquatic_mine_model_resources_geometry_meshes_1_12_display_list[64];
extern Uint8 aquatic_mine_model_resources_geometry_meshes_1_13_display_list[64];
extern Uint8 aquatic_mine_model_resources_geometry_meshes_1_14_display_list[160];
extern Uint8 aquatic_mine_model_resources_geometry_meshes_1_15_display_list[736];
extern Uint8 aquatic_mine_model_resources_geometry_meshes_1_16_display_list[160];
extern GJS_MESHSET aquatic_mine_model_resources_geometry_meshes_1[16];
extern GJS_MODEL aquatic_mine_model_resources_geometry_model_1;
extern NJS_MATERIAL aquatic_mine_model_resources_materials_1[1];
extern Sint16 aquatic_mine_model_resources_object_2_model_meshes_1_indices[234];
extern NJS_MESHSET_GC24 aquatic_mine_model_resources_object_2_model_meshes[1];
extern NJS_POINT3 aquatic_mine_model_resources_points_2[104];
extern NJS_VECTOR aquatic_mine_model_resources_vectors_2[104];
extern NJS_MODEL aquatic_mine_model_resources_object_2_model;
extern NJS_OBJECT aquatic_mine_model_resources_object_2;

Uint32 aquatic_mine_model_resources_vertex_arrays_1_2_components[721] = {
ASSET_aquatic_mine_model_resources_vertex_arrays_1_2_components
};

NJS_TEX aquatic_mine_model_resources_textures_1[1048] = {
ASSET_aquatic_mine_model_resources_textures_1
};

GJS_ARRAY aquatic_mine_model_resources_vertex_arrays_1[4] = {
#include "assets/stg07D/aquatic_mine_model_resources_vertex_arrays_1.inc"
    { aquatic_mine_model_resources_vertex_arrays_1_fields_0(aquatic_mine_model_resources_points_1) },
    { aquatic_mine_model_resources_vertex_arrays_1_fields_1(aquatic_mine_model_resources_vertex_arrays_1_2_components) },
    { aquatic_mine_model_resources_vertex_arrays_1_fields_2(aquatic_mine_model_resources_textures_1) },
    { aquatic_mine_model_resources_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL aquatic_mine_model_resources_geometry_materials_1[10] = {
ASSET_aquatic_mine_model_resources_geometry_materials_1
};

GJS_MATERIAL aquatic_mine_model_resources_geometry_materials_2[1] = {
ASSET_aquatic_mine_model_resources_geometry_materials_2
};

GJS_MATERIAL aquatic_mine_model_resources_geometry_materials_3[1] = {
ASSET_aquatic_mine_model_resources_geometry_materials_3
};

GJS_MATERIAL aquatic_mine_model_resources_geometry_materials_4[1] = {
ASSET_aquatic_mine_model_resources_geometry_materials_4
};

GJS_MATERIAL aquatic_mine_model_resources_geometry_materials_5[2] = {
ASSET_aquatic_mine_model_resources_geometry_materials_5
};

GJS_MATERIAL aquatic_mine_model_resources_geometry_materials_6[1] = {
ASSET_aquatic_mine_model_resources_geometry_materials_6
};

GJS_MATERIAL aquatic_mine_model_resources_geometry_materials_7[1] = {
ASSET_aquatic_mine_model_resources_geometry_materials_7
};

GJS_MATERIAL aquatic_mine_model_resources_geometry_materials_8[1] = {
ASSET_aquatic_mine_model_resources_geometry_materials_8
};

GJS_MATERIAL aquatic_mine_model_resources_geometry_materials_9[1] = {
ASSET_aquatic_mine_model_resources_geometry_materials_9
};

GJS_MATERIAL aquatic_mine_model_resources_geometry_materials_10[1] = {
ASSET_aquatic_mine_model_resources_geometry_materials_10
};

GJS_MATERIAL aquatic_mine_model_resources_geometry_materials_11[1] = {
ASSET_aquatic_mine_model_resources_geometry_materials_11
};

GJS_MATERIAL aquatic_mine_model_resources_geometry_materials_12[1] = {
ASSET_aquatic_mine_model_resources_geometry_materials_12
};

GJS_MATERIAL aquatic_mine_model_resources_geometry_materials_13[1] = {
ASSET_aquatic_mine_model_resources_geometry_materials_13
};

GJS_MATERIAL aquatic_mine_model_resources_geometry_materials_14[1] = {
ASSET_aquatic_mine_model_resources_geometry_materials_14
};

GJS_MATERIAL aquatic_mine_model_resources_geometry_materials_15[1] = {
ASSET_aquatic_mine_model_resources_geometry_materials_15
};

GJS_MATERIAL aquatic_mine_model_resources_geometry_materials_16[1] = {
ASSET_aquatic_mine_model_resources_geometry_materials_16
};

Uint8 aquatic_mine_model_resources_geometry_meshes_1_1_display_list[736] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_model_resources_geometry_meshes_1_1_display_list
};

Uint8 aquatic_mine_model_resources_geometry_meshes_1_2_display_list[384] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_model_resources_geometry_meshes_1_2_display_list
};

Uint8 aquatic_mine_model_resources_geometry_meshes_1_3_display_list[320] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_model_resources_geometry_meshes_1_3_display_list
};

Uint8 aquatic_mine_model_resources_geometry_meshes_1_4_display_list[96] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_model_resources_geometry_meshes_1_4_display_list
};

Uint8 aquatic_mine_model_resources_geometry_meshes_1_5_display_list[608] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_model_resources_geometry_meshes_1_5_display_list
};

Uint8 aquatic_mine_model_resources_geometry_meshes_1_6_display_list[1888] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_model_resources_geometry_meshes_1_6_display_list
};

Uint8 aquatic_mine_model_resources_geometry_meshes_1_7_display_list[640] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_model_resources_geometry_meshes_1_7_display_list
};

Uint8 aquatic_mine_model_resources_geometry_meshes_1_8_display_list[704] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_model_resources_geometry_meshes_1_8_display_list
};

Uint8 aquatic_mine_model_resources_geometry_meshes_1_9_display_list[320] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_model_resources_geometry_meshes_1_9_display_list
};

Uint8 aquatic_mine_model_resources_geometry_meshes_1_10_display_list[416] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_model_resources_geometry_meshes_1_10_display_list
};

Uint8 aquatic_mine_model_resources_geometry_meshes_1_11_display_list[544] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_model_resources_geometry_meshes_1_11_display_list
};

Uint8 aquatic_mine_model_resources_geometry_meshes_1_12_display_list[64] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_model_resources_geometry_meshes_1_12_display_list
};

Uint8 aquatic_mine_model_resources_geometry_meshes_1_13_display_list[64] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_model_resources_geometry_meshes_1_13_display_list
};

Uint8 aquatic_mine_model_resources_geometry_meshes_1_14_display_list[160] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_model_resources_geometry_meshes_1_14_display_list
};

Uint8 aquatic_mine_model_resources_geometry_meshes_1_15_display_list[736] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_model_resources_geometry_meshes_1_15_display_list
};

Uint8 aquatic_mine_model_resources_geometry_meshes_1_16_display_list[160] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_model_resources_geometry_meshes_1_16_display_list
};

GJS_MESHSET aquatic_mine_model_resources_geometry_meshes_1[16] = {
#include "assets/stg07D/aquatic_mine_model_resources_geometry_meshes_1.inc"
    { aquatic_mine_model_resources_geometry_meshes_1_fields_0(aquatic_mine_model_resources_geometry_materials_1, aquatic_mine_model_resources_geometry_meshes_1_1_display_list) },
    { aquatic_mine_model_resources_geometry_meshes_1_fields_1(aquatic_mine_model_resources_geometry_materials_2, aquatic_mine_model_resources_geometry_meshes_1_2_display_list) },
    { aquatic_mine_model_resources_geometry_meshes_1_fields_2(aquatic_mine_model_resources_geometry_materials_3, aquatic_mine_model_resources_geometry_meshes_1_3_display_list) },
    { aquatic_mine_model_resources_geometry_meshes_1_fields_3(aquatic_mine_model_resources_geometry_materials_4, aquatic_mine_model_resources_geometry_meshes_1_4_display_list) },
    { aquatic_mine_model_resources_geometry_meshes_1_fields_4(aquatic_mine_model_resources_geometry_materials_5, aquatic_mine_model_resources_geometry_meshes_1_5_display_list) },
    { aquatic_mine_model_resources_geometry_meshes_1_fields_5(aquatic_mine_model_resources_geometry_materials_6, aquatic_mine_model_resources_geometry_meshes_1_6_display_list) },
    { aquatic_mine_model_resources_geometry_meshes_1_fields_6(aquatic_mine_model_resources_geometry_materials_7, aquatic_mine_model_resources_geometry_meshes_1_7_display_list) },
    { aquatic_mine_model_resources_geometry_meshes_1_fields_7(aquatic_mine_model_resources_geometry_materials_8, aquatic_mine_model_resources_geometry_meshes_1_8_display_list) },
    { aquatic_mine_model_resources_geometry_meshes_1_fields_8(aquatic_mine_model_resources_geometry_materials_9, aquatic_mine_model_resources_geometry_meshes_1_9_display_list) },
    { aquatic_mine_model_resources_geometry_meshes_1_fields_9(aquatic_mine_model_resources_geometry_materials_10, aquatic_mine_model_resources_geometry_meshes_1_10_display_list) },
    { aquatic_mine_model_resources_geometry_meshes_1_fields_10(aquatic_mine_model_resources_geometry_materials_11, aquatic_mine_model_resources_geometry_meshes_1_11_display_list) },
    { aquatic_mine_model_resources_geometry_meshes_1_fields_11(aquatic_mine_model_resources_geometry_materials_12, aquatic_mine_model_resources_geometry_meshes_1_12_display_list) },
    { aquatic_mine_model_resources_geometry_meshes_1_fields_12(aquatic_mine_model_resources_geometry_materials_13, aquatic_mine_model_resources_geometry_meshes_1_13_display_list) },
    { aquatic_mine_model_resources_geometry_meshes_1_fields_13(aquatic_mine_model_resources_geometry_materials_14, aquatic_mine_model_resources_geometry_meshes_1_14_display_list) },
    { aquatic_mine_model_resources_geometry_meshes_1_fields_14(aquatic_mine_model_resources_geometry_materials_15, aquatic_mine_model_resources_geometry_meshes_1_15_display_list) },
    { aquatic_mine_model_resources_geometry_meshes_1_fields_15(aquatic_mine_model_resources_geometry_materials_16, aquatic_mine_model_resources_geometry_meshes_1_16_display_list) },
};

GJS_MODEL aquatic_mine_model_resources_geometry_model_1 = {
#include "assets/stg07D/aquatic_mine_model_resources_geometry_model_1.inc"
    aquatic_mine_model_resources_geometry_model_1_fields_0(aquatic_mine_model_resources_vertex_arrays_1, NULL, aquatic_mine_model_resources_geometry_meshes_1, NULL)
};

NJS_MATERIAL aquatic_mine_model_resources_materials_1[1] = {
ASSET_aquatic_mine_model_resources_materials_1
};

Sint16 aquatic_mine_model_resources_object_2_model_meshes_1_indices[234] = {
ASSET_aquatic_mine_model_resources_object_2_model_meshes_1_indices
};

NJS_MESHSET_GC24 aquatic_mine_model_resources_object_2_model_meshes[1] = {
#include "assets/stg07D/aquatic_mine_model_resources_object_2_model_meshes.inc"
    { aquatic_mine_model_resources_object_2_model_meshes_fields_0(aquatic_mine_model_resources_object_2_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 aquatic_mine_model_resources_points_2[104] = {
ASSET_aquatic_mine_model_resources_points_2
};

NJS_VECTOR aquatic_mine_model_resources_vectors_2[104] = {
ASSET_aquatic_mine_model_resources_vectors_2
};

NJS_MODEL aquatic_mine_model_resources_object_2_model = {
#include "assets/stg07D/aquatic_mine_model_resources_object_2_model.inc"
    aquatic_mine_model_resources_object_2_model_fields_0(aquatic_mine_model_resources_points_2, aquatic_mine_model_resources_vectors_2, (NJS_MESHSET*)&aquatic_mine_model_resources_object_2_model_meshes, aquatic_mine_model_resources_materials_1)
};

NJS_OBJECT aquatic_mine_model_resources_object_2 = {
#include "assets/stg07D/aquatic_mine_model_resources_object_2.inc"
    aquatic_mine_model_resources_object_2_fields_0(&aquatic_mine_model_resources_object_2_model, NULL, NULL)
};

extern char aquatic_mine_miu64_mi005_label_1[12];
extern char aquatic_mine_miu64_mi006_label_2[12];
extern char aquatic_mine_pum128_7_label_2[9];
extern NJS_TEXNAME aquatic_mine_model_resources_texture_list_2_names[4];
extern NJS_TEXLIST aquatic_mine_model_resources_texture_list_2;
extern NJS_POINT3 aquatic_mine_model_resources_points_3[102];
extern Uint32 aquatic_mine_model_resources_vertex_arrays_2_2_components[102];
extern NJS_TEX aquatic_mine_model_resources_textures_2[104];
extern GJS_ARRAY aquatic_mine_model_resources_vertex_arrays_2[4];
extern GJS_MATERIAL aquatic_mine_model_resources_geometry_materials_17[10];
extern GJS_MATERIAL aquatic_mine_model_resources_geometry_materials_18[1];
extern GJS_MATERIAL aquatic_mine_model_resources_geometry_materials_19[1];
extern GJS_MATERIAL aquatic_mine_model_resources_geometry_materials_20[1];
extern GJS_MATERIAL aquatic_mine_model_resources_geometry_materials_21[1];
extern Uint8 aquatic_mine_model_resources_geometry_meshes_2_1_display_list[192];
extern Uint8 aquatic_mine_model_resources_geometry_meshes_2_2_display_list[32];
extern Uint8 aquatic_mine_model_resources_geometry_meshes_2_3_display_list[96];
extern Uint8 aquatic_mine_model_resources_geometry_meshes_2_4_display_list[128];
extern Uint8 aquatic_mine_model_resources_geometry_meshes_2_5_display_list[32];
extern GJS_MESHSET aquatic_mine_model_resources_geometry_meshes_2[5];
extern GJS_MODEL aquatic_mine_model_resources_geometry_model_2;
extern NJS_MATERIAL aquatic_mine_model_resources_materials_2[1];
extern Sint16 aquatic_mine_model_resources_object_3_model_meshes_1_indices[76];
extern NJS_MESHSET_GC24 aquatic_mine_model_resources_object_3_model_meshes[1];
extern NJS_POINT3 aquatic_mine_model_resources_points_4[34];
extern NJS_VECTOR aquatic_mine_model_resources_vectors_3[34];
extern NJS_MODEL aquatic_mine_model_resources_object_3_model;
extern NJS_OBJECT aquatic_mine_model_resources_object_3;
extern NJS_TEXLIST aquatic_mine_miu_prop_models_texture_list_1;
extern NJS_TEXLIST aquatic_mine_miu_prop_models_texture_list_2;
extern NJS_TEXLIST aquatic_mine_miu_prop_models_texture_list_3;

char aquatic_mine_miu64_mi005_label_1[12] __attribute__((aligned(4))) = "miu64_mi005";

char aquatic_mine_miu64_mi006_label_2[12] __attribute__((aligned(4))) = "miu64_mi006";

char aquatic_mine_pum128_7_label_2[9] __attribute__((aligned(4))) = "pum128_7";

NJS_TEXNAME aquatic_mine_model_resources_texture_list_2_names[4] = {
#include "assets/stg07D/aquatic_mine_model_resources_texture_list_2_names.inc"
    { aquatic_mine_model_resources_texture_list_2_names_fields_0(aquatic_mine_miu64_mi005_label_1) },
    { aquatic_mine_model_resources_texture_list_2_names_fields_1(aquatic_mine_miu64_mi006_label_2) },
    { aquatic_mine_model_resources_texture_list_2_names_fields_2(aquatic_mine_pum128_22_label_3) },
    { aquatic_mine_model_resources_texture_list_2_names_fields_3(aquatic_mine_pum128_7_label_2) },
};

NJS_TEXLIST aquatic_mine_model_resources_texture_list_2 = {
#include "assets/stg07D/aquatic_mine_model_resources_texture_list_2.inc"
    aquatic_mine_model_resources_texture_list_2_fields_0(aquatic_mine_model_resources_texture_list_2_names)
};

NJS_POINT3 aquatic_mine_model_resources_points_3[102] = {
ASSET_aquatic_mine_model_resources_points_3
};

Uint32 aquatic_mine_model_resources_vertex_arrays_2_2_components[102] = {
ASSET_aquatic_mine_model_resources_vertex_arrays_2_2_components
};

NJS_TEX aquatic_mine_model_resources_textures_2[104] = {
ASSET_aquatic_mine_model_resources_textures_2
};

GJS_ARRAY aquatic_mine_model_resources_vertex_arrays_2[4] = {
#include "assets/stg07D/aquatic_mine_model_resources_vertex_arrays_2.inc"
    { aquatic_mine_model_resources_vertex_arrays_2_fields_0(aquatic_mine_model_resources_points_3) },
    { aquatic_mine_model_resources_vertex_arrays_2_fields_1(aquatic_mine_model_resources_vertex_arrays_2_2_components) },
    { aquatic_mine_model_resources_vertex_arrays_2_fields_2(aquatic_mine_model_resources_textures_2) },
    { aquatic_mine_model_resources_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL aquatic_mine_model_resources_geometry_materials_17[10] = {
ASSET_aquatic_mine_model_resources_geometry_materials_17
};

GJS_MATERIAL aquatic_mine_model_resources_geometry_materials_18[1] = {
ASSET_aquatic_mine_model_resources_geometry_materials_18
};

GJS_MATERIAL aquatic_mine_model_resources_geometry_materials_19[1] = {
ASSET_aquatic_mine_model_resources_geometry_materials_19
};

GJS_MATERIAL aquatic_mine_model_resources_geometry_materials_20[1] = {
ASSET_aquatic_mine_model_resources_geometry_materials_20
};

GJS_MATERIAL aquatic_mine_model_resources_geometry_materials_21[1] = {
ASSET_aquatic_mine_model_resources_geometry_materials_21
};

Uint8 aquatic_mine_model_resources_geometry_meshes_2_1_display_list[192] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_model_resources_geometry_meshes_2_1_display_list
};

Uint8 aquatic_mine_model_resources_geometry_meshes_2_2_display_list[32] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_model_resources_geometry_meshes_2_2_display_list
};

Uint8 aquatic_mine_model_resources_geometry_meshes_2_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_model_resources_geometry_meshes_2_3_display_list
};

Uint8 aquatic_mine_model_resources_geometry_meshes_2_4_display_list[128] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_model_resources_geometry_meshes_2_4_display_list
};

Uint8 aquatic_mine_model_resources_geometry_meshes_2_5_display_list[32] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_model_resources_geometry_meshes_2_5_display_list
};

GJS_MESHSET aquatic_mine_model_resources_geometry_meshes_2[5] = {
#include "assets/stg07D/aquatic_mine_model_resources_geometry_meshes_2.inc"
    { aquatic_mine_model_resources_geometry_meshes_2_fields_0(aquatic_mine_model_resources_geometry_materials_17, aquatic_mine_model_resources_geometry_meshes_2_1_display_list) },
    { aquatic_mine_model_resources_geometry_meshes_2_fields_1(aquatic_mine_model_resources_geometry_materials_18, aquatic_mine_model_resources_geometry_meshes_2_2_display_list) },
    { aquatic_mine_model_resources_geometry_meshes_2_fields_2(aquatic_mine_model_resources_geometry_materials_19, aquatic_mine_model_resources_geometry_meshes_2_3_display_list) },
    { aquatic_mine_model_resources_geometry_meshes_2_fields_3(aquatic_mine_model_resources_geometry_materials_20, aquatic_mine_model_resources_geometry_meshes_2_4_display_list) },
    { aquatic_mine_model_resources_geometry_meshes_2_fields_4(aquatic_mine_model_resources_geometry_materials_21, aquatic_mine_model_resources_geometry_meshes_2_5_display_list) },
};

GJS_MODEL aquatic_mine_model_resources_geometry_model_2 = {
#include "assets/stg07D/aquatic_mine_model_resources_geometry_model_2.inc"
    aquatic_mine_model_resources_geometry_model_2_fields_0(aquatic_mine_model_resources_vertex_arrays_2, NULL, aquatic_mine_model_resources_geometry_meshes_2, NULL)
};

NJS_MATERIAL aquatic_mine_model_resources_materials_2[1] = {
ASSET_aquatic_mine_model_resources_materials_2
};

Sint16 aquatic_mine_model_resources_object_3_model_meshes_1_indices[76] = {
ASSET_aquatic_mine_model_resources_object_3_model_meshes_1_indices
};

NJS_MESHSET_GC24 aquatic_mine_model_resources_object_3_model_meshes[1] = {
#include "assets/stg07D/aquatic_mine_model_resources_object_3_model_meshes.inc"
    { aquatic_mine_model_resources_object_3_model_meshes_fields_0(aquatic_mine_model_resources_object_3_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 aquatic_mine_model_resources_points_4[34] = {
ASSET_aquatic_mine_model_resources_points_4
};

NJS_VECTOR aquatic_mine_model_resources_vectors_3[34] = {
ASSET_aquatic_mine_model_resources_vectors_3
};

NJS_MODEL aquatic_mine_model_resources_object_3_model = {
#include "assets/stg07D/aquatic_mine_model_resources_object_3_model.inc"
    aquatic_mine_model_resources_object_3_model_fields_0(aquatic_mine_model_resources_points_4, aquatic_mine_model_resources_vectors_3, (NJS_MESHSET*)&aquatic_mine_model_resources_object_3_model_meshes, aquatic_mine_model_resources_materials_2)
};

NJS_OBJECT aquatic_mine_model_resources_object_3 = {
#include "assets/stg07D/aquatic_mine_model_resources_object_3.inc"
    aquatic_mine_model_resources_object_3_fields_0(&aquatic_mine_model_resources_object_3_model, NULL, NULL)
};

/* Texture lists used by the Stage07 geometry. */
NJS_TEXLIST *aquatic_mine_model_resources_texture_lists[6] = {
#include "assets/stg07D/aquatic_mine_model_resources_texture_lists.inc"
    aquatic_mine_model_resources_texture_lists_fields_0(&aquatic_mine_miu_prop_models_texture_list_1, &aquatic_mine_miu_prop_models_texture_list_2, &aquatic_mine_miu_prop_models_texture_list_3, &aquatic_mine_model_resources_texture_list_1, &aquatic_mine_model_resources_texture_list_2),
};

#include "assets/stg07D/rotating_fixture_asse.inc"
#endif

#ifdef STAGE_49_ROTATING_FIXTURE_ASSETS_BINDINGS
#include "assets/stg49D/milump_mitruck_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "OBJECT/ef_crash3D.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/light.h"

#define GX_PRIMITIVE(command, count) (command), (((count) >> 8) & 255), ((count) & 255)
#define GX_INDEX3(position, normal, uv) (position), (normal), (uv)
#define GX_INDEX111(v0, v1, v2) (v0), (v1), (v2)

size_assert(GJS_ARRAY, 16);
size_assert(GJS_MATERIAL, 8);
size_assert(GJS_MESHSET, 16);
size_assert(GJS_MODEL, 36);
size_assert(GJS_OBJECT, 56);

size_assert(CCL_INFO, 48);
size_assert(LIGHT, 32);
size_assert(ExplosionPiece_t, 32);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[106];
    Uint32 end;
} CnkDiffuseStream106;
size_assert(CnkDiffuseStream106, 1708);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[13];
    Uint32 end;
} CnkDiffuseStream13;
size_assert(CnkDiffuseStream13, 220);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[16];
    Uint32 end;
} CnkDiffuseStream16;
size_assert(CnkDiffuseStream16, 268);

char TextureNameMTorch01[10] __attribute__((aligned(4))) = "m_torch01";

char TextureNameMiu128Mi002[13] __attribute__((aligned(4))) = "miu128_mi002";

char TextureNameMiu64Loco005[14] __attribute__((aligned(4))) = "miu64_loco005";

char TextureNamePum12819[10] __attribute__((aligned(4))) = "pum128_19";

NJS_TEXNAME aquatic_mine_2p_milump_mitruck_models_01_texture_names[4] = {
#include "assets/stg49D/aquatic_mine_2p_milump_mitruck_models_01_texture_names.inc"
    { aquatic_mine_2p_milump_mitruck_models_01_texture_names_fields_0(TextureNameMTorch01) },
    { aquatic_mine_2p_milump_mitruck_models_01_texture_names_fields_1(TextureNameMiu128Mi002) },
    { aquatic_mine_2p_milump_mitruck_models_01_texture_names_fields_2(TextureNameMiu64Loco005) },
    { aquatic_mine_2p_milump_mitruck_models_01_texture_names_fields_3(TextureNamePum12819) },
};

NJS_TEXLIST aquatic_mine_2p_milump_mitruck_models_texture_list_01 = {
#include "assets/stg49D/aquatic_mine_2p_milump_mitruck_models_texture_list_01.inc"
    aquatic_mine_2p_milump_mitruck_models_texture_list_01_fields_0(aquatic_mine_2p_milump_mitruck_models_01_texture_names)
};

NJS_POINT3 aquatic_mine_2p_milump_mitruck_models_01_vertex_arrays_positions[4] = {
ASSET_aquatic_mine_2p_milump_mitruck_models_01_vertex_arrays_positions
};

Uint32 aquatic_mine_2p_milump_mitruck_models_01_vertex_arrays_colors_01[4] = {
ASSET_aquatic_mine_2p_milump_mitruck_models_01_vertex_arrays_colors_01
};

NJS_TEX aquatic_mine_2p_milump_mitruck_models_01_vertex_arrays_uvs_02[4] = {
ASSET_aquatic_mine_2p_milump_mitruck_models_01_vertex_arrays_uvs_02
};

GJS_ARRAY aquatic_mine_2p_milump_mitruck_models_01_vertex_arrays[4] = {
#include "assets/stg49D/aquatic_mine_2p_milump_mitruck_models_01_vertex_arrays.inc"
    { aquatic_mine_2p_milump_mitruck_models_01_vertex_arrays_fields_0(aquatic_mine_2p_milump_mitruck_models_01_vertex_arrays_positions) },
    { aquatic_mine_2p_milump_mitruck_models_01_vertex_arrays_fields_1(aquatic_mine_2p_milump_mitruck_models_01_vertex_arrays_colors_01) },
    { aquatic_mine_2p_milump_mitruck_models_01_vertex_arrays_fields_2(aquatic_mine_2p_milump_mitruck_models_01_vertex_arrays_uvs_02) },
    { aquatic_mine_2p_milump_mitruck_models_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL aquatic_mine_2p_milump_mitruck_models_01_transparent_mesh_sets_mesh_materials[10] = {
ASSET_aquatic_mine_2p_milump_mitruck_models_01_transparent_mesh_sets_mesh_materials
};

Uint8 aquatic_mine_2p_milump_mitruck_models_01_transparent_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_milump_mitruck_models_01_transparent_mesh_sets_display_list
};

GJS_MESHSET aquatic_mine_2p_milump_mitruck_models_01_transparent_mesh_sets[1] = {
#include "assets/stg49D/aquatic/mine_2p_milump_mitruck_models_01_transparent_mesh_sets.inc"
    { mine_2p_milump_mitruck_models_01_transparent_mesh_sets_fields_0(aquatic_mine_2p_milump_mitruck_models_01_transparent_mesh_sets_mesh_materials, aquatic_mine_2p_milump_mitruck_models_01_transparent_mesh_sets_display_list) },
};

GJS_MODEL aquatic_mine_2p_milump_mitruck_models_01_model = {
#include "assets/stg49D/aquatic_mine_2p_milump_mitruck_models_01_model.inc"
    aquatic_mine_2p_milump_mitruck_models_01_model_fields_0(aquatic_mine_2p_milump_mitruck_models_01_vertex_arrays, NULL, NULL, aquatic_mine_2p_milump_mitruck_models_01_transparent_mesh_sets)
};

GJS_OBJECT aquatic_mine_2p_milump_mitruck_models_object_01 = {
#include "assets/stg49D/aquatic_mine_2p_milump_mitruck_models_object_01.inc"
    aquatic_mine_2p_milump_mitruck_models_object_01_fields_0(&aquatic_mine_2p_milump_mitruck_models_01_model, NULL, NULL)
};

NJS_POINT3 aquatic_mine_2p_milump_mitruck_models_02_vertex_arrays_positions[74] = {
ASSET_aquatic_mine_2p_milump_mitruck_models_02_vertex_arrays_positions
};

Uint32 aquatic_mine_2p_milump_mitruck_models_02_vertex_arrays_colors_01[74] = {
ASSET_aquatic_mine_2p_milump_mitruck_models_02_vertex_arrays_colors_01
};

NJS_TEX aquatic_mine_2p_milump_mitruck_models_02_vertex_arrays_uvs_02[156] = {
ASSET_aquatic_mine_2p_milump_mitruck_models_02_vertex_arrays_uvs_02
};

GJS_ARRAY aquatic_mine_2p_milump_mitruck_models_02_vertex_arrays[4] = {
#include "assets/stg49D/aquatic_mine_2p_milump_mitruck_models_02_vertex_arrays.inc"
    { aquatic_mine_2p_milump_mitruck_models_02_vertex_arrays_fields_0(aquatic_mine_2p_milump_mitruck_models_02_vertex_arrays_positions) },
    { aquatic_mine_2p_milump_mitruck_models_02_vertex_arrays_fields_1(aquatic_mine_2p_milump_mitruck_models_02_vertex_arrays_colors_01) },
    { aquatic_mine_2p_milump_mitruck_models_02_vertex_arrays_fields_2(aquatic_mine_2p_milump_mitruck_models_02_vertex_arrays_uvs_02) },
    { aquatic_mine_2p_milump_mitruck_models_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL aquatic_mine_2p_milump_mitruck_models_02_opaque_mesh_sets_mesh_materials[10] = {
ASSET_aquatic_mine_2p_milump_mitruck_models_02_opaque_mesh_sets_mesh_materials
};

GJS_MATERIAL aquatic_mine_2p_milump_mitruck_models_02_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_aquatic_mine_2p_milump_mitruck_models_02_opaque_mesh_sets_mesh_materials_01
};

GJS_MATERIAL aquatic_mine_2p_milump_mitruck_models_02_opaque_mesh_sets_mesh_materials_02[1] = {
ASSET_aquatic_mine_2p_milump_mitruck_models_02_opaque_mesh_sets_mesh_materials_02
};

Uint8 aquatic_mine_2p_milump_mitruck_models_02_opaque_mesh_sets_display_list[480] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_milump_mitruck_models_02_opaque_mesh_sets_display_list
};

Uint8 aquatic_mine_2p_milump_mitruck_models_02_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_milump_mitruck_models_02_opaque_mesh_sets_display_list_01
};

Uint8 aquatic_mine_2p_milump_mitruck_models_02_opaque_mesh_sets_display_list_02[128] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_milump_mitruck_models_02_opaque_mesh_sets_display_list_02
};

GJS_MESHSET aquatic_mine_2p_milump_mitruck_models_02_opaque_mesh_sets[3] = {
#include "assets/stg49D/aquatic_mine_2p_milump_mitruck_models_02_opaque_mesh_sets.inc"
    { aquatic_mine_2p_milump_mitruck_models_02_opaque_mesh_sets_fields_0(aquatic_mine_2p_milump_mitruck_models_02_opaque_mesh_sets_mesh_materials, aquatic_mine_2p_milump_mitruck_models_02_opaque_mesh_sets_display_list) },
    { aquatic_mine_2p_milump_mitruck_models_02_opaque_mesh_sets_fields_1(aquatic_mine_2p_milump_mitruck_models_02_opaque_mesh_sets_mesh_materials_01, aquatic_mine_2p_milump_mitruck_models_02_opaque_mesh_sets_display_list_01) },
    { aquatic_mine_2p_milump_mitruck_models_02_opaque_mesh_sets_fields_2(aquatic_mine_2p_milump_mitruck_models_02_opaque_mesh_sets_mesh_materials_02, aquatic_mine_2p_milump_mitruck_models_02_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL aquatic_mine_2p_milump_mitruck_models_02_model = {
#include "assets/stg49D/aquatic_mine_2p_milump_mitruck_models_02_model.inc"
    aquatic_mine_2p_milump_mitruck_models_02_model_fields_0(aquatic_mine_2p_milump_mitruck_models_02_vertex_arrays, NULL, aquatic_mine_2p_milump_mitruck_models_02_opaque_mesh_sets, NULL)
};

GJS_OBJECT aquatic_mine_2p_milump_mitruck_models_object_02 = {
#include "assets/stg49D/aquatic_mine_2p_milump_mitruck_models_object_02.inc"
    aquatic_mine_2p_milump_mitruck_models_object_02_fields_0(&aquatic_mine_2p_milump_mitruck_models_02_model, &aquatic_mine_2p_milump_mitruck_models_object_01, NULL)
};

char aquatic_mine_2p_milump_mitruck_models_m_torch02_name[10] __attribute__((aligned(4))) = "m_torch02";

char aquatic_mine_2p_milump_mitruck_models_m_torch03_name[10] __attribute__((aligned(4))) = "m_torch03";

char aquatic_mine_2p_milump_mitruck_models_m_torch04_name[10] __attribute__((aligned(4))) = "m_torch04";

char aquatic_mine_2p_milump_mitruck_models_m_torch05_name[10] __attribute__((aligned(4))) = "m_torch05";

char aquatic_mine_2p_milump_mitruck_models_m_torch06_name[10] __attribute__((aligned(4))) = "m_torch06";

char aquatic_mine_2p_milump_mitruck_models_m_torch07_name[10] __attribute__((aligned(4))) = "m_torch07";

char aquatic_mine_2p_milump_mitruck_models_m_torch08_name[10] __attribute__((aligned(4))) = "m_torch08";

char aquatic_mine_2p_milump_mitruck_models_m_torch09_name[10] __attribute__((aligned(4))) = "m_torch09";

char aquatic_mine_2p_milump_mitruck_models_m_torch10_name[10] __attribute__((aligned(4))) = "m_torch10";

char aquatic_mine_2p_milump_mitruck_models_m_torch11_name[10] __attribute__((aligned(4))) = "m_torch11";

char aquatic_mine_2p_milump_mitruck_models_m_torch12_name[10] __attribute__((aligned(4))) = "m_torch12";

char aquatic_mine_2p_milump_mitruck_models_m_torch13_name[10] __attribute__((aligned(4))) = "m_torch13";

char aquatic_mine_2p_milump_mitruck_models_m_torch14_name[10] __attribute__((aligned(4))) = "m_torch14";

char aquatic_mine_2p_milump_mitruck_models_m_torch15_name[10] __attribute__((aligned(4))) = "m_torch15";

char aquatic_mine_2p_milump_mitruck_models_m_torch16_name[10] __attribute__((aligned(4))) = "m_torch16";

NJS_TEXNAME aquatic_mine_2p_milump_mitruck_models_02_texture_names[16] = {
#include "assets/stg49D/aquatic_mine_2p_milump_mitruck_models_02_texture_names.inc"
    { aquatic_mine_2p_milump_mitruck_models_02_texture_names_fields_0(TextureNameMTorch01) },
    { aquatic_mine_2p_milump_mitruck_models_02_texture_names_fields_1(aquatic_mine_2p_milump_mitruck_models_m_torch02_name) },
    { aquatic_mine_2p_milump_mitruck_models_02_texture_names_fields_2(aquatic_mine_2p_milump_mitruck_models_m_torch03_name) },
    { aquatic_mine_2p_milump_mitruck_models_02_texture_names_fields_3(aquatic_mine_2p_milump_mitruck_models_m_torch04_name) },
    { aquatic_mine_2p_milump_mitruck_models_02_texture_names_fields_4(aquatic_mine_2p_milump_mitruck_models_m_torch05_name) },
    { aquatic_mine_2p_milump_mitruck_models_02_texture_names_fields_5(aquatic_mine_2p_milump_mitruck_models_m_torch06_name) },
    { aquatic_mine_2p_milump_mitruck_models_02_texture_names_fields_6(aquatic_mine_2p_milump_mitruck_models_m_torch07_name) },
    { aquatic_mine_2p_milump_mitruck_models_02_texture_names_fields_7(aquatic_mine_2p_milump_mitruck_models_m_torch08_name) },
    { aquatic_mine_2p_milump_mitruck_models_02_texture_names_fields_8(aquatic_mine_2p_milump_mitruck_models_m_torch09_name) },
    { aquatic_mine_2p_milump_mitruck_models_02_texture_names_fields_9(aquatic_mine_2p_milump_mitruck_models_m_torch10_name) },
    { aquatic_mine_2p_milump_mitruck_models_02_texture_names_fields_10(aquatic_mine_2p_milump_mitruck_models_m_torch11_name) },
    { aquatic_mine_2p_milump_mitruck_models_02_texture_names_fields_11(aquatic_mine_2p_milump_mitruck_models_m_torch12_name) },
    { aquatic_mine_2p_milump_mitruck_models_02_texture_names_fields_12(aquatic_mine_2p_milump_mitruck_models_m_torch13_name) },
    { aquatic_mine_2p_milump_mitruck_models_02_texture_names_fields_13(aquatic_mine_2p_milump_mitruck_models_m_torch14_name) },
    { aquatic_mine_2p_milump_mitruck_models_02_texture_names_fields_14(aquatic_mine_2p_milump_mitruck_models_m_torch15_name) },
    { aquatic_mine_2p_milump_mitruck_models_02_texture_names_fields_15(aquatic_mine_2p_milump_mitruck_models_m_torch16_name) },
};

NJS_TEXLIST aquatic_mine_2p_milump_mitruck_models_texture_list_02 = {
#include "assets/stg49D/aquatic_mine_2p_milump_mitruck_models_texture_list_02.inc"
    aquatic_mine_2p_milump_mitruck_models_texture_list_02_fields_0(aquatic_mine_2p_milump_mitruck_models_02_texture_names)
};

LIGHT aquatic_mine_2p_milump_mitruck_models_lighting_values[1] = {
ASSET_aquatic_mine_2p_milump_mitruck_models_lighting_values
};
NJS_TEXLIST *aquatic_mine_2p_milump_mitruck_models_texture_list_table_01[3] = {
#include "assets/stg49D/aquatic_mine_2p_milump_mitruck_models_texture_list_table_01.inc"
    aquatic_mine_2p_milump_mitruck_models_texture_list_table_01_fields_0(&aquatic_mine_2p_milump_mitruck_models_texture_list_01, &aquatic_mine_2p_milump_mitruck_models_texture_list_02),
};

CCL_INFO aquatic_mine_2p_milump_mitruck_models_collision_shapes_01[1] = {
    { 0, 0, 119, 0, 0x00000000u, { 0.0f, 0.0f, 0.0f }, 9.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
};

char aquatic_mine_2p_milump_mitruck_models_miu128_mi006_name[13] __attribute__((aligned(32))) = "miu128_mi006";

char aquatic_mine_2p_milump_mitruck_models_miu64_loco005_name[14] __attribute__((aligned(4))) = "miu64_loco005";

char aquatic_mine_2p_milump_mitruck_models_miu64_mi006_name[12] __attribute__((aligned(4))) = "miu64_mi006";

char aquatic_mine_2p_milump_mitruck_models_pum32_1_name[8] __attribute__((aligned(4))) = "pum32_1";

NJS_TEXNAME aquatic_mine_2p_milump_mitruck_models_03_texture_names[4] = {
#include "assets/stg49D/aquatic_mine_2p_milump_mitruck_models_03_texture_names.inc"
    { aquatic_mine_2p_milump_mitruck_models_03_texture_names_fields_0(aquatic_mine_2p_milump_mitruck_models_miu128_mi006_name) },
    { aquatic_mine_2p_milump_mitruck_models_03_texture_names_fields_1(aquatic_mine_2p_milump_mitruck_models_miu64_loco005_name) },
    { aquatic_mine_2p_milump_mitruck_models_03_texture_names_fields_2(aquatic_mine_2p_milump_mitruck_models_miu64_mi006_name) },
    { aquatic_mine_2p_milump_mitruck_models_03_texture_names_fields_3(aquatic_mine_2p_milump_mitruck_models_pum32_1_name) },
};

NJS_TEXLIST aquatic_mine_2p_milump_mitruck_models_texture_list_03 = {
#include "assets/stg49D/aquatic_mine_2p_milump_mitruck_models_texture_list_03.inc"
    aquatic_mine_2p_milump_mitruck_models_texture_list_03_fields_0(aquatic_mine_2p_milump_mitruck_models_03_texture_names)
};

NJS_POINT3 aquatic_mine_2p_milump_mitruck_models_03_vertex_arrays_positions[147] = {
ASSET_aquatic_mine_2p_milump_mitruck_models_03_vertex_arrays_positions
};

Uint32 aquatic_mine_2p_milump_mitruck_models_03_vertex_arrays_colors_01[147] = {
ASSET_aquatic_mine_2p_milump_mitruck_models_03_vertex_arrays_colors_01
};

NJS_TEX aquatic_mine_2p_milump_mitruck_models_03_vertex_arrays_uvs_02[160] = {
ASSET_aquatic_mine_2p_milump_mitruck_models_03_vertex_arrays_uvs_02
};

GJS_ARRAY aquatic_mine_2p_milump_mitruck_models_03_vertex_arrays[4] = {
#include "assets/stg49D/aquatic_mine_2p_milump_mitruck_models_03_vertex_arrays.inc"
    { aquatic_mine_2p_milump_mitruck_models_03_vertex_arrays_fields_0(aquatic_mine_2p_milump_mitruck_models_03_vertex_arrays_positions) },
    { aquatic_mine_2p_milump_mitruck_models_03_vertex_arrays_fields_1(aquatic_mine_2p_milump_mitruck_models_03_vertex_arrays_colors_01) },
    { aquatic_mine_2p_milump_mitruck_models_03_vertex_arrays_fields_2(aquatic_mine_2p_milump_mitruck_models_03_vertex_arrays_uvs_02) },
    { aquatic_mine_2p_milump_mitruck_models_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL aquatic_mine_2p_milump_mitruck_models_03_opaque_mesh_sets_mesh_materials[10] = {
ASSET_aquatic_mine_2p_milump_mitruck_models_03_opaque_mesh_sets_mesh_materials
};

GJS_MATERIAL aquatic_mine_2p_milump_mitruck_models_03_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_aquatic_mine_2p_milump_mitruck_models_03_opaque_mesh_sets_mesh_materials_01
};

GJS_MATERIAL aquatic_mine_2p_milump_mitruck_models_03_opaque_mesh_sets_mesh_materials_02[1] = {
ASSET_aquatic_mine_2p_milump_mitruck_models_03_opaque_mesh_sets_mesh_materials_02
};

GJS_MATERIAL aquatic_mine_2p_milump_mitruck_models_03_opaque_mesh_sets_mesh_materials_03[1] = {
ASSET_aquatic_mine_2p_milump_mitruck_models_03_opaque_mesh_sets_mesh_materials_03
};

Uint8 aquatic_mine_2p_milump_mitruck_models_03_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_milump_mitruck_models_03_opaque_mesh_sets_display_list
};

Uint8 aquatic_mine_2p_milump_mitruck_models_03_opaque_mesh_sets_display_list_01[32] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_milump_mitruck_models_03_opaque_mesh_sets_display_list_01
};

Uint8 aquatic_mine_2p_milump_mitruck_models_03_opaque_mesh_sets_display_list_02[288] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_milump_mitruck_models_03_opaque_mesh_sets_display_list_02
};

Uint8 aquatic_mine_2p_milump_mitruck_models_03_opaque_mesh_sets_display_list_03[320] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_milump_mitruck_models_03_opaque_mesh_sets_display_list_03
};

GJS_MESHSET aquatic_mine_2p_milump_mitruck_models_03_opaque_mesh_sets[4] = {
#include "assets/stg49D/aquatic_mine_2p_milump_mitruck_models_03_opaque_mesh_sets.inc"
    { aquatic_mine_2p_milump_mitruck_models_03_opaque_mesh_sets_fields_0(aquatic_mine_2p_milump_mitruck_models_03_opaque_mesh_sets_mesh_materials, aquatic_mine_2p_milump_mitruck_models_03_opaque_mesh_sets_display_list) },
    { aquatic_mine_2p_milump_mitruck_models_03_opaque_mesh_sets_fields_1(aquatic_mine_2p_milump_mitruck_models_03_opaque_mesh_sets_mesh_materials_01, aquatic_mine_2p_milump_mitruck_models_03_opaque_mesh_sets_display_list_01) },
    { aquatic_mine_2p_milump_mitruck_models_03_opaque_mesh_sets_fields_2(aquatic_mine_2p_milump_mitruck_models_03_opaque_mesh_sets_mesh_materials_02, aquatic_mine_2p_milump_mitruck_models_03_opaque_mesh_sets_display_list_02) },
    { aquatic_mine_2p_milump_mitruck_models_03_opaque_mesh_sets_fields_3(aquatic_mine_2p_milump_mitruck_models_03_opaque_mesh_sets_mesh_materials_03, aquatic_mine_2p_milump_mitruck_models_03_opaque_mesh_sets_display_list_03) },
};

GJS_MODEL aquatic_mine_2p_milump_mitruck_models_model_01 = {
#include "assets/stg49D/aquatic_mine_2p_milump_mitruck_models_model_01.inc"
    aquatic_mine_2p_milump_mitruck_models_model_01_fields_0(aquatic_mine_2p_milump_mitruck_models_03_vertex_arrays, NULL, aquatic_mine_2p_milump_mitruck_models_03_opaque_mesh_sets, NULL)
};

NJS_MATERIAL aquatic_mine_2p_milump_mitruck_models_04_materials[1] = {
ASSET_aquatic_mine_2p_milump_mitruck_models_04_materials
};

Sint16 aquatic_mine_2p_milump_mitruck_models_03_model_mesh_sets_polygon_indices[20] = {
ASSET_aquatic_mine_2p_milump_mitruck_models_03_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 aquatic_mine_2p_milump_mitruck_models_03_model_mesh_sets[1] = {
#include "assets/stg49D/aquatic_mine_2p_milump_mitruck_models_03_model_mesh_sets.inc"
    { aquatic_mine_2p_milump_mitruck_models_03_model_mesh_sets_fields_0(aquatic_mine_2p_milump_mitruck_models_03_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 aquatic_mine_2p_milump_mitruck_models_04_positions[8] = {
ASSET_aquatic_mine_2p_milump_mitruck_models_04_positions
};

NJS_VECTOR aquatic_mine_2p_milump_mitruck_models_04_normals[8] = {
ASSET_aquatic_mine_2p_milump_mitruck_models_04_normals
};

NJS_MODEL aquatic_mine_2p_milump_mitruck_models_03_model = {
#include "assets/stg49D/aquatic_mine_2p_milump_mitruck_models_03_model.inc"
    aquatic_mine_2p_milump_mitruck_models_03_model_fields_0(aquatic_mine_2p_milump_mitruck_models_04_positions, aquatic_mine_2p_milump_mitruck_models_04_normals, (NJS_MESHSET*)&aquatic_mine_2p_milump_mitruck_models_03_model_mesh_sets, aquatic_mine_2p_milump_mitruck_models_04_materials)
};

NJS_OBJECT aquatic_mine_2p_milump_mitruck_models_object_03 = {
#include "assets/stg49D/aquatic_mine_2p_milump_mitruck_models_object_03.inc"
    aquatic_mine_2p_milump_mitruck_models_object_03_fields_0(&aquatic_mine_2p_milump_mitruck_models_03_model, NULL, NULL)
};

NJS_TEXNAME aquatic_mine_2p_milump_mitruck_models_04_texture_names[4] = {
#include "assets/stg49D/aquatic_mine_2p_milump_mitruck_models_04_texture_names.inc"
    { aquatic_mine_2p_milump_mitruck_models_04_texture_names_fields_0(aquatic_mine_2p_milump_mitruck_models_miu128_mi006_name) },
    { aquatic_mine_2p_milump_mitruck_models_04_texture_names_fields_1(aquatic_mine_2p_milump_mitruck_models_miu64_loco005_name) },
    { aquatic_mine_2p_milump_mitruck_models_04_texture_names_fields_2(aquatic_mine_2p_milump_mitruck_models_miu64_mi006_name) },
    { aquatic_mine_2p_milump_mitruck_models_04_texture_names_fields_3(aquatic_mine_2p_milump_mitruck_models_pum32_1_name) },
};

NJS_TEXLIST aquatic_mine_2p_milump_mitruck_models_texture_list_04 = {
#include "assets/stg49D/aquatic_mine_2p_milump_mitruck_models_texture_list_04.inc"
    aquatic_mine_2p_milump_mitruck_models_texture_list_04_fields_0(aquatic_mine_2p_milump_mitruck_models_04_texture_names)
};

Sint16 aquatic_mine_2p_milump_mitruck_models_polygons_01[402] = {
ASSET_aquatic_mine_2p_milump_mitruck_models_polygons_01
};

CnkDiffuseStream106 aquatic_mine_2p_milump_mitruck_models_05_vertices = {
ASSET_aquatic_mine_2p_milump_mitruck_models_05_vertices
};

NJS_CNK_MODEL aquatic_mine_2p_milump_mitruck_models_model_02 = {
#include "assets/stg49D/aquatic_mine_2p_milump_mitruck_models_model_02.inc"
    aquatic_mine_2p_milump_mitruck_models_model_02_fields_0((Sint32*)&aquatic_mine_2p_milump_mitruck_models_05_vertices, aquatic_mine_2p_milump_mitruck_models_polygons_01)
};

NJS_TEXNAME aquatic_mine_2p_milump_mitruck_models_05_texture_names[1] = {
#include "assets/stg49D/aquatic_mine_2p_milump_mitruck_models_05_texture_names.inc"
    { aquatic_mine_2p_milump_mitruck_models_05_texture_names_fields_0(aquatic_mine_2p_milump_mitruck_models_miu128_mi006_name) },
};

NJS_TEXLIST aquatic_mine_2p_milump_mitruck_models_texture_list_05 = {
#include "assets/stg49D/aquatic_mine_2p_milump_mitruck_models_texture_list_05.inc"
    aquatic_mine_2p_milump_mitruck_models_texture_list_05_fields_0(aquatic_mine_2p_milump_mitruck_models_05_texture_names)
};

Sint16 aquatic_mine_2p_milump_mitruck_models_polygons_02[68] = {
ASSET_aquatic_mine_2p_milump_mitruck_models_polygons_02
};

CnkDiffuseStream13 aquatic_mine_2p_milump_mitruck_models_06_vertices = {
ASSET_aquatic_mine_2p_milump_mitruck_models_06_vertices
};

NJS_CNK_MODEL aquatic_mine_2p_milump_mitruck_models_model_03 = {
#include "assets/stg49D/aquatic_mine_2p_milump_mitruck_models_model_03.inc"
    aquatic_mine_2p_milump_mitruck_models_model_03_fields_0((Sint32*)&aquatic_mine_2p_milump_mitruck_models_06_vertices, aquatic_mine_2p_milump_mitruck_models_polygons_02)
};

NJS_TEXNAME aquatic_mine_2p_milump_mitruck_models_06_texture_names[1] = {
#include "assets/stg49D/aquatic_mine_2p_milump_mitruck_models_06_texture_names.inc"
    { aquatic_mine_2p_milump_mitruck_models_06_texture_names_fields_0(aquatic_mine_2p_milump_mitruck_models_miu128_mi006_name) },
};

NJS_TEXLIST aquatic_mine_2p_milump_mitruck_models_texture_list_06 = {
#include "assets/stg49D/aquatic_mine_2p_milump_mitruck_models_texture_list_06.inc"
    aquatic_mine_2p_milump_mitruck_models_texture_list_06_fields_0(aquatic_mine_2p_milump_mitruck_models_06_texture_names)
};

Sint16 aquatic_mine_2p_milump_mitruck_models_polygons_03[98] = {
ASSET_aquatic_mine_2p_milump_mitruck_models_polygons_03
};

CnkDiffuseStream16 aquatic_mine_2p_milump_mitruck_models_07_vertices = {
ASSET_aquatic_mine_2p_milump_mitruck_models_07_vertices
};

NJS_CNK_MODEL aquatic_mine_2p_milump_mitruck_models_model_04 = {
#include "assets/stg49D/aquatic_mine_2p_milump_mitruck_models_model_04.inc"
    aquatic_mine_2p_milump_mitruck_models_model_04_fields_0((Sint32*)&aquatic_mine_2p_milump_mitruck_models_07_vertices, aquatic_mine_2p_milump_mitruck_models_polygons_03)
};

NJS_TEXLIST *aquatic_mine_2p_milump_mitruck_models_texture_list_table_02[5] = {
#include "assets/stg49D/aquatic_mine_2p_milump_mitruck_models_texture_list_table_02.inc"
    aquatic_mine_2p_milump_mitruck_models_texture_list_table_02_fields_0(&aquatic_mine_2p_milump_mitruck_models_texture_list_03, &aquatic_mine_2p_milump_mitruck_models_texture_list_04, &aquatic_mine_2p_milump_mitruck_models_texture_list_05, &aquatic_mine_2p_milump_mitruck_models_texture_list_06),
};

ExplosionPiece_t AquaticMine2pMiTruckPieces[7] = {
#include "assets/stg49D/AquaticMine2pMiTruckPieces.inc"
AquaticMine2pMiTruckPieces_fields_0(&aquatic_mine_2p_milump_mitruck_models_texture_list_05, &aquatic_mine_2p_milump_mitruck_models_model_03, &aquatic_mine_2p_milump_mitruck_models_texture_list_05, &aquatic_mine_2p_milump_mitruck_models_model_03, &aquatic_mine_2p_milump_mitruck_models_texture_list_06, &aquatic_mine_2p_milump_mitruck_models_model_04, &aquatic_mine_2p_milump_mitruck_models_texture_list_05, &aquatic_mine_2p_milump_mitruck_models_model_03, &aquatic_mine_2p_milump_mitruck_models_texture_list_06, &aquatic_mine_2p_milump_mitruck_models_model_04, &aquatic_mine_2p_milump_mitruck_models_texture_list_05, &aquatic_mine_2p_milump_mitruck_models_model_03, &aquatic_mine_2p_milump_mitruck_models_texture_list_04, &aquatic_mine_2p_milump_mitruck_models_model_02)
};

CCL_INFO aquatic_mine_2p_milump_mitruck_models_collision_shapes_02 = {
ASSET_aquatic_mine_2p_milump_mitruck_models_collision_shapes_02
};

char aquatic_mine_2p_milump_mitruck_models_miu32_mi002_name[12] __attribute__((aligned(4))) = "miu32_mi002";

NJS_TEXNAME aquatic_mine_2p_mine_shape_and_platform_models_texture_names[1] = { { aquatic_mine_2p_milump_mitruck_models_miu32_mi002_name, 0x0u, 0x0u } };

#include "assets/stg49D/mine_shape_and_platfo.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

#undef GX_PRIMITIVE
#define GX_PRIMITIVE(command, count) (command), (((count) >> 8) & 255), ((count) & 255)
#undef GX_INDEX3
#define GX_INDEX3(position, normal, uv) (position), (normal), (uv)
#undef GX_INDEX111
#define GX_INDEX111(v0, v1, v2) (v0), (v1), (v2)

size_assert(GJS_ARRAY, 16);
size_assert(GJS_MATERIAL, 8);
size_assert(GJS_MESHSET, 16);
size_assert(GJS_MODEL, 36);
size_assert(GJS_OBJECT, 56);

size_assert(NJS_MKEY_P, 8);
size_assert(NJS_MDATA2, 16);
size_assert(NJS_MOTION, 12);

extern NJS_TEXNAME aquatic_mine_2p_mine_shape_and_platform_models_texture_names[1];

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[68];
    Uint32 end;
} CnkDiffuseStream68;
size_assert(CnkDiffuseStream68, 1100);

NJS_TEXLIST aquatic_mine_2p_mine_shape_and_platform_models_texture_list = {
#include "assets/stg49D/aquatic_mine_2p_mine_shape_and_platform_models_texture_list.inc"
    aquatic_mine_2p_mine_shape_and_platform_models_texture_list_fields_0(aquatic_mine_2p_mine_shape_and_platform_models_texture_names)
};

Sint16 aquatic_mine_2p_mine_shape_and_platform_models_model_polygons[352] = {
ASSET_aquatic_mine_2p_mine_shape_and_platform_models_model_polygons
};

CnkDiffuseStream68 aquatic_mine_2p_mine_shape_and_platform_models_01_vertices = {
ASSET_aquatic_mine_2p_mine_shape_and_platform_models_01_vertices
};

NJS_CNK_MODEL aquatic_mine_2p_mine_shape_and_platform_models_model = {
#include "assets/stg49D/aquatic_mine_2p_mine_shape_and_platform_models_model.inc"
    aquatic_mine_2p_mine_shape_and_platform_models_model_fields_0((Sint32*)&aquatic_mine_2p_mine_shape_and_platform_models_01_vertices, aquatic_mine_2p_mine_shape_and_platform_models_model_polygons)
};

NJS_CNK_OBJECT aquatic_mine_2p_mine_shape_and_platform_models_object = {
#include "assets/stg49D/aquatic_mine_2p_mine_shape_and_platform_models_object.inc"
    aquatic_mine_2p_mine_shape_and_platform_models_object_fields_0(&aquatic_mine_2p_mine_shape_and_platform_models_model, NULL, NULL)
};

NJS_MKEY_F aquatic_mine_2p_mine_shape_and_platform_models_vector_keys[2] = {
ASSET_aquatic_mine_2p_mine_shape_and_platform_models_vector_keys
};

NJS_MKEY_A aquatic_mine_2p_mine_shape_and_platform_models_angle_keys[2] = {
ASSET_aquatic_mine_2p_mine_shape_and_platform_models_angle_keys
};

NJS_MDATA2 aquatic_mine_2p_mine_shape_and_platform_models_01_motion_tracks[1] = {
#include "assets/stg49D/aquatic/mine_2p_mine_shape_and_platform_models_01_motion_tracks.inc"
    { mine_2p_mine_shape_and_platform_models_01_motion_tracks_fields_0(aquatic_mine_2p_mine_shape_and_platform_models_vector_keys, aquatic_mine_2p_mine_shape_and_platform_models_angle_keys) },
};

NJS_MOTION aquatic_mine_2p_mine_shape_and_platform_models_motion_01 = {
#include "assets/stg49D/aquatic_mine_2p_mine_shape_and_platform_models_motion_01.inc"
    aquatic_mine_2p_mine_shape_and_platform_models_motion_01_fields_0(aquatic_mine_2p_mine_shape_and_platform_models_01_motion_tracks)
};

NJS_POINT3 aquatic_mine_2p_mine_shape_and_platform_models_shape[68] = {
ASSET_aquatic_mine_2p_mine_shape_and_platform_models_shape
};

NJS_POINT3 aquatic_mine_2p_mine_shape_and_platform_models_shape_01[68] = {
ASSET_aquatic_mine_2p_mine_shape_and_platform_models_shape_01
};

NJS_POINT3 aquatic_mine_2p_mine_shape_and_platform_models_shape_02[68] = {
ASSET_aquatic_mine_2p_mine_shape_and_platform_models_shape_02
};

NJS_MKEY_P aquatic_mine_2p_mine_shape_and_platform_models_shape_keys[3] = {
#include "assets/stg49D/aquatic_mine_2p_mine_shape_and_platform_models_shape_keys.inc"
    { aquatic_mine_2p_mine_shape_and_platform_models_shape_keys_fields_0(aquatic_mine_2p_mine_shape_and_platform_models_shape) },
    { aquatic_mine_2p_mine_shape_and_platform_models_shape_keys_fields_1(aquatic_mine_2p_mine_shape_and_platform_models_shape_01) },
    { aquatic_mine_2p_mine_shape_and_platform_models_shape_keys_fields_2(aquatic_mine_2p_mine_shape_and_platform_models_shape_02) },
};

NJS_MDATA2 aquatic_mine_2p_mine_shape_and_platform_models_02_motion_tracks[1] = {
#include "assets/stg49D/aquatic/mine_2p_mine_shape_and_platform_models_02_motion_tracks.inc"
    { mine_2p_mine_shape_and_platform_models_02_motion_tracks_fields_0(aquatic_mine_2p_mine_shape_and_platform_models_shape_keys) },
};

NJS_MOTION aquatic_mine_2p_mine_shape_and_platform_models_motion_02 = {
#include "assets/stg49D/aquatic_mine_2p_mine_shape_and_platform_models_motion_02.inc"
    aquatic_mine_2p_mine_shape_and_platform_models_motion_02_fields_0(aquatic_mine_2p_mine_shape_and_platform_models_02_motion_tracks)
};

NJS_TEXLIST *aquatic_mine_2p_mine_shape_and_platform_models_texture_list_table[2] = { &aquatic_mine_2p_mine_shape_and_platform_models_texture_list, NULL };
Float pool_quest_water_plant_phase_increment = 0.1f;
Float pool_quest_object_mizukusa_exec_animation_phase_decrement = 0.07f;

char TextureNameMiu64Mi001[12] __attribute__((aligned(32))) = "miu64_mi001";

char TextureNameMiu64Mi002[12] __attribute__((aligned(4))) = "miu64_mi002";

NJS_TEXNAME aquatic_mine_2p_mine_shape_and_platform_models_texture_names_01[2] = {
    { TextureNameMiu64Mi001, NJD_TEXATTR_TYPE_FILE, 0 },
    { TextureNameMiu64Mi002, NJD_TEXATTR_TYPE_FILE, 0 },
};

NJS_TEXLIST FOURTH_TEXTURES = {
#include "assets/stg49D/FOURTH_TEXTURES.inc"
    FOURTH_TEXTURES_fields_0(aquatic_mine_2p_mine_shape_and_platform_models_texture_names_01)
};

NJS_POINT3 aquatic_mine_2p_mine_shape_and_platform_models_positions_01[40] = {
ASSET_aquatic_mine_2p_mine_shape_and_platform_models_positions_01
};

Uint32 aquatic_mine_2p_mine_shape_and_platform_models_colors_01_01[40] = {
ASSET_aquatic_mine_2p_mine_shape_and_platform_models_colors_01_01
};

NJS_TEX aquatic_mine_2p_mine_shape_and_platform_models_uvs_02_01[40] = {
ASSET_aquatic_mine_2p_mine_shape_and_platform_models_uvs_02_01
};

GJS_ARRAY aquatic_mine_2p_mine_shape_and_platform_models_vertex_arrays_01[4] = {
#include "assets/stg49D/aquatic/mine_2p_mine_shape_and_platform_models_vertex_arrays_01.inc"
    mine_2p_mine_shape_and_platform_models_vertex_arrays_01_fields_0(aquatic_mine_2p_mine_shape_and_platform_models_positions_01, aquatic_mine_2p_mine_shape_and_platform_models_colors_01_01, aquatic_mine_2p_mine_shape_and_platform_models_uvs_02_01),
};

GJS_MATERIAL aquatic_mine_2p_mine_shape_and_platform_models_mesh_materials_01[10] = {
ASSET_aquatic_mine_2p_mine_shape_and_platform_models_mesh_materials_01
};

GJS_MATERIAL aquatic_mine_2p_mine_shape_and_platform_models_mesh_materials_01_01[1] = {
ASSET_aquatic_mine_2p_mine_shape_and_platform_models_mesh_materials_01_01
};

Uint8 aquatic_mine_2p_mine_shape_and_platform_models_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_mine_shape_and_platform_models_display_list_01
};

Uint8 aquatic_mine_2p_mine_shape_and_platform_models_display_list_01_01[128] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_mine_shape_and_platform_models_display_list_01_01
};

GJS_MESHSET aquatic_mine_2p_mine_shape_and_platform_models_mesh_sets_01_01[2] = {
#include "assets/stg49D/aquatic/mine_2p_mine_shape_and_platform_models_mesh_sets_01_01.inc"
    { mine_2p_mine_shape_and_platform_models_mesh_sets_01_01_fields_0(aquatic_mine_2p_mine_shape_and_platform_models_mesh_materials_01, aquatic_mine_2p_mine_shape_and_platform_models_display_list_01) },
    { mine_2p_mine_shape_and_platform_models_mesh_sets_01_01_fields_1(aquatic_mine_2p_mine_shape_and_platform_models_mesh_materials_01_01, aquatic_mine_2p_mine_shape_and_platform_models_display_list_01_01) },
};

GJS_MODEL FOURTH_MODEL = {
#include "assets/stg49D/FOURTH_MODEL.inc"
    FOURTH_MODEL_fields_0(aquatic_mine_2p_mine_shape_and_platform_models_vertex_arrays_01, NULL, aquatic_mine_2p_mine_shape_and_platform_models_mesh_sets_01_01, NULL)
};

NJS_MATERIAL aquatic_mine_2p_mine_shape_and_platform_models_02_materials[1] = {
ASSET_aquatic_mine_2p_mine_shape_and_platform_models_02_materials
};

Sint16 aquatic_mine_2p_mine_shape_and_platform_models_mesh_sets_01_polygon_indices[44] = {
ASSET_aquatic_mine_2p_mine_shape_and_platform_models_mesh_sets_01_polygon_indices
};

NJS_MESHSET_GC24 aquatic_mine_2p_mine_shape_and_platform_models_mesh_sets_01[1] = {
#include "assets/stg49D/aquatic_mine_2p_mine_shape_and_platform_models_mesh_sets_01.inc"
    { aquatic_mine_2p_mine_shape_and_platform_models_mesh_sets_01_fields_0(aquatic_mine_2p_mine_shape_and_platform_models_mesh_sets_01_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 aquatic_mine_2p_mine_shape_and_platform_models_02_positions[16] = {
ASSET_aquatic_mine_2p_mine_shape_and_platform_models_02_positions
};

NJS_VECTOR aquatic_mine_2p_mine_shape_and_platform_models_02_normals[16] = {
ASSET_aquatic_mine_2p_mine_shape_and_platform_models_02_normals
};

NJS_MODEL aquatic_mine_2p_mine_shape_and_platform_models_model_01 = {
#include "assets/stg49D/aquatic_mine_2p_mine_shape_and_platform_models_model_01.inc"
    aquatic_mine_2p_mine_shape_and_platform_models_model_01_fields_0(aquatic_mine_2p_mine_shape_and_platform_models_02_positions, aquatic_mine_2p_mine_shape_and_platform_models_02_normals, (NJS_MESHSET*)&aquatic_mine_2p_mine_shape_and_platform_models_mesh_sets_01, aquatic_mine_2p_mine_shape_and_platform_models_02_materials)
};

NJS_OBJECT FOURTH_COLLISION = {
#include "assets/stg49D/FOURTH_COLLISION.inc"
    FOURTH_COLLISION_fields_0(&aquatic_mine_2p_mine_shape_and_platform_models_model_01, NULL, NULL)
};

NJS_TEXNAME aquatic_mine_2p_mine_shape_and_platform_models_texture_names_02[2] = { { TextureNameMiu64Mi001, 0x0u, 0x0u }, { TextureNameMiu64Mi002, 0x0u, 0x0u } };

NJS_TEXLIST FIFTH_TEXTURES = {
#include "assets/stg49D/FIFTH_TEXTURES.inc"
    FIFTH_TEXTURES_fields_0(aquatic_mine_2p_mine_shape_and_platform_models_texture_names_02)
};

NJS_POINT3 aquatic_mine_2p_mine_shape_and_platform_models_positions_02[20] = {
ASSET_aquatic_mine_2p_mine_shape_and_platform_models_positions_02
};

Uint32 aquatic_mine_2p_mine_shape_and_platform_models_colors_01_02[20] = {
ASSET_aquatic_mine_2p_mine_shape_and_platform_models_colors_01_02
};

NJS_TEX aquatic_mine_2p_mine_shape_and_platform_models_uvs_02_02[20] = {
ASSET_aquatic_mine_2p_mine_shape_and_platform_models_uvs_02_02
};

GJS_ARRAY aquatic_mine_2p_mine_shape_and_platform_models_vertex_arrays_02[4] = {
#include "assets/stg49D/aquatic/mine_2p_mine_shape_and_platform_models_vertex_arrays_02.inc"
    mine_2p_mine_shape_and_platform_models_vertex_arrays_02_fields_0(aquatic_mine_2p_mine_shape_and_platform_models_positions_02, aquatic_mine_2p_mine_shape_and_platform_models_colors_01_02, aquatic_mine_2p_mine_shape_and_platform_models_uvs_02_02),
};

GJS_MATERIAL aquatic_mine_2p_mine_shape_and_platform_models_mesh_materials_02[10] = {
ASSET_aquatic_mine_2p_mine_shape_and_platform_models_mesh_materials_02
};

GJS_MATERIAL aquatic_mine_2p_mine_shape_and_platform_models_mesh_materials_01_02[1] = {
ASSET_aquatic_mine_2p_mine_shape_and_platform_models_mesh_materials_01_02
};

Uint8 aquatic_mine_2p_mine_shape_and_platform_models_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_mine_shape_and_platform_models_display_list_02
};

Uint8 aquatic_mine_2p_mine_shape_and_platform_models_display_list_01_02[64] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_mine_shape_and_platform_models_display_list_01_02
};

GJS_MESHSET aquatic_mine_2p_mine_shape_and_platform_models_mesh_sets_02_01[2] = {
#include "assets/stg49D/aquatic/mine_2p_mine_shape_and_platform_models_mesh_sets_02_01.inc"
    { mine_2p_mine_shape_and_platform_models_mesh_sets_02_01_fields_0(aquatic_mine_2p_mine_shape_and_platform_models_mesh_materials_02, aquatic_mine_2p_mine_shape_and_platform_models_display_list_02) },
    { mine_2p_mine_shape_and_platform_models_mesh_sets_02_01_fields_1(aquatic_mine_2p_mine_shape_and_platform_models_mesh_materials_01_02, aquatic_mine_2p_mine_shape_and_platform_models_display_list_01_02) },
};

GJS_MODEL FIFTH_MODEL = {
#include "assets/stg49D/FIFTH_MODEL.inc"
    FIFTH_MODEL_fields_0(aquatic_mine_2p_mine_shape_and_platform_models_vertex_arrays_02, NULL, aquatic_mine_2p_mine_shape_and_platform_models_mesh_sets_02_01, NULL)
};

NJS_MATERIAL aquatic_mine_2p_mine_shape_and_platform_models_03_materials[1] = {
ASSET_aquatic_mine_2p_mine_shape_and_platform_models_03_materials
};

Sint16 aquatic_mine_2p_mine_shape_and_platform_models_mesh_sets_02_polygon_indices[26] = {
ASSET_aquatic_mine_2p_mine_shape_and_platform_models_mesh_sets_02_polygon_indices
};

NJS_MESHSET_GC24 aquatic_mine_2p_mine_shape_and_platform_models_mesh_sets_02[1] = {
#include "assets/stg49D/aquatic_mine_2p_mine_shape_and_platform_models_mesh_sets_02.inc"
    { aquatic_mine_2p_mine_shape_and_platform_models_mesh_sets_02_fields_0(aquatic_mine_2p_mine_shape_and_platform_models_mesh_sets_02_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 aquatic_mine_2p_mine_shape_and_platform_models_03_positions[8] = {
ASSET_aquatic_mine_2p_mine_shape_and_platform_models_03_positions
};

NJS_VECTOR aquatic_mine_2p_mine_shape_and_platform_models_03_normals[8] = {
ASSET_aquatic_mine_2p_mine_shape_and_platform_models_03_normals
};

NJS_MODEL aquatic_mine_2p_mine_shape_and_platform_models_model_02 = {
#include "assets/stg49D/aquatic_mine_2p_mine_shape_and_platform_models_model_02.inc"
    aquatic_mine_2p_mine_shape_and_platform_models_model_02_fields_0(aquatic_mine_2p_mine_shape_and_platform_models_03_positions, aquatic_mine_2p_mine_shape_and_platform_models_03_normals, (NJS_MESHSET*)&aquatic_mine_2p_mine_shape_and_platform_models_mesh_sets_02, aquatic_mine_2p_mine_shape_and_platform_models_03_materials)
};

NJS_OBJECT FIFTH_COLLISION = {
#include "assets/stg49D/FIFTH_COLLISION.inc"
    FIFTH_COLLISION_fields_0(&aquatic_mine_2p_mine_shape_and_platform_models_model_02, NULL, NULL)
};

char aquatic_mine_2p_mine_shape_and_platform_models_miu128_mi002_name[13] __attribute__((aligned(4))) = "miu128_mi002";

NJS_TEXNAME aquatic_mine_2p_mine_shape_and_platform_models_texture_names_03[1] = { { aquatic_mine_2p_mine_shape_and_platform_models_miu128_mi002_name, 0x0u, 0x0u } };

NJS_TEXLIST THIRD_TEXTURES = {
#include "assets/stg49D/THIRD_TEXTURES.inc"
    THIRD_TEXTURES_fields_0(aquatic_mine_2p_mine_shape_and_platform_models_texture_names_03)
};

NJS_POINT3 aquatic_mine_2p_mine_shape_and_platform_models_positions_03[36] = {
ASSET_aquatic_mine_2p_mine_shape_and_platform_models_positions_03
};

Uint32 aquatic_mine_2p_mine_shape_and_platform_models_colors_01_03[36] = {
ASSET_aquatic_mine_2p_mine_shape_and_platform_models_colors_01_03
};

NJS_TEX aquatic_mine_2p_mine_shape_and_platform_models_uvs_02_03[36] = {
ASSET_aquatic_mine_2p_mine_shape_and_platform_models_uvs_02_03
};

GJS_ARRAY aquatic_mine_2p_mine_shape_and_platform_models_vertex_arrays_03[4] = {
#include "assets/stg49D/aquatic/mine_2p_mine_shape_and_platform_models_vertex_arrays_03.inc"
    mine_2p_mine_shape_and_platform_models_vertex_arrays_03_fields_0(aquatic_mine_2p_mine_shape_and_platform_models_positions_03, aquatic_mine_2p_mine_shape_and_platform_models_colors_01_03, aquatic_mine_2p_mine_shape_and_platform_models_uvs_02_03),
};

GJS_MATERIAL aquatic_mine_2p_vertex_mesh_materials_01_01[10] = {
ASSET_aquatic_mine_2p_vertex_mesh_materials_01_01
};

Uint8 aquatic_mine_2p_vertex_display_list_01[192] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_vertex_display_list_01
};

#include "assets/stg49D/vertex_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* SDK scene geometry and resource records, in original order. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern GJS_MESHSET aquatic_mine_2p_vertex_mesh_sets_01_01[1];
extern GJS_MODEL THIRD_MODEL;
extern NJS_MATERIAL aquatic_mine_2p_vertex_ninja_materials[1];
extern Sint16 aquatic_mine_2p_vertex_mesh_sets_01_02_polygon_indices[24];
extern NJS_MESHSET_GC24 aquatic_mine_2p_vertex_mesh_sets_01_02[1];
extern NJS_POINT3 aquatic_mine_2p_vertex_points_01[12];
extern NJS_VECTOR aquatic_mine_2p_vertex_vectors[12];
extern NJS_MODEL aquatic_mine_2p_vertex_model_01;
extern NJS_OBJECT THIRD_COLLISION;
extern char aquatic_mine_2p_vertex_miu64_loco005_texture_name[14];
extern char aquatic_mine_2p_vertex_miu64_mi004_texture_name[12];
extern char aquatic_mine_2p_vertex_miu64_mo002_texture_name[12];
extern char aquatic_mine_2p_vertex_miu64_mo014_texture_name[12];
extern char aquatic_mine_2p_vertex_miu64_ms005_texture_name[12];
extern char aquatic_mine_2p_vertex_pum128_10_texture_name[10];
extern char aquatic_mine_2p_vertex_pum128_13_texture_name[10];
extern char aquatic_mine_2p_vertex_pum128_14_texture_name[10];
extern char aquatic_mine_2p_vertex_pum128_18_texture_name[10];
extern char aquatic_mine_2p_vertex_pum128_19_texture_name[10];
extern char aquatic_mine_2p_vertex_pum128_20_texture_name[10];
extern char aquatic_mine_2p_vertex_pum128_22_texture_name[10];
extern char aquatic_mine_2p_vertex_pum256_7_texture_name[9];
extern char aquatic_mine_2p_vertex_pum64_2_texture_name[8];
extern char aquatic_mine_2p_vertex_pum64_4_texture_name[8];
extern char aquatic_mine_2p_vertex_pum64_8_texture_name[8];
extern NJS_TEXNAME aquatic_mine_2p_vertex_texture_names_01[16];
extern NJS_TEXLIST SECOND_TEXTURES;
extern NJS_POINT3 aquatic_mine_2p_vertex_points_02[721];
extern Uint32 aquatic_mine_2p_vertex_unsigned_words[721];
extern NJS_TEX aquatic_mine_2p_vertex_texcoords[1048];
extern GJS_ARRAY aquatic_mine_2p_vertex_vertex_arrays_01[4];
extern GJS_MATERIAL aquatic_mine_2p_vertex_ginja_materials_01[10];
extern GJS_MATERIAL aquatic_mine_2p_vertex_ginja_materials_02[1];
extern GJS_MATERIAL aquatic_mine_2p_vertex_ginja_materials_03[1];
extern GJS_MATERIAL aquatic_mine_2p_vertex_ginja_materials_04[1];
extern GJS_MATERIAL aquatic_mine_2p_vertex_ginja_materials_05[2];
extern GJS_MATERIAL aquatic_mine_2p_vertex_ginja_materials_06[1];
extern GJS_MATERIAL aquatic_mine_2p_vertex_ginja_materials_07[1];
extern GJS_MATERIAL aquatic_mine_2p_vertex_ginja_materials_08[1];
extern GJS_MATERIAL aquatic_mine_2p_vertex_ginja_materials_09[1];
extern GJS_MATERIAL aquatic_mine_2p_vertex_ginja_materials_10[1];
extern GJS_MATERIAL aquatic_mine_2p_vertex_ginja_materials_11[1];
extern GJS_MATERIAL aquatic_mine_2p_vertex_ginja_materials_12[1];
extern GJS_MATERIAL aquatic_mine_2p_vertex_ginja_materials_13[1];
extern GJS_MATERIAL aquatic_mine_2p_vertex_ginja_materials_14[1];
extern GJS_MATERIAL aquatic_mine_2p_vertex_ginja_materials_15[1];
extern GJS_ARRAY aquatic_mine_2p_mine_shape_and_platform_models_vertex_arrays_03[4];
extern GJS_MATERIAL aquatic_mine_2p_vertex_mesh_materials_01_01[10];
extern Uint8 aquatic_mine_2p_vertex_display_list_01[192];

GJS_MESHSET aquatic_mine_2p_vertex_mesh_sets_01_01[1] = {
#include "assets/stg49D/aquatic_mine_2p_vertex_mesh_sets_01_01.inc"
    { aquatic_mine_2p_vertex_mesh_sets_01_01_fields_0(aquatic_mine_2p_vertex_mesh_materials_01_01, aquatic_mine_2p_vertex_display_list_01) },
};

GJS_MODEL THIRD_MODEL = {
#include "assets/stg49D/THIRD_MODEL.inc"
    THIRD_MODEL_fields_0(aquatic_mine_2p_mine_shape_and_platform_models_vertex_arrays_03, NULL, aquatic_mine_2p_vertex_mesh_sets_01_01, NULL)
};

NJS_MATERIAL aquatic_mine_2p_vertex_ninja_materials[1] = {
ASSET_aquatic_mine_2p_vertex_ninja_materials
};

Sint16 aquatic_mine_2p_vertex_mesh_sets_01_02_polygon_indices[24] = {
ASSET_aquatic_mine_2p_vertex_mesh_sets_01_02_polygon_indices
};

NJS_MESHSET_GC24 aquatic_mine_2p_vertex_mesh_sets_01_02[1] = {
#include "assets/stg49D/aquatic_mine_2p_vertex_mesh_sets_01_02.inc"
    { aquatic_mine_2p_vertex_mesh_sets_01_02_fields_0(aquatic_mine_2p_vertex_mesh_sets_01_02_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 aquatic_mine_2p_vertex_points_01[12] = {
ASSET_aquatic_mine_2p_vertex_points_01
};

NJS_VECTOR aquatic_mine_2p_vertex_vectors[12] = {
ASSET_aquatic_mine_2p_vertex_vectors
};

NJS_MODEL aquatic_mine_2p_vertex_model_01 = {
#include "assets/stg49D/aquatic_mine_2p_vertex_model_01.inc"
    aquatic_mine_2p_vertex_model_01_fields_0(aquatic_mine_2p_vertex_points_01, aquatic_mine_2p_vertex_vectors, (NJS_MESHSET*)&aquatic_mine_2p_vertex_mesh_sets_01_02, aquatic_mine_2p_vertex_ninja_materials)
};

NJS_OBJECT THIRD_COLLISION = {
#include "assets/stg49D/THIRD_COLLISION.inc"
    THIRD_COLLISION_fields_0(&aquatic_mine_2p_vertex_model_01, NULL, NULL)
};

char aquatic_mine_2p_vertex_miu64_loco005_texture_name[14] __attribute__((aligned(4))) = "miu64_loco005";

char aquatic_mine_2p_vertex_miu64_mi004_texture_name[12] __attribute__((aligned(4))) = "miu64_mi004";

char aquatic_mine_2p_vertex_miu64_mo002_texture_name[12] __attribute__((aligned(4))) = "miu64_mo002";

char aquatic_mine_2p_vertex_miu64_mo014_texture_name[12] __attribute__((aligned(4))) = "miu64_mo014";

char aquatic_mine_2p_vertex_miu64_ms005_texture_name[12] __attribute__((aligned(4))) = "miu64_ms005";

char aquatic_mine_2p_vertex_pum128_10_texture_name[10] __attribute__((aligned(4))) = "pum128_10";

char aquatic_mine_2p_vertex_pum128_13_texture_name[10] __attribute__((aligned(4))) = "pum128_13";

char aquatic_mine_2p_vertex_pum128_14_texture_name[10] __attribute__((aligned(4))) = "pum128_14";

char aquatic_mine_2p_vertex_pum128_18_texture_name[10] __attribute__((aligned(4))) = "pum128_18";

char aquatic_mine_2p_vertex_pum128_19_texture_name[10] __attribute__((aligned(4))) = "pum128_19";

char aquatic_mine_2p_vertex_pum128_20_texture_name[10] __attribute__((aligned(4))) = "pum128_20";

char aquatic_mine_2p_vertex_pum128_22_texture_name[10] __attribute__((aligned(4))) = "pum128_22";

char aquatic_mine_2p_vertex_pum256_7_texture_name[9] __attribute__((aligned(4))) = "pum256_7";

char aquatic_mine_2p_vertex_pum64_2_texture_name[8] __attribute__((aligned(4))) = "pum64_2";

char aquatic_mine_2p_vertex_pum64_4_texture_name[8] __attribute__((aligned(4))) = "pum64_4";

char aquatic_mine_2p_vertex_pum64_8_texture_name[8] __attribute__((aligned(4))) = "pum64_8";

NJS_TEXNAME aquatic_mine_2p_vertex_texture_names_01[16] = {
#include "assets/stg49D/aquatic_mine_2p_vertex_texture_names_01.inc"
    { aquatic_mine_2p_vertex_texture_names_01_fields_0(aquatic_mine_2p_vertex_miu64_loco005_texture_name) },
    { aquatic_mine_2p_vertex_texture_names_01_fields_1(aquatic_mine_2p_vertex_miu64_mi004_texture_name) },
    { aquatic_mine_2p_vertex_texture_names_01_fields_2(aquatic_mine_2p_vertex_miu64_mo002_texture_name) },
    { aquatic_mine_2p_vertex_texture_names_01_fields_3(aquatic_mine_2p_vertex_miu64_mo014_texture_name) },
    { aquatic_mine_2p_vertex_texture_names_01_fields_4(aquatic_mine_2p_vertex_miu64_ms005_texture_name) },
    { aquatic_mine_2p_vertex_texture_names_01_fields_5(aquatic_mine_2p_vertex_pum128_10_texture_name) },
    { aquatic_mine_2p_vertex_texture_names_01_fields_6(aquatic_mine_2p_vertex_pum128_13_texture_name) },
    { aquatic_mine_2p_vertex_texture_names_01_fields_7(aquatic_mine_2p_vertex_pum128_14_texture_name) },
    { aquatic_mine_2p_vertex_texture_names_01_fields_8(aquatic_mine_2p_vertex_pum128_18_texture_name) },
    { aquatic_mine_2p_vertex_texture_names_01_fields_9(aquatic_mine_2p_vertex_pum128_19_texture_name) },
    { aquatic_mine_2p_vertex_texture_names_01_fields_10(aquatic_mine_2p_vertex_pum128_20_texture_name) },
    { aquatic_mine_2p_vertex_texture_names_01_fields_11(aquatic_mine_2p_vertex_pum128_22_texture_name) },
    { aquatic_mine_2p_vertex_texture_names_01_fields_12(aquatic_mine_2p_vertex_pum256_7_texture_name) },
    { aquatic_mine_2p_vertex_texture_names_01_fields_13(aquatic_mine_2p_vertex_pum64_2_texture_name) },
    { aquatic_mine_2p_vertex_texture_names_01_fields_14(aquatic_mine_2p_vertex_pum64_4_texture_name) },
    { aquatic_mine_2p_vertex_texture_names_01_fields_15(aquatic_mine_2p_vertex_pum64_8_texture_name) },
};

NJS_TEXLIST SECOND_TEXTURES = {
#include "assets/stg49D/SECOND_TEXTURES.inc"
    SECOND_TEXTURES_fields_0(aquatic_mine_2p_vertex_texture_names_01)
};

NJS_POINT3 aquatic_mine_2p_vertex_points_02[721] = {
ASSET_aquatic_mine_2p_vertex_points_02
};

Uint32 aquatic_mine_2p_vertex_unsigned_words[721] = {
ASSET_aquatic_mine_2p_vertex_unsigned_words
};

NJS_TEX aquatic_mine_2p_vertex_texcoords[1048] = {
ASSET_aquatic_mine_2p_vertex_texcoords
};

GJS_ARRAY aquatic_mine_2p_vertex_vertex_arrays_01[4] = {
#include "assets/stg49D/aquatic_mine_2p_vertex_vertex_arrays_01.inc"
    { aquatic_mine_2p_vertex_vertex_arrays_01_fields_0(aquatic_mine_2p_vertex_points_02) },
    { aquatic_mine_2p_vertex_vertex_arrays_01_fields_1(aquatic_mine_2p_vertex_unsigned_words) },
    { aquatic_mine_2p_vertex_vertex_arrays_01_fields_2(aquatic_mine_2p_vertex_texcoords) },
    { aquatic_mine_2p_vertex_vertex_arrays_01_fields_3(NULL) },
};

GJS_MATERIAL aquatic_mine_2p_vertex_ginja_materials_01[10] = {
ASSET_aquatic_mine_2p_vertex_ginja_materials_01
};

GJS_MATERIAL aquatic_mine_2p_vertex_ginja_materials_02[1] = {
ASSET_aquatic_mine_2p_vertex_ginja_materials_02
};

GJS_MATERIAL aquatic_mine_2p_vertex_ginja_materials_03[1] = {
ASSET_aquatic_mine_2p_vertex_ginja_materials_03
};

GJS_MATERIAL aquatic_mine_2p_vertex_ginja_materials_04[1] = {
ASSET_aquatic_mine_2p_vertex_ginja_materials_04
};

GJS_MATERIAL aquatic_mine_2p_vertex_ginja_materials_05[2] = {
ASSET_aquatic_mine_2p_vertex_ginja_materials_05
};

GJS_MATERIAL aquatic_mine_2p_vertex_ginja_materials_06[1] = {
ASSET_aquatic_mine_2p_vertex_ginja_materials_06
};

GJS_MATERIAL aquatic_mine_2p_vertex_ginja_materials_07[1] = {
ASSET_aquatic_mine_2p_vertex_ginja_materials_07
};

GJS_MATERIAL aquatic_mine_2p_vertex_ginja_materials_08[1] = {
ASSET_aquatic_mine_2p_vertex_ginja_materials_08
};

GJS_MATERIAL aquatic_mine_2p_vertex_ginja_materials_09[1] = {
ASSET_aquatic_mine_2p_vertex_ginja_materials_09
};

GJS_MATERIAL aquatic_mine_2p_vertex_ginja_materials_10[1] = {
ASSET_aquatic_mine_2p_vertex_ginja_materials_10
};

GJS_MATERIAL aquatic_mine_2p_vertex_ginja_materials_11[1] = {
ASSET_aquatic_mine_2p_vertex_ginja_materials_11
};

GJS_MATERIAL aquatic_mine_2p_vertex_ginja_materials_12[1] = {
ASSET_aquatic_mine_2p_vertex_ginja_materials_12
};

GJS_MATERIAL aquatic_mine_2p_vertex_ginja_materials_13[1] = {
ASSET_aquatic_mine_2p_vertex_ginja_materials_13
};

GJS_MATERIAL aquatic_mine_2p_vertex_ginja_materials_14[1] = {
ASSET_aquatic_mine_2p_vertex_ginja_materials_14
};

GJS_MATERIAL aquatic_mine_2p_vertex_ginja_materials_15[1] = {
ASSET_aquatic_mine_2p_vertex_ginja_materials_15
};

#undef GX_PRIMITIVE
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255

#undef GX_INDEX111
#define GX_INDEX111(v0,v1,v2) v0,v1,v2

GJS_MATERIAL aquatic_mine_2p_vertex_mesh_materials_15[1] = {
ASSET_aquatic_mine_2p_vertex_mesh_materials_15
};

#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
Uint8 aquatic_mine_2p_vertex_display_list_02[736] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_vertex_display_list_02
};

Uint8 aquatic_mine_2p_vertex_display_list_01_01[384] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_vertex_display_list_01_01
};

Uint8 aquatic_mine_2p_vertex_display_list_02_01[320] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_vertex_display_list_02_01
};

Uint8 aquatic_mine_2p_vertex_display_list_03_01[96] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_vertex_display_list_03_01
};

#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
Uint8 aquatic_mine_2p_vertex_display_list_04_01[608] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_vertex_display_list_04_01
};

Uint8 aquatic_mine_2p_vertex_display_list_05[1888] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_vertex_display_list_05
};

Uint8 aquatic_mine_2p_vertex_display_list_06[640] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_vertex_display_list_06
};

Uint8 aquatic_mine_2p_vertex_display_list_07[704] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_vertex_display_list_07
};

Uint8 aquatic_mine_2p_vertex_display_list_08[320] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_vertex_display_list_08
};

Uint8 aquatic_mine_2p_vertex_display_list_09[416] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_vertex_display_list_09
};

Uint8 aquatic_mine_2p_vertex_display_list_10[544] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_vertex_display_list_10
};

Uint8 aquatic_mine_2p_vertex_display_list_11[64] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_vertex_display_list_11
};

Uint8 aquatic_mine_2p_vertex_display_list_12[64] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_vertex_display_list_12
};

Uint8 aquatic_mine_2p_vertex_display_list_13[160] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_vertex_display_list_13
};

Uint8 aquatic_mine_2p_vertex_display_list_14[736] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_vertex_display_list_14
};

Uint8 aquatic_mine_2p_vertex_display_list_15[160] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_vertex_display_list_15
};

GJS_MESHSET aquatic_mine_2p_vertex_mesh_sets_02_01[16] = {
#include "assets/stg49D/aquatic_mine_2p_vertex_mesh_sets_02_01.inc"
    { aquatic_mine_2p_vertex_mesh_sets_02_01_fields_0(aquatic_mine_2p_vertex_ginja_materials_01, aquatic_mine_2p_vertex_display_list_02) },
    { aquatic_mine_2p_vertex_mesh_sets_02_01_fields_1(aquatic_mine_2p_vertex_ginja_materials_02, aquatic_mine_2p_vertex_display_list_01_01) },
    { aquatic_mine_2p_vertex_mesh_sets_02_01_fields_2(aquatic_mine_2p_vertex_ginja_materials_03, aquatic_mine_2p_vertex_display_list_02_01) },
    { aquatic_mine_2p_vertex_mesh_sets_02_01_fields_3(aquatic_mine_2p_vertex_ginja_materials_04, aquatic_mine_2p_vertex_display_list_03_01) },
    { aquatic_mine_2p_vertex_mesh_sets_02_01_fields_4(aquatic_mine_2p_vertex_ginja_materials_05, aquatic_mine_2p_vertex_display_list_04_01) },
    { aquatic_mine_2p_vertex_mesh_sets_02_01_fields_5(aquatic_mine_2p_vertex_ginja_materials_06, aquatic_mine_2p_vertex_display_list_05) },
    { aquatic_mine_2p_vertex_mesh_sets_02_01_fields_6(aquatic_mine_2p_vertex_ginja_materials_07, aquatic_mine_2p_vertex_display_list_06) },
    { aquatic_mine_2p_vertex_mesh_sets_02_01_fields_7(aquatic_mine_2p_vertex_ginja_materials_08, aquatic_mine_2p_vertex_display_list_07) },
    { aquatic_mine_2p_vertex_mesh_sets_02_01_fields_8(aquatic_mine_2p_vertex_ginja_materials_09, aquatic_mine_2p_vertex_display_list_08) },
    { aquatic_mine_2p_vertex_mesh_sets_02_01_fields_9(aquatic_mine_2p_vertex_ginja_materials_10, aquatic_mine_2p_vertex_display_list_09) },
    { aquatic_mine_2p_vertex_mesh_sets_02_01_fields_10(aquatic_mine_2p_vertex_ginja_materials_11, aquatic_mine_2p_vertex_display_list_10) },
    { aquatic_mine_2p_vertex_mesh_sets_02_01_fields_11(aquatic_mine_2p_vertex_ginja_materials_12, aquatic_mine_2p_vertex_display_list_11) },
    { aquatic_mine_2p_vertex_mesh_sets_02_01_fields_12(aquatic_mine_2p_vertex_ginja_materials_13, aquatic_mine_2p_vertex_display_list_12) },
    { aquatic_mine_2p_vertex_mesh_sets_02_01_fields_13(aquatic_mine_2p_vertex_ginja_materials_14, aquatic_mine_2p_vertex_display_list_13) },
    { aquatic_mine_2p_vertex_mesh_sets_02_01_fields_14(aquatic_mine_2p_vertex_ginja_materials_15, aquatic_mine_2p_vertex_display_list_14) },
    { aquatic_mine_2p_vertex_mesh_sets_02_01_fields_15(aquatic_mine_2p_vertex_mesh_materials_15, aquatic_mine_2p_vertex_display_list_15) },
};

GJS_MODEL SECOND_MODEL = {
#include "assets/stg49D/SECOND_MODEL.inc"
    SECOND_MODEL_fields_0(aquatic_mine_2p_vertex_vertex_arrays_01, NULL, aquatic_mine_2p_vertex_mesh_sets_02_01, NULL)
};

NJS_MATERIAL aquatic_mine_2p_vertex_materials_01[1] = {
ASSET_aquatic_mine_2p_vertex_materials_01
};

Sint16 aquatic_mine_2p_vertex_mesh_sets_02_02_polygon_indices[234] = {
ASSET_aquatic_mine_2p_vertex_mesh_sets_02_02_polygon_indices
};

NJS_MESHSET_GC24 aquatic_mine_2p_vertex_mesh_sets_02_02[1] = {
#include "assets/stg49D/aquatic_mine_2p_vertex_mesh_sets_02_02.inc"
    { aquatic_mine_2p_vertex_mesh_sets_02_02_fields_0(aquatic_mine_2p_vertex_mesh_sets_02_02_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 aquatic_mine_2p_vertex_positions_01[104] = {
ASSET_aquatic_mine_2p_vertex_positions_01
};

NJS_VECTOR aquatic_mine_2p_vertex_normals_01[104] = {
ASSET_aquatic_mine_2p_vertex_normals_01
};

NJS_MODEL aquatic_mine_2p_vertex_model_02 = {
#include "assets/stg49D/aquatic_mine_2p_vertex_model_02.inc"
    aquatic_mine_2p_vertex_model_02_fields_0(aquatic_mine_2p_vertex_positions_01, aquatic_mine_2p_vertex_normals_01, (NJS_MESHSET*)&aquatic_mine_2p_vertex_mesh_sets_02_02, aquatic_mine_2p_vertex_materials_01)
};

NJS_OBJECT SECOND_COLLISION = {
#include "assets/stg49D/SECOND_COLLISION.inc"
    SECOND_COLLISION_fields_0(&aquatic_mine_2p_vertex_model_02, NULL, NULL)
};

char aquatic_mine_2p_vertex_miu64_mi005_texture_name[12] __attribute__((aligned(4))) = "miu64_mi005";

char aquatic_mine_2p_vertex_miu64_mi006_texture_name[12] __attribute__((aligned(4))) = "miu64_mi006";

char aquatic_mine_2p_vertex_pum128_7_texture_name[9] __attribute__((aligned(4))) = "pum128_7";

NJS_TEXNAME aquatic_mine_2p_vertex_texture_names_02[4] = {
#include "assets/stg49D/aquatic_mine_2p_vertex_texture_names_02.inc"
    { aquatic_mine_2p_vertex_texture_names_02_fields_0(aquatic_mine_2p_vertex_miu64_mi005_texture_name) },
    { aquatic_mine_2p_vertex_texture_names_02_fields_1(aquatic_mine_2p_vertex_miu64_mi006_texture_name) },
    { aquatic_mine_2p_vertex_texture_names_02_fields_2(aquatic_mine_2p_vertex_pum128_22_texture_name) },
    { aquatic_mine_2p_vertex_texture_names_02_fields_3(aquatic_mine_2p_vertex_pum128_7_texture_name) },
};

NJS_TEXLIST FIRST_TEXTURES = {
#include "assets/stg49D/FIRST_TEXTURES.inc"
    FIRST_TEXTURES_fields_0(aquatic_mine_2p_vertex_texture_names_02)
};

NJS_POINT3 aquatic_mine_2p_vertex_positions_02[102] = {
ASSET_aquatic_mine_2p_vertex_positions_02
};

Uint32 aquatic_mine_2p_vertex_colors_01[102] = {
ASSET_aquatic_mine_2p_vertex_colors_01
};

NJS_TEX aquatic_mine_2p_vertex_uvs_02[104] = {
ASSET_aquatic_mine_2p_vertex_uvs_02
};

GJS_ARRAY aquatic_mine_2p_vertex_vertex_arrays_02[4] = {
#include "assets/stg49D/aquatic_mine_2p_vertex_vertex_arrays_02.inc"
    { aquatic_mine_2p_vertex_vertex_arrays_02_fields_0(aquatic_mine_2p_vertex_positions_02) },
    { aquatic_mine_2p_vertex_vertex_arrays_02_fields_1(aquatic_mine_2p_vertex_colors_01) },
    { aquatic_mine_2p_vertex_vertex_arrays_02_fields_2(aquatic_mine_2p_vertex_uvs_02) },
    { aquatic_mine_2p_vertex_vertex_arrays_02_fields_3(NULL) },
};

GJS_MATERIAL aquatic_mine_2p_vertex_mesh_materials_02_01[10] = {
ASSET_aquatic_mine_2p_vertex_mesh_materials_02_01
};

GJS_MATERIAL aquatic_mine_2p_vertex_mesh_materials_01_02[1] = {
ASSET_aquatic_mine_2p_vertex_mesh_materials_01_02
};

GJS_MATERIAL aquatic_mine_2p_vertex_mesh_materials_02_02[1] = {
ASSET_aquatic_mine_2p_vertex_mesh_materials_02_02
};

GJS_MATERIAL aquatic_mine_2p_vertex_mesh_materials_03[1] = {
ASSET_aquatic_mine_2p_vertex_mesh_materials_03
};

GJS_MATERIAL aquatic_mine_2p_vertex_mesh_materials_04[1] = {
ASSET_aquatic_mine_2p_vertex_mesh_materials_04
};

Uint8 aquatic_mine_2p_vertex_display_list_03[192] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_vertex_display_list_03
};

Uint8 aquatic_mine_2p_vertex_display_list_01_02[32] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_vertex_display_list_01_02
};

Uint8 aquatic_mine_2p_vertex_display_list_02_02[96] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_vertex_display_list_02_02
};

Uint8 aquatic_mine_2p_vertex_display_list_03_02[128] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_vertex_display_list_03_02
};

Uint8 aquatic_mine_2p_vertex_display_list_04_02[32] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_vertex_display_list_04_02
};

GJS_MESHSET aquatic_mine_2p_vertex_mesh_sets_03_01[5] = {
#include "assets/stg49D/aquatic_mine_2p_vertex_mesh_sets_03_01.inc"
    { aquatic_mine_2p_vertex_mesh_sets_03_01_fields_0(aquatic_mine_2p_vertex_mesh_materials_02_01, aquatic_mine_2p_vertex_display_list_03) },
    { aquatic_mine_2p_vertex_mesh_sets_03_01_fields_1(aquatic_mine_2p_vertex_mesh_materials_01_02, aquatic_mine_2p_vertex_display_list_01_02) },
    { aquatic_mine_2p_vertex_mesh_sets_03_01_fields_2(aquatic_mine_2p_vertex_mesh_materials_02_02, aquatic_mine_2p_vertex_display_list_02_02) },
    { aquatic_mine_2p_vertex_mesh_sets_03_01_fields_3(aquatic_mine_2p_vertex_mesh_materials_03, aquatic_mine_2p_vertex_display_list_03_02) },
    { aquatic_mine_2p_vertex_mesh_sets_03_01_fields_4(aquatic_mine_2p_vertex_mesh_materials_04, aquatic_mine_2p_vertex_display_list_04_02) },
};

GJS_MODEL FIRST_MODEL = {
#include "assets/stg49D/FIRST_MODEL.inc"
    FIRST_MODEL_fields_0(aquatic_mine_2p_vertex_vertex_arrays_02, NULL, aquatic_mine_2p_vertex_mesh_sets_03_01, NULL)
};

NJS_MATERIAL aquatic_mine_2p_vertex_materials_02[1] = {
ASSET_aquatic_mine_2p_vertex_materials_02
};

Sint16 aquatic_mine_2p_vertex_mesh_sets_03_02_polygon_indices[76] = {
ASSET_aquatic_mine_2p_vertex_mesh_sets_03_02_polygon_indices
};

NJS_MESHSET_GC24 aquatic_mine_2p_vertex_mesh_sets_03_02[1] = {
#include "assets/stg49D/aquatic_mine_2p_vertex_mesh_sets_03_02.inc"
    { aquatic_mine_2p_vertex_mesh_sets_03_02_fields_0(aquatic_mine_2p_vertex_mesh_sets_03_02_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 aquatic_mine_2p_vertex_positions_03[34] = {
ASSET_aquatic_mine_2p_vertex_positions_03
};

NJS_VECTOR aquatic_mine_2p_vertex_normals_02[34] = {
ASSET_aquatic_mine_2p_vertex_normals_02
};

NJS_MODEL aquatic_mine_2p_vertex_model_03 = {
#include "assets/stg49D/aquatic_mine_2p_vertex_model_03.inc"
    aquatic_mine_2p_vertex_model_03_fields_0(aquatic_mine_2p_vertex_positions_03, aquatic_mine_2p_vertex_normals_02, (NJS_MESHSET*)&aquatic_mine_2p_vertex_mesh_sets_03_02, aquatic_mine_2p_vertex_materials_02)
};

NJS_OBJECT FIRST_COLLISION = {
#include "assets/stg49D/FIRST_COLLISION.inc"
    FIRST_COLLISION_fields_0(&aquatic_mine_2p_vertex_model_03, NULL, NULL)
};

extern NJS_TEXLIST FOURTH_TEXTURES;
extern NJS_TEXLIST FIFTH_TEXTURES;
extern NJS_TEXLIST THIRD_TEXTURES;

NJS_TEXLIST *aquatic_mine_2p_vertex_texture_list_table[6] = {
#include "assets/stg49D/aquatic_mine_2p_vertex_texture_list_table.inc"
    aquatic_mine_2p_vertex_texture_list_table_fields_0(&FOURTH_TEXTURES, &FIFTH_TEXTURES, &THIRD_TEXTURES, &SECOND_TEXTURES, &FIRST_TEXTURES),
};

#include "assets/stg49D/rotating_fixture_asse.inc"

/* Stage49 bindings for the published rotating fixture. */
#define aquatic_mine_miu64_loco005_label_5 stg49_miu64_loco005_name
#define aquatic_mine_miu64_mi004_label_2 stg49_miu64_mi004_name
#define aquatic_mine_miu64_ms002_label_1 stg49_miu64_ms002_name
#define aquatic_mine_miu64_ms003_label_3 stg49_miu64_ms003_name
#define aquatic_mine_pum128_17_label_3 stg49_pum128_17_name
#define aquatic_mine_pum128_22_label_4 stg49_pum128_22_name
#define aquatic_mine_pum64_8_label_3 stg49_pum64_8_name
#define aquatic_mine_rotating_fixture_assets_texture_names stg49_fixture_textures_pointer_table
#define aquatic_mine_rotating_fixture_assets_points_1 pool_quest_rotating_fixture_assets_points_1
#define aquatic_mine_rotating_fixture_assets_vertex_arrays_1_2_components pool_quest_rotating_fixture_assets_vertex_arrays_1_2_components
#define aquatic_mine_rotating_fixture_assets_textures_1 pool_quest_rotating_fixture_assets_textures_1
#define aquatic_mine_rotating_fixture_assets_vertex_arrays_1 pool_quest_rotating_fixture_assets_vertex_arrays_1
#define aquatic_mine_rotating_fixture_assets_geometry_materials_1 pool_quest_rotating_fixture_assets_geometry_materials_1
#define aquatic_mine_rotating_fixture_assets_geometry_materials_2 pool_quest_rotating_fixture_assets_geometry_materials_2
#define aquatic_mine_rotating_fixture_assets_geometry_materials_3 pool_quest_rotating_fixture_assets_geometry_materials_3
#define aquatic_mine_rotating_fixture_assets_geometry_materials_4 pool_quest_rotating_fixture_assets_geometry_materials_4
#define aquatic_mine_rotating_fixture_assets_geometry_meshes_1_1_display_list pool_quest_rotating_fixture_assets_geometry_meshes_1_1_display_list
#define aquatic_mine_rotating_fixture_assets_geometry_meshes_1_2_display_list pool_quest_rotating_fixture_assets_geometry_meshes_1_2_display_list
#define aquatic_mine_rotating_fixture_assets_geometry_meshes_1_3_display_list pool_quest_rotating_fixture_assets_geometry_meshes_1_3_display_list
#define aquatic_mine_rotating_fixture_assets_geometry_meshes_1_4_display_list pool_quest_rotating_fixture_assets_geometry_meshes_1_4_display_list
#define aquatic_mine_rotating_fixture_assets_geometry_meshes_1 pool_quest_rotating_fixture_assets_geometry_meshes_1
#define aquatic_mine_rotating_fixture_assets_geometry_object_model pool_quest_rotating_fixture_assets_geometry_object_model
#define aquatic_mine_rotating_fixture_assets_geometry_object pool_quest_rotating_fixture_assets_geometry_object
#define aquatic_mine_rotating_fixture_assets_points_2 pool_quest_rotating_fixture_assets_points_2
#define aquatic_mine_rotating_fixture_assets_vertex_arrays_2_2_components pool_quest_rotating_fixture_assets_vertex_arrays_2_2_components
#define aquatic_mine_rotating_fixture_assets_textures_2 pool_quest_rotating_fixture_assets_textures_2
#define aquatic_mine_rotating_fixture_assets_vertex_arrays_2 pool_quest_rotating_fixture_assets_vertex_arrays_2
#define aquatic_mine_rotating_fixture_assets_geometry_materials_5 pool_quest_rotating_fixture_assets_geometry_materials_5
#define aquatic_mine_rotating_fixture_assets_geometry_materials_6 pool_quest_rotating_fixture_assets_geometry_materials_6
#define aquatic_mine_rotating_fixture_assets_geometry_materials_7 pool_quest_rotating_fixture_assets_geometry_materials_7
#define aquatic_mine_rotating_fixture_assets_geometry_materials_8 pool_quest_rotating_fixture_assets_geometry_materials_8
#define aquatic_mine_rotating_fixture_assets_geometry_meshes_2_1_display_list pool_quest_rotating_fixture_assets_geometry_meshes_2_1_display_list
#define aquatic_mine_rotating_fixture_assets_geometry_meshes_2_2_display_list pool_quest_rotating_fixture_assets_geometry_meshes_2_2_display_list
#define aquatic_mine_rotating_fixture_assets_geometry_meshes_2_3_display_list pool_quest_rotating_fixture_assets_geometry_meshes_2_3_display_list
#define aquatic_mine_rotating_fixture_assets_geometry_meshes_2_4_display_list pool_quest_rotating_fixture_assets_geometry_meshes_2_4_display_list
#define aquatic_mine_rotating_fixture_assets_geometry_meshes_2 pool_quest_rotating_fixture_assets_geometry_meshes_2
#define aquatic_mine_rotating_fixture_assets_geometry_model_2 pool_quest_rotating_fixture_assets_geometry_model_2
#define aquatic_mine_rotating_fixture_assets_materials_1 pool_quest_rotating_fixture_assets_materials_1
#define aquatic_mine_rotating_fixture_assets_model_1_meshes_1_indices pool_quest_rotating_fixture_assets_model_1_meshes_1_indices
#define aquatic_mine_rotating_fixture_assets_model_1_meshes pool_quest_rotating_fixture_assets_model_1_meshes
#define aquatic_mine_rotating_fixture_assets_points_3 pool_quest_rotating_fixture_assets_points_3
#define aquatic_mine_rotating_fixture_assets_vectors_1 pool_quest_rotating_fixture_assets_vectors_1
#define aquatic_mine_rotating_fixture_assets_model_1 pool_quest_rotating_fixture_assets_model_1
#define aquatic_mine_rotating_fixture_assets_materials_2 pool_quest_rotating_fixture_assets_materials_2
#define aquatic_mine_rotating_fixture_assets_model_2_meshes_1_indices pool_quest_rotating_fixture_assets_model_2_meshes_1_indices
#define aquatic_mine_rotating_fixture_assets_model_2_meshes pool_quest_rotating_fixture_assets_model_2_meshes
#define aquatic_mine_rotating_fixture_assets_points_4 pool_quest_rotating_fixture_assets_points_4
#define aquatic_mine_rotating_fixture_assets_vectors_2 pool_quest_rotating_fixture_assets_vectors_2
#define aquatic_mine_rotating_fixture_assets_model_2 pool_quest_rotating_fixture_assets_model_2
#define aquatic_mine_rotating_fixture_assets_texture_lists aquatic_mine_2p_stage_texture_lists_texture_list_values_pointer
#endif

#include "src/STAGE/shared/assets/mechanisms/scenery/rotating_fixture_assets.inc"

#ifdef STAGE_07_ROTATING_FIXTURE_ASSETS_BINDINGS

f32 FixtureSpinScale =
ASSET_FixtureSpinScale
;
#endif

#ifdef STAGE_49_ROTATING_FIXTURE_ASSETS_BINDINGS

f32 FixtureSpinScale =
ASSET_FixtureSpinScale
;
#endif
