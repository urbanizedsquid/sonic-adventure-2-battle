/** Lost Colony explosive capsule and its expanding blast hazard. */
#include "assets/stg27D/model_resources.inc"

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
    CnkDiffuseVertex vertices[3];
    Uint32 end;
} CnkDiffuseStream3;
size_assert(CnkDiffuseStream3,60);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[31];
    Uint32 end;
} CnkDiffuseStream31;
size_assert(CnkDiffuseStream31,508);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
size_assert(CnkDiffuseStream4,76);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[6];
    Uint32 end;
} CnkDiffuseStream6;
size_assert(CnkDiffuseStream6,108);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[83];
    Uint32 end;
} CnkDiffuseStream83;
size_assert(CnkDiffuseStream83,1340);
extern char lost_colony_miu128_cg017_label_3[13];
extern char lost_colony_miu128_cg022_label_3[13];
extern char lost_colony_miu32_ee001_label_2[12];
extern char lost_colony_miu64_cg003_label_1[12];
extern char lost_colony_miu64_cg004_label_3[12];
extern char lost_colony_miu64_cg009_label_2[12];
extern char lost_colony_miu64_cg012_label_2[12];
extern char lost_colony_miu64_ee003_label_1[12];
extern char lost_colony_miu64_ee004_label_1[12];
extern char lost_colony_tx_poison001_label_2[13];
extern char lost_colony_tx_poison002_label_2[13];
extern char lost_colony_tx_poison003_label_2[13];
extern char lost_colony_tx_poison004_label_2[13];
extern char lost_colony_tx_poison005_label_2[13];
extern char lost_colony_tx_poison006_label_2[13];
extern char lost_colony_tx_poison007_label_2[13];
extern char lost_colony_tx_poison008_label_2[13];
extern char lost_colony_tx_poison009_label_2[13];
extern char lost_colony_tx_poison010_label_2[13];
extern char lost_colony_tx_poison011_label_2[13];
extern char lost_colony_tx_poison012_label_2[13];
extern char lost_colony_tx_poison013_label_2[13];
extern NJS_TEXNAME lost_colony_model_resources_texture_list_1_names[22];
extern NJS_TEXLIST lost_colony_model_resources_texture_list_1;
extern NJS_POINT3 lost_colony_model_resources_points_1[6];
extern Uint32 lost_colony_model_resources_geometry_object_1_model_vertex_arrays_2_components[6];
extern NJS_TEX lost_colony_model_resources_textures_1[6];
extern GJS_ARRAY lost_colony_model_resources_geometry_object_1_model_vertex_arrays[4];
extern GJS_MATERIAL lost_colony_model_resources_geometry_materials_1[10];
extern Uint8 lost_colony_model_resources_geometry_meshes_1_1_display_list[32];
extern GJS_MESHSET lost_colony_model_resources_geometry_meshes_1[1];
extern GJS_MODEL lost_colony_model_resources_geometry_object_1_model;
extern GJS_OBJECT lost_colony_model_resources_geometry_object_1;
extern NJS_POINT3 lost_colony_model_resources_points_2[31];
extern Uint32 lost_colony_model_resources_geometry_object_2_model_vertex_arrays_2_components[31];
extern NJS_TEX lost_colony_model_resources_textures_2[62];
extern GJS_ARRAY lost_colony_model_resources_geometry_object_2_model_vertex_arrays[4];
extern GJS_MATERIAL lost_colony_model_resources_geometry_materials_2[10];
extern GJS_MATERIAL lost_colony_model_resources_geometry_materials_3[1];
extern GJS_MATERIAL lost_colony_model_resources_geometry_materials_4[1];
extern Uint8 lost_colony_model_resources_geometry_meshes_2_1_display_list[64];
extern Uint8 lost_colony_model_resources_geometry_meshes_2_2_display_list[128];
extern Uint8 lost_colony_model_resources_geometry_meshes_2_3_display_list[128];
extern GJS_MESHSET lost_colony_model_resources_geometry_meshes_2[3];
extern GJS_MODEL lost_colony_model_resources_geometry_object_2_model;
extern GJS_OBJECT lost_colony_model_resources_geometry_object_2;
extern NJS_POINT3 lost_colony_model_resources_points_3[6];
extern Uint32 lost_colony_model_resources_geometry_object_3_model_vertex_arrays_2_components[6];
extern NJS_TEX lost_colony_model_resources_textures_3[6];
extern GJS_ARRAY lost_colony_model_resources_geometry_object_3_model_vertex_arrays[4];
extern GJS_MATERIAL lost_colony_model_resources_geometry_materials_5[10];
extern Uint8 lost_colony_model_resources_geometry_meshes_3_1_display_list[32];
extern GJS_MESHSET lost_colony_model_resources_geometry_meshes_3[1];
extern GJS_MODEL lost_colony_model_resources_geometry_object_3_model;
extern GJS_OBJECT lost_colony_model_resources_geometry_object_3;
extern NJS_POINT3 lost_colony_model_resources_points_4[31];
extern Uint32 lost_colony_model_resources_geometry_object_4_model_vertex_arrays_2_components[31];
extern NJS_TEX lost_colony_model_resources_textures_4[62];
extern GJS_ARRAY lost_colony_model_resources_geometry_object_4_model_vertex_arrays[4];
extern GJS_MATERIAL lost_colony_model_resources_geometry_materials_6[10];
extern GJS_MATERIAL lost_colony_model_resources_geometry_materials_7[1];
extern GJS_MATERIAL lost_colony_model_resources_geometry_materials_8[1];
extern Uint8 lost_colony_model_resources_geometry_meshes_4_1_display_list[64];
extern Uint8 lost_colony_model_resources_geometry_meshes_4_2_display_list[128];
extern Uint8 lost_colony_model_resources_geometry_meshes_4_3_display_list[128];
extern GJS_MESHSET lost_colony_model_resources_geometry_meshes_4[3];
extern GJS_MODEL lost_colony_model_resources_geometry_object_4_model;
extern GJS_OBJECT lost_colony_model_resources_geometry_object_4;
extern NJS_POINT3 lost_colony_model_resources_points_5[83];
extern Uint32 lost_colony_model_resources_geometry_object_5_model_vertex_arrays_2_components[83];
extern NJS_TEX lost_colony_model_resources_textures_5[146];
extern GJS_ARRAY lost_colony_model_resources_geometry_object_5_model_vertex_arrays[4];
extern GJS_MATERIAL lost_colony_model_resources_geometry_materials_9[10];
extern GJS_MATERIAL lost_colony_model_resources_geometry_materials_10[1];
extern GJS_MATERIAL lost_colony_model_resources_geometry_materials_11[1];
extern GJS_MATERIAL lost_colony_model_resources_geometry_materials_12[1];
extern GJS_MATERIAL lost_colony_model_resources_geometry_materials_13[1];
extern GJS_MATERIAL lost_colony_model_resources_geometry_materials_14[1];
extern Uint8 lost_colony_model_resources_geometry_meshes_5_1_display_list[128];
extern Uint8 lost_colony_model_resources_geometry_meshes_5_2_display_list[64];
extern Uint8 lost_colony_model_resources_geometry_meshes_5_3_display_list[96];
extern Uint8 lost_colony_model_resources_geometry_meshes_5_4_display_list[128];
extern Uint8 lost_colony_model_resources_geometry_meshes_5_5_display_list[128];
extern Uint8 lost_colony_model_resources_geometry_meshes_5_6_display_list[96];
extern GJS_MESHSET lost_colony_model_resources_geometry_meshes_5[6];
extern GJS_MODEL lost_colony_model_resources_geometry_object_5_model;
extern GJS_OBJECT lost_colony_model_resources_geometry_object_5;
extern Sint16 lost_colony_model_resources_chunk_object_1_model_polygon_list[32];
extern CnkDiffuseStream6 lost_colony_model_resources_vertex_list_1;
extern NJS_CNK_MODEL lost_colony_model_resources_chunk_object_1_model;
extern NJS_CNK_OBJECT lost_colony_model_resources_chunk_object_1;
extern Sint16 lost_colony_model_resources_chunk_object_2_model_polygon_list[222];
extern CnkDiffuseStream31 lost_colony_model_resources_vertex_list_2;
extern NJS_CNK_MODEL lost_colony_model_resources_chunk_object_2_model;
extern NJS_CNK_OBJECT lost_colony_model_resources_chunk_object_2;
extern Sint16 lost_colony_model_resources_chunk_object_3_model_polygon_list[32];
extern CnkDiffuseStream6 lost_colony_model_resources_vertex_list_3;
extern NJS_CNK_MODEL lost_colony_model_resources_chunk_object_3_model;
extern NJS_CNK_OBJECT lost_colony_model_resources_chunk_object_3;
extern Sint16 lost_colony_model_resources_chunk_object_4_model_polygon_list[222];
extern CnkDiffuseStream31 lost_colony_model_resources_vertex_list_4;
extern NJS_CNK_MODEL lost_colony_model_resources_chunk_object_4_model;
extern NJS_CNK_OBJECT lost_colony_model_resources_chunk_object_4;
extern Sint16 lost_colony_model_resources_chunk_object_5_model_polygon_list[506];
extern CnkDiffuseStream83 lost_colony_model_resources_vertex_list_5;
extern NJS_CNK_MODEL lost_colony_model_resources_chunk_object_5_model;
extern NJS_CNK_OBJECT lost_colony_model_resources_chunk_object_5;
extern NJS_TEXNAME lost_colony_model_resources_texture_list_2_names[4];
extern NJS_TEXLIST lost_colony_model_resources_texture_list_2;
extern NJS_POINT3 lost_colony_model_resources_points_6[26];
extern Uint32 lost_colony_model_resources_geometry_object_6_model_vertex_arrays_2_components[26];
extern NJS_TEX lost_colony_model_resources_textures_6[52];
extern GJS_ARRAY lost_colony_model_resources_geometry_object_6_model_vertex_arrays[4];
extern GJS_MATERIAL lost_colony_model_resources_geometry_materials_15[10];
extern GJS_MATERIAL lost_colony_model_resources_geometry_materials_16[1];
extern GJS_MATERIAL lost_colony_model_resources_geometry_materials_17[1];
extern GJS_MATERIAL lost_colony_model_resources_geometry_materials_18[1];
extern Uint8 lost_colony_model_resources_geometry_meshes_6_1_display_list[64];
extern Uint8 lost_colony_model_resources_geometry_meshes_6_2_display_list[64];
extern Uint8 lost_colony_model_resources_geometry_meshes_6_3_display_list[64];
extern Uint8 lost_colony_model_resources_geometry_meshes_6_4_display_list[64];
extern GJS_MESHSET lost_colony_model_resources_geometry_meshes_6[4];
extern GJS_MODEL lost_colony_model_resources_geometry_object_6_model;
extern GJS_OBJECT lost_colony_model_resources_geometry_object_6;
extern NJS_POINT3 lost_colony_model_resources_points_7[26];
extern Uint32 lost_colony_model_resources_geometry_object_7_model_vertex_arrays_2_components[26];
extern NJS_TEX lost_colony_model_resources_textures_7[52];
extern GJS_ARRAY lost_colony_model_resources_geometry_object_7_model_vertex_arrays[4];
extern GJS_MATERIAL lost_colony_model_resources_geometry_materials_19[10];
extern GJS_MATERIAL lost_colony_model_resources_geometry_materials_20[1];
extern GJS_MATERIAL lost_colony_model_resources_geometry_materials_21[1];
extern GJS_MATERIAL lost_colony_model_resources_geometry_materials_22[1];
extern Uint8 lost_colony_model_resources_geometry_meshes_7_1_display_list[64];
extern Uint8 lost_colony_model_resources_geometry_meshes_7_2_display_list[64];
extern Uint8 lost_colony_model_resources_geometry_meshes_7_3_display_list[64];
extern Uint8 lost_colony_model_resources_geometry_meshes_7_4_display_list[64];
extern GJS_MESHSET lost_colony_model_resources_geometry_meshes_7[4];
extern GJS_MODEL lost_colony_model_resources_geometry_object_7_model;
extern GJS_OBJECT lost_colony_model_resources_geometry_object_7;
extern char lost_colony_miu64_ee002_label_1[12];
extern NJS_TEXNAME lost_colony_model_resources_texture_list_3_names[1];
extern NJS_TEXLIST lost_colony_model_resources_texture_list_3;
extern Sint16 lost_colony_model_resources_chunk_model_6_polygon_list[26];
extern CnkDiffuseStream4 lost_colony_model_resources_vertex_list_6;
extern NJS_CNK_MODEL lost_colony_model_resources_chunk_model_6;
extern NJS_TEXNAME lost_colony_model_resources_texture_list_4_names[1];
extern NJS_TEXLIST lost_colony_model_resources_texture_list_4;
extern Sint16 lost_colony_model_resources_chunk_model_7_polygon_list[24];
extern CnkDiffuseStream3 lost_colony_model_resources_vertex_list_7;
extern NJS_CNK_MODEL lost_colony_model_resources_chunk_model_7;

