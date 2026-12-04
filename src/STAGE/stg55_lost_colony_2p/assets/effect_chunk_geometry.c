#include "assets/stg55D/effect_chunk_geometry.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/path.h"
#include <samt/sonic/texture.h>

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[17];
    Uint32 end;
} CnkDiffuseStream17;
size_assert(CnkDiffuseStream17, 284);

PATH_TAG *lost_colony_2p_effect_chunk_geometry_path_pointers[1] = { NULL };

char lost_colony_2p_effect_chunk_geometry_et64_3_name[7] __attribute__((aligned(4))) = "et64_3";
char TextureNameTxPoison001[13] __attribute__((aligned(4))) = "tx_poison001";
char TextureNameTxPoison002[13] __attribute__((aligned(4))) = "tx_poison002";
char TextureNameTxPoison003[13] __attribute__((aligned(4))) = "tx_poison003";
char TextureNameTxPoison004[13] __attribute__((aligned(4))) = "tx_poison004";
char TextureNameTxPoison005[13] __attribute__((aligned(4))) = "tx_poison005";
char TextureNameTxPoison006[13] __attribute__((aligned(4))) = "tx_poison006";
char TextureNameTxPoison007[13] __attribute__((aligned(4))) = "tx_poison007";
char TextureNameTxPoison008[13] __attribute__((aligned(4))) = "tx_poison008";
char TextureNameTxPoison009[13] __attribute__((aligned(4))) = "tx_poison009";
char TextureNameTxPoison010[13] __attribute__((aligned(4))) = "tx_poison010";
char TextureNameTxPoison011[13] __attribute__((aligned(4))) = "tx_poison011";
char TextureNameTxPoison012[13] __attribute__((aligned(4))) = "tx_poison012";
char TextureNameTxPoison013[13] __attribute__((aligned(4))) = "tx_poison013";

NJS_TEXNAME lost_colony_2p_effect_chunk_geometry_01_texture_names[14] = {
#include "assets/stg55D/lost_colony_2p_effect_chunk_geometry_01_texture_names.inc"
    { lost_colony_2p_effect_chunk_geometry_01_texture_names_fields_0(lost_colony_2p_effect_chunk_geometry_et64_3_name) },
    { lost_colony_2p_effect_chunk_geometry_01_texture_names_fields_1(TextureNameTxPoison001) },
    { lost_colony_2p_effect_chunk_geometry_01_texture_names_fields_2(TextureNameTxPoison002) },
    { lost_colony_2p_effect_chunk_geometry_01_texture_names_fields_3(TextureNameTxPoison003) },
    { lost_colony_2p_effect_chunk_geometry_01_texture_names_fields_4(TextureNameTxPoison004) },
    { lost_colony_2p_effect_chunk_geometry_01_texture_names_fields_5(TextureNameTxPoison005) },
    { lost_colony_2p_effect_chunk_geometry_01_texture_names_fields_6(TextureNameTxPoison006) },
    { lost_colony_2p_effect_chunk_geometry_01_texture_names_fields_7(TextureNameTxPoison007) },
    { lost_colony_2p_effect_chunk_geometry_01_texture_names_fields_8(TextureNameTxPoison008) },
    { lost_colony_2p_effect_chunk_geometry_01_texture_names_fields_9(TextureNameTxPoison009) },
    { lost_colony_2p_effect_chunk_geometry_01_texture_names_fields_10(TextureNameTxPoison010) },
    { lost_colony_2p_effect_chunk_geometry_01_texture_names_fields_11(TextureNameTxPoison011) },
    { lost_colony_2p_effect_chunk_geometry_01_texture_names_fields_12(TextureNameTxPoison012) },
    { lost_colony_2p_effect_chunk_geometry_01_texture_names_fields_13(TextureNameTxPoison013) },
};

NJS_TEXLIST lost_colony_2p_effect_chunk_geometry_texture_list_01 = {
#include "assets/stg55D/lost_colony_2p_effect_chunk_geometry_texture_list_01.inc"
    lost_colony_2p_effect_chunk_geometry_texture_list_01_fields_0(lost_colony_2p_effect_chunk_geometry_01_texture_names)
};

NJS_TEXNAME lost_colony_2p_effect_chunk_geometry_02_texture_names[14] = {
#include "assets/stg55D/lost_colony_2p_effect_chunk_geometry_02_texture_names.inc"
    { lost_colony_2p_effect_chunk_geometry_02_texture_names_fields_0(lost_colony_2p_effect_chunk_geometry_et64_3_name) },
    { lost_colony_2p_effect_chunk_geometry_02_texture_names_fields_1(TextureNameTxPoison001) },
    { lost_colony_2p_effect_chunk_geometry_02_texture_names_fields_2(TextureNameTxPoison002) },
    { lost_colony_2p_effect_chunk_geometry_02_texture_names_fields_3(TextureNameTxPoison003) },
    { lost_colony_2p_effect_chunk_geometry_02_texture_names_fields_4(TextureNameTxPoison004) },
    { lost_colony_2p_effect_chunk_geometry_02_texture_names_fields_5(TextureNameTxPoison005) },
    { lost_colony_2p_effect_chunk_geometry_02_texture_names_fields_6(TextureNameTxPoison006) },
    { lost_colony_2p_effect_chunk_geometry_02_texture_names_fields_7(TextureNameTxPoison007) },
    { lost_colony_2p_effect_chunk_geometry_02_texture_names_fields_8(TextureNameTxPoison008) },
    { lost_colony_2p_effect_chunk_geometry_02_texture_names_fields_9(TextureNameTxPoison009) },
    { lost_colony_2p_effect_chunk_geometry_02_texture_names_fields_10(TextureNameTxPoison010) },
    { lost_colony_2p_effect_chunk_geometry_02_texture_names_fields_11(TextureNameTxPoison011) },
    { lost_colony_2p_effect_chunk_geometry_02_texture_names_fields_12(TextureNameTxPoison012) },
    { lost_colony_2p_effect_chunk_geometry_02_texture_names_fields_13(TextureNameTxPoison013) },
};

