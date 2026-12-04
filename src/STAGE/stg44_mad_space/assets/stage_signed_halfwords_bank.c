#include <OBJECT/chunk_normal_stream24.h>
#include <OBJECT/chunk_normal_stream14.h>
#include <OBJECT/chunk_normal_stream28.h>

#include "assets/boss_bigbogyD/stage_signed_halfwords_bank.inc"
#include "assets/stg44D/stage_signed_halfwords_bank.inc"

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
#include <OBJECT/chunk_geometry.h>

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[25];
    Uint32 end;
} CnkNormalStream25;
typedef char CheckSize_CnkNormalStream25[(sizeof(CnkNormalStream25) == 612) ? 1 : -1];
#include <STAGE/stg30_final_rush/patrol_shooter_geometry.h>
typedef char CheckSize_CnkNormalStream22[(sizeof(CnkNormalStream22) == 540) ? 1 : -1];
extern Sint16 boss_bigbogy_textured_ground_enemy_chunk_object_02_child_sibling_3_model_polygons[246];
extern CnkNormalStream25 boss_bigbogy_textured_ground_enemy_chunk_object_02_child_sibling_3_model_vertices;
extern NJS_CNK_MODEL boss_bigbogy_textured_ground_enemy_chunk_object_02_child_sibling_3_model;
extern NJS_CNK_OBJECT boss_bigbogy_textured_ground_enemy_chunk_object_02_child_sibling_3;
extern Sint16 boss_bigbogy_textured_ground_enemy_chunk_object_02_child_sibling_2_child_model_polygons[166];
extern CnkNormalStream24 boss_bigbogy_textured_ground_enemy_chunk_object_02_child_sibling_2_child_model_vertices;
extern NJS_CNK_MODEL boss_bigbogy_textured_ground_enemy_chunk_object_02_child_sibling_2_child_model;
extern NJS_CNK_OBJECT boss_bigbogy_textured_ground_enemy_chunk_object_02_child_sibling_2_child;
extern Sint16 boss_bigbogy_textured_ground_enemy_chunk_object_02_child_sibling_2_model_polygons[162];
extern CnkNormalStream22 boss_bigbogy_textured_ground_enemy_chunk_object_02_child_sibling_2_model_vertices;
extern NJS_CNK_MODEL boss_bigbogy_textured_ground_enemy_chunk_object_02_child_sibling_2_model;
extern NJS_CNK_OBJECT boss_bigbogy_textured_ground_enemy_chunk_object_02_child_sibling_2;
extern Sint16 boss_bigbogy_textured_ground_enemy_chunk_object_02_child_sibling_model_polygons[224];
extern CnkNormalStream24 boss_bigbogy_textured_ground_enemy_chunk_object_02_child_sibling_model_vertices;
extern NJS_CNK_MODEL boss_bigbogy_textured_ground_enemy_chunk_object_02_child_sibling_model;
extern NJS_CNK_OBJECT boss_bigbogy_textured_ground_enemy_chunk_object_02_child_sibling;
extern Sint16 boss_bigbogy_textured_ground_enemy_chunk_object_02_child_2_model_polygons[204];
extern CnkNormalStream22 boss_bigbogy_textured_ground_enemy_chunk_object_02_child_2_model_vertices;
extern NJS_CNK_MODEL boss_bigbogy_textured_ground_enemy_chunk_object_02_child_2_model;
extern NJS_CNK_OBJECT boss_bigbogy_textured_ground_enemy_chunk_object_02_child_2;
extern Sint16 boss_bigbogy_textured_ground_enemy_chunk_object_02_child_model_polygons[120];
extern CnkNormalStream14 boss_bigbogy_textured_ground_enemy_chunk_object_02_child_model_vertices;
extern NJS_CNK_MODEL boss_bigbogy_textured_ground_enemy_chunk_object_02_child_model;
extern NJS_CNK_OBJECT boss_bigbogy_textured_ground_enemy_chunk_object_02_child;
extern Sint16 shared_stage_resource_signed_halfwords_bank_11[184];
extern CnkNormalStream28 textured_ground_enemy_chunk_model_02_vertices;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_02;
extern NJS_CNK_OBJECT textured_ground_enemy_chunk_object_02;
extern NJS_MKEY_F madspace_signed_halfwords_motion_keys[5];
extern NJS_MKEY_F madspace_signed_halfwords_motion_keys_2[5];
extern NJS_MKEY_F madspace_signed_halfwords_motion_keys_3[5];
extern NJS_MKEY_F madspace_signed_halfwords_motion_keys_4[5];
extern NJS_MKEY_A madspace_signed_halfwords_motion_keys_5[5];
extern NJS_MDATA2 madspace_signed_halfwords_motion_tracks[7];
extern NJS_MOTION madspace_signed_halfwords_motion;
extern NJS_MKEY_F madspace_signed_halfwords_motion_keys_6[2];
extern NJS_MKEY_F madspace_signed_halfwords_motion_keys_7[2];
extern NJS_MKEY_F madspace_signed_halfwords_motion_keys_8[2];
extern NJS_MDATA2 madspace_signed_halfwords_motion_tracks_2[7];
extern NJS_MOTION madspace_signed_halfwords_motion_2;