char lost_colony_miu128_cg017_label_3[13] __attribute__((aligned(4))) = "miu128_cg017";

char lost_colony_miu128_cg022_label_3[13] __attribute__((aligned(4))) = "miu128_cg022";

char lost_colony_miu32_ee001_label_2[12] __attribute__((aligned(4))) = "miu32_ee001";

char lost_colony_miu64_cg003_label_1[12] __attribute__((aligned(4))) = "miu64_cg003";

char lost_colony_miu64_cg004_label_3[12] __attribute__((aligned(4))) = "miu64_cg004";

char lost_colony_miu64_cg009_label_2[12] __attribute__((aligned(4))) = "miu64_cg009";

char lost_colony_miu64_cg012_label_2[12] __attribute__((aligned(4))) = "miu64_cg012";

char lost_colony_miu64_ee003_label_1[12] __attribute__((aligned(4))) = "miu64_ee003";

char lost_colony_miu64_ee004_label_1[12] __attribute__((aligned(4))) = "miu64_ee004";

char lost_colony_tx_poison001_label_2[13] __attribute__((aligned(4))) = "tx_poison001";

char lost_colony_tx_poison002_label_2[13] __attribute__((aligned(4))) = "tx_poison002";

char lost_colony_tx_poison003_label_2[13] __attribute__((aligned(4))) = "tx_poison003";

char lost_colony_tx_poison004_label_2[13] __attribute__((aligned(4))) = "tx_poison004";

char lost_colony_tx_poison005_label_2[13] __attribute__((aligned(4))) = "tx_poison005";

char lost_colony_tx_poison006_label_2[13] __attribute__((aligned(4))) = "tx_poison006";

char lost_colony_tx_poison007_label_2[13] __attribute__((aligned(4))) = "tx_poison007";

char lost_colony_tx_poison008_label_2[13] __attribute__((aligned(4))) = "tx_poison008";

char lost_colony_tx_poison009_label_2[13] __attribute__((aligned(4))) = "tx_poison009";

char lost_colony_tx_poison010_label_2[13] __attribute__((aligned(4))) = "tx_poison010";

char lost_colony_tx_poison011_label_2[13] __attribute__((aligned(4))) = "tx_poison011";

char lost_colony_tx_poison012_label_2[13] __attribute__((aligned(4))) = "tx_poison012";

char lost_colony_tx_poison013_label_2[13] __attribute__((aligned(4))) = "tx_poison013";

NJS_TEXNAME lost_colony_model_resources_texture_list_1_names[22] = {
#include "assets/stg27D/lost_colony_model_resources_texture_list_1_names.inc"
    { lost_colony_model_resources_texture_list_1_names_fields_0(lost_colony_miu128_cg017_label_3) },
    { lost_colony_model_resources_texture_list_1_names_fields_1(lost_colony_miu128_cg022_label_3) },
    { lost_colony_model_resources_texture_list_1_names_fields_2(lost_colony_miu32_ee001_label_2) },
    { lost_colony_model_resources_texture_list_1_names_fields_3(lost_colony_miu64_cg003_label_1) },
    { lost_colony_model_resources_texture_list_1_names_fields_4(lost_colony_miu64_cg004_label_3) },
    { lost_colony_model_resources_texture_list_1_names_fields_5(lost_colony_miu64_cg009_label_2) },
    { lost_colony_model_resources_texture_list_1_names_fields_6(lost_colony_miu64_cg012_label_2) },
    { lost_colony_model_resources_texture_list_1_names_fields_7(lost_colony_miu64_ee003_label_1) },
    { lost_colony_model_resources_texture_list_1_names_fields_8(lost_colony_miu64_ee004_label_1) },
    { lost_colony_model_resources_texture_list_1_names_fields_9(lost_colony_tx_poison001_label_2) },
    { lost_colony_model_resources_texture_list_1_names_fields_10(lost_colony_tx_poison002_label_2) },
    { lost_colony_model_resources_texture_list_1_names_fields_11(lost_colony_tx_poison003_label_2) },
    { lost_colony_model_resources_texture_list_1_names_fields_12(lost_colony_tx_poison004_label_2) },
    { lost_colony_model_resources_texture_list_1_names_fields_13(lost_colony_tx_poison005_label_2) },
    { lost_colony_model_resources_texture_list_1_names_fields_14(lost_colony_tx_poison006_label_2) },
    { lost_colony_model_resources_texture_list_1_names_fields_15(lost_colony_tx_poison007_label_2) },
    { lost_colony_model_resources_texture_list_1_names_fields_16(lost_colony_tx_poison008_label_2) },
    { lost_colony_model_resources_texture_list_1_names_fields_17(lost_colony_tx_poison009_label_2) },
    { lost_colony_model_resources_texture_list_1_names_fields_18(lost_colony_tx_poison010_label_2) },
    { lost_colony_model_resources_texture_list_1_names_fields_19(lost_colony_tx_poison011_label_2) },
    { lost_colony_model_resources_texture_list_1_names_fields_20(lost_colony_tx_poison012_label_2) },
    { lost_colony_model_resources_texture_list_1_names_fields_21(lost_colony_tx_poison013_label_2) },
};