NJS_TEXLIST lost_colony_2p_effect_chunk_geometry_texture_list_02 = {
#include "assets/stg55D/lost_colony_2p_effect_chunk_geometry_texture_list_02.inc"
    lost_colony_2p_effect_chunk_geometry_texture_list_02_fields_0(lost_colony_2p_effect_chunk_geometry_02_texture_names)
};

Sint16 lost_colony_2p_effect_chunk_geometry_model_polygon_commands[134] = {
ASSET_lost_colony_2p_effect_chunk_geometry_model_polygon_commands
};

CnkDiffuseStream17 lost_colony_2p_effect_texture_model_vertex_commands = {
ASSET_lost_colony_2p_effect_texture_model_vertex_commands
};

NJS_CNK_MODEL lost_colony_2p_effect_chunk_geometry_model = {
#include "assets/stg55D/lost_colony_2p_effect_chunk_geometry_model.inc"
    lost_colony_2p_effect_chunk_geometry_model_fields_0((Sint32 *)&lost_colony_2p_effect_texture_model_vertex_commands, lost_colony_2p_effect_chunk_geometry_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_effect_chunk_geometry_object = {
#include "assets/stg55D/lost_colony_2p_effect_chunk_geometry_object.inc"
    lost_colony_2p_effect_chunk_geometry_object_fields_0(&lost_colony_2p_effect_chunk_geometry_model)
};


NJS_TEXLIST *lost_colony_2p_effect_chunk_geometry_texture_list_table_01[2] = {
#include "assets/stg55D/lost_colony_2p_effect_chunk_geometry_texture_list_table_01.inc"
    lost_colony_2p_effect_chunk_geometry_texture_list_table_01_fields_0(&lost_colony_2p_effect_chunk_geometry_texture_list_02),
};
NJS_TEXLIST **lost_colony_2p_effect_chunk_geometry_texture_list_table_02[2] = { lost_colony_2p_effect_chunk_geometry_texture_list_table_01, NULL };

char lost_colony_2p_effect_chunk_geometry_bgtex55_name[8] __attribute__((aligned(4))) = "bgtex55";

TEX_PVMTABLE lost_colony_2p_effect_chunk_geometry_texture_archives[2] = {
    { lost_colony_2p_effect_chunk_geometry_bgtex55_name, &lost_colony_2p_effect_chunk_geometry_texture_list_01 },
    { NULL, NULL },
};

#include <samt/sonic/player.h>
#include <samt/sonic/light.h>
#include <samt/sonic/file_ctl.h>

PL_KILLCOLLI lost_colony_2p_effect_chunk_geometry_pl_killcolli_values[1] = {
#include "assets/stg55D/lost_colony_2p_effect_chunk_geometry_pl_killcolli_values.inc"
    { lost_colony_2p_effect_chunk_geometry_pl_killcolli_values_fields_0(NULL) },
};

LIGHT lost_colony_2p_effect_chunk_geometry_lighting_values[2] = {
ASSET_lost_colony_2p_effect_chunk_geometry_lighting_values
};

extern void LostColony2PInitialize(void);
extern void LostColony2PExit(void);
extern void UpdateStageLightIntensity(task *);

SUBPRG_HEADER lost_colony_2p_effect_chunk_geometry_subprg_header = { "STG55   ", 0, { LostColony2PInitialize, LostColony2PExit, UpdateStageLightIntensity } };

char lost_colony_2p_effect_chunk_geometry_liexec_name[7] __attribute__((aligned(4))) = "LiExec";
char lost_colony_2p_effect_chunk_geometry_stg55_light_bin_name[16] __attribute__((aligned(4))) = "stg55_light.bin";
char lost_colony_2p_effect_chunk_geometry_l_colony_adx_name[13] __attribute__((aligned(4))) = "l_colony.adx";
char lost_colony_2p_effect_chunk_geometry_bginit_name[7] __attribute__((aligned(4))) = "BgInit";
char lost_colony_2p_effect_chunk_geometry_mh0055_name[7] __attribute__((aligned(4))) = "mh0055";
char lost_colony_2p_effect_chunk_geometry_bh0055_name[7] __attribute__((aligned(4))) = "bh0055";
char lost_colony_2p_effect_chunk_geometry_se_ac_lc_mlt_name[13] __attribute__((aligned(4))) = "se_ac_lc.mlt";

f32 lost_colony_2p_effect_chunk_float_value =
ASSET_lbl_55_data_1B664
;

char lost_colony_2p_effect_chunk_geometry_lightbombexec_name[14] __attribute__((aligned(4))) = "LightBombExec";

f32 lost_colony_2p_update_stage_light_intensity_work_f_multiplier =
ASSET_lbl_55_data_1B678
;
f32 lost_colony_2p_update_stage_light_intensity_scl_x_gain =
ASSET_lbl_55_data_1B67C
;
f32 lost_colony_2p_effect_chunk_float_value_2 =
ASSET_lbl_55_data_1B680
;