Sint16 boss_bigbogy_textured_ground_enemy_chunk_object_02_child_sibling_3_model_polygons[246] = {
ASSET_stage_signed_halfwords_bank_polygon_list_1
};

CnkNormalStream25 boss_bigbogy_textured_ground_enemy_chunk_object_02_child_sibling_3_model_vertices = {
ASSET_stage_signed_halfwords_bank_vertex_commands_1
};

NJS_CNK_MODEL boss_bigbogy_textured_ground_enemy_chunk_object_02_child_sibling_3_model = {
#include "assets/boss_bigbogyD/shared_data100_e5080_chunk_models_1.inc"
    shared_data100_e5080_chunk_models_1_fields_0((Sint32*)&boss_bigbogy_textured_ground_enemy_chunk_object_02_child_sibling_3_model_vertices, boss_bigbogy_textured_ground_enemy_chunk_object_02_child_sibling_3_model_polygons)
};

NJS_CNK_OBJECT boss_bigbogy_textured_ground_enemy_chunk_object_02_child_sibling_3 = {
#include "assets/boss_bigbogyD/shared_data100_e5080_chunk_objects_1.inc"
    shared_data100_e5080_chunk_objects_1_fields_0(&boss_bigbogy_textured_ground_enemy_chunk_object_02_child_sibling_3_model, NULL, NULL)
};

Sint16 boss_bigbogy_textured_ground_enemy_chunk_object_02_child_sibling_2_child_model_polygons[166] = {
ASSET_stage_signed_halfwords_bank_polygon_list_2
};

CnkNormalStream24 boss_bigbogy_textured_ground_enemy_chunk_object_02_child_sibling_2_child_model_vertices = {
ASSET_stage_signed_halfwords_bank_vertex_commands_2
};

NJS_CNK_MODEL boss_bigbogy_textured_ground_enemy_chunk_object_02_child_sibling_2_child_model = {
#include "assets/boss_bigbogyD/shared_data100_e5080_chunk_models_2.inc"
    shared_data100_e5080_chunk_models_2_fields_0((Sint32*)&boss_bigbogy_textured_ground_enemy_chunk_object_02_child_sibling_2_child_model_vertices, boss_bigbogy_textured_ground_enemy_chunk_object_02_child_sibling_2_child_model_polygons)
};

NJS_CNK_OBJECT boss_bigbogy_textured_ground_enemy_chunk_object_02_child_sibling_2_child = {
#include "assets/boss_bigbogyD/shared_data100_e5080_chunk_objects_2.inc"
    shared_data100_e5080_chunk_objects_2_fields_0(&boss_bigbogy_textured_ground_enemy_chunk_object_02_child_sibling_2_child_model, NULL, NULL)
};

Sint16 boss_bigbogy_textured_ground_enemy_chunk_object_02_child_sibling_2_model_polygons[162] = {
ASSET_stage_signed_halfwords_bank_polygon_list_3
};

CnkNormalStream22 boss_bigbogy_textured_ground_enemy_chunk_object_02_child_sibling_2_model_vertices = {
ASSET_stage_signed_halfwords_bank_vertex_commands_3
};

NJS_CNK_MODEL boss_bigbogy_textured_ground_enemy_chunk_object_02_child_sibling_2_model = {
#include "assets/boss_bigbogyD/shared_data100_e5080_chunk_models_3.inc"
    shared_data100_e5080_chunk_models_3_fields_0((Sint32*)&boss_bigbogy_textured_ground_enemy_chunk_object_02_child_sibling_2_model_vertices, boss_bigbogy_textured_ground_enemy_chunk_object_02_child_sibling_2_model_polygons)
};