NJS_TEXLIST lost_colony_model_resources_texture_list_1 = {
#include "assets/stg27D/lost_colony_model_resources_texture_list_1.inc"
    lost_colony_model_resources_texture_list_1_fields_0(lost_colony_model_resources_texture_list_1_names)
};

NJS_POINT3 lost_colony_model_resources_points_1[6] = {
ASSET_lost_colony_model_resources_points_1
};

Uint32 lost_colony_model_resources_geometry_object_1_model_vertex_arrays_2_components[6] = {
ASSET_lost_colony_model_resources_geometry_object_1_model_vertex_arrays_2_components
};

NJS_TEX lost_colony_model_resources_textures_1[6] = {
ASSET_lost_colony_model_resources_textures_1
};

GJS_ARRAY lost_colony_model_resources_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg27D/lost_colony/model_resources_geometry_object_1_model_vertex_arrays.inc"
    model_resources_geometry_object_1_model_vertex_arrays_fields_0(lost_colony_model_resources_points_1, lost_colony_model_resources_geometry_object_1_model_vertex_arrays_2_components, lost_colony_model_resources_textures_1),
};

GJS_MATERIAL lost_colony_model_resources_geometry_materials_1[10] = {
ASSET_lost_colony_model_resources_geometry_materials_1
};

Uint8 lost_colony_model_resources_geometry_meshes_1_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_model_resources_geometry_meshes_1_1_display_list
};

GJS_MESHSET lost_colony_model_resources_geometry_meshes_1[1] = {
#include "assets/stg27D/lost_colony_model_resources_geometry_meshes_1.inc"
    { lost_colony_model_resources_geometry_meshes_1_fields_0(lost_colony_model_resources_geometry_materials_1, lost_colony_model_resources_geometry_meshes_1_1_display_list) },
};

GJS_MODEL lost_colony_model_resources_geometry_object_1_model = {
#include "assets/stg27D/lost_colony_model_resources_geometry_object_1_model.inc"
    lost_colony_model_resources_geometry_object_1_model_fields_0(lost_colony_model_resources_geometry_object_1_model_vertex_arrays, NULL, lost_colony_model_resources_geometry_meshes_1, NULL)
};

GJS_OBJECT lost_colony_model_resources_geometry_object_1 = {
#include "assets/stg27D/lost_colony_model_resources_geometry_object_1.inc"
    lost_colony_model_resources_geometry_object_1_fields_0(&lost_colony_model_resources_geometry_object_1_model, NULL, NULL)
};

NJS_POINT3 lost_colony_model_resources_points_2[31] = {
ASSET_lost_colony_model_resources_points_2
};

Uint32 lost_colony_model_resources_geometry_object_2_model_vertex_arrays_2_components[31] = {
ASSET_lost_colony_model_resources_geometry_object_2_model_vertex_arrays_2_components
};

NJS_TEX lost_colony_model_resources_textures_2[62] = {
ASSET_lost_colony_model_resources_textures_2
};

GJS_ARRAY lost_colony_model_resources_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg27D/lost_colony/model_resources_geometry_object_2_model_vertex_arrays.inc"
    model_resources_geometry_object_2_model_vertex_arrays_fields_0(lost_colony_model_resources_points_2, lost_colony_model_resources_geometry_object_2_model_vertex_arrays_2_components, lost_colony_model_resources_textures_2),
};

GJS_MATERIAL lost_colony_model_resources_geometry_materials_2[10] = {
ASSET_lost_colony_model_resources_geometry_materials_2
};

GJS_MATERIAL lost_colony_model_resources_geometry_materials_3[1] = {
ASSET_lost_colony_model_resources_geometry_materials_3
};

GJS_MATERIAL lost_colony_model_resources_geometry_materials_4[1] = {
ASSET_lost_colony_model_resources_geometry_materials_4
};

Uint8 lost_colony_model_resources_geometry_meshes_2_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_model_resources_geometry_meshes_2_1_display_list
};

Uint8 lost_colony_model_resources_geometry_meshes_2_2_display_list[128] __attribute__((aligned(32))) = {
ASSET_lost_colony_model_resources_geometry_meshes_2_2_display_list
};

Uint8 lost_colony_model_resources_geometry_meshes_2_3_display_list[128] __attribute__((aligned(32))) = {
ASSET_lost_colony_model_resources_geometry_meshes_2_3_display_list
};

GJS_MESHSET lost_colony_model_resources_geometry_meshes_2[3] = {
#include "assets/stg27D/lost_colony_model_resources_geometry_meshes_2.inc"
    { lost_colony_model_resources_geometry_meshes_2_fields_0(lost_colony_model_resources_geometry_materials_2, lost_colony_model_resources_geometry_meshes_2_1_display_list) },
    { lost_colony_model_resources_geometry_meshes_2_fields_1(lost_colony_model_resources_geometry_materials_3, lost_colony_model_resources_geometry_meshes_2_2_display_list) },
    { lost_colony_model_resources_geometry_meshes_2_fields_2(lost_colony_model_resources_geometry_materials_4, lost_colony_model_resources_geometry_meshes_2_3_display_list) },
};

GJS_MODEL lost_colony_model_resources_geometry_object_2_model = {
#include "assets/stg27D/lost_colony_model_resources_geometry_object_2_model.inc"
    lost_colony_model_resources_geometry_object_2_model_fields_0(lost_colony_model_resources_geometry_object_2_model_vertex_arrays, NULL, lost_colony_model_resources_geometry_meshes_2, NULL)
};

GJS_OBJECT lost_colony_model_resources_geometry_object_2 = {
#include "assets/stg27D/lost_colony_model_resources_geometry_object_2.inc"
    lost_colony_model_resources_geometry_object_2_fields_0(&lost_colony_model_resources_geometry_object_2_model, &lost_colony_model_resources_geometry_object_1, NULL)
};

NJS_POINT3 lost_colony_model_resources_points_3[6] = {
ASSET_lost_colony_model_resources_points_3
};

Uint32 lost_colony_model_resources_geometry_object_3_model_vertex_arrays_2_components[6] = {
ASSET_lost_colony_model_resources_geometry_object_3_model_vertex_arrays_2_components
};

NJS_TEX lost_colony_model_resources_textures_3[6] = {
ASSET_lost_colony_model_resources_textures_3
};

GJS_ARRAY lost_colony_model_resources_geometry_object_3_model_vertex_arrays[4] = {
#include "assets/stg27D/lost_colony/model_resources_geometry_object_3_model_vertex_arrays.inc"
    model_resources_geometry_object_3_model_vertex_arrays_fields_0(lost_colony_model_resources_points_3, lost_colony_model_resources_geometry_object_3_model_vertex_arrays_2_components, lost_colony_model_resources_textures_3),
};

GJS_MATERIAL lost_colony_model_resources_geometry_materials_5[10] = {
ASSET_lost_colony_model_resources_geometry_materials_5
};

Uint8 lost_colony_model_resources_geometry_meshes_3_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_model_resources_geometry_meshes_3_1_display_list
};

