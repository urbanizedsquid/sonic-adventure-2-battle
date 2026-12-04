#include "assets/stg55D/model_resources.inc"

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
extern char lost_colony_2p_model_miu256_cg001_name[13];
extern NJS_TEXNAME lost_colony_2p_model_01_texture_names[1];
extern NJS_TEXLIST lost_colony_2p_model_texture_list_01;
extern NJS_POINT3 lost_colony_2p_model_positions_01[32];
extern Uint32 lost_colony_2p_model_01_vertex_arrays_colors_01[32];
extern NJS_TEX lost_colony_2p_model_uvs_01[32];
extern GJS_ARRAY lost_colony_2p_model_01_vertex_arrays[4];
extern GJS_MATERIAL lost_colony_2p_model_materials_01[10];
extern Uint8 lost_colony_2p_model_01_opaque_mesh_sets_display_list[160];
extern GJS_MESHSET lost_colony_2p_model_01_opaque_mesh_sets[1];
extern GJS_MODEL lost_colony_2p_model_01_model;
extern GJS_OBJECT lost_colony_2p_model_object_01;
extern char lost_colony_2p_model_miu128_cg016_name[13];
extern char lost_colony_2p_model_miu256_cg004_name[13];
extern char lost_colony_2p_model_miu512_cg003_name[13];
extern NJS_TEXNAME lost_colony_2p_model_02_texture_names[3];
extern NJS_TEXLIST lost_colony_2p_model_texture_list_02;
extern NJS_POINT3 lost_colony_2p_model_positions_02[14];
extern Uint32 lost_colony_2p_model_02_vertex_arrays_colors_01[14];
extern NJS_TEX lost_colony_2p_model_uvs_02[20];
extern GJS_ARRAY lost_colony_2p_model_02_vertex_arrays[4];
extern GJS_MATERIAL lost_colony_2p_model_materials_02[10];
extern GJS_MATERIAL lost_colony_2p_model_materials_03[1];
extern GJS_MATERIAL lost_colony_2p_model_materials_04[1];
extern Uint8 lost_colony_2p_model_02_opaque_mesh_sets_display_list[64];
extern Uint8 lost_colony_2p_model_02_opaque_mesh_sets_display_list_01[64];
extern Uint8 lost_colony_2p_model_02_opaque_mesh_sets_display_list_02[32];
extern GJS_MESHSET lost_colony_2p_model_02_opaque_mesh_sets[3];
extern GJS_MODEL lost_colony_2p_model_02_model;
extern GJS_OBJECT lost_colony_2p_model_object_02;
extern char lost_colony_2p_model_miu128_cg007_name[13];
extern char lost_colony_2p_model_miu64_cg009_name[12];
extern char lost_colony_2p_model_miu64_cg012_name[12];
extern NJS_TEXNAME lost_colony_2p_model_03_texture_names[4];
extern NJS_TEXLIST lost_colony_2p_model_texture_list_03;
extern NJS_POINT3 lost_colony_2p_model_positions_03[44];
extern Uint32 lost_colony_2p_model_03_vertex_arrays_colors_01[44];
extern NJS_TEX lost_colony_2p_model_uvs_03[44];
extern GJS_ARRAY lost_colony_2p_model_03_vertex_arrays[4];
extern GJS_MATERIAL lost_colony_2p_model_materials_05[10];
extern GJS_MATERIAL lost_colony_2p_model_materials_06[1];
extern GJS_MATERIAL lost_colony_2p_model_materials_07[1];
extern GJS_MATERIAL lost_colony_2p_model_materials_08[1];
extern Uint8 lost_colony_2p_model_03_opaque_mesh_sets_display_list[96];
extern Uint8 lost_colony_2p_model_03_opaque_mesh_sets_display_list_01[64];
extern Uint8 lost_colony_2p_model_03_opaque_mesh_sets_display_list_02[64];
extern Uint8 lost_colony_2p_model_03_opaque_mesh_sets_display_list_03[32];
extern GJS_MESHSET lost_colony_2p_model_03_opaque_mesh_sets[4];
extern GJS_MODEL lost_colony_2p_model_03_model;
extern GJS_OBJECT lost_colony_2p_model_object_03;
extern char lost_colony_2p_model_et64_4_name[7];
extern char lost_colony_2p_model_miu64_cg007_name[12];
extern char lost_colony_2p_model_miu64_cg010_name[12];
extern NJS_TEXNAME lost_colony_2p_model_04_texture_names[4];
extern NJS_TEXLIST lost_colony_2p_model_texture_list_04;
extern NJS_POINT3 lost_colony_2p_model_positions_04[37];
extern Uint32 lost_colony_2p_model_04_vertex_arrays_colors_01[37];
extern NJS_TEX lost_colony_2p_model_uvs_04[50];
extern GJS_ARRAY lost_colony_2p_model_04_vertex_arrays[4];
extern GJS_MATERIAL lost_colony_2p_model_materials_09[10];
extern GJS_MATERIAL lost_colony_2p_model_materials_10[1];
extern GJS_MATERIAL lost_colony_2p_model_materials_11[1];
extern GJS_MATERIAL lost_colony_2p_model_materials_12[1];
extern Uint8 lost_colony_2p_model_04_transparent_mesh_sets_display_list[96];
extern Uint8 lost_colony_2p_model_04_transparent_mesh_sets_display_list_01[32];
extern Uint8 lost_colony_2p_model_04_transparent_mesh_sets_display_list_02[32];
extern Uint8 lost_colony_2p_model_04_transparent_mesh_sets_display_list_03[96];
extern GJS_MESHSET lost_colony_2p_model_04_transparent_mesh_sets[4];
extern GJS_MODEL lost_colony_2p_model_04_model;
extern GJS_OBJECT lost_colony_2p_model_object_04;
extern NJS_TEXNAME lost_colony_2p_model_05_texture_names[4];
extern NJS_TEXLIST lost_colony_2p_model_texture_list_05;
extern NJS_POINT3 lost_colony_2p_model_positions_05[72];
extern Uint32 lost_colony_2p_model_05_vertex_arrays_colors_01[72];
extern NJS_TEX lost_colony_2p_model_uvs_05[92];
extern GJS_ARRAY lost_colony_2p_model_05_vertex_arrays[4];
extern GJS_MATERIAL lost_colony_2p_model_materials_13[10];
extern GJS_MATERIAL lost_colony_2p_model_materials_14[1];
extern GJS_MATERIAL lost_colony_2p_model_materials_15[1];
extern GJS_MATERIAL lost_colony_2p_model_materials_16[1];
extern Uint8 lost_colony_2p_model_05_transparent_mesh_sets_display_list[128];
extern Uint8 lost_colony_2p_model_05_transparent_mesh_sets_display_list_01[64];
extern Uint8 lost_colony_2p_model_05_transparent_mesh_sets_display_list_02[64];
extern Uint8 lost_colony_2p_model_05_transparent_mesh_sets_display_list_03[64];
extern Uint8 lost_colony_2p_model_05_transparent_mesh_sets_display_list_04[160];
extern GJS_MESHSET lost_colony_2p_model_05_transparent_mesh_sets[5];
extern GJS_MODEL lost_colony_2p_model_05_model;
extern GJS_OBJECT lost_colony_2p_model_object_05;
extern NJS_TEXNAME lost_colony_2p_model_06_texture_names[4];
extern NJS_TEXLIST lost_colony_2p_model_texture_list_06;
extern NJS_POINT3 lost_colony_2p_model_positions_06[100];
extern Uint32 lost_colony_2p_model_06_vertex_arrays_colors_01[100];
extern NJS_TEX lost_colony_2p_model_uvs_06[112];
extern GJS_ARRAY lost_colony_2p_model_06_vertex_arrays[4];
extern GJS_MATERIAL lost_colony_2p_model_materials_17[10];
extern GJS_MATERIAL lost_colony_2p_model_materials_18[1];
extern GJS_MATERIAL lost_colony_2p_model_materials_19[1];
extern GJS_MATERIAL lost_colony_2p_model_materials_20[1];
extern Uint8 lost_colony_2p_model_06_transparent_mesh_sets_display_list[128];
extern Uint8 lost_colony_2p_model_06_transparent_mesh_sets_display_list_01[128];
extern Uint8 lost_colony_2p_model_06_transparent_mesh_sets_display_list_02[64];
extern Uint8 lost_colony_2p_model_06_transparent_mesh_sets_display_list_03[224];
extern GJS_MESHSET lost_colony_2p_model_06_transparent_mesh_sets[4];
extern GJS_MODEL lost_colony_2p_model_06_model;
extern GJS_OBJECT lost_colony_2p_model_object_06;

