#include "assets/stg38D/ground_enemy_model_motion.inc"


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
#include "OBJECT/chunk_normal_stream28.h"
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream28[(sizeof(CnkNormalStream28)==684)?1:-1];
extern NJS_CNK_OBJECT shared_ground_enemy_variant_three_chunk_objects_8;
extern NJS_CNK_OBJECT shared_ground_enemy_variant_three_chunk_objects_9;
extern NJS_CNK_MODEL cannons_core_knuckles_ground_enemy_model_motion_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_ground_enemy_model_motion_object;
extern Sint16 cannons_core_knuckles_textured_ground_enemy_chunk_model_03_polygon_commands[184];
extern CnkNormalStream28 cannons_core_knuckles_ground_enemy_model_motion_vertex_commands;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_03;
extern NJS_CNK_OBJECT textured_ground_enemy_chunk_object_03;
extern NJS_MKEY_F cannons_core_knuckles_ground_enemy_model_motion_float_keys_01[2];
extern NJS_MKEY_F cannons_core_knuckles_ground_enemy_model_motion_float_keys_02[2];
extern NJS_MDATA2 cannons_core_knuckles_ground_enemy_model_motion_motion_tracks[6];
extern NJS_MOTION cannons_core_knuckles_ground_enemy_model_motion_motion;

NJS_CNK_OBJECT cannons_core_knuckles_ground_enemy_model_motion_object = {
#include "assets/stg38D/cannons_core_knuckles_ground_enemy_model_motion_object.inc"
    cannons_core_knuckles_ground_enemy_model_motion_object_fields_0(&cannons_core_knuckles_ground_enemy_model_motion_model, &shared_ground_enemy_variant_three_chunk_objects_9, &shared_ground_enemy_variant_three_chunk_objects_8)
};

Sint16 cannons_core_knuckles_textured_ground_enemy_chunk_model_03_polygon_commands[184] = {
ASSET_lbl_38_data_113178
};

CnkNormalStream28 cannons_core_knuckles_ground_enemy_model_motion_vertex_commands = {
ASSET_cannons_core_knuckles_ground_enemy_model_motion_vertex_commands
};

NJS_CNK_MODEL textured_ground_enemy_chunk_model_03 = {
#include "assets/stg38D/textured_ground_enemy_chunk_model_03.inc"
    textured_ground_enemy_chunk_model_03_fields_0((Sint32*)&cannons_core_knuckles_ground_enemy_model_motion_vertex_commands, cannons_core_knuckles_textured_ground_enemy_chunk_model_03_polygon_commands)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_03 = {
#include "assets/stg38D/textured_ground_enemy_chunk_object_03.inc"
    textured_ground_enemy_chunk_object_03_fields_0(&textured_ground_enemy_chunk_model_03, &cannons_core_knuckles_ground_enemy_model_motion_object, NULL)
};

NJS_MKEY_F cannons_core_knuckles_ground_enemy_model_motion_float_keys_01[2] = {
ASSET_cannons_core_knuckles_ground_enemy_model_motion_float_keys_01
};

NJS_MKEY_F cannons_core_knuckles_ground_enemy_model_motion_float_keys_02[2] = {
ASSET_cannons_core_knuckles_ground_enemy_model_motion_float_keys_02
};

NJS_MDATA2 cannons_core_knuckles_ground_enemy_model_motion_motion_tracks[6] = {
#include "assets/stg38D/cannons/core_knuckles_ground_enemy_model_motion_motion_tracks.inc"
    core_knuckles_ground_enemy_model_motion_motion_tracks_fields_0(cannons_core_knuckles_ground_enemy_model_motion_float_keys_01, cannons_core_knuckles_ground_enemy_model_motion_float_keys_02),
};

NJS_MOTION cannons_core_knuckles_ground_enemy_model_motion_motion = {
#include "assets/stg38D/cannons_core_knuckles_ground_enemy_model_motion_motion.inc"
    cannons_core_knuckles_ground_enemy_model_motion_motion_fields_0(cannons_core_knuckles_ground_enemy_model_motion_motion_tracks)
};