GJS_MESHSET lost_colony_model_resources_geometry_meshes_3[1] = {
#include "assets/stg27D/lost_colony_model_resources_geometry_meshes_3.inc"
    { lost_colony_model_resources_geometry_meshes_3_fields_0(lost_colony_model_resources_geometry_materials_5, lost_colony_model_resources_geometry_meshes_3_1_display_list) },
};

GJS_MODEL lost_colony_model_resources_geometry_object_3_model = {
#include "assets/stg27D/lost_colony_model_resources_geometry_object_3_model.inc"
    lost_colony_model_resources_geometry_object_3_model_fields_0(lost_colony_model_resources_geometry_object_3_model_vertex_arrays, NULL, lost_colony_model_resources_geometry_meshes_3, NULL)
};

GJS_OBJECT lost_colony_model_resources_geometry_object_3 = {
#include "assets/stg27D/lost_colony_model_resources_geometry_object_3.inc"
    lost_colony_model_resources_geometry_object_3_fields_0(&lost_colony_model_resources_geometry_object_3_model, NULL, NULL)
};

NJS_POINT3 lost_colony_model_resources_points_4[31] = {
ASSET_lost_colony_model_resources_points_4
};

Uint32 lost_colony_model_resources_geometry_object_4_model_vertex_arrays_2_components[31] = {
ASSET_lost_colony_model_resources_geometry_object_4_model_vertex_arrays_2_components
};

NJS_TEX lost_colony_model_resources_textures_4[62] = {
ASSET_lost_colony_model_resources_textures_4
};

GJS_ARRAY lost_colony_model_resources_geometry_object_4_model_vertex_arrays[4] = {
#include "assets/stg27D/lost_colony/model_resources_geometry_object_4_model_vertex_arrays.inc"
    model_resources_geometry_object_4_model_vertex_arrays_fields_0(lost_colony_model_resources_points_4, lost_colony_model_resources_geometry_object_4_model_vertex_arrays_2_components, lost_colony_model_resources_textures_4),
};

GJS_MATERIAL lost_colony_model_resources_geometry_materials_6[10] = {
ASSET_lost_colony_model_resources_geometry_materials_6
};

GJS_MATERIAL lost_colony_model_resources_geometry_materials_7[1] = {
ASSET_lost_colony_model_resources_geometry_materials_7
};

GJS_MATERIAL lost_colony_model_resources_geometry_materials_8[1] = {
ASSET_lost_colony_model_resources_geometry_materials_8
};

Uint8 lost_colony_model_resources_geometry_meshes_4_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_model_resources_geometry_meshes_4_1_display_list
};

Uint8 lost_colony_model_resources_geometry_meshes_4_2_display_list[128] __attribute__((aligned(32))) = {
ASSET_lost_colony_model_resources_geometry_meshes_4_2_display_list
};

Uint8 lost_colony_model_resources_geometry_meshes_4_3_display_list[128] __attribute__((aligned(32))) = {
ASSET_lost_colony_model_resources_geometry_meshes_4_3_display_list
};

GJS_MESHSET lost_colony_model_resources_geometry_meshes_4[3] = {
#include "assets/stg27D/lost_colony_model_resources_geometry_meshes_4.inc"
    { lost_colony_model_resources_geometry_meshes_4_fields_0(lost_colony_model_resources_geometry_materials_6, lost_colony_model_resources_geometry_meshes_4_1_display_list) },
    { lost_colony_model_resources_geometry_meshes_4_fields_1(lost_colony_model_resources_geometry_materials_7, lost_colony_model_resources_geometry_meshes_4_2_display_list) },
    { lost_colony_model_resources_geometry_meshes_4_fields_2(lost_colony_model_resources_geometry_materials_8, lost_colony_model_resources_geometry_meshes_4_3_display_list) },
};

GJS_MODEL lost_colony_model_resources_geometry_object_4_model = {
#include "assets/stg27D/lost_colony_model_resources_geometry_object_4_model.inc"
    lost_colony_model_resources_geometry_object_4_model_fields_0(lost_colony_model_resources_geometry_object_4_model_vertex_arrays, NULL, lost_colony_model_resources_geometry_meshes_4, NULL)
};

GJS_OBJECT lost_colony_model_resources_geometry_object_4 = {
#include "assets/stg27D/lost_colony_model_resources_geometry_object_4.inc"
    lost_colony_model_resources_geometry_object_4_fields_0(&lost_colony_model_resources_geometry_object_4_model, &lost_colony_model_resources_geometry_object_3, &lost_colony_model_resources_geometry_object_2)
};

NJS_POINT3 lost_colony_model_resources_points_5[83] = {
ASSET_lost_colony_model_resources_points_5
};

Uint32 lost_colony_model_resources_geometry_object_5_model_vertex_arrays_2_components[83] = {
ASSET_lost_colony_model_resources_geometry_object_5_model_vertex_arrays_2_components
};

NJS_TEX lost_colony_model_resources_textures_5[146] = {
ASSET_lost_colony_model_resources_textures_5
};

GJS_ARRAY lost_colony_model_resources_geometry_object_5_model_vertex_arrays[4] = {
#include "assets/stg27D/lost_colony/model_resources_geometry_object_5_model_vertex_arrays.inc"
    model_resources_geometry_object_5_model_vertex_arrays_fields_0(lost_colony_model_resources_points_5, lost_colony_model_resources_geometry_object_5_model_vertex_arrays_2_components, lost_colony_model_resources_textures_5),
};

GJS_MATERIAL lost_colony_model_resources_geometry_materials_9[10] = {
ASSET_lost_colony_model_resources_geometry_materials_9
};

GJS_MATERIAL lost_colony_model_resources_geometry_materials_10[1] = {
ASSET_lost_colony_model_resources_geometry_materials_10
};

GJS_MATERIAL lost_colony_model_resources_geometry_materials_11[1] = {
ASSET_lost_colony_model_resources_geometry_materials_11
};

GJS_MATERIAL lost_colony_model_resources_geometry_materials_12[1] = {
ASSET_lost_colony_model_resources_geometry_materials_12
};

GJS_MATERIAL lost_colony_model_resources_geometry_materials_13[1] = {
ASSET_lost_colony_model_resources_geometry_materials_13
};

GJS_MATERIAL lost_colony_model_resources_geometry_materials_14[1] = {
ASSET_lost_colony_model_resources_geometry_materials_14
};

Uint8 lost_colony_model_resources_geometry_meshes_5_1_display_list[128] __attribute__((aligned(32))) = {
ASSET_lost_colony_model_resources_geometry_meshes_5_1_display_list
};

Uint8 lost_colony_model_resources_geometry_meshes_5_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_model_resources_geometry_meshes_5_2_display_list
};

Uint8 lost_colony_model_resources_geometry_meshes_5_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_lost_colony_model_resources_geometry_meshes_5_3_display_list
};

Uint8 lost_colony_model_resources_geometry_meshes_5_4_display_list[128] __attribute__((aligned(32))) = {
ASSET_lost_colony_model_resources_geometry_meshes_5_4_display_list
};

Uint8 lost_colony_model_resources_geometry_meshes_5_5_display_list[128] __attribute__((aligned(32))) = {
ASSET_lost_colony_model_resources_geometry_meshes_5_5_display_list
};

Uint8 lost_colony_model_resources_geometry_meshes_5_6_display_list[96] __attribute__((aligned(32))) = {
ASSET_lost_colony_model_resources_geometry_meshes_5_6_display_list
};

GJS_MESHSET lost_colony_model_resources_geometry_meshes_5[6] = {
#include "assets/stg27D/lost_colony_model_resources_geometry_meshes_5.inc"
    { lost_colony_model_resources_geometry_meshes_5_fields_0(lost_colony_model_resources_geometry_materials_9, lost_colony_model_resources_geometry_meshes_5_1_display_list) },
    { lost_colony_model_resources_geometry_meshes_5_fields_1(lost_colony_model_resources_geometry_materials_10, lost_colony_model_resources_geometry_meshes_5_2_display_list) },
    { lost_colony_model_resources_geometry_meshes_5_fields_2(lost_colony_model_resources_geometry_materials_11, lost_colony_model_resources_geometry_meshes_5_3_display_list) },
    { lost_colony_model_resources_geometry_meshes_5_fields_3(lost_colony_model_resources_geometry_materials_12, lost_colony_model_resources_geometry_meshes_5_4_display_list) },
    { lost_colony_model_resources_geometry_meshes_5_fields_4(lost_colony_model_resources_geometry_materials_13, lost_colony_model_resources_geometry_meshes_5_5_display_list) },
    { lost_colony_model_resources_geometry_meshes_5_fields_5(lost_colony_model_resources_geometry_materials_14, lost_colony_model_resources_geometry_meshes_5_6_display_list) },
};

