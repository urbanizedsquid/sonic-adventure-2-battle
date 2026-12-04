#include "assets/boss_fdogD/f015_uv_texture_and.inc"
#include "assets/stg44D/f015_uv_texture_and.inc"

/* Editable SDK scene assets recovered from original pointer graphs and GPU command streams. Historical asset names are unknown. */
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
#include <STAGE/stage_asset_types.h>
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];

typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];

typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#include <OBJECT/chunk_normal_stream24.h>
typedef char CheckSize_CnkNormalStream24[(sizeof(CnkNormalStream24) == 588) ? 1 : -1];
extern char textured_ground_enemy_gun_num03_texture_name[10];
extern char textured_ground_enemy_enemy_01_texture_name[9];
extern char textured_ground_enemy_gun01_texture_name[6];
extern char textured_ground_enemy_gun_logo001_texture_name[12];
extern char textured_ground_enemy_enemy2_texture_name[7];
extern char textured_ground_enemy_enemy3_texture_name[7];
extern char textured_ground_enemy_enemy4_texture_name[7];
extern NJS_TEXNAME textured_ground_enemy_texture_names_01[7];
extern NJS_TEXLIST textured_ground_enemy_texture_list_01;
extern Sint16 boss_bigbogy_textured_ground_enemy_chunk_object_01_child_sibling_2_child_model_polygons[166];
extern CnkNormalStream24 boss_bigbogy_textured_ground_enemy_chunk_object_01_child_sibling_2_child_model_vertices;
extern NJS_CNK_MODEL boss_bigbogy_textured_ground_enemy_chunk_object_01_child_sibling_2_child_model;
extern NJS_CNK_OBJECT boss_bigbogy_textured_ground_enemy_chunk_object_01_child_sibling_2_child;

char textured_ground_enemy_gun_num03_texture_name[10] __attribute__((aligned(4))) = "gun_num03";

char textured_ground_enemy_enemy_01_texture_name[9] __attribute__((aligned(4))) = "enemy_01";

char textured_ground_enemy_gun01_texture_name[6] __attribute__((aligned(4))) = "gun01";

char textured_ground_enemy_gun_logo001_texture_name[12] __attribute__((aligned(4))) = "gun_logo001";

char textured_ground_enemy_enemy2_texture_name[7] __attribute__((aligned(4))) = "enemy2";

char textured_ground_enemy_enemy3_texture_name[7] __attribute__((aligned(4))) = "enemy3";

char textured_ground_enemy_enemy4_texture_name[7] __attribute__((aligned(4))) = "enemy4";

NJS_TEXNAME textured_ground_enemy_texture_names_01[7] = {
    { textured_ground_enemy_gun_num03_texture_name, 0x0u, 0x0u },
    { textured_ground_enemy_enemy_01_texture_name, 0x0u, 0x0u },
    { textured_ground_enemy_gun01_texture_name, 0x0u, 0x0u },
    { textured_ground_enemy_gun_logo001_texture_name, 0x0u, 0x0u },
    { textured_ground_enemy_enemy2_texture_name, 0x0u, 0x0u },
    { textured_ground_enemy_enemy3_texture_name, 0x0u, 0x0u },
    { textured_ground_enemy_enemy4_texture_name, 0x0u, 0x0u }
};

NJS_TEXLIST textured_ground_enemy_texture_list_01 = { textured_ground_enemy_texture_names_01, 7 };

Sint16 boss_bigbogy_textured_ground_enemy_chunk_object_01_child_sibling_2_child_model_polygons[166] = {
ASSET_lbl_44_data_E37B8
};

CnkNormalStream24 boss_bigbogy_textured_ground_enemy_chunk_object_01_child_sibling_2_child_model_vertices = {
ASSET_lbl_44_data_E3904
};

NJS_CNK_MODEL boss_bigbogy_textured_ground_enemy_chunk_object_01_child_sibling_2_child_model = {
#include "assets/boss_bigbogyD/shared_data100_e3_ba0_chunk_models_1.inc"
    shared_data100_e3_ba0_chunk_models_1_fields_0((Sint32*)&boss_bigbogy_textured_ground_enemy_chunk_object_01_child_sibling_2_child_model_vertices, boss_bigbogy_textured_ground_enemy_chunk_object_01_child_sibling_2_child_model_polygons)
};

NJS_CNK_OBJECT boss_bigbogy_textured_ground_enemy_chunk_object_01_child_sibling_2_child = {
#include "assets/boss_bigbogyD/shared_data100_e3_ba0_chunk_objects_1.inc"
    shared_data100_e3_ba0_chunk_objects_1_fields_0(&boss_bigbogy_textured_ground_enemy_chunk_object_01_child_sibling_2_child_model, NULL, NULL)
};

/* Editable SDK scene assets recovered from original pointer graphs and GPU command streams. Historical asset names are unknown. */
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */












/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */










#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#include <STAGE/stg30_final_rush/patrol_shooter_geometry.h>
typedef char CheckSize_CnkNormalStream22[(sizeof(CnkNormalStream22) == 540) ? 1 : -1];


