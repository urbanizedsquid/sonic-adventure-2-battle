#include <OBJECT/chunk_normal_stream24.h>
#include <OBJECT/ground_enemy_chunk_streams.h>
#include <STAGE/stg30_final_rush/patrol_shooter_geometry.h>

#include "assets/boss_hotshotD/ground_enemy_variant_one_part_02.inc"
#include "assets/stg49D/ground_enemy_variant_one.inc"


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
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
extern char textured_ground_enemy_archive_name_gun_num03[10];
extern char textured_ground_enemy_archive_name_enemy_01[9];
extern char textured_ground_enemy_archive_name_gun01[6];
extern char textured_ground_enemy_archive_name_gun_logo001[12];
extern char textured_ground_enemy_archive_name_enemy2[7];
extern char textured_ground_enemy_archive_name_enemy3[7];
extern char textured_ground_enemy_archive_name_enemy4[7];
extern NJS_TEXNAME shared_ground_enemy_variant_one_texture_names[7];
extern NJS_TEXLIST textured_ground_enemy_texture_list_01;
extern Sint16 shared_ground_enemy_variant_one_polygon_list_1[166];
extern CnkNormalStream24 shared_ground_enemy_variant_one_vertex_commands_1;
extern NJS_CNK_MODEL shared_ground_enemy_variant_one_chunk_models_1;
extern NJS_CNK_MODEL shared_ground_enemy_variant_one_chunk_models_1;
extern NJS_CNK_OBJECT shared_ground_enemy_variant_one_chunk_objects_1;
extern Sint16 shared_ground_enemy_variant_one_polygon_list_2[174];
extern CnkNormalStream22 shared_ground_enemy_variant_one_vertex_commands_2;
extern NJS_CNK_MODEL shared_ground_enemy_variant_one_chunk_models_2;
extern NJS_CNK_OBJECT shared_ground_enemy_variant_one_chunk_objects_2;
extern Sint16 shared_ground_enemy_variant_one_polygon_list_3[224];
extern CnkNormalStream24 shared_ground_enemy_variant_one_vertex_commands_3;
extern NJS_CNK_MODEL shared_ground_enemy_variant_one_chunk_models_3;
extern NJS_CNK_OBJECT shared_ground_enemy_variant_one_chunk_objects_3;
extern Sint16 shared_ground_enemy_variant_one_polygon_list_4[204];
extern CnkNormalStream22 shared_ground_enemy_variant_one_vertex_commands_4;
extern NJS_CNK_MODEL shared_ground_enemy_variant_one_chunk_models_4;
extern NJS_CNK_OBJECT shared_ground_enemy_variant_one_chunk_objects_4;
extern Sint16 shared_ground_enemy_variant_one_polygon_list_5[132];
extern CnkNormalStream16 shared_ground_enemy_variant_one_vertex_commands_5;
extern NJS_CNK_MODEL shared_ground_enemy_variant_one_chunk_models_5;
extern NJS_CNK_OBJECT shared_ground_enemy_variant_one_chunk_objects_5;
extern Sint16 shared_ground_enemy_variant_one_signed_halfwords_7[184];
extern CnkNormalStream28 shared_ground_enemy_variant_one_vertex_commands_6;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_01;
extern NJS_CNK_OBJECT textured_ground_enemy_chunk_object_01;
extern NJS_MKEY_F shared_ground_enemy_variant_one_float_keys_1[2];
extern NJS_MKEY_F shared_ground_enemy_variant_one_float_keys_2[2];
extern NJS_MKEY_F shared_ground_enemy_variant_one_float_keys_3[2];
extern NJS_MDATA2 shared_ground_enemy_variant_one_motion_tracks[6];
extern NJS_MOTION shared_ground_enemy_variant_one_motions;

char textured_ground_enemy_archive_name_gun_num03[10] __attribute__((aligned(4))) = "gun_num03";

char textured_ground_enemy_archive_name_enemy_01[9] __attribute__((aligned(4))) = "enemy_01";

char textured_ground_enemy_archive_name_gun01[6] __attribute__((aligned(4))) = "gun01";

char textured_ground_enemy_archive_name_gun_logo001[12] __attribute__((aligned(4))) = "gun_logo001";

char textured_ground_enemy_archive_name_enemy2[7] __attribute__((aligned(4))) = "enemy2";

char textured_ground_enemy_archive_name_enemy3[7] __attribute__((aligned(4))) = "enemy3";