NJS_CNK_OBJECT boss_bigbogy_textured_ground_enemy_chunk_object_02_child_sibling_2 = {
#include "assets/boss_bigbogyD/shared_data100_e5080_chunk_objects_3.inc"
    shared_data100_e5080_chunk_objects_3_fields_0(&boss_bigbogy_textured_ground_enemy_chunk_object_02_child_sibling_2_model, &boss_bigbogy_textured_ground_enemy_chunk_object_02_child_sibling_2_child, &boss_bigbogy_textured_ground_enemy_chunk_object_02_child_sibling_3)
};

Sint16 boss_bigbogy_textured_ground_enemy_chunk_object_02_child_sibling_model_polygons[224] = {
ASSET_stage_signed_halfwords_bank_polygon_list_4
};

CnkNormalStream24 boss_bigbogy_textured_ground_enemy_chunk_object_02_child_sibling_model_vertices = {
ASSET_stage_signed_halfwords_bank_vertex_commands_4
};

NJS_CNK_MODEL boss_bigbogy_textured_ground_enemy_chunk_object_02_child_sibling_model = {
#include "assets/boss_bigbogyD/shared_data100_e5080_chunk_models_4.inc"
    shared_data100_e5080_chunk_models_4_fields_0((Sint32*)&boss_bigbogy_textured_ground_enemy_chunk_object_02_child_sibling_model_vertices, boss_bigbogy_textured_ground_enemy_chunk_object_02_child_sibling_model_polygons)
};

NJS_CNK_OBJECT boss_bigbogy_textured_ground_enemy_chunk_object_02_child_sibling = {
#include "assets/boss_bigbogyD/shared_data100_e5080_chunk_objects_4.inc"
    shared_data100_e5080_chunk_objects_4_fields_0(&boss_bigbogy_textured_ground_enemy_chunk_object_02_child_sibling_model, NULL, &boss_bigbogy_textured_ground_enemy_chunk_object_02_child_sibling_2)
};

Sint16 boss_bigbogy_textured_ground_enemy_chunk_object_02_child_2_model_polygons[204] = {
ASSET_stage_signed_halfwords_bank_polygon_list_5
};

CnkNormalStream22 boss_bigbogy_textured_ground_enemy_chunk_object_02_child_2_model_vertices = {
ASSET_stage_signed_halfwords_bank_vertex_commands_5
};

NJS_CNK_MODEL boss_bigbogy_textured_ground_enemy_chunk_object_02_child_2_model = {
#include "assets/boss_bigbogyD/shared_data100_e5080_chunk_models_5.inc"
    shared_data100_e5080_chunk_models_5_fields_0((Sint32*)&boss_bigbogy_textured_ground_enemy_chunk_object_02_child_2_model_vertices, boss_bigbogy_textured_ground_enemy_chunk_object_02_child_2_model_polygons)
};

NJS_CNK_OBJECT boss_bigbogy_textured_ground_enemy_chunk_object_02_child_2 = {
#include "assets/boss_bigbogyD/shared_data100_e5080_chunk_objects_5.inc"
    shared_data100_e5080_chunk_objects_5_fields_0(&boss_bigbogy_textured_ground_enemy_chunk_object_02_child_2_model, NULL, NULL)
};

Sint16 boss_bigbogy_textured_ground_enemy_chunk_object_02_child_model_polygons[120] = {
ASSET_stage_signed_halfwords_bank_polygon_list_6
};

CnkNormalStream14 boss_bigbogy_textured_ground_enemy_chunk_object_02_child_model_vertices = {
ASSET_stage_signed_halfwords_bank_vertex_commands_6
};

NJS_CNK_MODEL boss_bigbogy_textured_ground_enemy_chunk_object_02_child_model = {
#include "assets/boss_bigbogyD/shared_data100_e5080_chunk_models_6.inc"
    shared_data100_e5080_chunk_models_6_fields_0((Sint32*)&boss_bigbogy_textured_ground_enemy_chunk_object_02_child_model_vertices, boss_bigbogy_textured_ground_enemy_chunk_object_02_child_model_polygons)
};

NJS_CNK_OBJECT boss_bigbogy_textured_ground_enemy_chunk_object_02_child = {
#include "assets/boss_bigbogyD/shared_data100_e5080_chunk_objects_6.inc"
    shared_data100_e5080_chunk_objects_6_fields_0(&boss_bigbogy_textured_ground_enemy_chunk_object_02_child_model, &boss_bigbogy_textured_ground_enemy_chunk_object_02_child_2, &boss_bigbogy_textured_ground_enemy_chunk_object_02_child_sibling)
};

Sint16 shared_stage_resource_signed_halfwords_bank_11[184] = {
ASSET_shared_stage_resource_signed_halfwords_bank_11
};