char lost_colony_2p_model_miu256_cg001_name[13] __attribute__((aligned(4))) = "miu256_cg001";

NJS_TEXNAME lost_colony_2p_model_01_texture_names[1] = {
#include "assets/stg55D/lost_colony_2p_model_01_texture_names.inc"
    { lost_colony_2p_model_01_texture_names_fields_0(lost_colony_2p_model_miu256_cg001_name) },
};

NJS_TEXLIST lost_colony_2p_model_texture_list_01 = {
#include "assets/stg55D/lost_colony_2p_model_texture_list_01.inc"
    lost_colony_2p_model_texture_list_01_fields_0(lost_colony_2p_model_01_texture_names)
};

NJS_POINT3 lost_colony_2p_model_positions_01[32] = {
ASSET_lost_colony_2p_model_positions_01
};

Uint32 lost_colony_2p_model_01_vertex_arrays_colors_01[32] = {
ASSET_lost_colony_2p_model_01_vertex_arrays_colors_01
};

NJS_TEX lost_colony_2p_model_uvs_01[32] = {
ASSET_lost_colony_2p_model_uvs_01
};

GJS_ARRAY lost_colony_2p_model_01_vertex_arrays[4] = {
#include "assets/stg55D/lost_colony_2p_model_01_vertex_arrays.inc"
    { lost_colony_2p_model_01_vertex_arrays_fields_0(lost_colony_2p_model_positions_01) },
    { lost_colony_2p_model_01_vertex_arrays_fields_1(lost_colony_2p_model_01_vertex_arrays_colors_01) },
    { lost_colony_2p_model_01_vertex_arrays_fields_2(lost_colony_2p_model_uvs_01) },
    { lost_colony_2p_model_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_2p_model_materials_01[10] = {
ASSET_lost_colony_2p_model_materials_01
};

Uint8 lost_colony_2p_model_01_opaque_mesh_sets_display_list[160] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_model_01_opaque_mesh_sets_display_list
};

GJS_MESHSET lost_colony_2p_model_01_opaque_mesh_sets[1] = {
#include "assets/stg55D/lost_colony_2p_model_01_opaque_mesh_sets.inc"
    { lost_colony_2p_model_01_opaque_mesh_sets_fields_0(lost_colony_2p_model_materials_01, lost_colony_2p_model_01_opaque_mesh_sets_display_list) },
};

GJS_MODEL lost_colony_2p_model_01_model = {
#include "assets/stg55D/lost_colony_2p_model_01_model.inc"
    lost_colony_2p_model_01_model_fields_0(lost_colony_2p_model_01_vertex_arrays, NULL, lost_colony_2p_model_01_opaque_mesh_sets, NULL)
};

GJS_OBJECT lost_colony_2p_model_object_01 = {
#include "assets/stg55D/lost_colony_2p_model_object_01.inc"
    lost_colony_2p_model_object_01_fields_0(&lost_colony_2p_model_01_model, NULL, NULL)
};

char lost_colony_2p_model_miu128_cg016_name[13] __attribute__((aligned(4))) = "miu128_cg016";

char lost_colony_2p_model_miu256_cg004_name[13] __attribute__((aligned(4))) = "miu256_cg004";

char lost_colony_2p_model_miu512_cg003_name[13] __attribute__((aligned(4))) = "miu512_cg003";

NJS_TEXNAME lost_colony_2p_model_02_texture_names[3] = {
#include "assets/stg55D/lost_colony_2p_model_02_texture_names.inc"
    { lost_colony_2p_model_02_texture_names_fields_0(lost_colony_2p_model_miu128_cg016_name) },
    { lost_colony_2p_model_02_texture_names_fields_1(lost_colony_2p_model_miu256_cg004_name) },
    { lost_colony_2p_model_02_texture_names_fields_2(lost_colony_2p_model_miu512_cg003_name) },
};

NJS_TEXLIST lost_colony_2p_model_texture_list_02 = {
#include "assets/stg55D/lost_colony_2p_model_texture_list_02.inc"
    lost_colony_2p_model_texture_list_02_fields_0(lost_colony_2p_model_02_texture_names)
};

NJS_POINT3 lost_colony_2p_model_positions_02[14] = {
ASSET_lost_colony_2p_model_positions_02
};

Uint32 lost_colony_2p_model_02_vertex_arrays_colors_01[14] = {
ASSET_lost_colony_2p_model_02_vertex_arrays_colors_01
};

NJS_TEX lost_colony_2p_model_uvs_02[20] = {
ASSET_lost_colony_2p_model_uvs_02
};

GJS_ARRAY lost_colony_2p_model_02_vertex_arrays[4] = {
#include "assets/stg55D/lost_colony_2p_model_02_vertex_arrays.inc"
    { lost_colony_2p_model_02_vertex_arrays_fields_0(lost_colony_2p_model_positions_02) },
    { lost_colony_2p_model_02_vertex_arrays_fields_1(lost_colony_2p_model_02_vertex_arrays_colors_01) },
    { lost_colony_2p_model_02_vertex_arrays_fields_2(lost_colony_2p_model_uvs_02) },
    { lost_colony_2p_model_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_2p_model_materials_02[10] = {
ASSET_lost_colony_2p_model_materials_02
};

GJS_MATERIAL lost_colony_2p_model_materials_03[1] = {
ASSET_lost_colony_2p_model_materials_03
};

GJS_MATERIAL lost_colony_2p_model_materials_04[1] = {
ASSET_lost_colony_2p_model_materials_04
};

Uint8 lost_colony_2p_model_02_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_model_02_opaque_mesh_sets_display_list
};

Uint8 lost_colony_2p_model_02_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_model_02_opaque_mesh_sets_display_list_01
};

Uint8 lost_colony_2p_model_02_opaque_mesh_sets_display_list_02[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_model_02_opaque_mesh_sets_display_list_02
};

GJS_MESHSET lost_colony_2p_model_02_opaque_mesh_sets[3] = {
#include "assets/stg55D/lost_colony_2p_model_02_opaque_mesh_sets.inc"
    { lost_colony_2p_model_02_opaque_mesh_sets_fields_0(lost_colony_2p_model_materials_02, lost_colony_2p_model_02_opaque_mesh_sets_display_list) },
    { lost_colony_2p_model_02_opaque_mesh_sets_fields_1(lost_colony_2p_model_materials_03, lost_colony_2p_model_02_opaque_mesh_sets_display_list_01) },
    { lost_colony_2p_model_02_opaque_mesh_sets_fields_2(lost_colony_2p_model_materials_04, lost_colony_2p_model_02_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL lost_colony_2p_model_02_model = {
#include "assets/stg55D/lost_colony_2p_model_02_model.inc"
    lost_colony_2p_model_02_model_fields_0(lost_colony_2p_model_02_vertex_arrays, NULL, lost_colony_2p_model_02_opaque_mesh_sets, NULL)
};

GJS_OBJECT lost_colony_2p_model_object_02 = {
#include "assets/stg55D/lost_colony_2p_model_object_02.inc"
    lost_colony_2p_model_object_02_fields_0(&lost_colony_2p_model_02_model, NULL, NULL)
};

char lost_colony_2p_model_miu128_cg007_name[13] __attribute__((aligned(4))) = "miu128_cg007";

char lost_colony_2p_model_miu64_cg009_name[12] __attribute__((aligned(4))) = "miu64_cg009";

char lost_colony_2p_model_miu64_cg012_name[12] __attribute__((aligned(4))) = "miu64_cg012";

NJS_TEXNAME lost_colony_2p_model_03_texture_names[4] = {
#include "assets/stg55D/lost_colony_2p_model_03_texture_names.inc"
    { lost_colony_2p_model_03_texture_names_fields_0(lost_colony_2p_model_miu128_cg007_name) },
    { lost_colony_2p_model_03_texture_names_fields_1(lost_colony_2p_model_miu256_cg001_name) },
    { lost_colony_2p_model_03_texture_names_fields_2(lost_colony_2p_model_miu64_cg009_name) },
    { lost_colony_2p_model_03_texture_names_fields_3(lost_colony_2p_model_miu64_cg012_name) },
};

NJS_TEXLIST lost_colony_2p_model_texture_list_03 = {
#include "assets/stg55D/lost_colony_2p_model_texture_list_03.inc"
    lost_colony_2p_model_texture_list_03_fields_0(lost_colony_2p_model_03_texture_names)
};

NJS_POINT3 lost_colony_2p_model_positions_03[44] = {
ASSET_lost_colony_2p_model_positions_03
};

Uint32 lost_colony_2p_model_03_vertex_arrays_colors_01[44] = {
ASSET_lost_colony_2p_model_03_vertex_arrays_colors_01
};

NJS_TEX lost_colony_2p_model_uvs_03[44] = {
ASSET_lost_colony_2p_model_uvs_03
};

GJS_ARRAY lost_colony_2p_model_03_vertex_arrays[4] = {
#include "assets/stg55D/lost_colony_2p_model_03_vertex_arrays.inc"
    { lost_colony_2p_model_03_vertex_arrays_fields_0(lost_colony_2p_model_positions_03) },
    { lost_colony_2p_model_03_vertex_arrays_fields_1(lost_colony_2p_model_03_vertex_arrays_colors_01) },
    { lost_colony_2p_model_03_vertex_arrays_fields_2(lost_colony_2p_model_uvs_03) },
    { lost_colony_2p_model_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_2p_model_materials_05[10] = {
ASSET_lost_colony_2p_model_materials_05
};

GJS_MATERIAL lost_colony_2p_model_materials_06[1] = {
ASSET_lost_colony_2p_model_materials_06
};

GJS_MATERIAL lost_colony_2p_model_materials_07[1] = {
ASSET_lost_colony_2p_model_materials_07
};

GJS_MATERIAL lost_colony_2p_model_materials_08[1] = {
ASSET_lost_colony_2p_model_materials_08
};

Uint8 lost_colony_2p_model_03_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_model_03_opaque_mesh_sets_display_list
};

Uint8 lost_colony_2p_model_03_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_model_03_opaque_mesh_sets_display_list_01
};

Uint8 lost_colony_2p_model_03_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_model_03_opaque_mesh_sets_display_list_02
};

Uint8 lost_colony_2p_model_03_opaque_mesh_sets_display_list_03[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_model_03_opaque_mesh_sets_display_list_03
};

GJS_MESHSET lost_colony_2p_model_03_opaque_mesh_sets[4] = {
#include "assets/stg55D/lost_colony_2p_model_03_opaque_mesh_sets.inc"
    { lost_colony_2p_model_03_opaque_mesh_sets_fields_0(lost_colony_2p_model_materials_05, lost_colony_2p_model_03_opaque_mesh_sets_display_list) },
    { lost_colony_2p_model_03_opaque_mesh_sets_fields_1(lost_colony_2p_model_materials_06, lost_colony_2p_model_03_opaque_mesh_sets_display_list_01) },
    { lost_colony_2p_model_03_opaque_mesh_sets_fields_2(lost_colony_2p_model_materials_07, lost_colony_2p_model_03_opaque_mesh_sets_display_list_02) },
    { lost_colony_2p_model_03_opaque_mesh_sets_fields_3(lost_colony_2p_model_materials_08, lost_colony_2p_model_03_opaque_mesh_sets_display_list_03) },
};

GJS_MODEL lost_colony_2p_model_03_model = {
#include "assets/stg55D/lost_colony_2p_model_03_model.inc"
    lost_colony_2p_model_03_model_fields_0(lost_colony_2p_model_03_vertex_arrays, NULL, lost_colony_2p_model_03_opaque_mesh_sets, NULL)
};

GJS_OBJECT lost_colony_2p_model_object_03 = {
#include "assets/stg55D/lost_colony_2p_model_object_03.inc"
    lost_colony_2p_model_object_03_fields_0(&lost_colony_2p_model_03_model, NULL, NULL)
};

char lost_colony_2p_model_et64_4_name[7] __attribute__((aligned(4))) = "et64_4";

char lost_colony_2p_model_miu64_cg007_name[12] __attribute__((aligned(4))) = "miu64_cg007";

char lost_colony_2p_model_miu64_cg010_name[12] __attribute__((aligned(4))) = "miu64_cg010";

NJS_TEXNAME lost_colony_2p_model_04_texture_names[4] = {
#include "assets/stg55D/lost_colony_2p_model_04_texture_names.inc"
    { lost_colony_2p_model_04_texture_names_fields_0(lost_colony_2p_model_et64_4_name) },
    { lost_colony_2p_model_04_texture_names_fields_1(lost_colony_2p_model_miu512_cg003_name) },
    { lost_colony_2p_model_04_texture_names_fields_2(lost_colony_2p_model_miu64_cg007_name) },
    { lost_colony_2p_model_04_texture_names_fields_3(lost_colony_2p_model_miu64_cg010_name) },
};

NJS_TEXLIST lost_colony_2p_model_texture_list_04 = {
#include "assets/stg55D/lost_colony_2p_model_texture_list_04.inc"
    lost_colony_2p_model_texture_list_04_fields_0(lost_colony_2p_model_04_texture_names)
};

NJS_POINT3 lost_colony_2p_model_positions_04[37] = {
ASSET_lost_colony_2p_model_positions_04
};

Uint32 lost_colony_2p_model_04_vertex_arrays_colors_01[37] = {
ASSET_lost_colony_2p_model_04_vertex_arrays_colors_01
};

NJS_TEX lost_colony_2p_model_uvs_04[50] = {
ASSET_lost_colony_2p_model_uvs_04
};

GJS_ARRAY lost_colony_2p_model_04_vertex_arrays[4] = {
#include "assets/stg55D/lost_colony_2p_model_04_vertex_arrays.inc"
    { lost_colony_2p_model_04_vertex_arrays_fields_0(lost_colony_2p_model_positions_04) },
    { lost_colony_2p_model_04_vertex_arrays_fields_1(lost_colony_2p_model_04_vertex_arrays_colors_01) },
    { lost_colony_2p_model_04_vertex_arrays_fields_2(lost_colony_2p_model_uvs_04) },
    { lost_colony_2p_model_04_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_2p_model_materials_09[10] = {
ASSET_lost_colony_2p_model_materials_09
};

GJS_MATERIAL lost_colony_2p_model_materials_10[1] = {
ASSET_lost_colony_2p_model_materials_10
};

GJS_MATERIAL lost_colony_2p_model_materials_11[1] = {
ASSET_lost_colony_2p_model_materials_11
};

GJS_MATERIAL lost_colony_2p_model_materials_12[1] = {
ASSET_lost_colony_2p_model_materials_12
};

Uint8 lost_colony_2p_model_04_transparent_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_model_04_transparent_mesh_sets_display_list
};

Uint8 lost_colony_2p_model_04_transparent_mesh_sets_display_list_01[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_model_04_transparent_mesh_sets_display_list_01
};

Uint8 lost_colony_2p_model_04_transparent_mesh_sets_display_list_02[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_model_04_transparent_mesh_sets_display_list_02
};

Uint8 lost_colony_2p_model_04_transparent_mesh_sets_display_list_03[96] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_model_04_transparent_mesh_sets_display_list_03
};

GJS_MESHSET lost_colony_2p_model_04_transparent_mesh_sets[4] = {
#include "assets/stg55D/lost_colony_2p_model_04_transparent_mesh_sets.inc"
    { lost_colony_2p_model_04_transparent_mesh_sets_fields_0(lost_colony_2p_model_materials_09, lost_colony_2p_model_04_transparent_mesh_sets_display_list) },
    { lost_colony_2p_model_04_transparent_mesh_sets_fields_1(lost_colony_2p_model_materials_10, lost_colony_2p_model_04_transparent_mesh_sets_display_list_01) },
    { lost_colony_2p_model_04_transparent_mesh_sets_fields_2(lost_colony_2p_model_materials_11, lost_colony_2p_model_04_transparent_mesh_sets_display_list_02) },
    { lost_colony_2p_model_04_transparent_mesh_sets_fields_3(lost_colony_2p_model_materials_12, lost_colony_2p_model_04_transparent_mesh_sets_display_list_03) },
};

GJS_MODEL lost_colony_2p_model_04_model = {
#include "assets/stg55D/lost_colony_2p_model_04_model.inc"
    lost_colony_2p_model_04_model_fields_0(lost_colony_2p_model_04_vertex_arrays, NULL, NULL, lost_colony_2p_model_04_transparent_mesh_sets)
};

GJS_OBJECT lost_colony_2p_model_object_04 = {
#include "assets/stg55D/lost_colony_2p_model_object_04.inc"
    lost_colony_2p_model_object_04_fields_0(&lost_colony_2p_model_04_model, NULL, NULL)
};

NJS_TEXNAME lost_colony_2p_model_05_texture_names[4] = {
#include "assets/stg55D/lost_colony_2p_model_05_texture_names.inc"
    { lost_colony_2p_model_05_texture_names_fields_0(lost_colony_2p_model_et64_4_name) },
    { lost_colony_2p_model_05_texture_names_fields_1(lost_colony_2p_model_miu512_cg003_name) },
    { lost_colony_2p_model_05_texture_names_fields_2(lost_colony_2p_model_miu64_cg007_name) },
    { lost_colony_2p_model_05_texture_names_fields_3(lost_colony_2p_model_miu64_cg010_name) },
};

NJS_TEXLIST lost_colony_2p_model_texture_list_05 = {
#include "assets/stg55D/lost_colony_2p_model_texture_list_05.inc"
    lost_colony_2p_model_texture_list_05_fields_0(lost_colony_2p_model_05_texture_names)
};

NJS_POINT3 lost_colony_2p_model_positions_05[72] = {
ASSET_lost_colony_2p_model_positions_05
};

Uint32 lost_colony_2p_model_05_vertex_arrays_colors_01[72] = {
ASSET_lost_colony_2p_model_05_vertex_arrays_colors_01
};

NJS_TEX lost_colony_2p_model_uvs_05[92] = {
ASSET_lost_colony_2p_model_uvs_05
};

GJS_ARRAY lost_colony_2p_model_05_vertex_arrays[4] = {
#include "assets/stg55D/lost_colony_2p_model_05_vertex_arrays.inc"
    { lost_colony_2p_model_05_vertex_arrays_fields_0(lost_colony_2p_model_positions_05) },
    { lost_colony_2p_model_05_vertex_arrays_fields_1(lost_colony_2p_model_05_vertex_arrays_colors_01) },
    { lost_colony_2p_model_05_vertex_arrays_fields_2(lost_colony_2p_model_uvs_05) },
    { lost_colony_2p_model_05_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_2p_model_materials_13[10] = {
ASSET_lost_colony_2p_model_materials_13
};

GJS_MATERIAL lost_colony_2p_model_materials_14[1] = {
ASSET_lost_colony_2p_model_materials_14
};

GJS_MATERIAL lost_colony_2p_model_materials_15[1] = {
ASSET_lost_colony_2p_model_materials_15
};

GJS_MATERIAL lost_colony_2p_model_materials_16[1] = {
ASSET_lost_colony_2p_model_materials_16
};

Uint8 lost_colony_2p_model_05_transparent_mesh_sets_display_list[128] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_model_05_transparent_mesh_sets_display_list
};

Uint8 lost_colony_2p_model_05_transparent_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_model_05_transparent_mesh_sets_display_list_01
};

Uint8 lost_colony_2p_model_05_transparent_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_model_05_transparent_mesh_sets_display_list_02
};

Uint8 lost_colony_2p_model_05_transparent_mesh_sets_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_model_05_transparent_mesh_sets_display_list_03
};

Uint8 lost_colony_2p_model_05_transparent_mesh_sets_display_list_04[160] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_model_05_transparent_mesh_sets_display_list_04
};

