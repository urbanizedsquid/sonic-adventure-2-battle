#include "assets/stg53D/model_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/file_ctl.h"
#include "samt/sonic/light.h"
#include "samt/sonic/player.h"
#include "samt/sonic/texture.h"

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
extern Uint8 cosmic_wall_2p_model_01_opaque_mesh_sets_display_list[288];
extern Uint8 cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_01[256];
extern Uint8 cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_02[224];
extern Uint8 cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_03[480];
extern Uint8 cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_04[352];
extern Uint8 cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_05[256];
extern Uint8 cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_06[128];
extern Uint8 cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_07[992];
extern Uint8 cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_08[672];
extern Uint8 cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_09[448];
extern Uint8 cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_10[768];
extern Uint8 cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_11[544];
extern Uint8 cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_12[224];
extern Uint8 cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_13[896];
extern Uint8 cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_14[448];
extern Uint8 cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_15[288];
extern Uint8 cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_16[352];
extern Uint8 cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_17[352];
extern Uint8 cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_18[448];
extern Uint8 cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_19[1216];
extern Uint8 cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_20[160];
extern Uint8 cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_21[832];
extern Uint8 cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_22[224];
extern Uint8 cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_23[128];
extern GJS_MESHSET cosmic_wall_2p_model_01_opaque_mesh_sets[24];
extern GJS_MODEL cosmic_wall_2p_model_01_model;
extern GJS_OBJECT cosmic_wall_2p_model_object_01;
extern GJS_ARRAY cosmic_wall_2p_model_01_vertex_arrays[4];
extern GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_01[10];
extern GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_02[1];
extern GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_03[1];
extern GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_04[1];
extern GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_05[1];
extern GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_06[2];
extern GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_07[1];
extern GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_08[1];
extern GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_09[1];
extern GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_10[1];
extern GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_11[1];
extern GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_12[1];
extern GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_13[1];
extern GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_14[1];
extern GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_15[1];
extern GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_16[1];
extern GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_17[1];
extern GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_18[1];
extern GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_19[1];
extern GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_20[1];
extern GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_21[1];
extern GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_22[1];
extern GJS_MATERIAL cosmic_wall_2p_model_01_opaque_mesh_sets_mesh_materials_23[1];

Uint8 cosmic_wall_2p_model_01_opaque_mesh_sets_display_list[288] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_model_01_opaque_mesh_sets_display_list
};

Uint8 cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_01[256] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_01
};

Uint8 cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_02[224] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_02
};

Uint8 cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_03[480] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_03
};

Uint8 cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_04[352] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_04
};

Uint8 cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_05[256] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_05
};

Uint8 cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_06[128] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_06
};

Uint8 cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_07[992] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_07
};

Uint8 cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_08[672] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_08
};

Uint8 cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_09[448] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_09
};

Uint8 cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_10[768] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_10
};

Uint8 cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_11[544] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_11
};

Uint8 cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_12[224] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_12
};

Uint8 cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_13[896] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_13
};

Uint8 cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_14[448] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_14
};

Uint8 cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_15[288] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_15
};

Uint8 cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_16[352] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_16
};

Uint8 cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_17[352] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_17
};

Uint8 cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_18[448] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_18
};

Uint8 cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_19[1216] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_19
};

Uint8 cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_20[160] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_20
};

Uint8 cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_21[832] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_21
};

Uint8 cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_22[224] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_22
};

Uint8 cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_23[128] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_23
};

