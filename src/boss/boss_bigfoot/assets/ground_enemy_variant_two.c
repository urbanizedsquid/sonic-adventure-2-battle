#include <OBJECT/chunk_normal_stream24.h>
#include <OBJECT/chunk_normal_stream14.h>
#include <OBJECT/chunk_normal_stream28.h>

#include "assets/boss_bigfootD/ground_enemy_variant_two.inc"
#include "assets/stg49D/ground_enemy_variant_two.inc"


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

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[25];
    Uint32 end;
} CnkNormalStream25;
#include <STAGE/stg30_final_rush/patrol_shooter_geometry.h>
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream25[(sizeof(CnkNormalStream25) == 612) ? 1 : -1];
typedef char CheckSize_CnkNormalStream22[(sizeof(CnkNormalStream22) == 540) ? 1 : -1];
extern Sint16 shared_ground_enemy_variant_two_polygon_list_1[246];
extern CnkNormalStream25 shared_ground_enemy_variant_two_vertex_commands_1;
extern NJS_CNK_MODEL shared_ground_enemy_variant_two_chunk_models_1;
extern NJS_CNK_MODEL shared_ground_enemy_variant_two_chunk_models_1;
extern NJS_CNK_OBJECT shared_ground_enemy_variant_two_chunk_objects_1;
extern Sint16 shared_ground_enemy_variant_two_polygon_list_2[166];
extern CnkNormalStream24 shared_ground_enemy_variant_two_vertex_commands_2;
extern NJS_CNK_MODEL shared_ground_enemy_variant_two_chunk_models_2;
extern NJS_CNK_OBJECT shared_ground_enemy_variant_two_chunk_objects_2;
extern Sint16 shared_ground_enemy_variant_two_polygon_list_3[162];
extern CnkNormalStream22 shared_ground_enemy_variant_two_vertex_commands_3;
extern NJS_CNK_MODEL shared_ground_enemy_variant_two_chunk_models_3;
extern NJS_CNK_OBJECT shared_ground_enemy_variant_two_chunk_objects_3;
extern Sint16 shared_ground_enemy_variant_two_polygon_list_4[224];
extern CnkNormalStream24 shared_ground_enemy_variant_two_vertex_commands_4;
extern NJS_CNK_MODEL shared_ground_enemy_variant_two_chunk_models_4;
extern NJS_CNK_OBJECT shared_ground_enemy_variant_two_chunk_objects_4;
extern Sint16 shared_ground_enemy_variant_two_polygon_list_5[204];
extern CnkNormalStream22 shared_ground_enemy_variant_two_vertex_commands_5;
extern NJS_CNK_MODEL shared_ground_enemy_variant_two_chunk_models_5;
extern NJS_CNK_OBJECT shared_ground_enemy_variant_two_chunk_objects_5;
extern Sint16 shared_ground_enemy_variant_two_polygon_list_6[120];
extern CnkNormalStream14 shared_ground_enemy_variant_two_vertex_commands_6;
extern NJS_CNK_MODEL shared_ground_enemy_variant_two_chunk_models_6;
extern NJS_CNK_OBJECT shared_ground_enemy_variant_two_chunk_objects_6;
extern Sint16 shared_ground_enemy_variant_two_signed_halfwords[184];
extern CnkNormalStream28 shared_ground_enemy_variant_two_vertex_commands_7;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_02;
extern NJS_CNK_OBJECT textured_ground_enemy_chunk_object_02;
extern NJS_MKEY_F shared_ground_enemy_variant_two_float_keys_1[5];
extern NJS_MKEY_F shared_ground_enemy_variant_two_float_keys_2[5];
extern NJS_MKEY_F shared_ground_enemy_variant_two_float_keys_3[5];
extern NJS_MKEY_F shared_ground_enemy_variant_two_float_keys_4[5];
extern NJS_MKEY_A shared_ground_enemy_variant_two_angle_keys[5];
extern NJS_MDATA2 shared_ground_enemy_variant_two_motion_tracks_1[7];
extern NJS_MOTION shared_ground_enemy_variant_two_motions_1;
extern NJS_MKEY_F shared_ground_enemy_variant_two_float_keys_5[2];
extern NJS_MKEY_F shared_ground_enemy_variant_two_float_keys_6[2];
extern NJS_MKEY_F shared_ground_enemy_variant_two_float_keys_7[2];
extern NJS_MDATA2 shared_ground_enemy_variant_two_motion_tracks_2[7];
extern NJS_MOTION shared_ground_enemy_variant_two_motions_2;