GJS_MODEL lost_colony_model_resources_geometry_object_5_model = {
#include "assets/stg27D/lost_colony_model_resources_geometry_object_5_model.inc"
    lost_colony_model_resources_geometry_object_5_model_fields_0(lost_colony_model_resources_geometry_object_5_model_vertex_arrays, NULL, NULL, lost_colony_model_resources_geometry_meshes_5)
};

GJS_OBJECT lost_colony_model_resources_geometry_object_5 = {
#include "assets/stg27D/lost_colony_model_resources_geometry_object_5.inc"
    lost_colony_model_resources_geometry_object_5_fields_0(&lost_colony_model_resources_geometry_object_5_model, &lost_colony_model_resources_geometry_object_4, NULL)
};

Sint16 lost_colony_model_resources_chunk_object_1_model_polygon_list[32] = {
ASSET_lost_colony_model_resources_chunk_object_1_model_polygon_list
};

CnkDiffuseStream6 lost_colony_model_resources_vertex_list_1 = {
ASSET_lost_colony_model_resources_vertex_list_1
};

NJS_CNK_MODEL lost_colony_model_resources_chunk_object_1_model = {
#include "assets/stg27D/lost_colony_model_resources_chunk_object_1_model.inc"
    lost_colony_model_resources_chunk_object_1_model_fields_0((Sint32*)&lost_colony_model_resources_vertex_list_1, lost_colony_model_resources_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT lost_colony_model_resources_chunk_object_1 = {
#include "assets/stg27D/lost_colony_model_resources_chunk_object_1.inc"
    lost_colony_model_resources_chunk_object_1_fields_0(&lost_colony_model_resources_chunk_object_1_model, NULL, NULL)
};

Sint16 lost_colony_model_resources_chunk_object_2_model_polygon_list[222] = {
ASSET_lost_colony_model_resources_chunk_object_2_model_polygon_list
};

CnkDiffuseStream31 lost_colony_model_resources_vertex_list_2 = {
ASSET_lost_colony_model_resources_vertex_list_2
};

NJS_CNK_MODEL lost_colony_model_resources_chunk_object_2_model = {
#include "assets/stg27D/lost_colony_model_resources_chunk_object_2_model.inc"
    lost_colony_model_resources_chunk_object_2_model_fields_0((Sint32*)&lost_colony_model_resources_vertex_list_2, lost_colony_model_resources_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT lost_colony_model_resources_chunk_object_2 = {
#include "assets/stg27D/lost_colony_model_resources_chunk_object_2.inc"
    lost_colony_model_resources_chunk_object_2_fields_0(&lost_colony_model_resources_chunk_object_2_model, &lost_colony_model_resources_chunk_object_1, NULL)
};

Sint16 lost_colony_model_resources_chunk_object_3_model_polygon_list[32] = {
ASSET_lost_colony_model_resources_chunk_object_3_model_polygon_list
};

CnkDiffuseStream6 lost_colony_model_resources_vertex_list_3 = {
ASSET_lost_colony_model_resources_vertex_list_3
};

NJS_CNK_MODEL lost_colony_model_resources_chunk_object_3_model = {
#include "assets/stg27D/lost_colony_model_resources_chunk_object_3_model.inc"
    lost_colony_model_resources_chunk_object_3_model_fields_0((Sint32*)&lost_colony_model_resources_vertex_list_3, lost_colony_model_resources_chunk_object_3_model_polygon_list)
};

NJS_CNK_OBJECT lost_colony_model_resources_chunk_object_3 = {
#include "assets/stg27D/lost_colony_model_resources_chunk_object_3.inc"
    lost_colony_model_resources_chunk_object_3_fields_0(&lost_colony_model_resources_chunk_object_3_model, NULL, NULL)
};

Sint16 lost_colony_model_resources_chunk_object_4_model_polygon_list[222] = {
ASSET_lost_colony_model_resources_chunk_object_4_model_polygon_list
};

CnkDiffuseStream31 lost_colony_model_resources_vertex_list_4 = {
ASSET_lost_colony_model_resources_vertex_list_4
};

NJS_CNK_MODEL lost_colony_model_resources_chunk_object_4_model = {
#include "assets/stg27D/lost_colony_model_resources_chunk_object_4_model.inc"
    lost_colony_model_resources_chunk_object_4_model_fields_0((Sint32*)&lost_colony_model_resources_vertex_list_4, lost_colony_model_resources_chunk_object_4_model_polygon_list)
};

NJS_CNK_OBJECT lost_colony_model_resources_chunk_object_4 = {
#include "assets/stg27D/lost_colony_model_resources_chunk_object_4.inc"
    lost_colony_model_resources_chunk_object_4_fields_0(&lost_colony_model_resources_chunk_object_4_model, &lost_colony_model_resources_chunk_object_3, &lost_colony_model_resources_chunk_object_2)
};

Sint16 lost_colony_model_resources_chunk_object_5_model_polygon_list[506] = {
ASSET_lost_colony_model_resources_chunk_object_5_model_polygon_list
};

CnkDiffuseStream83 lost_colony_model_resources_vertex_list_5 = {
ASSET_lost_colony_model_resources_vertex_list_5
};

NJS_CNK_MODEL lost_colony_model_resources_chunk_object_5_model = {
#include "assets/stg27D/lost_colony_model_resources_chunk_object_5_model.inc"
    lost_colony_model_resources_chunk_object_5_model_fields_0((Sint32*)&lost_colony_model_resources_vertex_list_5, lost_colony_model_resources_chunk_object_5_model_polygon_list)
};

NJS_CNK_OBJECT lost_colony_model_resources_chunk_object_5 = {
#include "assets/stg27D/lost_colony_model_resources_chunk_object_5.inc"
    lost_colony_model_resources_chunk_object_5_fields_0(&lost_colony_model_resources_chunk_object_5_model, &lost_colony_model_resources_chunk_object_4, NULL)
};

NJS_TEXNAME lost_colony_model_resources_texture_list_2_names[4] = {
#include "assets/stg27D/lost_colony_model_resources_texture_list_2_names.inc"
    { lost_colony_model_resources_texture_list_2_names_fields_0(lost_colony_miu128_cg017_label_3) },
    { lost_colony_model_resources_texture_list_2_names_fields_1(lost_colony_miu128_cg022_label_3) },
    { lost_colony_model_resources_texture_list_2_names_fields_2(lost_colony_miu64_cg003_label_1) },
    { lost_colony_model_resources_texture_list_2_names_fields_3(lost_colony_miu64_cg004_label_3) },
};

NJS_TEXLIST lost_colony_model_resources_texture_list_2 = {
#include "assets/stg27D/lost_colony_model_resources_texture_list_2.inc"
    lost_colony_model_resources_texture_list_2_fields_0(lost_colony_model_resources_texture_list_2_names)
};

NJS_POINT3 lost_colony_model_resources_points_6[26] = {
ASSET_lost_colony_model_resources_points_6
};

Uint32 lost_colony_model_resources_geometry_object_6_model_vertex_arrays_2_components[26] = {
ASSET_lost_colony_model_resources_geometry_object_6_model_vertex_arrays_2_components
};

NJS_TEX lost_colony_model_resources_textures_6[52] = {
ASSET_lost_colony_model_resources_textures_6
};

GJS_ARRAY lost_colony_model_resources_geometry_object_6_model_vertex_arrays[4] = {
#include "assets/stg27D/lost_colony/model_resources_geometry_object_6_model_vertex_arrays.inc"
    model_resources_geometry_object_6_model_vertex_arrays_fields_0(lost_colony_model_resources_points_6, lost_colony_model_resources_geometry_object_6_model_vertex_arrays_2_components, lost_colony_model_resources_textures_6),
};

GJS_MATERIAL lost_colony_model_resources_geometry_materials_15[10] = {
ASSET_lost_colony_model_resources_geometry_materials_15
};

GJS_MATERIAL lost_colony_model_resources_geometry_materials_16[1] = {
ASSET_lost_colony_model_resources_geometry_materials_16
};

GJS_MATERIAL lost_colony_model_resources_geometry_materials_17[1] = {
ASSET_lost_colony_model_resources_geometry_materials_17
};

GJS_MATERIAL lost_colony_model_resources_geometry_materials_18[1] = {
ASSET_lost_colony_model_resources_geometry_materials_18
};

Uint8 lost_colony_model_resources_geometry_meshes_6_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_model_resources_geometry_meshes_6_1_display_list
};

Uint8 lost_colony_model_resources_geometry_meshes_6_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_model_resources_geometry_meshes_6_2_display_list
};

Uint8 lost_colony_model_resources_geometry_meshes_6_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_model_resources_geometry_meshes_6_3_display_list
};

Uint8 lost_colony_model_resources_geometry_meshes_6_4_display_list[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_model_resources_geometry_meshes_6_4_display_list
};

GJS_MESHSET lost_colony_model_resources_geometry_meshes_6[4] = {
#include "assets/stg27D/lost_colony_model_resources_geometry_meshes_6.inc"
    { lost_colony_model_resources_geometry_meshes_6_fields_0(lost_colony_model_resources_geometry_materials_15, lost_colony_model_resources_geometry_meshes_6_1_display_list) },
    { lost_colony_model_resources_geometry_meshes_6_fields_1(lost_colony_model_resources_geometry_materials_16, lost_colony_model_resources_geometry_meshes_6_2_display_list) },
    { lost_colony_model_resources_geometry_meshes_6_fields_2(lost_colony_model_resources_geometry_materials_17, lost_colony_model_resources_geometry_meshes_6_3_display_list) },
    { lost_colony_model_resources_geometry_meshes_6_fields_3(lost_colony_model_resources_geometry_materials_18, lost_colony_model_resources_geometry_meshes_6_4_display_list) },
};

GJS_MODEL lost_colony_model_resources_geometry_object_6_model = {
#include "assets/stg27D/lost_colony_model_resources_geometry_object_6_model.inc"
    lost_colony_model_resources_geometry_object_6_model_fields_0(lost_colony_model_resources_geometry_object_6_model_vertex_arrays, NULL, NULL, lost_colony_model_resources_geometry_meshes_6)
};

GJS_OBJECT lost_colony_model_resources_geometry_object_6 = {
#include "assets/stg27D/lost_colony_model_resources_geometry_object_6.inc"
    lost_colony_model_resources_geometry_object_6_fields_0(&lost_colony_model_resources_geometry_object_6_model, NULL, NULL)
};

NJS_POINT3 lost_colony_model_resources_points_7[26] = {
ASSET_lost_colony_model_resources_points_7
};

Uint32 lost_colony_model_resources_geometry_object_7_model_vertex_arrays_2_components[26] = {
ASSET_lost_colony_model_resources_geometry_object_7_model_vertex_arrays_2_components
};

NJS_TEX lost_colony_model_resources_textures_7[52] = {
ASSET_lost_colony_model_resources_textures_7
};

GJS_ARRAY lost_colony_model_resources_geometry_object_7_model_vertex_arrays[4] = {
#include "assets/stg27D/lost_colony/model_resources_geometry_object_7_model_vertex_arrays.inc"
    model_resources_geometry_object_7_model_vertex_arrays_fields_0(lost_colony_model_resources_points_7, lost_colony_model_resources_geometry_object_7_model_vertex_arrays_2_components, lost_colony_model_resources_textures_7),
};

GJS_MATERIAL lost_colony_model_resources_geometry_materials_19[10] = {
ASSET_lost_colony_model_resources_geometry_materials_19
};

GJS_MATERIAL lost_colony_model_resources_geometry_materials_20[1] = {
ASSET_lost_colony_model_resources_geometry_materials_20
};

GJS_MATERIAL lost_colony_model_resources_geometry_materials_21[1] = {
ASSET_lost_colony_model_resources_geometry_materials_21
};

GJS_MATERIAL lost_colony_model_resources_geometry_materials_22[1] = {
ASSET_lost_colony_model_resources_geometry_materials_22
};

Uint8 lost_colony_model_resources_geometry_meshes_7_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_model_resources_geometry_meshes_7_1_display_list
};

