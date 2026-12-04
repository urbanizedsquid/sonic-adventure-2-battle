#include "assets/stg11D/ginja_object_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/sonic/texture.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

extern char shared_ginja_object_models_texture_names_1_miu128_ig009_texture_name[13];
extern char shared_ginja_object_models_texture_names_1_miu128_ig010_texture_name[13];
extern char shared_ginja_object_models_texture_names_1_miu128_ig030_texture_name[13];
extern char shared_ginja_object_models_texture_names_1_miu32_ig010_texture_name[12];
extern char shared_ginja_object_models_texture_names_1_miu64_ig002_texture_name[12];
extern char shared_ginja_object_models_texture_names_1_miu64_ig008_texture_name[12];
extern char shared_ginja_object_models_texture_names_1_miu64_ig009_texture_name[12];
extern char shared_ginja_object_models_texture_names_1_miu64_ig010_texture_name[12];
extern char shared_ginja_object_models_texture_names_1_miu64_ig014_texture_name[12];
extern char shared_ginja_object_models_texture_names_1_miu64_ig016_texture_name[12];
extern char shared_ginja_object_models_texture_names_1_miu64_ig017_texture_name[12];
extern char shared_ginja_object_models_texture_names_1_pr128_14_texture_name[9];
extern char shared_ginja_object_models_texture_names_1_pr128_15_texture_name[9];
extern char shared_ginja_object_models_texture_names_1_pr128_16_texture_name[9];
extern char shared_ginja_object_models_texture_names_1_pr128_27_texture_name[9];
extern NJS_TEXNAME shared_ginja_object_models_texture_names_1[15];
extern NJS_TEXLIST shared_ginja_object_models_texture_lists_1;
extern NJS_POINT3 shared_ginja_object_models_points_1[53];
extern NJS_VECTOR shared_ginja_object_models_vectors_1[53];
extern NJS_TEX shared_ginja_object_models_texcoords_1[123];
extern GJS_ARRAY shared_ginja_object_models_vertex_arrays_1[4];
extern GJS_MATERIAL shared_ginja_object_models_ginja_materials_1[10];
extern GJS_MATERIAL shared_ginja_object_models_ginja_materials_2[1];
extern GJS_MATERIAL shared_ginja_object_models_ginja_materials_3[1];
extern GJS_MATERIAL shared_ginja_object_models_ginja_materials_4[1];
extern Uint8 shared_ginja_object_models_mesh_sets_1_mesh_entry_00_display_list[192];
extern Uint8 shared_ginja_object_models_mesh_sets_1_mesh_entry_01_display_list[96];
extern Uint8 shared_ginja_object_models_mesh_sets_1_mesh_entry_02_display_list[64];
extern Uint8 shared_ginja_object_models_mesh_sets_1_mesh_entry_03_display_list[160];
extern GJS_MESHSET shared_ginja_object_models_mesh_sets_1[4];
extern GJS_MODEL shared_ginja_object_models_ginja_models_1;
extern GJS_OBJECT shared_ginja_object_models_ginja_objects_1;
extern NJS_POINT3 shared_ginja_object_models_points_2[16];
extern NJS_VECTOR shared_ginja_object_models_vectors_2[16];
extern NJS_TEX shared_ginja_object_models_texcoords_2[35];
extern GJS_ARRAY shared_ginja_object_models_vertex_arrays_2[4];
extern GJS_MATERIAL shared_ginja_object_models_ginja_materials_5[10];
extern GJS_MATERIAL shared_ginja_object_models_ginja_materials_6[1];
extern Uint8 shared_ginja_object_models_mesh_sets_2_mesh_entry_00_display_list[96];
extern Uint8 shared_ginja_object_models_mesh_sets_2_mesh_entry_01_display_list[64];
extern GJS_MESHSET shared_ginja_object_models_mesh_sets_2[2];
extern GJS_MODEL shared_ginja_object_models_ginja_models_2;
extern GJS_OBJECT shared_ginja_object_models_ginja_objects_2;
extern NJS_POINT3 shared_ginja_object_models_points_3[62];
extern NJS_VECTOR shared_ginja_object_models_vectors_3[62];
extern NJS_TEX shared_ginja_object_models_texcoords_3[98];
extern GJS_ARRAY shared_ginja_object_models_vertex_arrays_3[4];
extern GJS_MATERIAL shared_ginja_object_models_ginja_materials_7[10];
extern GJS_MATERIAL shared_ginja_object_models_ginja_materials_8[1];
extern GJS_MATERIAL shared_ginja_object_models_ginja_materials_9[1];
extern GJS_MATERIAL shared_ginja_object_models_ginja_materials_10[1];
extern GJS_MATERIAL shared_ginja_object_models_ginja_materials_11[1];
extern GJS_MATERIAL shared_ginja_object_models_ginja_materials_12[1];
extern GJS_MATERIAL shared_ginja_object_models_ginja_materials_13[1];
extern GJS_MATERIAL shared_ginja_object_models_ginja_materials_14[1];
extern GJS_MATERIAL shared_ginja_object_models_ginja_materials_15[1];
extern Uint8 shared_ginja_object_models_mesh_sets_3_mesh_entry_00_display_list[32];
extern Uint8 shared_ginja_object_models_mesh_sets_3_mesh_entry_01_display_list[96];
extern Uint8 shared_ginja_object_models_mesh_sets_3_mesh_entry_02_display_list[64];
extern Uint8 shared_ginja_object_models_mesh_sets_3_mesh_entry_03_display_list[64];
extern Uint8 shared_ginja_object_models_mesh_sets_3_mesh_entry_04_display_list[32];
extern Uint8 shared_ginja_object_models_mesh_sets_3_mesh_entry_05_display_list[128];
extern Uint8 shared_ginja_object_models_mesh_sets_3_mesh_entry_06_display_list[64];
extern Uint8 shared_ginja_object_models_mesh_sets_3_mesh_entry_07_display_list[64];
extern Uint8 shared_ginja_object_models_mesh_sets_3_mesh_entry_08_display_list[64];
extern GJS_MESHSET shared_ginja_object_models_mesh_sets_3[9];
extern GJS_MODEL shared_ginja_object_models_ginja_models_3;
extern GJS_OBJECT shared_ginja_object_models_ginja_objects_3;
extern char shared_ginja_object_models_texture_names_2_miu32_ig003_texture_name[12];
extern NJS_TEXNAME shared_ginja_object_models_texture_names_2[1];
extern NJS_TEXLIST shared_ginja_object_models_texture_lists_2;
extern NJS_POINT3 shared_ginja_object_models_points_4[4];
extern Uint32 shared_ginja_object_models_components[4];
extern NJS_TEX shared_ginja_object_models_texcoords_4[4];
extern GJS_ARRAY shared_ginja_object_models_vertex_arrays_4[4];
extern GJS_MATERIAL shared_ginja_object_models_ginja_materials_16[10];
extern Uint8 shared_ginja_object_models_mesh_sets_4_mesh_entry_00_display_list[32];
extern GJS_MESHSET shared_ginja_object_models_mesh_sets_4[1];
extern GJS_MODEL shared_ginja_object_models_ginja_models_4;
extern GJS_OBJECT shared_ginja_object_models_ginja_objects_4;