GJS_MESHSET cosmic_wall_2p_model_01_opaque_mesh_sets[24] = {
#include "assets/stg53D/cosmic_wall_2p_model_01_opaque_mesh_sets.inc"
    { cosmic_wall_2p_model_01_opaque_mesh_sets_fields_0(cosmic_wall_2p_sdk_scene_ginja_materials_01, cosmic_wall_2p_model_01_opaque_mesh_sets_display_list) },
    { cosmic_wall_2p_model_01_opaque_mesh_sets_fields_1(cosmic_wall_2p_sdk_scene_ginja_materials_02, cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_01) },
    { cosmic_wall_2p_model_01_opaque_mesh_sets_fields_2(cosmic_wall_2p_sdk_scene_ginja_materials_03, cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_02) },
    { cosmic_wall_2p_model_01_opaque_mesh_sets_fields_3(cosmic_wall_2p_sdk_scene_ginja_materials_04, cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_03) },
    { cosmic_wall_2p_model_01_opaque_mesh_sets_fields_4(cosmic_wall_2p_sdk_scene_ginja_materials_05, cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_04) },
    { cosmic_wall_2p_model_01_opaque_mesh_sets_fields_5(cosmic_wall_2p_sdk_scene_ginja_materials_06, cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_05) },
    { cosmic_wall_2p_model_01_opaque_mesh_sets_fields_6(cosmic_wall_2p_sdk_scene_ginja_materials_07, cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_06) },
    { cosmic_wall_2p_model_01_opaque_mesh_sets_fields_7(cosmic_wall_2p_sdk_scene_ginja_materials_08, cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_07) },
    { cosmic_wall_2p_model_01_opaque_mesh_sets_fields_8(cosmic_wall_2p_sdk_scene_ginja_materials_09, cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_08) },
    { cosmic_wall_2p_model_01_opaque_mesh_sets_fields_9(cosmic_wall_2p_sdk_scene_ginja_materials_10, cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_09) },
    { cosmic_wall_2p_model_01_opaque_mesh_sets_fields_10(cosmic_wall_2p_sdk_scene_ginja_materials_11, cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_10) },
    { cosmic_wall_2p_model_01_opaque_mesh_sets_fields_11(cosmic_wall_2p_sdk_scene_ginja_materials_12, cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_11) },
    { cosmic_wall_2p_model_01_opaque_mesh_sets_fields_12(cosmic_wall_2p_sdk_scene_ginja_materials_13, cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_12) },
    { cosmic_wall_2p_model_01_opaque_mesh_sets_fields_13(cosmic_wall_2p_sdk_scene_ginja_materials_14, cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_13) },
    { cosmic_wall_2p_model_01_opaque_mesh_sets_fields_14(cosmic_wall_2p_sdk_scene_ginja_materials_15, cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_14) },
    { cosmic_wall_2p_model_01_opaque_mesh_sets_fields_15(cosmic_wall_2p_sdk_scene_ginja_materials_16, cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_15) },
    { cosmic_wall_2p_model_01_opaque_mesh_sets_fields_16(cosmic_wall_2p_sdk_scene_ginja_materials_17, cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_16) },
    { cosmic_wall_2p_model_01_opaque_mesh_sets_fields_17(cosmic_wall_2p_sdk_scene_ginja_materials_18, cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_17) },
    { cosmic_wall_2p_model_01_opaque_mesh_sets_fields_18(cosmic_wall_2p_sdk_scene_ginja_materials_19, cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_18) },
    { cosmic_wall_2p_model_01_opaque_mesh_sets_fields_19(cosmic_wall_2p_sdk_scene_ginja_materials_20, cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_19) },
    { cosmic_wall_2p_model_01_opaque_mesh_sets_fields_20(cosmic_wall_2p_sdk_scene_ginja_materials_21, cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_20) },
    { cosmic_wall_2p_model_01_opaque_mesh_sets_fields_21(NULL, cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_21) },
    { cosmic_wall_2p_model_01_opaque_mesh_sets_fields_22(cosmic_wall_2p_sdk_scene_ginja_materials_22, cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_22) },
    { cosmic_wall_2p_model_01_opaque_mesh_sets_fields_23(cosmic_wall_2p_model_01_opaque_mesh_sets_mesh_materials_23, cosmic_wall_2p_model_01_opaque_mesh_sets_display_list_23) },
};

GJS_MODEL cosmic_wall_2p_model_01_model = {
#include "assets/stg53D/cosmic_wall_2p_model_01_model.inc"
    cosmic_wall_2p_model_01_model_fields_0(cosmic_wall_2p_model_01_vertex_arrays, NULL, cosmic_wall_2p_model_01_opaque_mesh_sets, NULL)
};

GJS_OBJECT cosmic_wall_2p_model_object_01 = {
#include "assets/stg53D/cosmic_wall_2p_model_object_01.inc"
    cosmic_wall_2p_model_object_01_fields_0(&cosmic_wall_2p_model_01_model, NULL, NULL)
};

extern NJS_TEXLIST cosmic_wall_2p_ginja_scene_texture_list_03;
extern NJS_TEXLIST cosmic_wall_2p_ginja_scene_texture_list_02;
extern NJS_TEXLIST cosmic_wall_2p_ginja_scene_texture_list_05;
extern NJS_TEXLIST cosmic_wall_2p_ginja_scene_texture_list_04;
extern NJS_TEXLIST cosmic_wall_2p_ginja_scene_texture_list_01;
extern NJS_TEXLIST cosmic_wall_2p_ninja_meshes_texture_list_04;

NJS_TEXLIST *cosmic_wall_2p_model_texture_list_table_01[5] = {
#include "assets/stg53D/cosmic_wall_2p_model_texture_list_table_01.inc"
    cosmic_wall_2p_model_texture_list_table_01_fields_0(&cosmic_wall_2p_ginja_scene_texture_list_03, &cosmic_wall_2p_ginja_scene_texture_list_02, &cosmic_wall_2p_ginja_scene_texture_list_05, &cosmic_wall_2p_ginja_scene_texture_list_04),
};

NJS_TEXLIST **cosmic_wall_2p_model_texture_list_table_02[2] = { cosmic_wall_2p_model_texture_list_table_01, NULL };

char cosmic_wall_2p_model_bgtex53_name[8] __attribute__((aligned(4))) = "bgtex53";