GJS_MESHSET lost_colony_2p_model_05_transparent_mesh_sets[5] = {
#include "assets/stg55D/lost_colony_2p_model_05_transparent_mesh_sets.inc"
    { lost_colony_2p_model_05_transparent_mesh_sets_fields_0(lost_colony_2p_model_materials_13, lost_colony_2p_model_05_transparent_mesh_sets_display_list) },
    { lost_colony_2p_model_05_transparent_mesh_sets_fields_1(lost_colony_2p_model_materials_14, lost_colony_2p_model_05_transparent_mesh_sets_display_list_01) },
    { lost_colony_2p_model_05_transparent_mesh_sets_fields_2(lost_colony_2p_model_materials_15, lost_colony_2p_model_05_transparent_mesh_sets_display_list_02) },
    { lost_colony_2p_model_05_transparent_mesh_sets_fields_3(NULL, lost_colony_2p_model_05_transparent_mesh_sets_display_list_03) },
    { lost_colony_2p_model_05_transparent_mesh_sets_fields_4(lost_colony_2p_model_materials_16, lost_colony_2p_model_05_transparent_mesh_sets_display_list_04) },
};

GJS_MODEL lost_colony_2p_model_05_model = {
#include "assets/stg55D/lost_colony_2p_model_05_model.inc"
    lost_colony_2p_model_05_model_fields_0(lost_colony_2p_model_05_vertex_arrays, NULL, NULL, lost_colony_2p_model_05_transparent_mesh_sets)
};