Uint8 lost_colony_model_resources_geometry_meshes_7_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_model_resources_geometry_meshes_7_2_display_list
};

Uint8 lost_colony_model_resources_geometry_meshes_7_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_model_resources_geometry_meshes_7_3_display_list
};

Uint8 lost_colony_model_resources_geometry_meshes_7_4_display_list[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_model_resources_geometry_meshes_7_4_display_list
};

GJS_MESHSET lost_colony_model_resources_geometry_meshes_7[4] = {
#include "assets/stg27D/lost_colony_model_resources_geometry_meshes_7.inc"
    { lost_colony_model_resources_geometry_meshes_7_fields_0(lost_colony_model_resources_geometry_materials_19, lost_colony_model_resources_geometry_meshes_7_1_display_list) },
    { lost_colony_model_resources_geometry_meshes_7_fields_1(lost_colony_model_resources_geometry_materials_20, lost_colony_model_resources_geometry_meshes_7_2_display_list) },
    { lost_colony_model_resources_geometry_meshes_7_fields_2(lost_colony_model_resources_geometry_materials_21, lost_colony_model_resources_geometry_meshes_7_3_display_list) },
    { lost_colony_model_resources_geometry_meshes_7_fields_3(lost_colony_model_resources_geometry_materials_22, lost_colony_model_resources_geometry_meshes_7_4_display_list) },
};

GJS_MODEL lost_colony_model_resources_geometry_object_7_model = {
#include "assets/stg27D/lost_colony_model_resources_geometry_object_7_model.inc"
    lost_colony_model_resources_geometry_object_7_model_fields_0(lost_colony_model_resources_geometry_object_7_model_vertex_arrays, NULL, NULL, lost_colony_model_resources_geometry_meshes_7)
};

GJS_OBJECT lost_colony_model_resources_geometry_object_7 = {
#include "assets/stg27D/lost_colony_model_resources_geometry_object_7.inc"
    lost_colony_model_resources_geometry_object_7_fields_0(&lost_colony_model_resources_geometry_object_7_model, NULL, &lost_colony_model_resources_geometry_object_6)
};

char lost_colony_miu64_ee002_label_1[12] __attribute__((aligned(4))) = "miu64_ee002";

NJS_TEXNAME lost_colony_model_resources_texture_list_3_names[1] = {
#include "assets/stg27D/lost_colony_model_resources_texture_list_3_names.inc"
    { lost_colony_model_resources_texture_list_3_names_fields_0(lost_colony_miu64_ee002_label_1) },
};

NJS_TEXLIST lost_colony_model_resources_texture_list_3 = {
#include "assets/stg27D/lost_colony_model_resources_texture_list_3.inc"
    lost_colony_model_resources_texture_list_3_fields_0(lost_colony_model_resources_texture_list_3_names)
};

Sint16 lost_colony_model_resources_chunk_model_6_polygon_list[26] = {
ASSET_lost_colony_model_resources_chunk_model_6_polygon_list
};

CnkDiffuseStream4 lost_colony_model_resources_vertex_list_6 = {
ASSET_lost_colony_model_resources_vertex_list_6
};

NJS_CNK_MODEL lost_colony_model_resources_chunk_model_6 = {
#include "assets/stg27D/lost_colony_model_resources_chunk_model_6.inc"
    lost_colony_model_resources_chunk_model_6_fields_0((Sint32*)&lost_colony_model_resources_vertex_list_6, lost_colony_model_resources_chunk_model_6_polygon_list)
};

NJS_TEXNAME lost_colony_model_resources_texture_list_4_names[1] = {
#include "assets/stg27D/lost_colony_model_resources_texture_list_4_names.inc"
    { lost_colony_model_resources_texture_list_4_names_fields_0(lost_colony_miu64_ee002_label_1) },
};

NJS_TEXLIST lost_colony_model_resources_texture_list_4 = {
#include "assets/stg27D/lost_colony_model_resources_texture_list_4.inc"
    lost_colony_model_resources_texture_list_4_fields_0(lost_colony_model_resources_texture_list_4_names)
};

Sint16 lost_colony_model_resources_chunk_model_7_polygon_list[24] = {
ASSET_lost_colony_model_resources_chunk_model_7_polygon_list
};

CnkDiffuseStream3 lost_colony_model_resources_vertex_list_7 = {
ASSET_lost_colony_model_resources_vertex_list_7
};

NJS_CNK_MODEL lost_colony_model_resources_chunk_model_7 = {
#include "assets/stg27D/lost_colony_model_resources_chunk_model_7.inc"
    lost_colony_model_resources_chunk_model_7_fields_0((Sint32*)&lost_colony_model_resources_vertex_list_7, lost_colony_model_resources_chunk_model_7_polygon_list)
};

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST lost_colony_model_resources_texture_list_1;
extern NJS_TEXLIST lost_colony_model_resources_texture_list_4;
extern NJS_TEXLIST lost_colony_model_resources_texture_list_3;
extern NJS_TEXLIST lost_colony_model_resources_texture_list_2;