CnkNormalStream28 textured_ground_enemy_chunk_model_02_vertices = {
ASSET_stage_signed_halfwords_bank_vertex_commands_7
};

NJS_CNK_MODEL textured_ground_enemy_chunk_model_02 = {
#include "assets/boss_bigbogyD/textured_ground_enemy_chunk_model_02.inc"
    textured_ground_enemy_chunk_model_02_fields_0((Sint32*)&textured_ground_enemy_chunk_model_02_vertices, shared_stage_resource_signed_halfwords_bank_11)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_02 = {
#include "assets/boss_bigbogyD/textured_ground_enemy_chunk_object_02.inc"
    textured_ground_enemy_chunk_object_02_fields_0(&textured_ground_enemy_chunk_model_02, &boss_bigbogy_textured_ground_enemy_chunk_object_02_child, NULL)
};

NJS_MKEY_F madspace_signed_halfwords_motion_keys[5] = {
ASSET_stage_signed_halfwords_bank_float_keys_1
};

NJS_MKEY_F madspace_signed_halfwords_motion_keys_2[5] = {
ASSET_stage_signed_halfwords_bank_float_keys_2
};

NJS_MKEY_F madspace_signed_halfwords_motion_keys_3[5] = {
ASSET_stage_signed_halfwords_bank_float_keys_3
};

NJS_MKEY_F madspace_signed_halfwords_motion_keys_4[5] = {
ASSET_stage_signed_halfwords_bank_float_keys_4
};

NJS_MKEY_A madspace_signed_halfwords_motion_keys_5[5] = {
ASSET_stage_signed_halfwords_bank_angle_keys
};

NJS_MDATA2 madspace_signed_halfwords_motion_tracks[7] = {
#include "assets/boss_bigbogyD/shared_data100_e5080_motion_tracks_1.inc"
    { shared_data100_e5080_motion_tracks_1_fields_0(NULL, NULL) },
    { shared_data100_e5080_motion_tracks_1_fields_1(madspace_signed_halfwords_motion_keys, NULL) },
    { shared_data100_e5080_motion_tracks_1_fields_2(NULL, NULL) },
    { shared_data100_e5080_motion_tracks_1_fields_3(madspace_signed_halfwords_motion_keys_2, NULL) },
    { shared_data100_e5080_motion_tracks_1_fields_4(madspace_signed_halfwords_motion_keys_3, NULL) },
    { shared_data100_e5080_motion_tracks_1_fields_5(NULL, NULL) },
    { shared_data100_e5080_motion_tracks_1_fields_6(madspace_signed_halfwords_motion_keys_4, madspace_signed_halfwords_motion_keys_5) },
};

NJS_MOTION madspace_signed_halfwords_motion = {
#include "assets/boss_bigbogyD/shared_data100_e5080_motions_1.inc"
    shared_data100_e5080_motions_1_fields_0(madspace_signed_halfwords_motion_tracks)
};

NJS_MKEY_F madspace_signed_halfwords_motion_keys_6[2] = {
ASSET_stage_signed_halfwords_bank_float_keys_5
};

NJS_MKEY_F madspace_signed_halfwords_motion_keys_7[2] = {
ASSET_stage_signed_halfwords_bank_float_keys_6
};

NJS_MKEY_F madspace_signed_halfwords_motion_keys_8[2] = {
ASSET_stage_signed_halfwords_bank_float_keys_7
};

NJS_MDATA2 madspace_signed_halfwords_motion_tracks_2[7] = {
#include "assets/boss_bigbogyD/shared_data100_e5080_motion_tracks_2.inc"
    { shared_data100_e5080_motion_tracks_2_fields_0(NULL, NULL) },
    { shared_data100_e5080_motion_tracks_2_fields_1(madspace_signed_halfwords_motion_keys_6, NULL) },
    { shared_data100_e5080_motion_tracks_2_fields_2(NULL, NULL) },
    { shared_data100_e5080_motion_tracks_2_fields_3(madspace_signed_halfwords_motion_keys_7, NULL) },
    { shared_data100_e5080_motion_tracks_2_fields_4(madspace_signed_halfwords_motion_keys_8, NULL) },
    { shared_data100_e5080_motion_tracks_2_fields_5(NULL, NULL) },
    { shared_data100_e5080_motion_tracks_2_fields_6(NULL, NULL) },
};

NJS_MOTION madspace_signed_halfwords_motion_2 = {
#include "assets/boss_bigbogyD/shared_data100_e5080_motions_2.inc"
    shared_data100_e5080_motions_2_fields_0(madspace_signed_halfwords_motion_tracks_2)
};