GJS_OBJECT lost_colony_2p_model_object_05 = {
#include "assets/stg55D/lost_colony_2p_model_object_05.inc"
    lost_colony_2p_model_object_05_fields_0(&lost_colony_2p_model_05_model, NULL, NULL)
};

NJS_TEXNAME lost_colony_2p_model_06_texture_names[4] = {
#include "assets/stg55D/lost_colony_2p_model_06_texture_names.inc"
    { lost_colony_2p_model_06_texture_names_fields_0(lost_colony_2p_model_et64_4_name) },
    { lost_colony_2p_model_06_texture_names_fields_1(lost_colony_2p_model_miu512_cg003_name) },
    { lost_colony_2p_model_06_texture_names_fields_2(lost_colony_2p_model_miu64_cg007_name) },
    { lost_colony_2p_model_06_texture_names_fields_3(lost_colony_2p_model_miu64_cg010_name) },
};

NJS_TEXLIST lost_colony_2p_model_texture_list_06 = {
#include "assets/stg55D/lost_colony_2p_model_texture_list_06.inc"
    lost_colony_2p_model_texture_list_06_fields_0(lost_colony_2p_model_06_texture_names)
};

NJS_POINT3 lost_colony_2p_model_positions_06[100] = {
ASSET_lost_colony_2p_model_positions_06
};

