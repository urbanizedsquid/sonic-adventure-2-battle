#include "assets/stg40D/vertex_resources_display_lists.inc"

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
extern Uint8 final_chase_vertex_01_transparent_mesh_sets_display_list[224];
extern Uint8 final_chase_vertex_01_transparent_mesh_sets_display_list_01[224];
extern Uint8 final_chase_vertex_01_transparent_mesh_sets_display_list_02[576];
extern GJS_MESHSET final_chase_vertex_01_transparent_mesh_sets[3];
extern GJS_MODEL final_chase_vertex_01_model;
extern GJS_OBJECT final_chase_vertex_object_01;
extern NJS_POINT3 final_chase_vertex_positions_01[114];
extern Uint32 final_chase_vertex_02_vertex_arrays_colors_01[114];
extern NJS_TEX final_chase_vertex_uvs_01[264];
extern GJS_ARRAY final_chase_vertex_02_vertex_arrays[4];
extern GJS_MATERIAL final_chase_vertex_materials_01[10];
extern GJS_MATERIAL final_chase_vertex_materials_02[1];
extern GJS_MATERIAL final_chase_vertex_materials_03[2];
extern Uint8 final_chase_vertex_02_opaque_mesh_sets_display_list[224];
extern Uint8 final_chase_vertex_02_opaque_mesh_sets_display_list_01[224];
extern Uint8 final_chase_vertex_02_opaque_mesh_sets_display_list_02[576];
extern GJS_MESHSET final_chase_vertex_02_opaque_mesh_sets[3];
extern GJS_MODEL final_chase_vertex_02_model;
extern GJS_OBJECT final_chase_vertex_object_02;
extern NJS_POINT3 final_chase_vertex_positions_02[215];
extern Uint32 final_chase_vertex_03_vertex_arrays_colors_01[215];
extern NJS_TEX final_chase_vertex_uvs_02[416];
extern GJS_ARRAY final_chase_vertex_03_vertex_arrays[4];
extern GJS_MATERIAL final_chase_vertex_materials_04[10];
extern Uint8 final_chase_vertex_03_opaque_mesh_sets_display_list[1728];
extern GJS_MESHSET final_chase_vertex_03_opaque_mesh_sets[1];
extern GJS_MATERIAL final_chase_vertex_materials_05[10];
extern Uint8 final_chase_vertex_03_transparent_mesh_sets_display_list[32];
extern GJS_ARRAY final_chase_vertex_01_vertex_arrays[4];
extern GJS_MATERIAL final_chase_ninja_vertex_materials_01[10];
extern GJS_MATERIAL final_chase_ninja_vertex_materials_02[1];
extern GJS_MATERIAL final_chase_ninja_vertex_materials_03[1];

Uint8 final_chase_vertex_01_transparent_mesh_sets_display_list[224] __attribute__((aligned(32))) = {
ASSET_final_chase_vertex_01_transparent_mesh_sets_display_list
};

Uint8 final_chase_vertex_01_transparent_mesh_sets_display_list_01[224] __attribute__((aligned(32))) = {
ASSET_final_chase_vertex_01_transparent_mesh_sets_display_list_01
};

Uint8 final_chase_vertex_01_transparent_mesh_sets_display_list_02[576] __attribute__((aligned(32))) = {
ASSET_final_chase_vertex_01_transparent_mesh_sets_display_list_02
};

GJS_MESHSET final_chase_vertex_01_transparent_mesh_sets[3] = {
#include "assets/stg40D/final_chase_vertex_01_transparent_mesh_sets.inc"
    { final_chase_vertex_01_transparent_mesh_sets_fields_0(final_chase_ninja_vertex_materials_01, final_chase_vertex_01_transparent_mesh_sets_display_list) },
    { final_chase_vertex_01_transparent_mesh_sets_fields_1(final_chase_ninja_vertex_materials_02, final_chase_vertex_01_transparent_mesh_sets_display_list_01) },
    { final_chase_vertex_01_transparent_mesh_sets_fields_2(final_chase_ninja_vertex_materials_03, final_chase_vertex_01_transparent_mesh_sets_display_list_02) },
};

GJS_MODEL final_chase_vertex_01_model = {
#include "assets/stg40D/final_chase_vertex_01_model.inc"
    final_chase_vertex_01_model_fields_0(final_chase_vertex_01_vertex_arrays, NULL, NULL, final_chase_vertex_01_transparent_mesh_sets)
};

GJS_OBJECT final_chase_vertex_object_01 = {
#include "assets/stg40D/final_chase_vertex_object_01.inc"
    final_chase_vertex_object_01_fields_0(&final_chase_vertex_01_model, NULL, NULL)
};

NJS_POINT3 final_chase_vertex_positions_01[114] = {
ASSET_final_chase_vertex_positions_01
};

Uint32 final_chase_vertex_02_vertex_arrays_colors_01[114] = {
ASSET_final_chase_vertex_02_vertex_arrays_colors_01
};

NJS_TEX final_chase_vertex_uvs_01[264] = {
ASSET_final_chase_vertex_uvs_01
};