#include <OBJECT/chunk_normal_stream16.h>
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16) == 396) ? 1 : -1];
#include <OBJECT/chunk_normal_stream28.h>
typedef char CheckSize_CnkNormalStream28[(sizeof(CnkNormalStream28) == 684) ? 1 : -1];
extern Sint16 boss_bigbogy_textured_ground_enemy_chunk_object_01_child_sibling_2_model_polygons[174];
extern CnkNormalStream22 boss_bigbogy_textured_ground_enemy_chunk_object_01_child_sibling_2_model_vertices;
extern NJS_CNK_MODEL boss_bigbogy_textured_ground_enemy_chunk_object_01_child_sibling_2_model;
extern NJS_CNK_OBJECT boss_bigbogy_textured_ground_enemy_chunk_object_01_child_sibling_2;
extern Sint16 boss_bigbogy_textured_ground_enemy_chunk_object_01_child_sibling_model_polygons[224];
extern CnkNormalStream24 boss_bigbogy_textured_ground_enemy_chunk_object_01_child_sibling_model_vertices;
extern NJS_CNK_MODEL boss_bigbogy_textured_ground_enemy_chunk_object_01_child_sibling_model;
extern NJS_CNK_OBJECT boss_bigbogy_textured_ground_enemy_chunk_object_01_child_sibling;
extern Sint16 boss_bigbogy_textured_ground_enemy_chunk_object_01_child_2_model_polygons[204];
extern CnkNormalStream22 boss_bigbogy_textured_ground_enemy_chunk_object_01_child_2_model_vertices;
extern NJS_CNK_MODEL boss_bigbogy_textured_ground_enemy_chunk_object_01_child_2_model;
extern NJS_CNK_OBJECT boss_bigbogy_textured_ground_enemy_chunk_object_01_child_2;
extern Sint16 boss_bigbogy_textured_ground_enemy_chunk_object_01_child_model_polygons[132];
extern CnkNormalStream16 boss_bigbogy_textured_ground_enemy_chunk_object_01_child_model_vertices;
extern NJS_CNK_MODEL boss_bigbogy_textured_ground_enemy_chunk_object_01_child_model;
extern NJS_CNK_OBJECT boss_bigbogy_textured_ground_enemy_chunk_object_01_child;
extern Sint16 shared_stage_resource_signed_halfwords_bank_10[184];
extern CnkNormalStream28 textured_ground_enemy_chunk_model_01_vertices;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_01;
extern NJS_CNK_OBJECT textured_ground_enemy_chunk_object_01;
extern NJS_MKEY_F madspace_textured_ground_motion_keys[2];
extern NJS_MKEY_F madspace_textured_ground_motion_keys_2[2];
extern NJS_MKEY_F madspace_textured_ground_motion_keys_3[2];
extern NJS_MDATA2 madspace_textured_ground_motion_tracks[6];
extern NJS_MOTION mad_space_skey0031_motion;

Sint16 boss_bigbogy_textured_ground_enemy_chunk_object_01_child_sibling_2_model_polygons[174] = {
ASSET_lbl_44_data_E3BA0
};

CnkNormalStream22 boss_bigbogy_textured_ground_enemy_chunk_object_01_child_sibling_2_model_vertices = {
ASSET_lbl_44_data_E3CFC
};

NJS_CNK_MODEL boss_bigbogy_textured_ground_enemy_chunk_object_01_child_sibling_2_model = {
#include "assets/boss_bigbogyD/shared_data100_e3_ba0_chunk_models_2.inc"
    shared_data100_e3_ba0_chunk_models_2_fields_0((Sint32*)&boss_bigbogy_textured_ground_enemy_chunk_object_01_child_sibling_2_model_vertices, boss_bigbogy_textured_ground_enemy_chunk_object_01_child_sibling_2_model_polygons)
};

NJS_CNK_OBJECT boss_bigbogy_textured_ground_enemy_chunk_object_01_child_sibling_2 = {
#include "assets/boss_bigbogyD/shared_data100_e3_ba0_chunk_objects_2.inc"
    shared_data100_e3_ba0_chunk_objects_2_fields_0(&boss_bigbogy_textured_ground_enemy_chunk_object_01_child_sibling_2_model, &boss_bigbogy_textured_ground_enemy_chunk_object_01_child_sibling_2_child, NULL)
};

Sint16 boss_bigbogy_textured_ground_enemy_chunk_object_01_child_sibling_model_polygons[224] = {
ASSET_lbl_44_data_E3F68
};

CnkNormalStream24 boss_bigbogy_textured_ground_enemy_chunk_object_01_child_sibling_model_vertices = {
ASSET_lbl_44_data_E4128
};

NJS_CNK_MODEL boss_bigbogy_textured_ground_enemy_chunk_object_01_child_sibling_model = {
#include "assets/boss_bigbogyD/shared_data100_e3_ba0_chunk_models_3.inc"
    shared_data100_e3_ba0_chunk_models_3_fields_0((Sint32*)&boss_bigbogy_textured_ground_enemy_chunk_object_01_child_sibling_model_vertices, boss_bigbogy_textured_ground_enemy_chunk_object_01_child_sibling_model_polygons)
};