char shared_ginja_object_models_texture_names_1_miu128_ig009_texture_name[13] __attribute__((aligned(4))) = "miu128_ig009";

char shared_ginja_object_models_texture_names_1_miu128_ig010_texture_name[13] __attribute__((aligned(4))) = "miu128_ig010";

char shared_ginja_object_models_texture_names_1_miu128_ig030_texture_name[13] __attribute__((aligned(4))) = "miu128_ig030";

char shared_ginja_object_models_texture_names_1_miu32_ig010_texture_name[12] __attribute__((aligned(4))) = "miu32_ig010";

char shared_ginja_object_models_texture_names_1_miu64_ig002_texture_name[12] __attribute__((aligned(4))) = "miu64_ig002";

char shared_ginja_object_models_texture_names_1_miu64_ig008_texture_name[12] __attribute__((aligned(4))) = "miu64_ig008";

char shared_ginja_object_models_texture_names_1_miu64_ig009_texture_name[12] __attribute__((aligned(4))) = "miu64_ig009";

char shared_ginja_object_models_texture_names_1_miu64_ig010_texture_name[12] __attribute__((aligned(4))) = "miu64_ig010";

char shared_ginja_object_models_texture_names_1_miu64_ig014_texture_name[12] __attribute__((aligned(4))) = "miu64_ig014";

