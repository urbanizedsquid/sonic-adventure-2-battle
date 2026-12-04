#include "src/OBJECT/shared/assets/collectible/emeralds/emerald_paths.inc"

#include "assets/stg41D/emerald_paths_runtime_records.inc"

#include "samt/core.h"
#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/file_ctl.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include "samt/sonic/texture.h"
#include "common/emerald_types.h"

char TextureNameKdNdeHikari1[15] __attribute__((aligned(4))) = "kd_nde_hikari1";
char TextureNameKdWcGc041[12] __attribute__((aligned(4))) = "kd_wc_gc041";

NJS_TEXNAME wild_canyon_2p_background_and_runtime_tables_01_texture_names[2] = {
    { TextureNameKdNdeHikari1, 0, 0 }, { TextureNameKdWcGc041, 0, 0 },
};

NJS_TEXLIST wild_canyon_2p_background_and_runtime_tables_texture_list_01 = { wild_canyon_2p_background_and_runtime_tables_01_texture_names, 2 };

NJS_TEXNAME wild_canyon_2p_background_and_runtime_tables_02_texture_names[1] = { { TextureNameKdNdeHikari1, 0, 0 } };
NJS_TEXLIST wild_canyon_2p_background_and_runtime_tables_texture_list_02 = { wild_canyon_2p_background_and_runtime_tables_02_texture_names, 1 };

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[24];
    Uint32 end;
} CnkDiffuseStream24;
size_assert(CnkDiffuseStream24, 396);

Sint16 wild_canyon_2p_background_and_runtime_tables_polygons[92] = {
ASSET_wild_canyon_2p_background_and_runtime_tables_polygons
};

CnkDiffuseStream24 wild_canyon_2p_background_and_runtime_tables_01_vertices = {
ASSET_wild_canyon_2p_background_and_runtime_tables_01_vertices
};

NJS_CNK_MODEL wild_canyon_2p_background_and_runtime_tables_model_01 = {
#include "assets/stg41D/wild_canyon_2p_background_and_runtime_tables_model_01.inc"
    wild_canyon_2p_background_and_runtime_tables_model_01_fields_0((Sint32 *)&wild_canyon_2p_background_and_runtime_tables_01_vertices, wild_canyon_2p_background_and_runtime_tables_polygons)
};

NJS_TEXNAME wild_canyon_2p_background_and_runtime_tables_03_texture_names[1] = { { TextureNameKdWcGc041, 0, 0 } };
NJS_TEXLIST wild_canyon_2p_background_and_runtime_tables_texture_list_03 = { wild_canyon_2p_background_and_runtime_tables_03_texture_names, 1 };
NJS_TEXLIST *wild_canyon_2p_background_and_runtime_tables_texture_list_table_01[3] = { &wild_canyon_2p_background_and_runtime_tables_texture_list_02, &wild_canyon_2p_background_and_runtime_tables_texture_list_03, NULL };
NJS_TEXLIST **wild_canyon_2p_background_and_runtime_tables_texture_list_table_02[2] = { wild_canyon_2p_background_and_runtime_tables_texture_list_table_01, NULL };
char wild_canyon_2p_background_and_runtime_tables_bgtex41_name[8] __attribute__((aligned(4))) = "bgtex41";
TEX_PVMTABLE wild_canyon_2p_background_and_runtime_tables_texture_archives[2] = { { wild_canyon_2p_background_and_runtime_tables_bgtex41_name, &wild_canyon_2p_background_and_runtime_tables_texture_list_01 }, { NULL, NULL } };

#include "MAIN/knuckles_control_local.h"

TreasureHintEntry wild_canyon_2p_background_and_runtime_tables_treasure_hint_entry_values[149] = {
ASSET_wild_canyon_2p_background_and_runtime_tables_treasure_hint_entry_values
};

PATH_TAG *wild_canyon_2p_background_and_runtime_tables_path_pointers[1] = { NULL };

extern PATH_TAG wild_canyon_2p_emerald_paths_path_01;
extern PATH_TAG wild_canyon_2p_emerald_paths_path_02;
extern PATH_TAG wild_canyon_2p_emerald_paths_path_03;
extern PATH_TAG wild_canyon_2p_emerald_paths_path_04;
extern PATH_TAG wild_canyon_2p_emerald_paths_path_05;
extern PATH_TAG wild_canyon_2p_emerald_paths_path_06;
extern PATH_TAG wild_canyon_2p_emerald_paths_path_07;
extern PATH_TAG wild_canyon_2p_emerald_paths_path_08;
extern PATH_TAG wild_canyon_2p_emerald_paths_path_09;
extern PATH_TAG wild_canyon_2p_emerald_paths_path_10;
extern PATH_TAG wild_canyon_2p_emerald_paths_path_11;
extern PATH_TAG wild_canyon_2p_emerald_paths_path_12;