NJS_CNK_OBJECT boss_bigbogy_textured_ground_enemy_chunk_object_01_child_sibling = {
#include "assets/boss_bigbogyD/shared_data100_e3_ba0_chunk_objects_3.inc"
    shared_data100_e3_ba0_chunk_objects_3_fields_0(&boss_bigbogy_textured_ground_enemy_chunk_object_01_child_sibling_model, NULL, &boss_bigbogy_textured_ground_enemy_chunk_object_01_child_sibling_2)
};

Sint16 boss_bigbogy_textured_ground_enemy_chunk_object_01_child_2_model_polygons[204] = {
ASSET_lbl_44_data_E43C4
};

CnkNormalStream22 boss_bigbogy_textured_ground_enemy_chunk_object_01_child_2_model_vertices = {
ASSET_lbl_44_data_E455C
};

NJS_CNK_MODEL boss_bigbogy_textured_ground_enemy_chunk_object_01_child_2_model = {
#include "assets/boss_bigbogyD/shared_data100_e3_ba0_chunk_models_4.inc"
    shared_data100_e3_ba0_chunk_models_4_fields_0((Sint32*)&boss_bigbogy_textured_ground_enemy_chunk_object_01_child_2_model_vertices, boss_bigbogy_textured_ground_enemy_chunk_object_01_child_2_model_polygons)
};

NJS_CNK_OBJECT boss_bigbogy_textured_ground_enemy_chunk_object_01_child_2 = {
#include "assets/boss_bigbogyD/shared_data100_e3_ba0_chunk_objects_4.inc"
    shared_data100_e3_ba0_chunk_objects_4_fields_0(&boss_bigbogy_textured_ground_enemy_chunk_object_01_child_2_model, NULL, NULL)
};

Sint16 boss_bigbogy_textured_ground_enemy_chunk_object_01_child_model_polygons[132] = {
ASSET_lbl_44_data_E47C8
};

CnkNormalStream16 boss_bigbogy_textured_ground_enemy_chunk_object_01_child_model_vertices = {
ASSET_lbl_44_data_E48D0
};

NJS_CNK_MODEL boss_bigbogy_textured_ground_enemy_chunk_object_01_child_model = {
#include "assets/boss_bigbogyD/shared_data100_e3_ba0_chunk_models_5.inc"
    shared_data100_e3_ba0_chunk_models_5_fields_0((Sint32*)&boss_bigbogy_textured_ground_enemy_chunk_object_01_child_model_vertices, boss_bigbogy_textured_ground_enemy_chunk_object_01_child_model_polygons)
};

NJS_CNK_OBJECT boss_bigbogy_textured_ground_enemy_chunk_object_01_child = {
#include "assets/boss_bigbogyD/shared_data100_e3_ba0_chunk_objects_5.inc"
    shared_data100_e3_ba0_chunk_objects_5_fields_0(&boss_bigbogy_textured_ground_enemy_chunk_object_01_child_model, &boss_bigbogy_textured_ground_enemy_chunk_object_01_child_2, &boss_bigbogy_textured_ground_enemy_chunk_object_01_child_sibling)
};

Sint16 shared_stage_resource_signed_halfwords_bank_10[184] = {
ASSET_shared_stage_resource_signed_halfwords_bank_10
};

CnkNormalStream28 textured_ground_enemy_chunk_model_01_vertices = {
ASSET_lbl_44_data_E4C1C
};

NJS_CNK_MODEL textured_ground_enemy_chunk_model_01 = {
#include "assets/boss_bigbogyD/textured_ground_enemy_chunk_model_01.inc"
    textured_ground_enemy_chunk_model_01_fields_0((Sint32*)&textured_ground_enemy_chunk_model_01_vertices, shared_stage_resource_signed_halfwords_bank_10)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_01 = {
#include "assets/boss_bigbogyD/textured_ground_enemy_chunk_object_01.inc"
    textured_ground_enemy_chunk_object_01_fields_0(&textured_ground_enemy_chunk_model_01, &boss_bigbogy_textured_ground_enemy_chunk_object_01_child, NULL)
};

NJS_MKEY_F madspace_textured_ground_motion_keys[2] = {
ASSET_lbl_44_data_E4F18
};

NJS_MKEY_F madspace_textured_ground_motion_keys_2[2] = {
ASSET_lbl_44_data_E4F38
};

NJS_MKEY_F madspace_textured_ground_motion_keys_3[2] = {
ASSET_lbl_44_data_E4F58
};

NJS_MDATA2 madspace_textured_ground_motion_tracks[6] = {
#include "assets/boss_bigbogyD/shared_data100_e3_ba0_motion_tracks.inc"
    shared_data100_e3_ba0_motion_tracks_fields_0(madspace_textured_ground_motion_keys, madspace_textured_ground_motion_keys_2, madspace_textured_ground_motion_keys_3)
};

NJS_MOTION mad_space_skey0031_motion = {
#include "assets/boss_bigbogyD/shared_data100_e3_ba0_motions.inc"
    shared_data100_e3_ba0_motions_fields_0(madspace_textured_ground_motion_tracks)
};