char shared_ginja_object_models_texture_names_1_miu64_ig016_texture_name[12] __attribute__((aligned(4))) = "miu64_ig016";

char shared_ginja_object_models_texture_names_1_miu64_ig017_texture_name[12] __attribute__((aligned(4))) = "miu64_ig017";

char shared_ginja_object_models_texture_names_1_pr128_14_texture_name[9] __attribute__((aligned(4))) = "pr128_14";

char shared_ginja_object_models_texture_names_1_pr128_15_texture_name[9] __attribute__((aligned(4))) = "pr128_15";

char shared_ginja_object_models_texture_names_1_pr128_16_texture_name[9] __attribute__((aligned(4))) = "pr128_16";

char shared_ginja_object_models_texture_names_1_pr128_27_texture_name[9] __attribute__((aligned(4))) = "pr128_27";

NJS_TEXNAME shared_ginja_object_models_texture_names_1[15] = {
    { shared_ginja_object_models_texture_names_1_miu128_ig009_texture_name, 0x0u, 0x0u },
    { shared_ginja_object_models_texture_names_1_miu128_ig010_texture_name, 0x0u, 0x0u },
    { shared_ginja_object_models_texture_names_1_miu128_ig030_texture_name, 0x0u, 0x0u },
    { shared_ginja_object_models_texture_names_1_miu32_ig010_texture_name, 0x0u, 0x0u },
    { shared_ginja_object_models_texture_names_1_miu64_ig002_texture_name, 0x0u, 0x0u },
    { shared_ginja_object_models_texture_names_1_miu64_ig008_texture_name, 0x0u, 0x0u },
    { shared_ginja_object_models_texture_names_1_miu64_ig009_texture_name, 0x0u, 0x0u },
    { shared_ginja_object_models_texture_names_1_miu64_ig010_texture_name, 0x0u, 0x0u },
    { shared_ginja_object_models_texture_names_1_miu64_ig014_texture_name, 0x0u, 0x0u },
    { shared_ginja_object_models_texture_names_1_miu64_ig016_texture_name, 0x0u, 0x0u },
    { shared_ginja_object_models_texture_names_1_miu64_ig017_texture_name, 0x0u, 0x0u },
    { shared_ginja_object_models_texture_names_1_pr128_14_texture_name, 0x0u, 0x0u },
    { shared_ginja_object_models_texture_names_1_pr128_15_texture_name, 0x0u, 0x0u },
    { shared_ginja_object_models_texture_names_1_pr128_16_texture_name, 0x0u, 0x0u },
    { shared_ginja_object_models_texture_names_1_pr128_27_texture_name, 0x0u, 0x0u }
};

NJS_TEXLIST shared_ginja_object_models_texture_lists_1 = { shared_ginja_object_models_texture_names_1, 15 };

NJS_POINT3 shared_ginja_object_models_points_1[53] = {
ASSET_shared_ginja_object_models_points_1
};

NJS_VECTOR shared_ginja_object_models_vectors_1[53] = {
ASSET_shared_ginja_object_models_vectors_1
};

NJS_TEX shared_ginja_object_models_texcoords_1[123] = {
ASSET_shared_ginja_object_models_texcoords_1
};