char textured_ground_enemy_archive_name_enemy4[7] __attribute__((aligned(4))) = "enemy4";

NJS_TEXNAME shared_ground_enemy_variant_one_texture_names[7] = {
    { textured_ground_enemy_archive_name_gun_num03, 0x0u, 0x0u },
    { textured_ground_enemy_archive_name_enemy_01, 0x0u, 0x0u },
    { textured_ground_enemy_archive_name_gun01, 0x0u, 0x0u },
    { textured_ground_enemy_archive_name_gun_logo001, 0x0u, 0x0u },
    { textured_ground_enemy_archive_name_enemy2, 0x0u, 0x0u },
    { textured_ground_enemy_archive_name_enemy3, 0x0u, 0x0u },
    { textured_ground_enemy_archive_name_enemy4, 0x0u, 0x0u }
};

NJS_TEXLIST textured_ground_enemy_texture_list_01 = { shared_ground_enemy_variant_one_texture_names, 7 };

Sint16 shared_ground_enemy_variant_one_polygon_list_1[166] = {
ASSET_shared_ground_enemy_variant_one_polygon_list_1
};

CnkNormalStream24 shared_ground_enemy_variant_one_vertex_commands_1 = {
ASSET_shared_ground_enemy_variant_one_vertex_commands_1
};

NJS_CNK_MODEL shared_ground_enemy_variant_one_chunk_models_1 = {
#include "assets/boss_hotshotD/enemy_variant_one_chunk_models_1.inc"
    enemy_variant_one_chunk_models_1_fields_0((Sint32*)&shared_ground_enemy_variant_one_vertex_commands_1, shared_ground_enemy_variant_one_polygon_list_1)
};

NJS_CNK_OBJECT shared_ground_enemy_variant_one_chunk_objects_1 = {
#include "assets/boss_hotshotD/enemy_variant_one_chunk_objects_1.inc"
    enemy_variant_one_chunk_objects_1_fields_0(&shared_ground_enemy_variant_one_chunk_models_1, NULL, NULL)
};

Sint16 shared_ground_enemy_variant_one_polygon_list_2[174] = {
ASSET_shared_ground_enemy_variant_one_polygon_list_2
};

CnkNormalStream22 shared_ground_enemy_variant_one_vertex_commands_2 = {
ASSET_shared_ground_enemy_variant_one_vertex_commands_2
};

NJS_CNK_MODEL shared_ground_enemy_variant_one_chunk_models_2 = {
#include "assets/boss_hotshotD/enemy_variant_one_chunk_models_2.inc"
    enemy_variant_one_chunk_models_2_fields_0((Sint32*)&shared_ground_enemy_variant_one_vertex_commands_2, shared_ground_enemy_variant_one_polygon_list_2)
};

NJS_CNK_OBJECT shared_ground_enemy_variant_one_chunk_objects_2 = {
#include "assets/boss_hotshotD/enemy_variant_one_chunk_objects_2.inc"
    enemy_variant_one_chunk_objects_2_fields_0(&shared_ground_enemy_variant_one_chunk_models_2, &shared_ground_enemy_variant_one_chunk_objects_1, NULL)
};

Sint16 shared_ground_enemy_variant_one_polygon_list_3[224] = {
ASSET_shared_ground_enemy_variant_one_polygon_list_3
};

CnkNormalStream24 shared_ground_enemy_variant_one_vertex_commands_3 = {
ASSET_shared_ground_enemy_variant_one_vertex_commands_3
};

NJS_CNK_MODEL shared_ground_enemy_variant_one_chunk_models_3 = {
#include "assets/boss_hotshotD/enemy_variant_one_chunk_models_3.inc"
    enemy_variant_one_chunk_models_3_fields_0((Sint32*)&shared_ground_enemy_variant_one_vertex_commands_3, shared_ground_enemy_variant_one_polygon_list_3)
};

NJS_CNK_OBJECT shared_ground_enemy_variant_one_chunk_objects_3 = {
#include "assets/boss_hotshotD/enemy_variant_one_chunk_objects_3.inc"
    enemy_variant_one_chunk_objects_3_fields_0(&shared_ground_enemy_variant_one_chunk_models_3, NULL, &shared_ground_enemy_variant_one_chunk_objects_2)
};

Sint16 shared_ground_enemy_variant_one_polygon_list_4[204] = {
ASSET_shared_ground_enemy_variant_one_polygon_list_4
};