EmeraldPathDefinition *stg41_wild_canyon2_pinit_pointer_table[13] = {
#include "assets/stg41D/stg41_wild_canyon2_pinit_pointer_table.inc"
    stg41_wild_canyon2_pinit_pointer_table_fields_0((EmeraldPathDefinition *)&wild_canyon_2p_emerald_paths_path_01, (EmeraldPathDefinition *)&wild_canyon_2p_emerald_paths_path_02, (EmeraldPathDefinition *)&wild_canyon_2p_emerald_paths_path_03, (EmeraldPathDefinition *)&wild_canyon_2p_emerald_paths_path_04, (EmeraldPathDefinition *)&wild_canyon_2p_emerald_paths_path_05, (EmeraldPathDefinition *)&wild_canyon_2p_emerald_paths_path_06, (EmeraldPathDefinition *)&wild_canyon_2p_emerald_paths_path_07, (EmeraldPathDefinition *)&wild_canyon_2p_emerald_paths_path_08, (EmeraldPathDefinition *)&wild_canyon_2p_emerald_paths_path_09, (EmeraldPathDefinition *)&wild_canyon_2p_emerald_paths_path_10, (EmeraldPathDefinition *)&wild_canyon_2p_emerald_paths_path_11, (EmeraldPathDefinition *)&wild_canyon_2p_emerald_paths_path_12),
};

NJS_MATERIAL wild_canyon_2p_background_and_runtime_tables_02_materials[1] = {
ASSET_wild_canyon_2p_background_and_runtime_tables_02_materials
};

Sint16 wild_canyon_2p_background_and_runtime_tables_model_face_indices[6] = {
ASSET_lbl_41_data_645C8
};

NJS_MESHSET_GC24 wild_canyon_2p_background_and_runtime_tables_model_mesh_sets[1] = {
#include "assets/stg41D/wild_canyon_2p_background_and_runtime_tables_odel_mesh_sets.inc"
wild_canyon_2p_background_and_runtime_tables_odel_mesh_sets_fields_0(wild_canyon_2p_background_and_runtime_tables_model_face_indices)
};

NJS_POINT3 wild_canyon_2p_background_and_runtime_tables_02_positions[4] = {
ASSET_wild_canyon_2p_background_and_runtime_tables_02_positions
};

NJS_VECTOR wild_canyon_2p_background_and_runtime_tables_02_normals[4] = {
ASSET_wild_canyon_2p_background_and_runtime_tables_02_normals
};

NJS_MODEL wild_canyon_2p_background_and_runtime_tables_model = {
#include "assets/stg41D/wild_canyon_2p_background_and_runtime_tables_model.inc"
    wild_canyon_2p_background_and_runtime_tables_model_fields_0(wild_canyon_2p_background_and_runtime_tables_02_positions, wild_canyon_2p_background_and_runtime_tables_02_normals, (NJS_MESHSET *)wild_canyon_2p_background_and_runtime_tables_model_mesh_sets, wild_canyon_2p_background_and_runtime_tables_02_materials)
};

#include "samt/ninja/njbasic.h"
#include "samt/sonic/player.h"


extern NJS_MODEL wild_canyon_2p_background_and_runtime_tables_model;

NJS_OBJECT wild_canyon_2p_background_and_runtime_tables_object = {
#include "assets/stg41D/wild_canyon_2p_background_and_runtime_tables_object.inc"
    wild_canyon_2p_background_and_runtime_tables_object_fields_0(&wild_canyon_2p_background_and_runtime_tables_model)
};

PL_KILLCOLLI wild_canyon_2p_background_and_runtime_tables_pl_killcolli_values[2] = {
    { 0x3FFFFu, &wild_canyon_2p_background_and_runtime_tables_object },
    { 0x0u, NULL },
};

#include "samt/ninja/njmotion.h"





LIGHT wild_canyon_2p_background_and_runtime_tables_lighting_values_01[2] = {
    { 0.200000003f, -1.0f, 0.300000012f, 1.0f, 0.300000012f, 1.0f, 1.0f, 1.0f },
    { 0.200000003f, -1.0f, 0.300000012f, 0.5f, 0.300000012f, 1.0f, 1.0f, 1.0f },
};

extern void WildCanyon2PInit(void);
extern void WildCanyon2PExit(void);
extern void InitWildCanyonSecondaryBackground(task *);