/* Chunk polygons. */
Sint16 shared_ground_enemy_variant_two_polygon_list_1[246] = {
ASSET_shared_ground_enemy_variant_two_polygon_list_1
};

/* Chunk vertices. */
CnkNormalStream25 shared_ground_enemy_variant_two_vertex_commands_1 = {
ASSET_shared_ground_enemy_variant_two_vertex_commands_1
};

/* Model. */
NJS_CNK_MODEL shared_ground_enemy_variant_two_chunk_models_1 = {
#include "assets/boss_bigfootD/shared_ground_enemy_variant_two_chunk_models_1.inc"
    shared_ground_enemy_variant_two_chunk_models_1_fields_0((Sint32*)&shared_ground_enemy_variant_two_vertex_commands_1, shared_ground_enemy_variant_two_polygon_list_1)
};

/* Object. */
NJS_CNK_OBJECT shared_ground_enemy_variant_two_chunk_objects_1 = {
#include "assets/boss_bigfootD/shared_ground_enemy_variant_two_chunk_objects_1.inc"
    shared_ground_enemy_variant_two_chunk_objects_1_fields_0(&shared_ground_enemy_variant_two_chunk_models_1, NULL, NULL)
};

/* Chunk polygons. */
Sint16 shared_ground_enemy_variant_two_polygon_list_2[166] = {
ASSET_shared_ground_enemy_variant_two_polygon_list_2
};

/* Chunk vertices. */
CnkNormalStream24 shared_ground_enemy_variant_two_vertex_commands_2 = {
ASSET_shared_ground_enemy_variant_two_vertex_commands_2
};

/* Model. */
NJS_CNK_MODEL shared_ground_enemy_variant_two_chunk_models_2 = {
#include "assets/boss_bigfootD/shared_ground_enemy_variant_two_chunk_models_2.inc"
    shared_ground_enemy_variant_two_chunk_models_2_fields_0((Sint32*)&shared_ground_enemy_variant_two_vertex_commands_2, shared_ground_enemy_variant_two_polygon_list_2)
};

/* Object. */
NJS_CNK_OBJECT shared_ground_enemy_variant_two_chunk_objects_2 = {
#include "assets/boss_bigfootD/shared_ground_enemy_variant_two_chunk_objects_2.inc"
    shared_ground_enemy_variant_two_chunk_objects_2_fields_0(&shared_ground_enemy_variant_two_chunk_models_2, NULL, NULL)
};

/* Chunk polygons. */
Sint16 shared_ground_enemy_variant_two_polygon_list_3[162] = {
ASSET_shared_ground_enemy_variant_two_polygon_list_3
};

/* Chunk vertices. */
CnkNormalStream22 shared_ground_enemy_variant_two_vertex_commands_3 = {
ASSET_shared_ground_enemy_variant_two_vertex_commands_3
};

/* Model. */
NJS_CNK_MODEL shared_ground_enemy_variant_two_chunk_models_3 = {
#include "assets/boss_bigfootD/shared_ground_enemy_variant_two_chunk_models_3.inc"
    shared_ground_enemy_variant_two_chunk_models_3_fields_0((Sint32*)&shared_ground_enemy_variant_two_vertex_commands_3, shared_ground_enemy_variant_two_polygon_list_3)
};

/* Object. */
NJS_CNK_OBJECT shared_ground_enemy_variant_two_chunk_objects_3 = {
#include "assets/boss_bigfootD/shared_ground_enemy_variant_two_chunk_objects_3.inc"
    shared_ground_enemy_variant_two_chunk_objects_3_fields_0(&shared_ground_enemy_variant_two_chunk_models_3, &shared_ground_enemy_variant_two_chunk_objects_2, &shared_ground_enemy_variant_two_chunk_objects_1)
};

/* Chunk polygons. */
Sint16 shared_ground_enemy_variant_two_polygon_list_4[224] = {
ASSET_shared_ground_enemy_variant_two_polygon_list_4
};

/* Chunk vertices. */
CnkNormalStream24 shared_ground_enemy_variant_two_vertex_commands_4 = {
ASSET_shared_ground_enemy_variant_two_vertex_commands_4
};