NJS_TEXLIST *lost_colony_model_resources_texture_lists[] = {
#include "assets/stg27D/lost_colony_model_resources_texture_lists.inc"
    lost_colony_model_resources_texture_lists_fields_0(&lost_colony_model_resources_texture_list_1, &lost_colony_model_resources_texture_list_4, &lost_colony_model_resources_texture_list_3, &lost_colony_model_resources_texture_list_2),
};

#include <MAIN/collision_range_api.h>
#include <MAIN/game_state.h>
#include <MAIN/set_user_flag.h>
#include <common/debris_velocity.h>
#include <common/earth_shake.h>
#include <common/item_growth_task.h>
#include <common/model_render_info.h>
#include <common/radial_particle_api.h>
#include <samt/core.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/shadow.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/task.h>
#include <stdlib.h>

extern CCL_INFO lost_colony_damage_collision_models_collision_shapes_1[1];
extern CCL_INFO lost_colony_damage_collision_models_collision_shapes_2[1];
extern ModelRenderInfo lost_colony_damage_collision_models_model_render_info[7];
extern NJS_CNK_MODEL lost_colony_model_resources_chunk_model_6;
extern NJS_CNK_MODEL lost_colony_model_resources_chunk_model_7;
extern NJS_TEXLIST lost_colony_model_resources_texture_list_3;
extern NJS_TEXLIST lost_colony_model_resources_texture_list_4;
extern NJS_TEXLIST lost_colony_model_resources_texture_list_2;
extern NJS_TEXLIST lost_colony_model_resources_texture_list_1;
extern GJS_OBJECT lost_colony_model_resources_geometry_object_5;
extern GJS_OBJECT lost_colony_model_resources_geometry_object_7;
extern GJS_OBJECT lost_colony_model_resources_geometry_object_6;
extern NJS_CNK_OBJECT lost_colony_model_resources_chunk_object_5;
extern NJS_CNK_OBJECT lost_colony_model_resources_chunk_object_2;
extern NJS_CNK_OBJECT lost_colony_model_resources_chunk_object_4;
extern f32 lost_colony_dmg_col_exec_scl_x_increment;
extern f32 lost_colony_damage_collision_initial_shake_speed;
extern f32 lost_colony_damage_collision_delayed_shake_speed;
extern f32 lost_colony_stage_fog_blend_state_counter;
extern char DmgColExecTaskName[];
extern DebrisVelocityCreator EfCrash3DExplicitNoSpin;

s32 CheckRangeOut(task *tp);
task *CreateCapsuleChild(task *parent, s32 slot, NJS_POINT3 *position);
void late_DrawModel(GJS_MODEL *model);
void late_EntryDrawTaskAtWithMatrix(task *tp, const NJS_POINT3 *position, task_exec draw, f32 radius);
void late_DrawModelColor(GJS_MODEL *model, u32 color);
u32 InterpolatePackedColors(u32 first, u32 second, f32 amount);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *model);

void CapsuleBombDestroy(task *tp);
void ObjectCapsuleBombExec(task *tp);
void CapsuleBombDisplay(task *tp);

float fabsf(float value);

typedef union CapsuleDirection {
    NJS_VECTOR v;
    f32 component[3];
} CapsuleDirection;

size_assert(CapsuleDirection, 12);
// Expand the damage collision until its size limit, updating the collision range each tick.
/** Expands the blast's damaging area after the explosion, then removes the hitbox. */
void DmgColExec(task *tp)
{
    taskwk *work = tp->twp;
    work->scl.x += lost_colony_dmg_col_exec_scl_x_increment;
    if (work->scl.x > 80.0f) {
        FreeTask(tp);
        return;
    }
    work->cwp->info->a = work->scl.x;
    CCL_CalcRange(tp);
    CCL_Entry(tp);
}

void ObjectCapsuleBomb(task *tp)
{
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp))
        return;
    tp->disp = CapsuleBombDisplay;
    tp->exec = ObjectCapsuleBombExec;
    tp->dest = CapsuleBombDestroy;
    work->scl.z = work->pos.y;
    CreateCapsuleChild(tp, 0, &work->pos);
    CCL_Init(tp, lost_colony_damage_collision_models_collision_shapes_1, 1, 4);
    if (tp->ocp && GetSetObjectUserFlag(tp))
        work->mode = 2;
}


void CapsuleBombDestroy(task *tp)
{
    taskwk *work = tp->twp;
    if (tp->ocp && (work->mode == 2))
        SetConditionFlag(tp, 1);
}

#pragma push
#pragma opt_propagation off
/** Breaks the moving capsule on a hit, then starts the blast and reward burst before it resets. */
void ObjectCapsuleBombExec(task *tp)
{
    taskwk *work = tp->twp;
    Angle3 shadow;
    Angle3 angles;
    NJS_VECTOR position;
    CapsuleDirection direction;
    float speed;
    float y;
    float center;
    float height;
    float ground;
    int sector;
    int layer;
    task *child;
    struct {
        Angle yaw;
    } emission;
    if (CheckRangeOut(tp))
        return;
    switch (work->mode)
    {
    case 0:
        if (work->smode)
        {
            emission.yaw = 0;
            shadow.x = emission.yaw;
            shadow.y = work->ang.y;
            shadow.z = emission.yaw;
            work->mode = 1;
            work->wtimer = emission.yaw;
            SE_Call(0x1011, 0, 0, 0);
            ground = GetShadowPos(work->pos.x, work->pos.y, work->pos.z, &shadow);
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateEx(&work->pos);
            njRotateY(NULL, work->ang.y);
            for (sector = 0; sector < 8; sector++)
            {
                for (layer = 0; layer < 5; layer++)
                {
                    float *component;
                    direction.v.x = njSin(emission.yaw);
                    direction.v.z = njCos(emission.yaw);
                    direction.v.y = (0.5f * (((float)layer) - 2.0f)) + (0.3f * (0.000030517578125f * ((float)rand())));
                    position.x = 10.0f * direction.v.x;
                    position.y = (3.0f * ((float)layer)) - 7.5f;
                    position.z = 10.0f * direction.v.z;
                    angles.x = 0;
                    angles.y = (Angle)((u32)work->ang.y + (u32)emission.yaw);
                    angles.z = 0;
                    njCalcPoint(NULL, &position, &position);
                    njCalcVector(NULL, &direction.v, &direction.v);
                    component = direction.component;
                    *(component++) *= 0.8f + (1.5f * (0.000030517578125f * ((float)rand())));
                    *(component++) *= 0.8f + (1.5f * (0.000030517578125f * ((float)rand())));
                    *component *= 0.8f + (1.5f * (0.000030517578125f * ((float)rand())));
                    if ((sector + layer) & 1)
                        EfCrash3DExplicitNoSpin(&position, &angles, ground, &direction.v, &lost_colony_model_resources_chunk_model_6, lost_colony_damage_collision_models_model_render_info[5].cachedModel, &lost_colony_model_resources_texture_list_3, 0x22000);
                    else
                        EfCrash3DExplicitNoSpin(&position, &angles, ground, &direction.v, &lost_colony_model_resources_chunk_model_7, lost_colony_damage_collision_models_model_render_info[6].cachedModel, &lost_colony_model_resources_texture_list_4, 0x22000);
                }

                emission.yaw += 0x2000;
            }

            njPopMatrixEx();
        } else if (!tp->ctp && work->wtimer == 0) {
            CreateCapsuleChild(tp, 0, &work->pos);
        }
        break;

    case 1:
        if ((work->wtimer++) > 20)
        {
            SE_Call(11, NULL, 0, 80);
            work->mode = 2;
            work->wtimer = 0;
            SpawnTimedBurst(3, &work->pos);
            child = CreateElementalTask(2, LEV_3, DmgColExec, DmgColExecTaskName);
            if (child)
            {
                CCL_Init(child, lost_colony_damage_collision_models_collision_shapes_2, 1, 2);
                child->twp->pos = work->pos;
                child->twp->scl.x = 0.0f;
            }
            ItemBoxCreateGrowthLimit(&work->pos, 80.0f);
            CameraShakeImpulseCreate(&work->pos, 300.0f, lost_colony_damage_collision_initial_shake_speed);
            lost_colony_stage_fog_blend_state_counter += 0.3f;
        }
        break;

    case 2:
        if ((work->wtimer++) > 180)
        {
            work->pos.y = (work->scl.z - fabsf(work->scl.y)) - 20.0f;
            work->smode = 0;
            work->wtimer = 0;
            work->mode = 0;
        }
        if (work->wtimer == 10) {
            CameraShakeImpulseCreate(&work->pos, 350.0f, lost_colony_damage_collision_delayed_shake_speed);
            lost_colony_stage_fog_blend_state_counter += 3.0f;
        }
        break;

    }

    if (work->mode == 0)
    {
        height = 20.0f + fabsf(work->scl.y);
        speed = work->scl.x;
        if (speed > 0.0f)
        {
            y = work->pos.y;
            center = work->scl.z;
            if (y >= (center + height))
            {
                if (work->wtimer > (work->ang.x & 255))
                {
                    work->pos.y = center - height;
                    work->wtimer = 0;
                }
                else
                {
                    work->wtimer++;
                    work->pos.y = work->scl.z + height;
                    if (tp->ctp)
                        FreeTask(tp->ctp);
                }
            }
            else
                work->pos.y = y + speed;
        }
        else
        {
            y = work->pos.y;
            center = work->scl.z;
            if (y <= (center - height))
            {
                if (work->wtimer > (work->ang.x & 255))
                {
                    work->pos.y = center + height;
                    work->wtimer = 0;
                }
                else
                {
                    work->wtimer++;
                    work->pos.y = work->scl.z - height;
                    if (tp->ctp)
                        FreeTask(tp->ctp);
                }
            }
            else
                work->pos.y = y + speed;
        }
        if (tp->ctp)
            tp->ctp->twp->pos.y = work->pos.y;
        CCL_Entry(tp);
    }
}