Uint32 lost_colony_2p_model_06_vertex_arrays_colors_01[100] = {
ASSET_lost_colony_2p_model_06_vertex_arrays_colors_01
};

NJS_TEX lost_colony_2p_model_uvs_06[112] = {
ASSET_lost_colony_2p_model_uvs_06
};

GJS_ARRAY lost_colony_2p_model_06_vertex_arrays[4] = {
#include "assets/stg55D/lost_colony_2p_model_06_vertex_arrays.inc"
    { lost_colony_2p_model_06_vertex_arrays_fields_0(lost_colony_2p_model_positions_06) },
    { lost_colony_2p_model_06_vertex_arrays_fields_1(lost_colony_2p_model_06_vertex_arrays_colors_01) },
    { lost_colony_2p_model_06_vertex_arrays_fields_2(lost_colony_2p_model_uvs_06) },
    { lost_colony_2p_model_06_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_2p_model_materials_17[10] = {
ASSET_lost_colony_2p_model_materials_17
};

GJS_MATERIAL lost_colony_2p_model_materials_18[1] = {
ASSET_lost_colony_2p_model_materials_18
};

GJS_MATERIAL lost_colony_2p_model_materials_19[1] = {
ASSET_lost_colony_2p_model_materials_19
};

GJS_MATERIAL lost_colony_2p_model_materials_20[1] = {
ASSET_lost_colony_2p_model_materials_20
};

Uint8 lost_colony_2p_model_06_transparent_mesh_sets_display_list[128] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_model_06_transparent_mesh_sets_display_list
};

Uint8 lost_colony_2p_model_06_transparent_mesh_sets_display_list_01[128] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_model_06_transparent_mesh_sets_display_list_01
};

