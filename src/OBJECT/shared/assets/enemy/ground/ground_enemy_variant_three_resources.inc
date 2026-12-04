#include "assets/boss_bigfootD/ground_enemy_variant_three.inc"
#include "assets/stg49D/ground_enemy_variant_three.inc"

#include "OBJECT/kumi_chunk_streams.h"
#include <OBJECT/ground_enemy_chunk_streams.h>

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

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[36];
    Uint32 end;
} CnkNormalStream36;


typedef char CheckSize_CnkNormalStream36[(sizeof(CnkNormalStream36) == 876) ? 1 : -1];
extern Sint16 shared_ground_enemy_variant_three_chunk_models_1_polygon_commands[178];
extern CnkNormalStream24 shared_ground_enemy_variant_three_vertex_commands_1;
extern NJS_CNK_MODEL shared_ground_enemy_variant_three_chunk_models_1;
extern NJS_CNK_OBJECT shared_ground_enemy_variant_three_chunk_objects_1;
extern Sint16 shared_ground_enemy_variant_polygons_polygon_list[154];
extern CnkNormalStream24 shared_ground_enemy_variant_three_vertex_commands_2;
extern NJS_CNK_MODEL shared_ground_enemy_variant_three_chunk_models_2;
extern NJS_CNK_OBJECT shared_ground_enemy_variant_three_chunk_objects_2;
extern Sint16 shared_ground_enemy_variant_three_polygon_list_1[314];
extern CnkNormalStream36 shared_ground_enemy_variant_three_vertex_commands_3;
extern NJS_CNK_MODEL shared_ground_enemy_variant_three_chunk_models_3;
extern NJS_CNK_OBJECT shared_ground_enemy_variant_three_chunk_objects_3;
extern Sint16 shared_ground_enemy_variant_three_polygon_list_2[138];
extern CnkNormalStream16 shared_ground_enemy_variant_three_vertex_commands_4;
extern NJS_CNK_MODEL shared_ground_enemy_variant_three_chunk_models_4;
extern NJS_CNK_OBJECT shared_ground_enemy_variant_three_chunk_objects_4;
extern Sint16 shared_ground_enemy_variant_three_polygon_list_3[132];
extern CnkNormalStream16 shared_ground_enemy_variant_three_vertex_commands_5;
extern NJS_CNK_MODEL shared_ground_enemy_variant_three_chunk_models_5;
extern NJS_CNK_OBJECT shared_ground_enemy_variant_three_chunk_objects_5;
extern Sint16 shared_ground_enemy_variant_three_signed_halfwords_1[184];
extern CnkNormalStream28 shared_ground_enemy_variant_three_vertex_commands_6;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_03;
extern NJS_CNK_OBJECT textured_ground_enemy_chunk_object_03;
extern NJS_MKEY_F shared_ground_enemy_variant_three_float_keys_1[2];
extern NJS_MKEY_F shared_ground_enemy_variant_three_float_keys_2[2];
extern NJS_MDATA2 shared_ground_enemy_variant_three_motion_tracks[6];
extern NJS_MOTION shared_ground_enemy_variant_three_motions;

/* Chunk vertices. */
CnkNormalStream24 shared_ground_enemy_variant_three_vertex_commands_1 = {
ASSET_shared_ground_enemy_variant_three_vertex_commands_1
};

/* Model. */
NJS_CNK_MODEL shared_ground_enemy_variant_three_chunk_models_1 = {
#include "assets/boss_bigfootD/shared_ground_enemy_variant_three_chunk_models_1.inc"
    shared_ground_enemy_variant_three_chunk_models_1_fields_0((Sint32*)&shared_ground_enemy_variant_three_vertex_commands_1, shared_ground_enemy_variant_three_chunk_models_1_polygon_commands)
};

/* Object. */
NJS_CNK_OBJECT shared_ground_enemy_variant_three_chunk_objects_1 = {
#include "assets/boss_bigfootD/shared_ground_enemy_variant_three_chunk_objects_1.inc"
    shared_ground_enemy_variant_three_chunk_objects_1_fields_0(&shared_ground_enemy_variant_three_chunk_models_1, NULL, NULL)
};