GJS_ARRAY shared_ginja_object_models_vertex_arrays_1[4] = {
#include "assets/stg11D/shared_ginja_object_models_vertex_arrays_1.inc"
    { shared_ginja_object_models_vertex_arrays_1_fields_0(shared_ginja_object_models_points_1) },
    { shared_ginja_object_models_vertex_arrays_1_fields_1(shared_ginja_object_models_vectors_1) },
    { shared_ginja_object_models_vertex_arrays_1_fields_2(shared_ginja_object_models_texcoords_1) },
    { shared_ginja_object_models_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL shared_ginja_object_models_ginja_materials_1[10] = {
ASSET_shared_ginja_object_models_ginja_materials_1
};

GJS_MATERIAL shared_ginja_object_models_ginja_materials_2[1] = {
ASSET_shared_ginja_object_models_ginja_materials_2
};

GJS_MATERIAL shared_ginja_object_models_ginja_materials_3[1] = {
ASSET_shared_ginja_object_models_ginja_materials_3
};

GJS_MATERIAL shared_ginja_object_models_ginja_materials_4[1] = {
ASSET_shared_ginja_object_models_ginja_materials_4
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 shared_ginja_object_models_mesh_sets_1_mesh_entry_00_display_list[192] __attribute__((aligned(32))) = {
ASSET_shared_ginja_object_models_display_list_copy_1
};

Uint8 shared_ginja_object_models_mesh_sets_1_mesh_entry_01_display_list[96] __attribute__((aligned(32))) = {
ASSET_shared_ginja_object_models_display_list_copy_2
};

Uint8 shared_ginja_object_models_mesh_sets_1_mesh_entry_02_display_list[64] __attribute__((aligned(32))) = {
ASSET_shared_ginja_object_models_display_list_copy_3
};

Uint8 shared_ginja_object_models_mesh_sets_1_mesh_entry_03_display_list[160] __attribute__((aligned(32))) = {
ASSET_shared_ginja_object_models_display_list_copy_4
};

GJS_MESHSET shared_ginja_object_models_mesh_sets_1[4] = {
#include "assets/stg11D/shared_ginja_object_models_mesh_sets_1.inc"
    { shared_ginja_object_models_mesh_sets_1_fields_0(shared_ginja_object_models_ginja_materials_1, shared_ginja_object_models_mesh_sets_1_mesh_entry_00_display_list) },
    { shared_ginja_object_models_mesh_sets_1_fields_1(shared_ginja_object_models_ginja_materials_2, shared_ginja_object_models_mesh_sets_1_mesh_entry_01_display_list) },
    { shared_ginja_object_models_mesh_sets_1_fields_2(shared_ginja_object_models_ginja_materials_3, shared_ginja_object_models_mesh_sets_1_mesh_entry_02_display_list) },
    { shared_ginja_object_models_mesh_sets_1_fields_3(shared_ginja_object_models_ginja_materials_4, shared_ginja_object_models_mesh_sets_1_mesh_entry_03_display_list) },
};

GJS_MODEL shared_ginja_object_models_ginja_models_1 = {
#include "assets/stg11D/shared_ginja_object_models_ginja_models_1.inc"
    shared_ginja_object_models_ginja_models_1_fields_0(shared_ginja_object_models_vertex_arrays_1, NULL, shared_ginja_object_models_mesh_sets_1, NULL)
};

GJS_OBJECT shared_ginja_object_models_ginja_objects_1 = {
#include "assets/stg11D/shared_ginja_object_models_ginja_objects_1.inc"
    shared_ginja_object_models_ginja_objects_1_fields_0(&shared_ginja_object_models_ginja_models_1, NULL, NULL)
};

NJS_POINT3 shared_ginja_object_models_points_2[16] = {
ASSET_shared_ginja_object_models_points_2
};

NJS_VECTOR shared_ginja_object_models_vectors_2[16] = {
ASSET_shared_ginja_object_models_vectors_2
};

NJS_TEX shared_ginja_object_models_texcoords_2[35] = {
ASSET_shared_ginja_object_models_texcoords_2
};

GJS_ARRAY shared_ginja_object_models_vertex_arrays_2[4] = {
#include "assets/stg11D/shared_ginja_object_models_vertex_arrays_2.inc"
    { shared_ginja_object_models_vertex_arrays_2_fields_0(shared_ginja_object_models_points_2) },
    { shared_ginja_object_models_vertex_arrays_2_fields_1(shared_ginja_object_models_vectors_2) },
    { shared_ginja_object_models_vertex_arrays_2_fields_2(shared_ginja_object_models_texcoords_2) },
    { shared_ginja_object_models_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL shared_ginja_object_models_ginja_materials_5[10] = {
ASSET_shared_ginja_object_models_ginja_materials_5
};

GJS_MATERIAL shared_ginja_object_models_ginja_materials_6[1] = {
ASSET_shared_ginja_object_models_ginja_materials_6
};

Uint8 shared_ginja_object_models_mesh_sets_2_mesh_entry_00_display_list[96] __attribute__((aligned(32))) = {
ASSET_shared_ginja_object_models_display_list_copy_5
};

Uint8 shared_ginja_object_models_mesh_sets_2_mesh_entry_01_display_list[64] __attribute__((aligned(32))) = {
ASSET_shared_ginja_object_models_display_list_copy_6
};

GJS_MESHSET shared_ginja_object_models_mesh_sets_2[2] = {
#include "assets/stg11D/shared_ginja_object_models_mesh_sets_2.inc"
    { shared_ginja_object_models_mesh_sets_2_fields_0(shared_ginja_object_models_ginja_materials_5, shared_ginja_object_models_mesh_sets_2_mesh_entry_00_display_list) },
    { shared_ginja_object_models_mesh_sets_2_fields_1(shared_ginja_object_models_ginja_materials_6, shared_ginja_object_models_mesh_sets_2_mesh_entry_01_display_list) },
};

GJS_MODEL shared_ginja_object_models_ginja_models_2 = {
#include "assets/stg11D/shared_ginja_object_models_ginja_models_2.inc"
    shared_ginja_object_models_ginja_models_2_fields_0(shared_ginja_object_models_vertex_arrays_2, NULL, shared_ginja_object_models_mesh_sets_2, NULL)
};

GJS_OBJECT shared_ginja_object_models_ginja_objects_2 = {
#include "assets/stg11D/shared_ginja_object_models_ginja_objects_2.inc"
    shared_ginja_object_models_ginja_objects_2_fields_0(&shared_ginja_object_models_ginja_models_2, NULL, &shared_ginja_object_models_ginja_objects_1)
};

NJS_POINT3 shared_ginja_object_models_points_3[62] = {
ASSET_shared_ginja_object_models_points_3
};

NJS_VECTOR shared_ginja_object_models_vectors_3[62] = {
ASSET_shared_ginja_object_models_vectors_3
};

NJS_TEX shared_ginja_object_models_texcoords_3[98] = {
ASSET_shared_ginja_object_models_texcoords_3
};

GJS_ARRAY shared_ginja_object_models_vertex_arrays_3[4] = {
#include "assets/stg11D/shared_ginja_object_models_vertex_arrays_3.inc"
    { shared_ginja_object_models_vertex_arrays_3_fields_0(shared_ginja_object_models_points_3) },
    { shared_ginja_object_models_vertex_arrays_3_fields_1(shared_ginja_object_models_vectors_3) },
    { shared_ginja_object_models_vertex_arrays_3_fields_2(shared_ginja_object_models_texcoords_3) },
    { shared_ginja_object_models_vertex_arrays_3_fields_3(NULL) },
};

GJS_MATERIAL shared_ginja_object_models_ginja_materials_7[10] = {
ASSET_shared_ginja_object_models_ginja_materials_7
};

GJS_MATERIAL shared_ginja_object_models_ginja_materials_8[1] = {
ASSET_shared_ginja_object_models_ginja_materials_8
};

GJS_MATERIAL shared_ginja_object_models_ginja_materials_9[1] = {
ASSET_shared_ginja_object_models_ginja_materials_9
};

GJS_MATERIAL shared_ginja_object_models_ginja_materials_10[1] = {
ASSET_shared_ginja_object_models_ginja_materials_10
};

GJS_MATERIAL shared_ginja_object_models_ginja_materials_11[1] = {
ASSET_shared_ginja_object_models_ginja_materials_11
};

GJS_MATERIAL shared_ginja_object_models_ginja_materials_12[1] = {
ASSET_shared_ginja_object_models_ginja_materials_12
};

GJS_MATERIAL shared_ginja_object_models_ginja_materials_13[1] = {
ASSET_shared_ginja_object_models_ginja_materials_13
};

GJS_MATERIAL shared_ginja_object_models_ginja_materials_14[1] = {
ASSET_shared_ginja_object_models_ginja_materials_14
};

GJS_MATERIAL shared_ginja_object_models_ginja_materials_15[1] = {
ASSET_shared_ginja_object_models_ginja_materials_15
};

Uint8 shared_ginja_object_models_mesh_sets_3_mesh_entry_00_display_list[32] __attribute__((aligned(32))) = {
ASSET_shared_ginja_object_models_display_list_copy_7
};

Uint8 shared_ginja_object_models_mesh_sets_3_mesh_entry_01_display_list[96] __attribute__((aligned(32))) = {
ASSET_shared_ginja_object_models_display_list_copy_8
};

Uint8 shared_ginja_object_models_mesh_sets_3_mesh_entry_02_display_list[64] __attribute__((aligned(32))) = {
ASSET_shared_ginja_object_models_display_list_copy_9
};

Uint8 shared_ginja_object_models_mesh_sets_3_mesh_entry_03_display_list[64] __attribute__((aligned(32))) = {
ASSET_shared_ginja_object_models_display_list_copy_10
};

Uint8 shared_ginja_object_models_mesh_sets_3_mesh_entry_04_display_list[32] __attribute__((aligned(32))) = {
ASSET_shared_ginja_object_models_display_list_copy_11
};

Uint8 shared_ginja_object_models_mesh_sets_3_mesh_entry_05_display_list[128] __attribute__((aligned(32))) = {
ASSET_shared_ginja_object_models_display_list_copy_12
};

Uint8 shared_ginja_object_models_mesh_sets_3_mesh_entry_06_display_list[64] __attribute__((aligned(32))) = {
ASSET_shared_ginja_object_models_display_list_copy_13
};

Uint8 shared_ginja_object_models_mesh_sets_3_mesh_entry_07_display_list[64] __attribute__((aligned(32))) = {
ASSET_shared_ginja_object_models_display_list_copy_14
};

Uint8 shared_ginja_object_models_mesh_sets_3_mesh_entry_08_display_list[64] __attribute__((aligned(32))) = {
ASSET_shared_ginja_object_models_display_list_copy_15
};

GJS_MESHSET shared_ginja_object_models_mesh_sets_3[9] = {
#include "assets/stg11D/shared_ginja_object_models_mesh_sets_3.inc"
    { shared_ginja_object_models_mesh_sets_3_fields_0(shared_ginja_object_models_ginja_materials_7, shared_ginja_object_models_mesh_sets_3_mesh_entry_00_display_list) },
    { shared_ginja_object_models_mesh_sets_3_fields_1(shared_ginja_object_models_ginja_materials_8, shared_ginja_object_models_mesh_sets_3_mesh_entry_01_display_list) },
    { shared_ginja_object_models_mesh_sets_3_fields_2(shared_ginja_object_models_ginja_materials_9, shared_ginja_object_models_mesh_sets_3_mesh_entry_02_display_list) },
    { shared_ginja_object_models_mesh_sets_3_fields_3(shared_ginja_object_models_ginja_materials_10, shared_ginja_object_models_mesh_sets_3_mesh_entry_03_display_list) },
    { shared_ginja_object_models_mesh_sets_3_fields_4(shared_ginja_object_models_ginja_materials_11, shared_ginja_object_models_mesh_sets_3_mesh_entry_04_display_list) },
    { shared_ginja_object_models_mesh_sets_3_fields_5(shared_ginja_object_models_ginja_materials_12, shared_ginja_object_models_mesh_sets_3_mesh_entry_05_display_list) },
    { shared_ginja_object_models_mesh_sets_3_fields_6(shared_ginja_object_models_ginja_materials_13, shared_ginja_object_models_mesh_sets_3_mesh_entry_06_display_list) },
    { shared_ginja_object_models_mesh_sets_3_fields_7(shared_ginja_object_models_ginja_materials_14, shared_ginja_object_models_mesh_sets_3_mesh_entry_07_display_list) },
    { shared_ginja_object_models_mesh_sets_3_fields_8(shared_ginja_object_models_ginja_materials_15, shared_ginja_object_models_mesh_sets_3_mesh_entry_08_display_list) },
};

GJS_MODEL shared_ginja_object_models_ginja_models_3 = {
#include "assets/stg11D/shared_ginja_object_models_ginja_models_3.inc"
    shared_ginja_object_models_ginja_models_3_fields_0(shared_ginja_object_models_vertex_arrays_3, NULL, shared_ginja_object_models_mesh_sets_3, NULL)
};

GJS_OBJECT shared_ginja_object_models_ginja_objects_3 = {
#include "assets/stg11D/shared_ginja_object_models_ginja_objects_3.inc"
    shared_ginja_object_models_ginja_objects_3_fields_0(&shared_ginja_object_models_ginja_models_3, &shared_ginja_object_models_ginja_objects_2, NULL)
};

char shared_ginja_object_models_texture_names_2_miu32_ig003_texture_name[12] __attribute__((aligned(4))) = "miu32_ig003";

NJS_TEXNAME shared_ginja_object_models_texture_names_2[1] = { { shared_ginja_object_models_texture_names_2_miu32_ig003_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST shared_ginja_object_models_texture_lists_2 = { shared_ginja_object_models_texture_names_2, 1 };

NJS_POINT3 shared_ginja_object_models_points_4[4] = {
ASSET_shared_ginja_object_models_points_4
};

Uint32 shared_ginja_object_models_components[4] = {
ASSET_shared_ginja_object_models_components
};

NJS_TEX shared_ginja_object_models_texcoords_4[4] = {
ASSET_shared_ginja_object_models_texcoords_4
};

GJS_ARRAY shared_ginja_object_models_vertex_arrays_4[4] = {
#include "assets/stg11D/shared_ginja_object_models_vertex_arrays_4.inc"
    { shared_ginja_object_models_vertex_arrays_4_fields_0(shared_ginja_object_models_points_4) },
    { shared_ginja_object_models_vertex_arrays_4_fields_1(shared_ginja_object_models_components) },
    { shared_ginja_object_models_vertex_arrays_4_fields_2(shared_ginja_object_models_texcoords_4) },
    { shared_ginja_object_models_vertex_arrays_4_fields_3(NULL) },
};

GJS_MATERIAL shared_ginja_object_models_ginja_materials_16[10] = {
ASSET_shared_ginja_object_models_ginja_materials_16
};

Uint8 shared_ginja_object_models_mesh_sets_4_mesh_entry_00_display_list[32] __attribute__((aligned(32))) = {
ASSET_shared_ginja_object_models_display_list_copy_16
};

GJS_MESHSET shared_ginja_object_models_mesh_sets_4[1] = {
#include "assets/stg11D/shared_ginja_object_models_mesh_sets_4.inc"
    { shared_ginja_object_models_mesh_sets_4_fields_0(shared_ginja_object_models_ginja_materials_16, shared_ginja_object_models_mesh_sets_4_mesh_entry_00_display_list) },
};

GJS_MODEL shared_ginja_object_models_ginja_models_4 = {
#include "assets/stg11D/shared_ginja_object_models_ginja_models_4.inc"
    shared_ginja_object_models_ginja_models_4_fields_0(shared_ginja_object_models_vertex_arrays_4, NULL, NULL, shared_ginja_object_models_mesh_sets_4)
};

GJS_OBJECT shared_ginja_object_models_ginja_objects_4 = {
#include "assets/stg11D/shared_ginja_object_models_ginja_objects_4.inc"
    shared_ginja_object_models_ginja_objects_4_fields_0(&shared_ginja_object_models_ginja_models_4, NULL, NULL)
};