Uint8 lost_colony_2p_model_06_transparent_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_model_06_transparent_mesh_sets_display_list_02
};

Uint8 lost_colony_2p_model_06_transparent_mesh_sets_display_list_03[224] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_model_06_transparent_mesh_sets_display_list_03
};

GJS_MESHSET lost_colony_2p_model_06_transparent_mesh_sets[4] = {
#include "assets/stg55D/lost_colony_2p_model_06_transparent_mesh_sets.inc"
    { lost_colony_2p_model_06_transparent_mesh_sets_fields_0(lost_colony_2p_model_materials_17, lost_colony_2p_model_06_transparent_mesh_sets_display_list) },
    { lost_colony_2p_model_06_transparent_mesh_sets_fields_1(lost_colony_2p_model_materials_18, lost_colony_2p_model_06_transparent_mesh_sets_display_list_01) },
    { lost_colony_2p_model_06_transparent_mesh_sets_fields_2(lost_colony_2p_model_materials_19, lost_colony_2p_model_06_transparent_mesh_sets_display_list_02) },
    { lost_colony_2p_model_06_transparent_mesh_sets_fields_3(lost_colony_2p_model_materials_20, lost_colony_2p_model_06_transparent_mesh_sets_display_list_03) },
};

GJS_MODEL lost_colony_2p_model_06_model = {
#include "assets/stg55D/lost_colony_2p_model_06_model.inc"
    lost_colony_2p_model_06_model_fields_0(lost_colony_2p_model_06_vertex_arrays, NULL, NULL, lost_colony_2p_model_06_transparent_mesh_sets)
};