/* Chunk polygons. */
#include <src/OBJECT/shared/assets/enemy/ground/ground_enemy_variant_polygons.inc>

/* Chunk vertices. */
CnkNormalStream24 shared_ground_enemy_variant_three_vertex_commands_2 = {
ASSET_shared_ground_enemy_variant_three_vertex_commands_2
};

/* Model. */
NJS_CNK_MODEL shared_ground_enemy_variant_three_chunk_models_2 = {
#include "assets/boss_bigfootD/shared_ground_enemy_variant_three_chunk_models_2.inc"
    shared_ground_enemy_variant_three_chunk_models_2_fields_0((Sint32*)&shared_ground_enemy_variant_three_vertex_commands_2, shared_ground_enemy_variant_polygons_polygon_list)
};

/* Object. */
NJS_CNK_OBJECT shared_ground_enemy_variant_three_chunk_objects_2 = {
#include "assets/boss_bigfootD/shared_ground_enemy_variant_three_chunk_objects_2.inc"
    shared_ground_enemy_variant_three_chunk_objects_2_fields_0(&shared_ground_enemy_variant_three_chunk_models_2, NULL, NULL)
};

/* Chunk polygons. */
Sint16 shared_ground_enemy_variant_three_polygon_list_1[314] = {
ASSET_shared_ground_enemy_variant_three_polygon_list_1
};

/* Chunk vertices. */
CnkNormalStream36 shared_ground_enemy_variant_three_vertex_commands_3 = {
ASSET_shared_ground_enemy_variant_three_vertex_commands_3
};

/* Model. */
NJS_CNK_MODEL shared_ground_enemy_variant_three_chunk_models_3 = {
#include "assets/boss_bigfootD/shared_ground_enemy_variant_three_chunk_models_3.inc"
    shared_ground_enemy_variant_three_chunk_models_3_fields_0((Sint32*)&shared_ground_enemy_variant_three_vertex_commands_3, shared_ground_enemy_variant_three_polygon_list_1)
};

/* Object. */
NJS_CNK_OBJECT shared_ground_enemy_variant_three_chunk_objects_3 = {
#include "assets/boss_bigfootD/shared_ground_enemy_variant_three_chunk_objects_3.inc"
    shared_ground_enemy_variant_three_chunk_objects_3_fields_0(&shared_ground_enemy_variant_three_chunk_models_3, &shared_ground_enemy_variant_three_chunk_objects_2, &shared_ground_enemy_variant_three_chunk_objects_1)
};

/* Chunk polygons. */
Sint16 shared_ground_enemy_variant_three_polygon_list_2[138] = {
ASSET_shared_ground_enemy_variant_three_polygon_list_2
};

/* Chunk vertices. */
CnkNormalStream16 shared_ground_enemy_variant_three_vertex_commands_4 = {
ASSET_shared_ground_enemy_variant_three_vertex_commands_4
};

/* Model. */
NJS_CNK_MODEL shared_ground_enemy_variant_three_chunk_models_4 = {
#include "assets/boss_bigfootD/shared_ground_enemy_variant_three_chunk_models_4.inc"
    shared_ground_enemy_variant_three_chunk_models_4_fields_0((Sint32*)&shared_ground_enemy_variant_three_vertex_commands_4, shared_ground_enemy_variant_three_polygon_list_2)
};

/* Object. */
NJS_CNK_OBJECT shared_ground_enemy_variant_three_chunk_objects_4 = {
#include "assets/boss_bigfootD/shared_ground_enemy_variant_three_chunk_objects_4.inc"
    shared_ground_enemy_variant_three_chunk_objects_4_fields_0(&shared_ground_enemy_variant_three_chunk_models_4, NULL, NULL)
};

/* Chunk polygons. */
Sint16 shared_ground_enemy_variant_three_polygon_list_3[132] = {
ASSET_shared_ground_enemy_variant_three_polygon_list_3
};