SUBPRG_HEADER StageSubprogram = {
    "STG41   ", 0, { WildCanyon2PInit, WildCanyon2PExit, InitWildCanyonSecondaryBackground },
};
char wild_canyon_2p_background_and_runtime_tables_bgclip_name[7] __attribute__((aligned(4))) = "BgClip";
char wild_canyon_2p_background_and_runtime_tables_calclightforplayer_name[19] __attribute__((aligned(4))) = "CalcLightForPlayer";
char wild_canyon_2p_background_and_runtime_tables_stg41_light_bin_name[16] __attribute__((aligned(4))) = "stg41_light.bin";
char wild_canyon_2p_background_and_runtime_tables_w_canyon_adx_name[13] __attribute__((aligned(4))) = "w_canyon.adx";
char wild_canyon_2p_background_and_runtime_tables_bgexec_name[7] __attribute__((aligned(4))) = "BgExec";
char wild_canyon_2p_background_and_runtime_tables_stg41_fog_bin_name[14] __attribute__((aligned(4))) = "stg41_fog.bin";
char wild_canyon_2p_background_and_runtime_tables_eh0041_name[7] __attribute__((aligned(4))) = "eh0041";
char wild_canyon_2p_background_and_runtime_tables_mh0041_name[7] __attribute__((aligned(4))) = "mh0041";
char wild_canyon_2p_background_and_runtime_tables_bh0041_name[7] __attribute__((aligned(4))) = "bh0041";
char wild_canyon_2p_background_and_runtime_tables_se_ac_wc_mlt_name[13] __attribute__((aligned(4))) = "se_ac_wc.mlt";
char wild_canyon_2p_background_and_runtime_tables_bg2exec_name[8] __attribute__((aligned(4))) = "Bg2Exec";

f32 wild_canyon_2p_upper_positional_ambience_volume =
ASSET_lbl_41_data_64798
;
f32 wild_canyon_2p_lower_positional_ambience_volume =
ASSET_lbl_41_data_6479C
;
f32 wild_canyon_2p_upper_ambience_near_volume =
ASSET_lbl_41_data_647A0
;
f32 wild_canyon_2p_lower_ambience_near_volume =
ASSET_lbl_41_data_647A4
;
f32 wild_canyon_2p_ambience_attenuation_far_distance =
ASSET_lbl_41_data_647A8
;
f32 wild_canyon_2p_ambience_attenuation_near_distance =
ASSET_lbl_41_data_647AC
;
f32 wild_canyon_2p_lower_floor_ambience_volume =
ASSET_lbl_41_data_647B0
;
f32 wild_canyon_2p_player_height_ambience_volume =
ASSET_lbl_41_data_647B4
;
f32 wild_canyon_2p_upper_aux_ambience_volume =
ASSET_lbl_41_data_647B8
;
f32 wild_canyon_2p_background_and_runtime_tables_float_value_10 =
ASSET_wild_canyon_2p_background_and_runtime_tables_float_value_10
;
f32 wild_canyon_2p_background_and_runtime_tables_float_value_11 =
ASSET_wild_canyon_2p_background_and_runtime_tables_float_value_11
;
f32 wild_canyon_2p_background_and_runtime_tables_float_value_12 =
ASSET_wild_canyon_2p_background_and_runtime_tables_float_value_12
;
f32 wild_canyon_2p_background_and_runtime_tables_float_value_13 =
ASSET_wild_canyon_2p_background_and_runtime_tables_float_value_13
;
f32 wild_canyon_2p_background_and_runtime_tables_float_value_14 =
ASSET_wild_canyon_2p_background_and_runtime_tables_float_value_14
;
f32 wild_canyon_2p_background_and_runtime_tables_float_value_15 =
ASSET_wild_canyon_2p_background_and_runtime_tables_float_value_15
;
f32 wild_canyon_2p_background_and_runtime_tables_float_value_16 =
ASSET_wild_canyon_2p_background_and_runtime_tables_float_value_16
;
f32 wild_canyon_2p_background_and_runtime_tables_float_value_17 =
ASSET_wild_canyon_2p_background_and_runtime_tables_float_value_17
;
f32 wild_canyon_2p_background_and_runtime_tables_float_value_18 =
ASSET_wild_canyon_2p_background_and_runtime_tables_float_value_18
;
f32 wild_canyon_2p_background_and_runtime_tables_float_value_19 =
ASSET_wild_canyon_2p_background_and_runtime_tables_float_value_19
;
f32 wild_canyon_2p_background_and_runtime_tables_float_value_20 =
ASSET_wild_canyon_2p_background_and_runtime_tables_float_value_20
;
f32 wild_canyon_2p_background_and_runtime_tables_float_value_21 =
ASSET_wild_canyon_2p_background_and_runtime_tables_float_value_21
;
f32 wild_canyon_2p_background_and_runtime_tables_float_value_22 =
ASSET_wild_canyon_2p_background_and_runtime_tables_float_value_22
;
f32 wild_canyon_2p_background_and_runtime_tables_float_value_23 =
ASSET_wild_canyon_2p_background_and_runtime_tables_float_value_23
;

LIGHT wild_canyon_2p_background_and_runtime_tables_lighting_values_02[2] = {
    { 0.300000012f, 0.100000001f, 1.0f, 1.0f, 0.437000006f, 139.0f, 97.0f, 98.0f },
    { 0.300000012f, 0.100000001f, 1.0f, 1.0f, 0.437000006f, 98.0f, 97.0f, 139.0f }
};

char TaskLightControllerName[15] __attribute__((aligned(8))) = "EfObjLightExec";

char StageLightFileSuffix[8] __attribute__((aligned(4))) = "_gc.bin";

NJS_VECTOR captureContactDirection = {
ASSET_captureContactDirection
};