/* Model. */
NJS_CNK_MODEL shared_ground_enemy_variant_two_chunk_models_4 = {
#include "assets/boss_bigfootD/shared_ground_enemy_variant_two_chunk_models_4.inc"
    shared_ground_enemy_variant_two_chunk_models_4_fields_0((Sint32*)&shared_ground_enemy_variant_two_vertex_commands_4, shared_ground_enemy_variant_two_polygon_list_4)
};

/* Object. */
NJS_CNK_OBJECT shared_ground_enemy_variant_two_chunk_objects_4 = {
#include "assets/boss_bigfootD/shared_ground_enemy_variant_two_chunk_objects_4.inc"
    shared_ground_enemy_variant_two_chunk_objects_4_fields_0(&shared_ground_enemy_variant_two_chunk_models_4, NULL, &shared_ground_enemy_variant_two_chunk_objects_3)
};

/* Chunk polygons. */
Sint16 shared_ground_enemy_variant_two_polygon_list_5[204] = {
ASSET_shared_ground_enemy_variant_two_polygon_list_5
};

/* Chunk vertices. */
CnkNormalStream22 shared_ground_enemy_variant_two_vertex_commands_5 = {
ASSET_shared_ground_enemy_variant_two_vertex_commands_5
};

/* Model. */
NJS_CNK_MODEL shared_ground_enemy_variant_two_chunk_models_5 = {
#include "assets/boss_bigfootD/shared_ground_enemy_variant_two_chunk_models_5.inc"
    shared_ground_enemy_variant_two_chunk_models_5_fields_0((Sint32*)&shared_ground_enemy_variant_two_vertex_commands_5, shared_ground_enemy_variant_two_polygon_list_5)
};

/* Object. */
NJS_CNK_OBJECT shared_ground_enemy_variant_two_chunk_objects_5 = {
#include "assets/boss_bigfootD/shared_ground_enemy_variant_two_chunk_objects_5.inc"
    shared_ground_enemy_variant_two_chunk_objects_5_fields_0(&shared_ground_enemy_variant_two_chunk_models_5, NULL, NULL)
};

/* Chunk polygons. */
Sint16 shared_ground_enemy_variant_two_polygon_list_6[120] = {
ASSET_shared_ground_enemy_variant_two_polygon_list_6
};

/* Chunk vertices. */
CnkNormalStream14 shared_ground_enemy_variant_two_vertex_commands_6 = {
ASSET_shared_ground_enemy_variant_two_vertex_commands_6
};

/* Model. */
NJS_CNK_MODEL shared_ground_enemy_variant_two_chunk_models_6 = {
#include "assets/boss_bigfootD/shared_ground_enemy_variant_two_chunk_models_6.inc"
    shared_ground_enemy_variant_two_chunk_models_6_fields_0((Sint32*)&shared_ground_enemy_variant_two_vertex_commands_6, shared_ground_enemy_variant_two_polygon_list_6)
};

/* Object. */
NJS_CNK_OBJECT shared_ground_enemy_variant_two_chunk_objects_6 = {
#include "assets/boss_bigfootD/shared_ground_enemy_variant_two_chunk_objects_6.inc"
    shared_ground_enemy_variant_two_chunk_objects_6_fields_0(&shared_ground_enemy_variant_two_chunk_models_6, &shared_ground_enemy_variant_two_chunk_objects_5, &shared_ground_enemy_variant_two_chunk_objects_4)
};

/* Chunk polygons. */
Sint16 shared_ground_enemy_variant_two_signed_halfwords[184] = {
ASSET_shared_ground_enemy_variant_two_signed_halfwords
};

/* Chunk vertices. */
CnkNormalStream28 shared_ground_enemy_variant_two_vertex_commands_7 = {
ASSET_shared_ground_enemy_variant_two_vertex_commands_7
};

/* Model. */
NJS_CNK_MODEL textured_ground_enemy_chunk_model_02 = {
#include "assets/boss_bigfootD/textured_ground_enemy_chunk_model_02.inc"
    textured_ground_enemy_chunk_model_02_fields_0((Sint32*)&shared_ground_enemy_variant_two_vertex_commands_7, shared_ground_enemy_variant_two_signed_halfwords)
};

/* Object. */
NJS_CNK_OBJECT textured_ground_enemy_chunk_object_02 = {
#include "assets/boss_bigfootD/textured_ground_enemy_chunk_object_02.inc"
    textured_ground_enemy_chunk_object_02_fields_0(&textured_ground_enemy_chunk_model_02, &shared_ground_enemy_variant_two_chunk_objects_6, NULL)
};