/* Chunk vertices. */
CnkNormalStream16 shared_ground_enemy_variant_three_vertex_commands_5 = {
ASSET_shared_ground_enemy_variant_three_vertex_commands_5
};

/* Model. */
NJS_CNK_MODEL shared_ground_enemy_variant_three_chunk_models_5 = {
#include "assets/boss_bigfootD/shared_ground_enemy_variant_three_chunk_models_5.inc"
    shared_ground_enemy_variant_three_chunk_models_5_fields_0((Sint32*)&shared_ground_enemy_variant_three_vertex_commands_5, shared_ground_enemy_variant_three_polygon_list_3)
};

/* Object. */
NJS_CNK_OBJECT shared_ground_enemy_variant_three_chunk_objects_5 = {
#include "assets/boss_bigfootD/shared_ground_enemy_variant_three_chunk_objects_5.inc"
    shared_ground_enemy_variant_three_chunk_objects_5_fields_0(&shared_ground_enemy_variant_three_chunk_models_5, &shared_ground_enemy_variant_three_chunk_objects_4, &shared_ground_enemy_variant_three_chunk_objects_3)
};

/* Chunk polygons. */
Sint16 shared_ground_enemy_variant_three_signed_halfwords_1[184] = {
ASSET_shared_ground_enemy_variant_three_signed_halfwords_1
};

/* Chunk vertices. */
CnkNormalStream28 shared_ground_enemy_variant_three_vertex_commands_6 = {
ASSET_shared_ground_enemy_variant_three_vertex_commands_6
};

/* Model. */
NJS_CNK_MODEL textured_ground_enemy_chunk_model_03 = {
#include "assets/boss_bigfootD/textured_ground_enemy_chunk_model_03.inc"
    textured_ground_enemy_chunk_model_03_fields_0((Sint32*)&shared_ground_enemy_variant_three_vertex_commands_6, shared_ground_enemy_variant_three_signed_halfwords_1)
};

/* Object. */
NJS_CNK_OBJECT textured_ground_enemy_chunk_object_03 = {
#include "assets/boss_bigfootD/textured_ground_enemy_chunk_object_03.inc"
    textured_ground_enemy_chunk_object_03_fields_0(&textured_ground_enemy_chunk_model_03, &shared_ground_enemy_variant_three_chunk_objects_5, NULL)
};

/* Mkey f. */
NJS_MKEY_F shared_ground_enemy_variant_three_float_keys_1[2] = {
ASSET_shared_ground_enemy_variant_three_float_keys_1
};

/* Mkey f. */
NJS_MKEY_F shared_ground_enemy_variant_three_float_keys_2[2] = {
ASSET_shared_ground_enemy_variant_three_float_keys_2
};

/* Mdata2. */
NJS_MDATA2 shared_ground_enemy_variant_three_motion_tracks[6] = {
#include "assets/boss_bigfootD/shared_ground_enemy_variant_three_motion_tracks.inc"
    { shared_ground_enemy_variant_three_motion_tracks_fields_0(NULL, NULL) },
    { shared_ground_enemy_variant_three_motion_tracks_fields_1(shared_ground_enemy_variant_three_float_keys_1, NULL) },
    { shared_ground_enemy_variant_three_motion_tracks_fields_2(NULL, NULL) },
    { shared_ground_enemy_variant_three_motion_tracks_fields_3(shared_ground_enemy_variant_three_float_keys_2, NULL) },
    { shared_ground_enemy_variant_three_motion_tracks_fields_4(NULL, NULL) },
    { shared_ground_enemy_variant_three_motion_tracks_fields_5(NULL, NULL) },
};

/* Motion. */
NJS_MOTION shared_ground_enemy_variant_three_motions = {
#include "assets/boss_bigfootD/shared_ground_enemy_variant_three_motions.inc"
    shared_ground_enemy_variant_three_motions_fields_0(shared_ground_enemy_variant_three_motion_tracks)
};