#pragma pop

__declspec(weak) f32 fabsf(f32 value)
{
    return  __fabsf ( value );
}


void CapsuleBombDrawModel(task *tp)
{
    njCnkDrawDirectModel(lost_colony_model_resources_chunk_object_5.model);
}

void CapsuleBombDisplay(task *tp)
{
    taskwk *work = tp->twp;
    f32 rawFade;
    NJS_POINT3 transformed;
    f32 amount;
    f32 offset;
    u32 color;
    u32 index;
    NJS_CNK_OBJECT *object;
    NJS_CNK_OBJECT **child;
    GJS_MODEL *model;
    Sint16 *material;
    njCalcPoint(NULL, &work->pos, &transformed);
    transformed.z = -transformed.z;
    if ((transformed.z < -50.0f) || (transformed.z > 500.0f))
        return;
    njPushMatrixEx();
    njSetTexture(&lost_colony_model_resources_texture_list_2);
    switch (work->mode) {
    case 1:
        amount = (f32)work->wtimer / 20.0f;
        amount *= amount;
        if (amount > 1.0f)
            amount = 1.0f;
        if (amount < 0.0f)
            amount = 0.0f;
        amount = 1.0f - amount;
        njTranslate(NULL, work->pos.x, work->pos.y + (offset = 9.5f * amount), work->pos.z);
        njRotateY(NULL, work->ang.y);
        late_DrawModel(lost_colony_model_resources_geometry_object_7.model);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslate(NULL, work->pos.x, work->pos.y - offset, work->pos.z);
        njRotateY(NULL, work->ang.y);
        late_DrawModel(lost_colony_model_resources_geometry_object_6.model);
        njPopMatrixEx();
        njPushMatrixEx();
        break;

    case 2:
        if (work->wtimer < 30) {
            f32 raw = 1.0f - (f32)work->wtimer / 30.0f;
            rawFade = raw;
            amount = raw;
            if (rawFade > 1.0f)
                amount = 1.0f;
            if (amount < 0.0f)
                amount = 0.0f;
            color = InterpolatePackedColors(0xFF1010, 0xFFFFFFFF, amount);
            njTranslate(NULL, work->pos.x, work->pos.y, work->pos.z);
            njRotateY(NULL, work->ang.y);
            late_DrawModelColor(lost_colony_model_resources_geometry_object_7.model, color);
            late_DrawModelColor(lost_colony_model_resources_geometry_object_6.model, color);
            njPopMatrixEx();
            njPushMatrixEx();
        }
        break;
    }

    njSetTexture(&lost_colony_model_resources_texture_list_1);
    if ((work->mode == 0) || ((work->mode == 1) && (work->wtimer < 1))) {
        njTranslateEx(&work->pos);
        njRotateY(NULL, work->ang.y + (sa2GameState.stageFrameCount * 224));
        model = lost_colony_model_resources_geometry_object_5.model;
        late_EntryDrawTaskAtWithMatrix(tp, &model->center, CapsuleBombDrawModel, 15.0f + model->r);
        njPopMatrixEx();
        njPushMatrixEx();
    }
    if (work->ang.x & 0x100) {
        index = (sa2GameState.stageFrameCount >> 1) % 13;
        offset = fabsf(work->scl.y);
        njTranslate(NULL, work->pos.x, work->scl.z + offset, work->pos.z);
        njRotateY(NULL, work->ang.y);
        njRotateX(NULL, (object = &lost_colony_model_resources_chunk_object_2)->ang.x);
        njCnkDrawDirectModel(object->model);
        child = &object->child;
        material = (*child)->model->plist + 7;
        *material = ((*material) & 0xC000) | (index + 9);
        njTranslate(NULL, 0.0f, (*child)->pos.y, 0.0f);
        njCnkDrawDirectModel((*child)->model);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslate(NULL, work->pos.x, work->scl.z - offset, work->pos.z);
        njRotateY(NULL, work->ang.y);
        njRotateX(NULL, (object = &lost_colony_model_resources_chunk_object_4)->ang.x);
        njCnkDrawDirectModel(object->model);
        child = &object->child;
        material = (*child)->model->plist + 7;
        *material = ((*material) & 0xC000) | (index + 9);
        njTranslate(NULL, 0.0f, (*child)->pos.y, 0.0f);
        njCnkDrawDirectModel((*child)->model);
    }
    njPopMatrixEx();
}

#include "assets/stg27D/damage_collision_models.inc"

#include "samt/core.h"
#include "common/model_render_info.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST lost_colony_model_resources_texture_list_1;
extern NJS_TEXLIST lost_colony_model_resources_texture_list_4;
extern NJS_TEXLIST lost_colony_model_resources_texture_list_3;
extern NJS_TEXLIST lost_colony_model_resources_texture_list_2;

CCL_INFO lost_colony_damage_collision_models_collision_shapes_1[1] = {
ASSET_lost_colony_damage_collision_models_collision_shapes_1
};

CCL_INFO lost_colony_damage_collision_models_collision_shapes_2[1] = {
ASSET_lost_colony_damage_collision_models_collision_shapes_2
};

ModelRenderInfo lost_colony_damage_collision_models_model_render_info[] = {
#include "assets/stg27D/lost_colony_damage_collision_models_model_render_info.inc"
    { lost_colony_damage_collision_models_model_render_info_fields_0(&lost_colony_model_resources_texture_list_1, NULL) },
    { lost_colony_damage_collision_models_model_render_info_fields_1(&lost_colony_model_resources_texture_list_1, NULL) },
    { lost_colony_damage_collision_models_model_render_info_fields_2(&lost_colony_model_resources_texture_list_1, NULL) },
    { lost_colony_damage_collision_models_model_render_info_fields_3(&lost_colony_model_resources_texture_list_2, NULL) },
    { lost_colony_damage_collision_models_model_render_info_fields_4(&lost_colony_model_resources_texture_list_2, NULL) },
    { lost_colony_damage_collision_models_model_render_info_fields_5(&lost_colony_model_resources_texture_list_3, NULL) },
    { lost_colony_damage_collision_models_model_render_info_fields_6(&lost_colony_model_resources_texture_list_4, NULL) },
};

#include "assets/stg27D/damage_collision.inc"

#include <sa2b_types.h>

f32 lost_colony_dmg_col_exec_scl_x_increment =
ASSET_lbl_27_data_5C8B0
;
f32 lost_colony_damage_collision_initial_shake_speed =
ASSET_lbl_27_data_5C8B4
;
f32 lost_colony_damage_collision_delayed_shake_speed =
ASSET_lbl_27_data_5C8B8
;
char DmgColExecTaskName[] = {
ASSET_DmgColExecTaskName
};