GJS_ARRAY final_chase_vertex_02_vertex_arrays[4] = {
#include "assets/stg40D/final_chase_vertex_02_vertex_arrays.inc"
    { final_chase_vertex_02_vertex_arrays_fields_0(final_chase_vertex_positions_01) },
    { final_chase_vertex_02_vertex_arrays_fields_1(final_chase_vertex_02_vertex_arrays_colors_01) },
    { final_chase_vertex_02_vertex_arrays_fields_2(final_chase_vertex_uvs_01) },
    { final_chase_vertex_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL final_chase_vertex_materials_01[10] = {
ASSET_final_chase_vertex_materials_01
};

GJS_MATERIAL final_chase_vertex_materials_02[1] = {
ASSET_final_chase_vertex_materials_02
};

GJS_MATERIAL final_chase_vertex_materials_03[2] = {
ASSET_final_chase_vertex_materials_03
};

Uint8 final_chase_vertex_02_opaque_mesh_sets_display_list[224] __attribute__((aligned(32))) = {
ASSET_final_chase_vertex_02_opaque_mesh_sets_display_list
};

Uint8 final_chase_vertex_02_opaque_mesh_sets_display_list_01[224] __attribute__((aligned(32))) = {
ASSET_final_chase_vertex_02_opaque_mesh_sets_display_list_01
};

Uint8 final_chase_vertex_02_opaque_mesh_sets_display_list_02[576] __attribute__((aligned(32))) = {
ASSET_final_chase_vertex_02_opaque_mesh_sets_display_list_02
};

GJS_MESHSET final_chase_vertex_02_opaque_mesh_sets[3] = {
#include "assets/stg40D/final_chase_vertex_02_opaque_mesh_sets.inc"
    { final_chase_vertex_02_opaque_mesh_sets_fields_0(final_chase_vertex_materials_01, final_chase_vertex_02_opaque_mesh_sets_display_list) },
    { final_chase_vertex_02_opaque_mesh_sets_fields_1(final_chase_vertex_materials_02, final_chase_vertex_02_opaque_mesh_sets_display_list_01) },
    { final_chase_vertex_02_opaque_mesh_sets_fields_2(final_chase_vertex_materials_03, final_chase_vertex_02_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL final_chase_vertex_02_model = {
#include "assets/stg40D/final_chase_vertex_02_model.inc"
    final_chase_vertex_02_model_fields_0(final_chase_vertex_02_vertex_arrays, NULL, final_chase_vertex_02_opaque_mesh_sets, NULL)
};

GJS_OBJECT final_chase_vertex_object_02 = {
#include "assets/stg40D/final_chase_vertex_object_02.inc"
    final_chase_vertex_object_02_fields_0(&final_chase_vertex_02_model, NULL, NULL)
};

NJS_POINT3 final_chase_vertex_positions_02[215] = {
ASSET_final_chase_vertex_positions_02
};

Uint32 final_chase_vertex_03_vertex_arrays_colors_01[215] = {
ASSET_final_chase_vertex_03_vertex_arrays_colors_01
};

NJS_TEX final_chase_vertex_uvs_02[416] = {
ASSET_final_chase_vertex_uvs_02
};

GJS_ARRAY final_chase_vertex_03_vertex_arrays[4] = {
#include "assets/stg40D/final_chase_vertex_03_vertex_arrays.inc"
    { final_chase_vertex_03_vertex_arrays_fields_0(final_chase_vertex_positions_02) },
    { final_chase_vertex_03_vertex_arrays_fields_1(final_chase_vertex_03_vertex_arrays_colors_01) },
    { final_chase_vertex_03_vertex_arrays_fields_2(final_chase_vertex_uvs_02) },
    { final_chase_vertex_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL final_chase_vertex_materials_04[10] = {
ASSET_final_chase_vertex_materials_04
};

Uint8 final_chase_vertex_03_opaque_mesh_sets_display_list[1728] __attribute__((aligned(32))) = {
ASSET_final_chase_vertex_03_opaque_mesh_sets_display_list
};

GJS_MESHSET final_chase_vertex_03_opaque_mesh_sets[1] = {
#include "assets/stg40D/final_chase_vertex_03_opaque_mesh_sets.inc"
    { final_chase_vertex_03_opaque_mesh_sets_fields_0(final_chase_vertex_materials_04, final_chase_vertex_03_opaque_mesh_sets_display_list) },
};

GJS_MATERIAL final_chase_vertex_materials_05[10] = {
ASSET_final_chase_vertex_materials_05
};

Uint8 final_chase_vertex_03_transparent_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_final_chase_vertex_03_transparent_mesh_sets_display_list
};

/* SDK scene geometry and resource records, in original order. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern GJS_MESHSET final_chase_vertex_03_transparent_mesh_sets[1];
extern GJS_MODEL final_chase_vertex_03_model;
extern GJS_OBJECT final_chase_vertex_object_03;
extern NJS_POINT3 final_chase_vertex_points[1014];
extern Uint32 final_chase_vertex_unsigned_words[1014];
extern NJS_TEX final_chase_vertex_texcoords[1318];
extern GJS_ARRAY final_chase_vertex_04_vertex_arrays[4];
extern GJS_MATERIAL final_chase_vertex_ginja_materials_01[10];
extern GJS_MATERIAL final_chase_vertex_ginja_materials_02[1];
extern GJS_MATERIAL final_chase_vertex_ginja_materials_03[1];
extern GJS_MATERIAL final_chase_vertex_ginja_materials_04[1];
extern GJS_MATERIAL final_chase_vertex_ginja_materials_05[1];
extern GJS_MATERIAL final_chase_vertex_ginja_materials_06[2];
extern GJS_MATERIAL final_chase_vertex_ginja_materials_07[1];
extern GJS_MATERIAL final_chase_vertex_ginja_materials_08[1];
extern GJS_MATERIAL final_chase_vertex_ginja_materials_09[1];
extern GJS_MATERIAL final_chase_vertex_ginja_materials_10[1];
extern GJS_MATERIAL final_chase_vertex_ginja_materials_11[1];
extern GJS_MATERIAL final_chase_vertex_ginja_materials_12[1];
extern GJS_MATERIAL final_chase_vertex_ginja_materials_13[1];
extern GJS_MATERIAL final_chase_vertex_ginja_materials_14[1];
extern GJS_MATERIAL final_chase_vertex_ginja_materials_15[1];
extern GJS_MATERIAL final_chase_vertex_ginja_materials_16[1];
extern GJS_MATERIAL final_chase_vertex_ginja_materials_17[1];
extern GJS_MATERIAL final_chase_vertex_ginja_materials_18[1];
extern GJS_MATERIAL final_chase_vertex_ginja_materials_19[1];
extern GJS_MATERIAL final_chase_vertex_ginja_materials_20[1];
extern GJS_MATERIAL final_chase_vertex_ginja_materials_21[1];
extern GJS_MATERIAL final_chase_vertex_ginja_materials_22[1];

GJS_MESHSET final_chase_vertex_03_transparent_mesh_sets[1] = {
#include "assets/stg40D/final_chase_vertex_03_transparent_mesh_sets.inc"
    { final_chase_vertex_03_transparent_mesh_sets_fields_0(final_chase_vertex_materials_05, final_chase_vertex_03_transparent_mesh_sets_display_list) },
};

GJS_MODEL final_chase_vertex_03_model = {
#include "assets/stg40D/final_chase_vertex_03_model.inc"
    final_chase_vertex_03_model_fields_0(final_chase_vertex_03_vertex_arrays, NULL, final_chase_vertex_03_opaque_mesh_sets, final_chase_vertex_03_transparent_mesh_sets)
};

GJS_OBJECT final_chase_vertex_object_03 = {
#include "assets/stg40D/final_chase_vertex_object_03.inc"
    final_chase_vertex_object_03_fields_0(&final_chase_vertex_03_model, NULL, NULL)
};

NJS_POINT3 final_chase_vertex_points[1014] = {
ASSET_final_chase_vertex_points
};

Uint32 final_chase_vertex_unsigned_words[1014] = {
ASSET_final_chase_vertex_unsigned_words
};

NJS_TEX final_chase_vertex_texcoords[1318] = {
ASSET_final_chase_vertex_texcoords
};

GJS_ARRAY final_chase_vertex_04_vertex_arrays[4] = {
#include "assets/stg40D/final_chase_vertex_04_vertex_arrays.inc"
    { final_chase_vertex_04_vertex_arrays_fields_0(final_chase_vertex_points) },
    { final_chase_vertex_04_vertex_arrays_fields_1(final_chase_vertex_unsigned_words) },
    { final_chase_vertex_04_vertex_arrays_fields_2(final_chase_vertex_texcoords) },
    { final_chase_vertex_04_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL final_chase_vertex_ginja_materials_01[10] = {
ASSET_final_chase_vertex_ginja_materials_01
};

GJS_MATERIAL final_chase_vertex_ginja_materials_02[1] = {
ASSET_final_chase_vertex_ginja_materials_02
};

GJS_MATERIAL final_chase_vertex_ginja_materials_03[1] = {
ASSET_final_chase_vertex_ginja_materials_03
};

GJS_MATERIAL final_chase_vertex_ginja_materials_04[1] = {
ASSET_final_chase_vertex_ginja_materials_04
};

GJS_MATERIAL final_chase_vertex_ginja_materials_05[1] = {
ASSET_final_chase_vertex_ginja_materials_05
};

GJS_MATERIAL final_chase_vertex_ginja_materials_06[2] = {
ASSET_final_chase_vertex_ginja_materials_06
};

GJS_MATERIAL final_chase_vertex_ginja_materials_07[1] = {
ASSET_final_chase_vertex_ginja_materials_07
};

GJS_MATERIAL final_chase_vertex_ginja_materials_08[1] = {
ASSET_final_chase_vertex_ginja_materials_08
};

GJS_MATERIAL final_chase_vertex_ginja_materials_09[1] = {
ASSET_final_chase_vertex_ginja_materials_09
};

GJS_MATERIAL final_chase_vertex_ginja_materials_10[1] = {
ASSET_final_chase_vertex_ginja_materials_10
};

GJS_MATERIAL final_chase_vertex_ginja_materials_11[1] = {
ASSET_final_chase_vertex_ginja_materials_11
};

GJS_MATERIAL final_chase_vertex_ginja_materials_12[1] = {
ASSET_final_chase_vertex_ginja_materials_12
};

GJS_MATERIAL final_chase_vertex_ginja_materials_13[1] = {
ASSET_final_chase_vertex_ginja_materials_13
};

GJS_MATERIAL final_chase_vertex_ginja_materials_14[1] = {
ASSET_final_chase_vertex_ginja_materials_14
};

GJS_MATERIAL final_chase_vertex_ginja_materials_15[1] = {
ASSET_final_chase_vertex_ginja_materials_15
};

GJS_MATERIAL final_chase_vertex_ginja_materials_16[1] = {
ASSET_final_chase_vertex_ginja_materials_16
};

GJS_MATERIAL final_chase_vertex_ginja_materials_17[1] = {
ASSET_final_chase_vertex_ginja_materials_17
};

GJS_MATERIAL final_chase_vertex_ginja_materials_18[1] = {
ASSET_final_chase_vertex_ginja_materials_18
};

GJS_MATERIAL final_chase_vertex_ginja_materials_19[1] = {
ASSET_final_chase_vertex_ginja_materials_19
};

GJS_MATERIAL final_chase_vertex_ginja_materials_20[1] = {
ASSET_final_chase_vertex_ginja_materials_20
};

GJS_MATERIAL final_chase_vertex_ginja_materials_21[1] = {
ASSET_final_chase_vertex_ginja_materials_21
};

GJS_MATERIAL final_chase_vertex_ginja_materials_22[1] = {
ASSET_final_chase_vertex_ginja_materials_22
};

GJS_MATERIAL final_chase_vertex_materials_06[1] = {
ASSET_final_chase_vertex_materials_06
};

Uint8 final_chase_vertex_04_opaque_mesh_sets_display_list[288] __attribute__((aligned(32))) = {
ASSET_final_chase_vertex_04_opaque_mesh_sets_display_list
};

Uint8 final_chase_vertex_04_opaque_mesh_sets_display_list_01[256] __attribute__((aligned(32))) = {
ASSET_final_chase_vertex_04_opaque_mesh_sets_display_list_01
};

Uint8 final_chase_vertex_04_opaque_mesh_sets_display_list_02[224] __attribute__((aligned(32))) = {
ASSET_final_chase_vertex_04_opaque_mesh_sets_display_list_02
};

Uint8 final_chase_vertex_04_opaque_mesh_sets_display_list_03[480] __attribute__((aligned(32))) = {
ASSET_final_chase_vertex_04_opaque_mesh_sets_display_list_03
};

Uint8 final_chase_vertex_04_opaque_mesh_sets_display_list_04[352] __attribute__((aligned(32))) = {
ASSET_final_chase_vertex_04_opaque_mesh_sets_display_list_04
};

Uint8 final_chase_vertex_04_opaque_mesh_sets_display_list_05[256] __attribute__((aligned(32))) = {
ASSET_final_chase_vertex_04_opaque_mesh_sets_display_list_05
};

Uint8 final_chase_vertex_04_opaque_mesh_sets_display_list_06[128] __attribute__((aligned(32))) = {
ASSET_final_chase_vertex_04_opaque_mesh_sets_display_list_06
};

Uint8 final_chase_vertex_04_opaque_mesh_sets_display_list_07[992] __attribute__((aligned(32))) = {
ASSET_final_chase_vertex_04_opaque_mesh_sets_display_list_07
};

Uint8 final_chase_vertex_04_opaque_mesh_sets_display_list_08[672] __attribute__((aligned(32))) = {
ASSET_final_chase_vertex_04_opaque_mesh_sets_display_list_08
};

Uint8 final_chase_vertex_04_opaque_mesh_sets_display_list_09[448] __attribute__((aligned(32))) = {
ASSET_final_chase_vertex_04_opaque_mesh_sets_display_list_09
};

Uint8 final_chase_vertex_04_opaque_mesh_sets_display_list_10[768] __attribute__((aligned(32))) = {
ASSET_final_chase_vertex_04_opaque_mesh_sets_display_list_10
};

Uint8 final_chase_vertex_04_opaque_mesh_sets_display_list_11[544] __attribute__((aligned(32))) = {
ASSET_final_chase_vertex_04_opaque_mesh_sets_display_list_11
};

Uint8 final_chase_vertex_04_opaque_mesh_sets_display_list_12[224] __attribute__((aligned(32))) = {
ASSET_final_chase_vertex_04_opaque_mesh_sets_display_list_12
};

Uint8 final_chase_vertex_04_opaque_mesh_sets_display_list_13[896] __attribute__((aligned(32))) = {
ASSET_final_chase_vertex_04_opaque_mesh_sets_display_list_13
};

Uint8 final_chase_vertex_04_opaque_mesh_sets_display_list_14[448] __attribute__((aligned(32))) = {
ASSET_final_chase_vertex_04_opaque_mesh_sets_display_list_14
};

Uint8 final_chase_vertex_04_opaque_mesh_sets_display_list_15[288] __attribute__((aligned(32))) = {
ASSET_final_chase_vertex_04_opaque_mesh_sets_display_list_15
};

Uint8 final_chase_vertex_04_opaque_mesh_sets_display_list_16[352] __attribute__((aligned(32))) = {
ASSET_final_chase_vertex_04_opaque_mesh_sets_display_list_16
};

Uint8 final_chase_vertex_04_opaque_mesh_sets_display_list_17[352] __attribute__((aligned(32))) = {
ASSET_final_chase_vertex_04_opaque_mesh_sets_display_list_17
};

Uint8 final_chase_vertex_04_opaque_mesh_sets_display_list_18[448] __attribute__((aligned(32))) = {
ASSET_final_chase_vertex_04_opaque_mesh_sets_display_list_18
};

Uint8 final_chase_vertex_04_opaque_mesh_sets_display_list_19[1216] __attribute__((aligned(32))) = {
ASSET_final_chase_vertex_04_opaque_mesh_sets_display_list_19
};

Uint8 final_chase_vertex_04_opaque_mesh_sets_display_list_20[160] __attribute__((aligned(32))) = {
ASSET_final_chase_vertex_04_opaque_mesh_sets_display_list_20
};

Uint8 final_chase_vertex_04_opaque_mesh_sets_display_list_21[832] __attribute__((aligned(32))) = {
ASSET_final_chase_vertex_04_opaque_mesh_sets_display_list_21
};

Uint8 final_chase_vertex_04_opaque_mesh_sets_display_list_22[224] __attribute__((aligned(32))) = {
ASSET_final_chase_vertex_04_opaque_mesh_sets_display_list_22
};

Uint8 final_chase_vertex_04_opaque_mesh_sets_display_list_23[128] __attribute__((aligned(32))) = {
ASSET_final_chase_vertex_04_opaque_mesh_sets_display_list_23
};

GJS_MESHSET final_chase_vertex_04_opaque_mesh_sets[24] = {
#include "assets/stg40D/final_chase_vertex_04_opaque_mesh_sets.inc"
    { final_chase_vertex_04_opaque_mesh_sets_fields_0(final_chase_vertex_ginja_materials_01, final_chase_vertex_04_opaque_mesh_sets_display_list) },
    { final_chase_vertex_04_opaque_mesh_sets_fields_1(final_chase_vertex_ginja_materials_02, final_chase_vertex_04_opaque_mesh_sets_display_list_01) },
    { final_chase_vertex_04_opaque_mesh_sets_fields_2(final_chase_vertex_ginja_materials_03, final_chase_vertex_04_opaque_mesh_sets_display_list_02) },
    { final_chase_vertex_04_opaque_mesh_sets_fields_3(final_chase_vertex_ginja_materials_04, final_chase_vertex_04_opaque_mesh_sets_display_list_03) },
    { final_chase_vertex_04_opaque_mesh_sets_fields_4(final_chase_vertex_ginja_materials_05, final_chase_vertex_04_opaque_mesh_sets_display_list_04) },
    { final_chase_vertex_04_opaque_mesh_sets_fields_5(final_chase_vertex_ginja_materials_06, final_chase_vertex_04_opaque_mesh_sets_display_list_05) },
    { final_chase_vertex_04_opaque_mesh_sets_fields_6(final_chase_vertex_ginja_materials_07, final_chase_vertex_04_opaque_mesh_sets_display_list_06) },
    { final_chase_vertex_04_opaque_mesh_sets_fields_7(final_chase_vertex_ginja_materials_08, final_chase_vertex_04_opaque_mesh_sets_display_list_07) },
    { final_chase_vertex_04_opaque_mesh_sets_fields_8(final_chase_vertex_ginja_materials_09, final_chase_vertex_04_opaque_mesh_sets_display_list_08) },
    { final_chase_vertex_04_opaque_mesh_sets_fields_9(final_chase_vertex_ginja_materials_10, final_chase_vertex_04_opaque_mesh_sets_display_list_09) },
    { final_chase_vertex_04_opaque_mesh_sets_fields_10(final_chase_vertex_ginja_materials_11, final_chase_vertex_04_opaque_mesh_sets_display_list_10) },
    { final_chase_vertex_04_opaque_mesh_sets_fields_11(final_chase_vertex_ginja_materials_12, final_chase_vertex_04_opaque_mesh_sets_display_list_11) },
    { final_chase_vertex_04_opaque_mesh_sets_fields_12(final_chase_vertex_ginja_materials_13, final_chase_vertex_04_opaque_mesh_sets_display_list_12) },
    { final_chase_vertex_04_opaque_mesh_sets_fields_13(final_chase_vertex_ginja_materials_14, final_chase_vertex_04_opaque_mesh_sets_display_list_13) },
    { final_chase_vertex_04_opaque_mesh_sets_fields_14(final_chase_vertex_ginja_materials_15, final_chase_vertex_04_opaque_mesh_sets_display_list_14) },
    { final_chase_vertex_04_opaque_mesh_sets_fields_15(final_chase_vertex_ginja_materials_16, final_chase_vertex_04_opaque_mesh_sets_display_list_15) },
    { final_chase_vertex_04_opaque_mesh_sets_fields_16(final_chase_vertex_ginja_materials_17, final_chase_vertex_04_opaque_mesh_sets_display_list_16) },
    { final_chase_vertex_04_opaque_mesh_sets_fields_17(final_chase_vertex_ginja_materials_18, final_chase_vertex_04_opaque_mesh_sets_display_list_17) },
    { final_chase_vertex_04_opaque_mesh_sets_fields_18(final_chase_vertex_ginja_materials_19, final_chase_vertex_04_opaque_mesh_sets_display_list_18) },
    { final_chase_vertex_04_opaque_mesh_sets_fields_19(final_chase_vertex_ginja_materials_20, final_chase_vertex_04_opaque_mesh_sets_display_list_19) },
    { final_chase_vertex_04_opaque_mesh_sets_fields_20(final_chase_vertex_ginja_materials_21, final_chase_vertex_04_opaque_mesh_sets_display_list_20) },
    { final_chase_vertex_04_opaque_mesh_sets_fields_21(NULL, final_chase_vertex_04_opaque_mesh_sets_display_list_21) },
    { final_chase_vertex_04_opaque_mesh_sets_fields_22(final_chase_vertex_ginja_materials_22, final_chase_vertex_04_opaque_mesh_sets_display_list_22) },
    { final_chase_vertex_04_opaque_mesh_sets_fields_23(final_chase_vertex_materials_06, final_chase_vertex_04_opaque_mesh_sets_display_list_23) },
};

GJS_MODEL final_chase_vertex_04_model = {
#include "assets/stg40D/final_chase_vertex_04_model.inc"
    final_chase_vertex_04_model_fields_0(final_chase_vertex_04_vertex_arrays, NULL, final_chase_vertex_04_opaque_mesh_sets, NULL)
};

GJS_OBJECT final_chase_vertex_object_04 = {
#include "assets/stg40D/final_chase_vertex_object_04.inc"
    final_chase_vertex_object_04_fields_0(&final_chase_vertex_04_model, NULL, NULL)
};

#include "common/bunchin.h"

extern NJS_TEXLIST final_chase_ninja_vertex_texture_list_04;
extern NJS_TEXLIST final_chase_ninja_vertex_texture_list_05;
extern NJS_TEXLIST final_chase_ninja_vertex_texture_list_03;
extern NJS_TEXLIST final_chase_ninja_vertex_texture_list_02;

BunchinModelBinding final_chase_vertex_bunchin_model_binding_values[4] = {
#include "assets/stg40D/final_chase_vertex_bunchin_model_binding_values.inc"
    { final_chase_vertex_bunchin_model_binding_values_fields_0(&final_chase_ninja_vertex_texture_list_04, NULL) },
    { final_chase_vertex_bunchin_model_binding_values_fields_1(&final_chase_ninja_vertex_texture_list_05, NULL) },
    { final_chase_vertex_bunchin_model_binding_values_fields_2(&final_chase_ninja_vertex_texture_list_03, NULL) },
    { final_chase_vertex_bunchin_model_binding_values_fields_3(&final_chase_ninja_vertex_texture_list_02, NULL) },
};

NJS_TEXLIST *final_chase_vertex_texture_list_table_01[5] = {
#include "assets/stg40D/final_chase_vertex_texture_list_table_01.inc"
    final_chase_vertex_texture_list_table_01_fields_0(&final_chase_ninja_vertex_texture_list_03, &final_chase_ninja_vertex_texture_list_02, &final_chase_ninja_vertex_texture_list_05, &final_chase_ninja_vertex_texture_list_04),
};

NJS_TEXLIST **final_chase_vertex_texture_list_table_02[2] = { final_chase_vertex_texture_list_table_01, NULL };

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
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include <STAGE/stage_texture_binding.h>
typedef struct {
    Uint16 count;
    Uint16 countPadding;
    OBJ_ITEMENTRY *entries;
} StageItemTableGC;
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char stg40_bgtex40_name[8];

char stg40_bgtex40_name[8] __attribute__((aligned(4))) = "bgtex40";

#include "samt/core.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/texture.h"

extern char stg40_bgtex40_name[];

extern NJS_TEXLIST final_chase_ninja_vertex_texture_list_01;
extern NJS_TEXLIST final_chase_sdk_scene_texture_list;

TEX_PVMTABLE final_chase_background_texture_archives_texture_archives[3] = {
    { stg40_bgtex40_name, &final_chase_ninja_vertex_texture_list_01 },
    { NULL, &final_chase_sdk_scene_texture_list },
    { NULL, NULL },
};

#include "assets/stg40D/vertex_resources.inc"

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
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include <samt/sonic/file_ctl.h>
#include <samt/sonic/player.h>
#include <STAGE/background_resources.h>
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern NJS_MATERIAL final_chase_scene_01_materials[1];
extern Sint16 final_chase_scene_01_model_mesh_sets_polygon_indices[12];
extern NJS_MESHSET_GC24 final_chase_scene_01_model_mesh_sets[1];
extern NJS_POINT3 final_chase_scene_01_model_positions[8];
extern NJS_VECTOR final_chase_scene_01_model_normals[8];
extern NJS_MODEL final_chase_scene_01_model;
extern NJS_OBJECT final_chase_scene_object_01;
extern NJS_MATERIAL final_chase_scene_02_materials[1];
extern Sint16 final_chase_scene_02_model_mesh_sets_polygon_indices[8];

NJS_MATERIAL final_chase_scene_01_materials[1] = {
ASSET_final_chase_scene_01_materials
};

Sint16 final_chase_scene_01_model_mesh_sets_polygon_indices[12] = {
ASSET_final_chase_scene_01_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 final_chase_scene_01_model_mesh_sets[1] = {
#include "assets/stg40D/final_chase_scene_01_model_mesh_sets.inc"
    { final_chase_scene_01_model_mesh_sets_fields_0(final_chase_scene_01_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 final_chase_scene_01_model_positions[8] = {
ASSET_final_chase_scene_01_model_positions
};

NJS_VECTOR final_chase_scene_01_model_normals[8] = {
ASSET_final_chase_scene_01_model_normals
};

NJS_MODEL final_chase_scene_01_model = {
#include "assets/stg40D/final_chase_scene_01_model.inc"
    final_chase_scene_01_model_fields_0(final_chase_scene_01_model_positions, final_chase_scene_01_model_normals, (NJS_MESHSET*)&final_chase_scene_01_model_mesh_sets, final_chase_scene_01_materials)
};

NJS_OBJECT final_chase_scene_object_01 = {
#include "assets/stg40D/final_chase_scene_object_01.inc"
    final_chase_scene_object_01_fields_0(&final_chase_scene_01_model, NULL, NULL)
};

NJS_MATERIAL final_chase_scene_02_materials[1] = {
ASSET_final_chase_scene_02_materials
};

Sint16 final_chase_scene_02_model_mesh_sets_polygon_indices[8] = {
ASSET_final_chase_scene_02_model_mesh_sets_polygon_indices
};

/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */












/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */










#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern NJS_MESHSET_GC24 final_chase_scene_02_model_mesh_sets[1];
extern NJS_POINT3 final_chase_scene_02_model_positions[6];
extern NJS_VECTOR final_chase_scene_02_model_normals[6];
extern NJS_MODEL final_chase_scene_02_model;
extern NJS_OBJECT final_chase_scene_object_02;
extern NJS_MATERIAL final_chase_scene_03_materials[1];
extern Sint16 final_chase_scene_03_model_mesh_sets_polygon_indices[16];
extern NJS_MESHSET_GC24 final_chase_scene_03_model_mesh_sets[1];
extern NJS_POINT3 final_chase_scene_03_model_positions[12];
extern NJS_VECTOR final_chase_scene_03_model_normals[12];
extern NJS_MODEL final_chase_scene_03_model;
extern NJS_OBJECT final_chase_scene_object_03;
extern NJS_MATERIAL final_chase_scene_04_materials[1];
extern Sint16 final_chase_scene_04_model_mesh_sets_polygon_indices[8];
extern NJS_MESHSET_GC24 final_chase_scene_04_model_mesh_sets[1];
extern NJS_POINT3 final_chase_scene_04_model_positions[6];
extern NJS_VECTOR final_chase_scene_04_model_normals[6];
extern NJS_MODEL final_chase_scene_04_model;
extern NJS_OBJECT final_chase_scene_object_04;
extern NJS_MATERIAL final_chase_scene_05_materials[1];
extern Sint16 final_chase_scene_05_model_mesh_sets_polygon_indices[18];
extern NJS_MESHSET_GC24 final_chase_scene_05_model_mesh_sets[1];
extern NJS_POINT3 final_chase_scene_05_model_positions[14];
extern NJS_VECTOR final_chase_scene_05_model_normals[14];
extern NJS_MODEL final_chase_scene_05_model;
extern NJS_OBJECT final_chase_scene_object_05;
extern NJS_MATERIAL final_chase_scene_06_materials[1];
extern Sint16 final_chase_scene_06_model_mesh_sets_polygon_indices[6];
extern NJS_MESHSET_GC24 final_chase_scene_06_model_mesh_sets[1];
extern NJS_POINT3 final_chase_scene_06_model_positions[4];
extern NJS_VECTOR final_chase_scene_06_model_normals[4];
extern NJS_MODEL final_chase_scene_06_model;
extern NJS_OBJECT final_chase_scene_object_06;

NJS_MESHSET_GC24 final_chase_scene_02_model_mesh_sets[1] = {
#include "assets/stg40D/final_chase_scene_02_model_mesh_sets.inc"
    { final_chase_scene_02_model_mesh_sets_fields_0(final_chase_scene_02_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 final_chase_scene_02_model_positions[6] = {
ASSET_final_chase_scene_02_model_positions
};

NJS_VECTOR final_chase_scene_02_model_normals[6] = {
ASSET_final_chase_scene_02_model_normals
};

NJS_MODEL final_chase_scene_02_model = {
#include "assets/stg40D/final_chase_scene_02_model.inc"
    final_chase_scene_02_model_fields_0(final_chase_scene_02_model_positions, final_chase_scene_02_model_normals, (NJS_MESHSET*)&final_chase_scene_02_model_mesh_sets, final_chase_scene_02_materials)
};

NJS_OBJECT final_chase_scene_object_02 = {
#include "assets/stg40D/final_chase_scene_object_02.inc"
    final_chase_scene_object_02_fields_0(&final_chase_scene_02_model, NULL, NULL)
};

NJS_MATERIAL final_chase_scene_03_materials[1] = {
ASSET_final_chase_scene_03_materials
};

Sint16 final_chase_scene_03_model_mesh_sets_polygon_indices[16] = {
ASSET_final_chase_scene_03_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 final_chase_scene_03_model_mesh_sets[1] = {
#include "assets/stg40D/final_chase_scene_03_model_mesh_sets.inc"
    { final_chase_scene_03_model_mesh_sets_fields_0(final_chase_scene_03_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 final_chase_scene_03_model_positions[12] = {
ASSET_final_chase_scene_03_model_positions
};

NJS_VECTOR final_chase_scene_03_model_normals[12] = {
ASSET_final_chase_scene_03_model_normals
};

NJS_MODEL final_chase_scene_03_model = {
#include "assets/stg40D/final_chase_scene_03_model.inc"
    final_chase_scene_03_model_fields_0(final_chase_scene_03_model_positions, final_chase_scene_03_model_normals, (NJS_MESHSET*)&final_chase_scene_03_model_mesh_sets, final_chase_scene_03_materials)
};

NJS_OBJECT final_chase_scene_object_03 = {
#include "assets/stg40D/final_chase_scene_object_03.inc"
    final_chase_scene_object_03_fields_0(&final_chase_scene_03_model, NULL, NULL)
};

NJS_MATERIAL final_chase_scene_04_materials[1] = {
ASSET_final_chase_scene_04_materials
};

Sint16 final_chase_scene_04_model_mesh_sets_polygon_indices[8] = {
ASSET_final_chase_scene_04_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 final_chase_scene_04_model_mesh_sets[1] = {
#include "assets/stg40D/final_chase_scene_04_model_mesh_sets.inc"
    { final_chase_scene_04_model_mesh_sets_fields_0(final_chase_scene_04_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 final_chase_scene_04_model_positions[6] = {
ASSET_final_chase_scene_04_model_positions
};

NJS_VECTOR final_chase_scene_04_model_normals[6] = {
ASSET_final_chase_scene_04_model_normals
};

NJS_MODEL final_chase_scene_04_model = {
#include "assets/stg40D/final_chase_scene_04_model.inc"
    final_chase_scene_04_model_fields_0(final_chase_scene_04_model_positions, final_chase_scene_04_model_normals, (NJS_MESHSET*)&final_chase_scene_04_model_mesh_sets, final_chase_scene_04_materials)
};

NJS_OBJECT final_chase_scene_object_04 = {
#include "assets/stg40D/final_chase_scene_object_04.inc"
    final_chase_scene_object_04_fields_0(&final_chase_scene_04_model, NULL, NULL)
};

NJS_MATERIAL final_chase_scene_05_materials[1] = {
ASSET_final_chase_scene_05_materials
};

Sint16 final_chase_scene_05_model_mesh_sets_polygon_indices[18] = {
ASSET_final_chase_scene_05_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 final_chase_scene_05_model_mesh_sets[1] = {
#include "assets/stg40D/final_chase_scene_05_model_mesh_sets.inc"
    { final_chase_scene_05_model_mesh_sets_fields_0(final_chase_scene_05_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 final_chase_scene_05_model_positions[14] = {
ASSET_final_chase_scene_05_model_positions
};

NJS_VECTOR final_chase_scene_05_model_normals[14] = {
ASSET_final_chase_scene_05_model_normals
};

NJS_MODEL final_chase_scene_05_model = {
#include "assets/stg40D/final_chase_scene_05_model.inc"
    final_chase_scene_05_model_fields_0(final_chase_scene_05_model_positions, final_chase_scene_05_model_normals, (NJS_MESHSET*)&final_chase_scene_05_model_mesh_sets, final_chase_scene_05_materials)
};

NJS_OBJECT final_chase_scene_object_05 = {
#include "assets/stg40D/final_chase_scene_object_05.inc"
    final_chase_scene_object_05_fields_0(&final_chase_scene_05_model, NULL, NULL)
};

NJS_MATERIAL final_chase_scene_06_materials[1] = {
ASSET_final_chase_scene_06_materials
};

Sint16 final_chase_scene_06_model_mesh_sets_polygon_indices[6] = {
ASSET_final_chase_scene_06_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 final_chase_scene_06_model_mesh_sets[1] = {
#include "assets/stg40D/final_chase_scene_06_model_mesh_sets.inc"
    { final_chase_scene_06_model_mesh_sets_fields_0(final_chase_scene_06_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 final_chase_scene_06_model_positions[4] = {
ASSET_final_chase_scene_06_model_positions
};

NJS_VECTOR final_chase_scene_06_model_normals[4] = {
ASSET_final_chase_scene_06_model_normals
};

NJS_MODEL final_chase_scene_06_model = {
#include "assets/stg40D/final_chase_scene_06_model.inc"
    final_chase_scene_06_model_fields_0(final_chase_scene_06_model_positions, final_chase_scene_06_model_normals, (NJS_MESHSET*)&final_chase_scene_06_model_mesh_sets, final_chase_scene_06_materials)
};

NJS_OBJECT final_chase_scene_object_06 = {
#include "assets/stg40D/final_chase_scene_object_06.inc"
    final_chase_scene_object_06_fields_0(&final_chase_scene_06_model, NULL, NULL)
};

/* Stage collision, lighting and background resources. */
size_assert(PL_KILLCOLLI, 8);
size_assert(SUBPRG_HEADER, 24);

PL_KILLCOLLI final_chase_scene_pl_killcolli_values[] = {
#include "assets/stg40D/final_chase_scene_pl_killcolli_values.inc"
    { final_chase_scene_pl_killcolli_values_fields_0(&final_chase_scene_object_01) },
    { final_chase_scene_pl_killcolli_values_fields_1(&final_chase_scene_object_02) },
    { final_chase_scene_pl_killcolli_values_fields_2(&final_chase_scene_object_03) },
    { final_chase_scene_pl_killcolli_values_fields_3(&final_chase_scene_object_04) },
    { final_chase_scene_pl_killcolli_values_fields_4(&final_chase_scene_object_05) },
    { final_chase_scene_pl_killcolli_values_fields_5(&final_chase_scene_object_06) },
    { final_chase_scene_pl_killcolli_values_fields_6(NULL) },
};

LIGHT final_chase_scene_lighting_values[2] = {
ASSET_final_chase_scene_lighting_values
};

void FinalChaseInit(void);
void FinalChaseExit(void);
void FinalChaseExec(task *tp);

SUBPRG_HEADER StageSubprogram = {
    "STG40   ", 0, { FinalChaseInit, FinalChaseExit, FinalChaseExec },
};

LandPaletteRow final_chase_scene_land_palette_row_values[17] = {
ASSET_final_chase_scene_land_palette_row_values
};

NJS_POINT3 final_chase_scene_positions_01_01 = {
ASSET_final_chase_scene_positions_01_01
};
NJS_POINT3 final_chase_scene_positions_02_01 = {
ASSET_final_chase_scene_positions_02_01
};

char final_chase_finalchase_bmp_name[] __attribute__((aligned(4))) = "FINALCHASE.BMP";
char final_chase_stg40_light_bin_name[] __attribute__((aligned(4))) = "stg40_light.bin";
char final_chase_f_chase_adx_name[] __attribute__((aligned(4))) = "f_chase.adx";
char final_chase_bgexec_name[] __attribute__((aligned(4))) = "BgExec";
char final_chase_mh0040_name[] __attribute__((aligned(4))) = "mh0040";
char final_chase_bh0040_name[] __attribute__((aligned(4))) = "bh0040";
char final_chase_stg40_fog_bin_name[] __attribute__((aligned(4))) = "stg40_fog.bin";
char final_chase_se_ac_fc_mlt_name[] __attribute__((aligned(4))) = "se_ac_fc.mlt";

/* The chunk renderer reads a strip count and frame count, then the polygon
 * offset, vertex count and signed UV pairs for each strip. */
#define MATERIAL_UV_STREAM(strip_count, frame_count) (strip_count), (frame_count)
#define MATERIAL_UV_STRIP(polygon_offset, vertex_count) (polygon_offset), (vertex_count)
#define MATERIAL_UV(u, v) (u), (v)

s16 final_chase_scene_chunk_material_animation_01_keys[170] = {
ASSET_lbl_40_data_7334C
};

ChunkMaterialAnimationGC final_chase_scene_chunk_material_animation_01 = {
#include "assets/stg40D/final_chase_scene_chunk_material_animation_01.inc"
    final_chase_scene_chunk_material_animation_01_fields_0(NULL, (const ChunkAnimationKeys *)final_chase_scene_chunk_material_animation_01_keys, NULL, NULL, NULL)
};

s16 final_chase_scene_chunk_material_animation_02_keys[314] = {
ASSET_lbl_40_data_734C4
};

ChunkMaterialAnimationGC final_chase_scene_chunk_material_animation_02 = {
#include "assets/stg40D/final_chase_scene_chunk_material_animation_02.inc"
    final_chase_scene_chunk_material_animation_02_fields_0(NULL, (const ChunkAnimationKeys *)final_chase_scene_chunk_material_animation_02_keys, NULL, NULL, NULL)
};

s16 final_chase_scene_chunk_material_animation_03_keys[320] = {
ASSET_lbl_40_data_7375C
};

ChunkMaterialAnimationGC final_chase_scene_chunk_material_animation_03 = {
#include "assets/stg40D/final_chase_scene_chunk_material_animation_03.inc"
    final_chase_scene_chunk_material_animation_03_fields_0(NULL, (const ChunkAnimationKeys *)final_chase_scene_chunk_material_animation_03_keys, NULL, NULL, NULL)
};

s16 final_chase_scene_chunk_material_animation_04_keys[838] = {
ASSET_lbl_40_data_73A00
};

ChunkMaterialAnimationGC final_chase_scene_chunk_material_animation_04 = {
#include "assets/stg40D/final_chase_scene_chunk_material_animation_04.inc"
    final_chase_scene_chunk_material_animation_04_fields_0(NULL, (const ChunkAnimationKeys *)final_chase_scene_chunk_material_animation_04_keys, NULL, NULL, NULL)
};

s16 final_chase_scene_chunk_material_animation_05_keys[176] = {
ASSET_lbl_40_data_740B0
};

ChunkMaterialAnimationGC final_chase_scene_chunk_material_animation_05 = {
#include "assets/stg40D/final_chase_scene_chunk_material_animation_05.inc"
    final_chase_scene_chunk_material_animation_05_fields_0(NULL, (const ChunkAnimationKeys *)final_chase_scene_chunk_material_animation_05_keys, NULL, NULL, NULL)
};

s16 final_chase_scene_chunk_material_animation_06_keys[186] = {
ASSET_lbl_40_data_74234
};

ChunkMaterialAnimationGC final_chase_scene_chunk_material_animation_06 = {
#include "assets/stg40D/final_chase_scene_chunk_material_animation_06.inc"
    final_chase_scene_chunk_material_animation_06_fields_0(NULL, (const ChunkAnimationKeys *)final_chase_scene_chunk_material_animation_06_keys, NULL, NULL, NULL)
};

s16 final_chase_scene_chunk_material_animation_07_keys[204] = {
ASSET_lbl_40_data_743CC
};

ChunkMaterialAnimationGC final_chase_scene_chunk_material_animation_07 = {
#include "assets/stg40D/final_chase_scene_chunk_material_animation_07.inc"
    final_chase_scene_chunk_material_animation_07_fields_0(NULL, (const ChunkAnimationKeys *)final_chase_scene_chunk_material_animation_07_keys, NULL, NULL, NULL)
};

s16 final_chase_scene_chunk_material_animation_08_keys[444] = {
ASSET_lbl_40_data_74588
};

ChunkMaterialAnimationGC final_chase_scene_chunk_material_animation_08 = {
#include "assets/stg40D/final_chase_scene_chunk_material_animation_08.inc"
    final_chase_scene_chunk_material_animation_08_fields_0(NULL, (const ChunkAnimationKeys *)final_chase_scene_chunk_material_animation_08_keys, NULL, NULL, NULL)
};

s16 final_chase_scene_chunk_material_animation_09_keys[30] = {
ASSET_lbl_40_data_74924
};

ChunkMaterialAnimationGC final_chase_scene_chunk_material_animation_09 = {
#include "assets/stg40D/final_chase_scene_chunk_material_animation_09.inc"
    final_chase_scene_chunk_material_animation_09_fields_0(NULL, (const ChunkAnimationKeys *)final_chase_scene_chunk_material_animation_09_keys, NULL, NULL, NULL)
};

s16 final_chase_scene_chunk_material_animation_10_keys[16] = {
ASSET_lbl_40_data_74984
};

ChunkMaterialAnimationGC final_chase_scene_chunk_material_animation_10 = {
#include "assets/stg40D/final_chase_scene_chunk_material_animation_10.inc"
    final_chase_scene_chunk_material_animation_10_fields_0(NULL, (const ChunkAnimationKeys *)final_chase_scene_chunk_material_animation_10_keys, NULL, NULL, NULL)
};

s16 final_chase_scene_chunk_material_animation_11_keys[458] = {
ASSET_lbl_40_data_749C8
};

ChunkMaterialAnimationGC final_chase_scene_chunk_material_animation_11 = {
#include "assets/stg40D/final_chase_scene_chunk_material_animation_11.inc"
    final_chase_scene_chunk_material_animation_11_fields_0(NULL, (const ChunkAnimationKeys *)final_chase_scene_chunk_material_animation_11_keys, NULL, NULL, NULL)
};

s16 final_chase_scene_chunk_material_animation_12_keys[170] = {
ASSET_lbl_40_data_74D80
};

ChunkMaterialAnimationGC final_chase_scene_chunk_material_animation_12 = {
#include "assets/stg40D/final_chase_scene_chunk_material_animation_12.inc"
    final_chase_scene_chunk_material_animation_12_fields_0(NULL, (const ChunkAnimationKeys *)final_chase_scene_chunk_material_animation_12_keys, NULL, NULL, NULL)
};

s16 final_chase_scene_chunk_material_animation_13_keys[368] = {
ASSET_lbl_40_data_74EF8
};

ChunkMaterialAnimationGC final_chase_scene_chunk_material_animation_13 = {
#include "assets/stg40D/final_chase_scene_chunk_material_animation_13.inc"
    final_chase_scene_chunk_material_animation_13_fields_0(NULL, (const ChunkAnimationKeys *)final_chase_scene_chunk_material_animation_13_keys, NULL, NULL, NULL)
};

s16 final_chase_scene_chunk_material_animation_14_keys[398] = {
ASSET_lbl_40_data_751FC
};

ChunkMaterialAnimationGC final_chase_scene_chunk_material_animation_14 = {
#include "assets/stg40D/final_chase_scene_chunk_material_animation_14.inc"
    final_chase_scene_chunk_material_animation_14_fields_0(NULL, (const ChunkAnimationKeys *)final_chase_scene_chunk_material_animation_14_keys, NULL, NULL, NULL)
};

s16 final_chase_scene_chunk_material_animation_15_keys[90] = {
ASSET_lbl_40_data_7553C
};

ChunkMaterialAnimationGC final_chase_scene_chunk_material_animation_15 = {
#include "assets/stg40D/final_chase_scene_chunk_material_animation_15.inc"
    final_chase_scene_chunk_material_animation_15_fields_0(NULL, (const ChunkAnimationKeys *)final_chase_scene_chunk_material_animation_15_keys, NULL, NULL, NULL)
};

s16 final_chase_scene_chunk_material_animation_16_keys[378] = {
ASSET_lbl_40_data_75614
};

ChunkMaterialAnimationGC final_chase_scene_chunk_material_animation_16 = {
#include "assets/stg40D/final_chase_scene_chunk_material_animation_16.inc"
    final_chase_scene_chunk_material_animation_16_fields_0(NULL, (const ChunkAnimationKeys *)final_chase_scene_chunk_material_animation_16_keys, NULL, NULL, NULL)
};

s16 final_chase_scene_chunk_material_animation_17_keys[170] = {
ASSET_lbl_40_data_7592C
};

ChunkMaterialAnimationGC final_chase_scene_chunk_material_animation_17 = {
#include "assets/stg40D/final_chase_scene_chunk_material_animation_17.inc"
    final_chase_scene_chunk_material_animation_17_fields_0(NULL, (const ChunkAnimationKeys *)final_chase_scene_chunk_material_animation_17_keys, NULL, NULL, NULL)
};

s16 final_chase_scene_chunk_material_animation_18_keys[320] = {
ASSET_lbl_40_data_75AA4
};

ChunkMaterialAnimationGC final_chase_scene_chunk_material_animation_18 = {
#include "assets/stg40D/final_chase_scene_chunk_material_animation_18.inc"
    final_chase_scene_chunk_material_animation_18_fields_0(NULL, (const ChunkAnimationKeys *)final_chase_scene_chunk_material_animation_18_keys, NULL, NULL, NULL)
};

s16 final_chase_scene_chunk_material_animation_19_keys[376] = {
ASSET_lbl_40_data_75D48
};

ChunkMaterialAnimationGC final_chase_scene_chunk_material_animation_19 = {
#include "assets/stg40D/final_chase_scene_chunk_material_animation_19.inc"
    final_chase_scene_chunk_material_animation_19_fields_0(NULL, (const ChunkAnimationKeys *)final_chase_scene_chunk_material_animation_19_keys, NULL, NULL, NULL)
};

s16 final_chase_scene_chunk_material_animation_20_keys[122] = {
ASSET_lbl_40_data_7605C
};

ChunkMaterialAnimationGC final_chase_scene_chunk_material_animation_20 = {
#include "assets/stg40D/final_chase_scene_chunk_material_animation_20.inc"
    final_chase_scene_chunk_material_animation_20_fields_0(NULL, (const ChunkAnimationKeys *)final_chase_scene_chunk_material_animation_20_keys, NULL, NULL, NULL)
};

s16 final_chase_scene_chunk_material_animation_21_keys[416] = {
ASSET_lbl_40_data_76174
};

ChunkMaterialAnimationGC final_chase_scene_chunk_material_animation_21 = {
#include "assets/stg40D/final_chase_scene_chunk_material_animation_21.inc"
    final_chase_scene_chunk_material_animation_21_fields_0(NULL, (const ChunkAnimationKeys *)final_chase_scene_chunk_material_animation_21_keys, NULL, NULL, NULL)
};

s16 final_chase_scene_chunk_material_animation_22_keys[724] = {
ASSET_lbl_40_data_764D8
};

ChunkMaterialAnimationGC final_chase_scene_chunk_material_animation_22 = {
#include "assets/stg40D/final_chase_scene_chunk_material_animation_22.inc"
    final_chase_scene_chunk_material_animation_22_fields_0(NULL, (const ChunkAnimationKeys *)final_chase_scene_chunk_material_animation_22_keys, NULL, NULL, NULL)
};

s16 final_chase_scene_chunk_material_animation_23_keys[672] = {
ASSET_lbl_40_data_76AA4
};

ChunkMaterialAnimationGC final_chase_scene_chunk_material_animation_23 = {
#include "assets/stg40D/final_chase_scene_chunk_material_animation_23.inc"
    final_chase_scene_chunk_material_animation_23_fields_0(NULL, (const ChunkAnimationKeys *)final_chase_scene_chunk_material_animation_23_keys, NULL, NULL, NULL)
};

s16 final_chase_scene_chunk_material_animation_24_keys[54] = {
ASSET_lbl_40_data_77008
};

ChunkMaterialAnimationGC final_chase_scene_chunk_material_animation_24 = {
#include "assets/stg40D/final_chase_scene_chunk_material_animation_24.inc"
    final_chase_scene_chunk_material_animation_24_fields_0(NULL, (const ChunkAnimationKeys *)final_chase_scene_chunk_material_animation_24_keys, NULL, NULL, NULL)
};

s16 final_chase_scene_chunk_material_animation_25_keys[148] = {
ASSET_lbl_40_data_77098
};

ChunkMaterialAnimationGC final_chase_scene_chunk_material_animation_25 = {
#include "assets/stg40D/final_chase_scene_chunk_material_animation_25.inc"
    final_chase_scene_chunk_material_animation_25_fields_0(NULL, (const ChunkAnimationKeys *)final_chase_scene_chunk_material_animation_25_keys, NULL, NULL, NULL)
};

s16 final_chase_scene_chunk_material_animation_26_keys[148] = {
ASSET_lbl_40_data_771E4
};

ChunkMaterialAnimationGC final_chase_scene_chunk_material_animation_26 = {
#include "assets/stg40D/final_chase_scene_chunk_material_animation_26.inc"
    final_chase_scene_chunk_material_animation_26_fields_0(NULL, (const ChunkAnimationKeys *)final_chase_scene_chunk_material_animation_26_keys, NULL, NULL, NULL)
};

extern NJS_CNK_OBJECT final_chase_scene_object_01_01;
extern NJS_CNK_OBJECT final_chase_scene_object_02_01;
extern NJS_CNK_OBJECT final_chase_scene_object_03_01;
extern NJS_CNK_OBJECT final_chase_scene_object_04_01;
extern NJS_CNK_OBJECT final_chase_scene_object_05_01;
extern NJS_CNK_OBJECT final_chase_scene_object_06_01;
extern NJS_CNK_OBJECT final_chase_scene_object_07_01;
extern NJS_CNK_OBJECT final_chase_scene_object_08_01;
extern NJS_CNK_OBJECT final_chase_scene_object_09;
extern NJS_CNK_OBJECT final_chase_scene_object_10;
extern NJS_CNK_OBJECT final_chase_scene_object_11;
extern NJS_CNK_OBJECT final_chase_scene_object_12;
extern NJS_CNK_OBJECT final_chase_scene_object_13;
extern NJS_CNK_OBJECT final_chase_scene_object_14;
extern NJS_CNK_OBJECT final_chase_scene_object_15;
extern NJS_CNK_OBJECT final_chase_scene_object_16;
extern NJS_CNK_OBJECT final_chase_scene_object_17;
extern NJS_CNK_OBJECT final_chase_scene_object_18;
extern NJS_CNK_OBJECT final_chase_scene_object_19;
extern NJS_CNK_OBJECT final_chase_scene_object_20;
extern NJS_CNK_OBJECT final_chase_scene_object_21;
extern NJS_CNK_OBJECT final_chase_scene_object_22;
extern NJS_CNK_OBJECT final_chase_scene_object_23;
extern NJS_CNK_OBJECT final_chase_scene_object_24;
extern NJS_CNK_OBJECT final_chase_scene_object_25;
extern NJS_CNK_OBJECT final_chase_scene_object_26;
extern NJS_CNK_OBJECT final_chase_scene_object_27;
extern NJS_CNK_OBJECT final_chase_scene_object_28;

BackgroundMaterial final_chase_scene_background_material_values[28] = {
#include "assets/stg40D/final_chase_scene_background_material_values.inc"
    { final_chase_scene_background_material_values_fields_0(&final_chase_scene_object_01_01, NULL) },
    { final_chase_scene_background_material_values_fields_1(&final_chase_scene_object_02_01, &final_chase_scene_chunk_material_animation_08) },
    { final_chase_scene_background_material_values_fields_2(&final_chase_scene_object_03_01, &final_chase_scene_chunk_material_animation_06) },
    { final_chase_scene_background_material_values_fields_3(&final_chase_scene_object_04_01, &final_chase_scene_chunk_material_animation_07) },
    { final_chase_scene_background_material_values_fields_4(&final_chase_scene_object_05_01, &final_chase_scene_chunk_material_animation_05) },
    { final_chase_scene_background_material_values_fields_5(&final_chase_scene_object_06_01, &final_chase_scene_chunk_material_animation_02) },
    { final_chase_scene_background_material_values_fields_6(&final_chase_scene_object_07_01, &final_chase_scene_chunk_material_animation_03) },
    { final_chase_scene_background_material_values_fields_7(&final_chase_scene_object_08_01, &final_chase_scene_chunk_material_animation_04) },
    { final_chase_scene_background_material_values_fields_8(&final_chase_scene_object_09, &final_chase_scene_chunk_material_animation_01) },
    { final_chase_scene_background_material_values_fields_9(&final_chase_scene_object_11, &final_chase_scene_chunk_material_animation_10) },
    { final_chase_scene_background_material_values_fields_10(&final_chase_scene_object_12, &final_chase_scene_chunk_material_animation_09) },
    { final_chase_scene_background_material_values_fields_11(&final_chase_scene_object_10, NULL) },
    { final_chase_scene_background_material_values_fields_12(&final_chase_scene_object_13, &final_chase_scene_chunk_material_animation_25) },
    { final_chase_scene_background_material_values_fields_13(&final_chase_scene_object_28, &final_chase_scene_chunk_material_animation_26) },
    { final_chase_scene_background_material_values_fields_14(&final_chase_scene_object_14, &final_chase_scene_chunk_material_animation_11) },
    { final_chase_scene_background_material_values_fields_15(&final_chase_scene_object_15, &final_chase_scene_chunk_material_animation_12) },
    { final_chase_scene_background_material_values_fields_16(&final_chase_scene_object_16, &final_chase_scene_chunk_material_animation_15) },
    { final_chase_scene_background_material_values_fields_17(&final_chase_scene_object_17, &final_chase_scene_chunk_material_animation_13) },
    { final_chase_scene_background_material_values_fields_18(&final_chase_scene_object_18, &final_chase_scene_chunk_material_animation_14) },
    { final_chase_scene_background_material_values_fields_19(&final_chase_scene_object_19, &final_chase_scene_chunk_material_animation_16) },
    { final_chase_scene_background_material_values_fields_20(&final_chase_scene_object_20, &final_chase_scene_chunk_material_animation_17) },
    { final_chase_scene_background_material_values_fields_21(&final_chase_scene_object_21, &final_chase_scene_chunk_material_animation_18) },
    { final_chase_scene_background_material_values_fields_22(&final_chase_scene_object_22, &final_chase_scene_chunk_material_animation_19) },
    { final_chase_scene_background_material_values_fields_23(&final_chase_scene_object_23, &final_chase_scene_chunk_material_animation_21) },
    { final_chase_scene_background_material_values_fields_24(&final_chase_scene_object_24, &final_chase_scene_chunk_material_animation_23) },
    { final_chase_scene_background_material_values_fields_25(&final_chase_scene_object_25, &final_chase_scene_chunk_material_animation_22) },
    { final_chase_scene_background_material_values_fields_26(&final_chase_scene_object_26, &final_chase_scene_chunk_material_animation_20) },
    { final_chase_scene_background_material_values_fields_27(&final_chase_scene_object_27, &final_chase_scene_chunk_material_animation_24) },
};

u32 final_chase_bg_exec_blend_start_color =
ASSET_final_chase_scene_vertex_data_unsigned_words_01
;
u32 final_chase_bg_exec_blend_end_color =
ASSET_final_chase_scene_vertex_data_unsigned_words_02
;
s32 finalchase_vertex_word_values =
ASSET_lbl_40_data_774F8
;
s32 finalchase_vertex_word_values_2 =
ASSET_lbl_40_data_774FC
;
f32 finalchase_vertex_float_value =
ASSET_lbl_40_data_77500
;
f32 final_chase_bg_exec_twp_scl_y =
ASSET_lbl_40_data_77504
;
f32 finalchase_vertex_float_value_2 =
ASSET_lbl_40_data_77508
;
f32 finalchase_vertex_float_value_3 =
ASSET_lbl_40_data_7750C
;
f32 finalchase_vertex_float_value_4 =
ASSET_lbl_40_data_77510
;
f32 final_chase_bg_exec_y =
ASSET_lbl_40_data_77514
;
f32 finalchase_vertex_float_value_5 =
ASSET_lbl_40_data_77518
;
f32 finalchase_vertex_float_value_6 =
ASSET_lbl_40_data_7751C
;
f32 finalchase_vertex_float_value_7 =
ASSET_lbl_40_data_77520
;

char final_chase_objectmeteofall_name[] __attribute__((aligned(4))) = "ObjectMeteoFall";
s32 finalchase_vertex_word_values_3 =
ASSET_lbl_40_data_77534
;
s32 finalchase_vertex_word_values_4 =
ASSET_lbl_40_data_77538
;
s32 finalchase_vertex_word_values_5 =
ASSET_lbl_40_data_7753C
;
s32 finalchase_vertex_word_values_6 =
ASSET_lbl_40_data_77540
;
f32 final_chase_scene_float_value_10 =
ASSET_final_chase_scene_float_value_10
;
f32 final_chase_scene_float_value_11 =
ASSET_final_chase_scene_float_value_11
;
f32 final_chase_scene_float_value_12 =
ASSET_final_chase_scene_float_value_12
;
f32 final_chase_scene_float_value_13 =
ASSET_final_chase_scene_float_value_13
;