/* Mkey f. */
NJS_MKEY_F shared_ground_enemy_variant_two_float_keys_1[5] = {
ASSET_shared_ground_enemy_variant_two_float_keys_1
};

/* Mkey f. */
NJS_MKEY_F shared_ground_enemy_variant_two_float_keys_2[5] = {
ASSET_shared_ground_enemy_variant_two_float_keys_2
};

/* Mkey f. */
NJS_MKEY_F shared_ground_enemy_variant_two_float_keys_3[5] = {
ASSET_shared_ground_enemy_variant_two_float_keys_3
};

/* Mkey f. */
NJS_MKEY_F shared_ground_enemy_variant_two_float_keys_4[5] = {
ASSET_shared_ground_enemy_variant_two_float_keys_4
};

/* Mkey a. */
NJS_MKEY_A shared_ground_enemy_variant_two_angle_keys[5] = {
ASSET_shared_ground_enemy_variant_two_angle_keys
};

/* Mdata2. */
NJS_MDATA2 shared_ground_enemy_variant_two_motion_tracks_1[7] = {
#include "assets/boss_bigfootD/shared_ground_enemy_variant_two_motion_tracks_1.inc"
    { shared_ground_enemy_variant_two_motion_tracks_1_fields_0(NULL, NULL) },
    { shared_ground_enemy_variant_two_motion_tracks_1_fields_1(shared_ground_enemy_variant_two_float_keys_1, NULL) },
    { shared_ground_enemy_variant_two_motion_tracks_1_fields_2(NULL, NULL) },
    { shared_ground_enemy_variant_two_motion_tracks_1_fields_3(shared_ground_enemy_variant_two_float_keys_2, NULL) },
    { shared_ground_enemy_variant_two_motion_tracks_1_fields_4(shared_ground_enemy_variant_two_float_keys_3, NULL) },
    { shared_ground_enemy_variant_two_motion_tracks_1_fields_5(NULL, NULL) },
    { shared_ground_enemy_variant_two_motion_tracks_1_fields_6(shared_ground_enemy_variant_two_float_keys_4, shared_ground_enemy_variant_two_angle_keys) },
};

/* Motion. */
NJS_MOTION shared_ground_enemy_variant_two_motions_1 = {
#include "assets/boss_bigfootD/shared_ground_enemy_variant_two_motions_1.inc"
    shared_ground_enemy_variant_two_motions_1_fields_0(shared_ground_enemy_variant_two_motion_tracks_1)
};

/* Mkey f. */
NJS_MKEY_F shared_ground_enemy_variant_two_float_keys_5[2] = {
ASSET_shared_ground_enemy_variant_two_float_keys_5
};

/* Mkey f. */
NJS_MKEY_F shared_ground_enemy_variant_two_float_keys_6[2] = {
ASSET_shared_ground_enemy_variant_two_float_keys_6
};

/* Mkey f. */
NJS_MKEY_F shared_ground_enemy_variant_two_float_keys_7[2] = {
ASSET_shared_ground_enemy_variant_two_float_keys_7
};

/* Mdata2. */
NJS_MDATA2 shared_ground_enemy_variant_two_motion_tracks_2[7] = {
#include "assets/boss_bigfootD/shared_ground_enemy_variant_two_motion_tracks_2.inc"
    { shared_ground_enemy_variant_two_motion_tracks_2_fields_0(NULL, NULL) },
    { shared_ground_enemy_variant_two_motion_tracks_2_fields_1(shared_ground_enemy_variant_two_float_keys_5, NULL) },
    { shared_ground_enemy_variant_two_motion_tracks_2_fields_2(NULL, NULL) },
    { shared_ground_enemy_variant_two_motion_tracks_2_fields_3(shared_ground_enemy_variant_two_float_keys_6, NULL) },
    { shared_ground_enemy_variant_two_motion_tracks_2_fields_4(shared_ground_enemy_variant_two_float_keys_7, NULL) },
    { shared_ground_enemy_variant_two_motion_tracks_2_fields_5(NULL, NULL) },
    { shared_ground_enemy_variant_two_motion_tracks_2_fields_6(NULL, NULL) },
};

/* Motion. */
NJS_MOTION shared_ground_enemy_variant_two_motions_2 = {
#include "assets/boss_bigfootD/shared_ground_enemy_variant_two_motions_2.inc"
    shared_ground_enemy_variant_two_motions_2_fields_0(shared_ground_enemy_variant_two_motion_tracks_2)
};