GJS_OBJECT lost_colony_2p_model_object_06 = {
#include "assets/stg55D/lost_colony_2p_model_object_06.inc"
    lost_colony_2p_model_object_06_fields_0(&lost_colony_2p_model_06_model, NULL, NULL)
};

extern NJS_TEXLIST lost_colony_2p_model_texture_list_01;
extern NJS_TEXLIST lost_colony_2p_model_texture_list_02;
extern NJS_TEXLIST lost_colony_2p_model_texture_list_03;
extern NJS_TEXLIST lost_colony_2p_model_texture_list_04;
extern NJS_TEXLIST lost_colony_2p_model_texture_list_05;
extern NJS_TEXLIST lost_colony_2p_model_texture_list_06;

NJS_TEXLIST *lost_colony_2p_model_texture_list_table[7] = {
#include "assets/stg55D/lost_colony_2p_model_texture_list_table.inc"
    lost_colony_2p_model_texture_list_table_fields_0(&lost_colony_2p_model_texture_list_01, &lost_colony_2p_model_texture_list_02, &lost_colony_2p_model_texture_list_03, &lost_colony_2p_model_texture_list_04, &lost_colony_2p_model_texture_list_05, &lost_colony_2p_model_texture_list_06),
};

#include "common/stage_model_table.h"
#include "samt/ninja/njbasic.h"
#include "samt/ninja/njchunk.h"