CnkNormalStream22 shared_ground_enemy_variant_one_vertex_commands_4 = {
ASSET_shared_ground_enemy_variant_one_vertex_commands_4
};

NJS_CNK_MODEL shared_ground_enemy_variant_one_chunk_models_4 = {
#include "assets/boss_hotshotD/enemy_variant_one_chunk_models_4.inc"
    enemy_variant_one_chunk_models_4_fields_0((Sint32*)&shared_ground_enemy_variant_one_vertex_commands_4, shared_ground_enemy_variant_one_polygon_list_4)
};

NJS_CNK_OBJECT shared_ground_enemy_variant_one_chunk_objects_4 = {
#include "assets/boss_hotshotD/enemy_variant_one_chunk_objects_4.inc"
    enemy_variant_one_chunk_objects_4_fields_0(&shared_ground_enemy_variant_one_chunk_models_4, NULL, NULL)
};

Sint16 shared_ground_enemy_variant_one_polygon_list_5[132] = {
ASSET_shared_ground_enemy_variant_one_polygon_list_5
};

CnkNormalStream16 shared_ground_enemy_variant_one_vertex_commands_5 = {
ASSET_shared_ground_enemy_variant_one_vertex_commands_5
};

NJS_CNK_MODEL shared_ground_enemy_variant_one_chunk_models_5 = {
#include "assets/boss_hotshotD/enemy_variant_one_chunk_models_5.inc"
    enemy_variant_one_chunk_models_5_fields_0((Sint32*)&shared_ground_enemy_variant_one_vertex_commands_5, shared_ground_enemy_variant_one_polygon_list_5)
};

NJS_CNK_OBJECT shared_ground_enemy_variant_one_chunk_objects_5 = {
#include "assets/boss_hotshotD/enemy_variant_one_chunk_objects_5.inc"
    enemy_variant_one_chunk_objects_5_fields_0(&shared_ground_enemy_variant_one_chunk_models_5, &shared_ground_enemy_variant_one_chunk_objects_4, &shared_ground_enemy_variant_one_chunk_objects_3)
};

Sint16 shared_ground_enemy_variant_one_signed_halfwords_7[184] = {
ASSET_shared_ground_enemy_variant_one_signed_halfwords_7
};

CnkNormalStream28 shared_ground_enemy_variant_one_vertex_commands_6 = {
ASSET_shared_ground_enemy_variant_one_vertex_commands_6
};

NJS_CNK_MODEL textured_ground_enemy_chunk_model_01 = {
#include "assets/boss_hotshotD/textured_ground_enemy_chunk_model_01.inc"
    textured_ground_enemy_chunk_model_01_fields_0((Sint32*)&shared_ground_enemy_variant_one_vertex_commands_6, shared_ground_enemy_variant_one_signed_halfwords_7)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_01 = {
#include "assets/boss_hotshotD/textured_ground_enemy_chunk_object_01.inc"
    textured_ground_enemy_chunk_object_01_fields_0(&textured_ground_enemy_chunk_model_01, &shared_ground_enemy_variant_one_chunk_objects_5, NULL)
};

NJS_MKEY_F shared_ground_enemy_variant_one_float_keys_1[2] = {
ASSET_shared_ground_enemy_variant_one_float_keys_1
};

NJS_MKEY_F shared_ground_enemy_variant_one_float_keys_2[2] = {
ASSET_shared_ground_enemy_variant_one_float_keys_2
};

NJS_MKEY_F shared_ground_enemy_variant_one_float_keys_3[2] = {
ASSET_shared_ground_enemy_variant_one_float_keys_3
};

NJS_MDATA2 shared_ground_enemy_variant_one_motion_tracks[6] = {
#include "assets/boss_hotshotD/shared_ground_enemy_variant_one_motion_tracks.inc"
    shared_ground_enemy_variant_one_motion_tracks_fields_0(shared_ground_enemy_variant_one_float_keys_1, shared_ground_enemy_variant_one_float_keys_2, shared_ground_enemy_variant_one_float_keys_3)
};

NJS_MOTION shared_ground_enemy_variant_one_motions = {
#include "assets/boss_hotshotD/shared_ground_enemy_variant_one_motions.inc"
    shared_ground_enemy_variant_one_motions_fields_0(shared_ground_enemy_variant_one_motion_tracks)
};