TEX_PVMTABLE cosmic_wall_2p_model_texture_archives[3] = {
    { cosmic_wall_2p_model_bgtex53_name, &cosmic_wall_2p_ginja_scene_texture_list_01 },
    { NULL, &cosmic_wall_2p_ninja_meshes_texture_list_04 },
    { NULL, NULL },
};

NJS_MATERIAL cosmic_wall_2p_model_02_materials[1] = {
ASSET_cosmic_wall_2p_model_02_materials
};

Sint16 cosmic_wall_2p_model_02_model_mesh_sets_polygon_indices[5] = { 4, 3, 2, 1, 0 };

NJS_MESHSET_GC24 cosmic_wall_2p_model_02_model_mesh_sets[1] = {
#include "assets/stg53D/cosmic_wall_2p_model_02_model_mesh_sets.inc"
    { cosmic_wall_2p_model_02_model_mesh_sets_fields_0(cosmic_wall_2p_model_02_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 cosmic_wall_2p_model_02_positions[4] = {
ASSET_cosmic_wall_2p_model_02_positions
};

NJS_VECTOR cosmic_wall_2p_model_02_normals[4] = {
ASSET_cosmic_wall_2p_model_02_normals
};

NJS_MODEL cosmic_wall_2p_model_02_model = {
#include "assets/stg53D/cosmic_wall_2p_model_02_model.inc"
    cosmic_wall_2p_model_02_model_fields_0(cosmic_wall_2p_model_02_positions, cosmic_wall_2p_model_02_normals, (NJS_MESHSET*)&cosmic_wall_2p_model_02_model_mesh_sets, cosmic_wall_2p_model_02_materials)
};

NJS_OBJECT cosmic_wall_2p_model_object_02 = {
#include "assets/stg53D/cosmic_wall_2p_model_object_02.inc"
    cosmic_wall_2p_model_object_02_fields_0(&cosmic_wall_2p_model_02_model, NULL, NULL)
};

PL_KILLCOLLI cosmic_wall_2p_model_pl_killcolli_values[2] = {
#include "assets/stg53D/cosmic_wall_2p_model_pl_killcolli_values.inc"
    { cosmic_wall_2p_model_pl_killcolli_values_fields_0(&cosmic_wall_2p_model_object_02) },
    { cosmic_wall_2p_model_pl_killcolli_values_fields_1(NULL) },
};

LIGHT cosmic_wall_2p_model_lighting_values[2] = {
ASSET_cosmic_wall_2p_model_lighting_values
};

extern void CosmicWall2PInitialize(void);
extern void CosmicWall2PExit(void);
extern void CosmicWall2PManager(void);

size_assert(SUBPRG_HEADER, 24);

SUBPRG_HEADER cosmic_wall_2p_model_subprg_header = {
    { 'S', 'T', 'G', '5', '3', ' ', ' ', ' ' },
    0,
    { CosmicWall2PInitialize, CosmicWall2PExit, (void (*)(task *))CosmicWall2PManager },
};

char cosmic_wall_2p_model_bgmstart_name[9] __attribute__((aligned(4))) = "BgmStart";
char cosmic_wall_2p_model_stg43_light_bin_name[16] __attribute__((aligned(4))) = "stg43_light.bin";
char cosmic_wall_2p_model_bgexec_name[7] __attribute__((aligned(4))) = "BgExec";
char cosmic_wall_2p_model_stg53_fog_bin_name[14] __attribute__((aligned(4))) = "stg53_fog.bin";
char cosmic_wall_2p_model_mh0053_name[7] __attribute__((aligned(4))) = "mh0053";
char cosmic_wall_2p_model_se_ac_cw_mlt_name[13] __attribute__((aligned(4))) = "se_ac_cw.mlt";
char cosmic_wall_2p_model_c_wall_adx_name[11] __attribute__((aligned(4))) = "c_wall.adx";

Float cosmicwall_2p_model_float_value =
ASSET_lbl_53_data_21D10
;
Float cosmicwall_2p_model_float_value_2 =
ASSET_lbl_53_data_21D14
;
int cosmicwall_2p_model_integer_value =
ASSET_lbl_53_data_21D18
;
int cosmicwall_2p_model_integer_value_2 =
ASSET_lbl_53_data_21D1C
;
int cosmicwall_2p_model_integer_value_3 =
ASSET_lbl_53_data_21D20
;
int cosmicwall_2p_model_integer_value_4 =
ASSET_lbl_53_data_21D24
;
Float cosmicwall_2p_model_float_value_3 =
ASSET_lbl_53_data_21D28
;
Float cosmicwall_2p_model_float_value_4 =
ASSET_lbl_53_data_21D2C
;
Float cosmicwall_2p_model_float_value_5 =
ASSET_lbl_53_data_21D30
;
Float cosmic_wall_2p_cosmic_wall2_p_background_display_scale_xyz =
ASSET_lbl_53_data_21D34
;