extern NJS_TEXLIST lost_colony_2p_model_texture_list_01;
extern GJS_OBJECT lost_colony_2p_model_object_01;
extern void StageModelTableDisplay(task *);
extern NJS_TEXLIST lost_colony_2p_model_texture_list_02;
extern GJS_OBJECT lost_colony_2p_model_object_02;
extern NJS_TEXLIST lost_colony_2p_model_texture_list_03;
extern GJS_OBJECT lost_colony_2p_model_object_03;
extern NJS_TEXLIST lost_colony_2p_model_texture_list_04;
extern GJS_OBJECT lost_colony_2p_model_object_04;
extern void StageModelTableDisplayWithoutFog(task *);
extern NJS_TEXLIST lost_colony_2p_model_texture_list_05;
extern GJS_OBJECT lost_colony_2p_model_object_05;
extern NJS_TEXLIST lost_colony_2p_model_texture_list_06;
extern GJS_OBJECT lost_colony_2p_model_object_06;

CCL_INFO lost_colony_2p_model_collision_shapes = {
ASSET_lost_colony_2p_model_collision_shapes
};

StageModelEntry lost_colony_2p_model_stage_model_entry_values[6] = {
    {
        1, &lost_colony_2p_model_texture_list_01, &lost_colony_2p_model_object_01, NULL, 1,
        StageModelTableDisplay, NULL, { 0x0u, 0x0u }, NULL,
    },
    {
        1, &lost_colony_2p_model_texture_list_02, &lost_colony_2p_model_object_02, &lost_colony_2p_model_collision_shapes, 1,
        StageModelTableDisplay, NULL, { 0x0u, 0x0u }, NULL,
    },
    {
        1, &lost_colony_2p_model_texture_list_03, &lost_colony_2p_model_object_03, NULL, 1,
        StageModelTableDisplay, NULL, { 0x0u, 0x0u }, NULL,
    },
    {
        17, &lost_colony_2p_model_texture_list_04, &lost_colony_2p_model_object_04, NULL, 1,
        StageModelTableDisplayWithoutFog, NULL, { 0x0u, 0x0u }, NULL,
    },
    {
        17, &lost_colony_2p_model_texture_list_05, &lost_colony_2p_model_object_05, NULL, 1,
        StageModelTableDisplayWithoutFog, NULL, { 0x0u, 0x0u }, NULL,
    },
    {
        17, &lost_colony_2p_model_texture_list_06, &lost_colony_2p_model_object_06, NULL, 1,
        StageModelTableDisplayWithoutFog, NULL, { 0x0u, 0x0u }, NULL,
    },
};

StageModelTable LostColony2pVariantTable = {
#include "assets/stg55D/LostColony2pVariantTable.inc"
    LostColony2pVariantTable_fields_0(lost_colony_2p_model_stage_model_entry_values)
};

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

extern NJS_TEXLIST AnimatedSpriteTextures;

NJS_TEXLIST *lost_colony_2p_animated_sprite_archive_group_texture_list_table[2] = { &AnimatedSpriteTextures, NULL };
