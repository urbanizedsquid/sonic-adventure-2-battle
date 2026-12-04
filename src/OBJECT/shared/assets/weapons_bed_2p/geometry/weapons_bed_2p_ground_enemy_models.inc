#include <OBJECT/chunk_normal_stream28.h>
#include <OBJECT/chunk_normal_stream24.h>
#include <OBJECT/chunk_normal_stream16.h>
#include <STAGE/stg30_final_rush/patrol_shooter_geometry.h>
#include "assets/stg15D/ground_enemy_variant_one.inc"

#include "assets/boss_bigfootD/ground_enemy_variant_one.inc"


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
typedef char CheckSize_CnkNormalStream24[(sizeof(CnkNormalStream24) == 588) ? 1 : -1];
typedef char CheckSize_CnkNormalStream22[(sizeof(CnkNormalStream22) == 540) ? 1 : -1];
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16) == 396) ? 1 : -1];
typedef char CheckSize_CnkNormalStream28[(sizeof(CnkNormalStream28) == 684) ? 1 : -1];
extern char shared_ground_enemy_variant_one_gun_num03_label[10];
extern char shared_ground_enemy_variant_one_enemy_01_label[9];
extern char shared_ground_enemy_variant_one_gun01_label[6];
extern char shared_ground_enemy_variant_one_gun_logo001_label[12];
extern char shared_ground_enemy_variant_one_enemy2_label[7];
extern char shared_ground_enemy_variant_one_enemy3_label[7];
extern char shared_ground_enemy_variant_one_enemy4_label[7];
extern NJS_TEXNAME shared_ground_enemy_variant_one_texture_names[7];
extern NJS_TEXLIST textured_ground_enemy_texture_list_01;
extern Sint16 shared_ground_enemy_variant_one_signed_halfwords_1[166];
extern CnkNormalStream24 shared_ground_enemy_variant_one_vertex_commands_1;
extern NJS_CNK_MODEL shared_ground_enemy_variant_one_chunk_model_1;
extern NJS_CNK_OBJECT shared_ground_enemy_variant_one_chunk_object_1;
extern Sint16 shared_ground_enemy_variant_one_signed_halfwords_2[174];
extern CnkNormalStream22 shared_ground_enemy_variant_one_vertex_commands_2;
extern NJS_CNK_MODEL shared_ground_enemy_variant_one_chunk_model_2;
extern NJS_CNK_OBJECT shared_ground_enemy_variant_one_chunk_object_2;
extern Sint16 shared_ground_enemy_variant_one_signed_halfwords_3[224];
extern CnkNormalStream24 shared_ground_enemy_variant_one_vertex_commands_3;
extern NJS_CNK_MODEL shared_ground_enemy_variant_one_chunk_model_3;
extern NJS_CNK_OBJECT shared_ground_enemy_variant_one_chunk_object_3;
extern Sint16 shared_ground_enemy_variant_one_signed_halfwords_4[204];
extern CnkNormalStream22 shared_ground_enemy_variant_one_vertex_commands_4;
extern NJS_CNK_MODEL shared_ground_enemy_variant_one_chunk_model_4;
extern NJS_CNK_OBJECT shared_ground_enemy_variant_one_chunk_object_4;
extern Sint16 shared_ground_enemy_variant_one_signed_halfwords_5[132];
extern CnkNormalStream16 shared_ground_enemy_variant_one_vertex_commands_5;
extern NJS_CNK_MODEL shared_ground_enemy_variant_one_chunk_model_5;
extern NJS_CNK_OBJECT shared_ground_enemy_variant_one_chunk_object_5;
extern Sint16 shared_ground_enemy_variant_one_signed_halfwords_6[184];
extern CnkNormalStream28 shared_ground_enemy_variant_one_vertex_commands_6;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_01;
extern NJS_CNK_OBJECT textured_ground_enemy_chunk_object_01;
extern NJS_MKEY_F shared_ground_enemy_variant_one_float_keys_1[2];
extern NJS_MKEY_F shared_ground_enemy_variant_one_float_keys_2[2];
extern NJS_MKEY_F shared_ground_enemy_variant_one_float_keys_3[2];
extern NJS_MDATA2 shared_ground_enemy_variant_one_motion_tracks[6];
extern NJS_MOTION shared_ground_enemy_variant_one_motion;

char shared_ground_enemy_variant_one_gun_num03_label[10] = "gun_num03";

char shared_ground_enemy_variant_one_enemy_01_label[9] = "enemy_01";

char shared_ground_enemy_variant_one_gun01_label[6] = "gun01";

char shared_ground_enemy_variant_one_gun_logo001_label[12] = "gun_logo001";

char shared_ground_enemy_variant_one_enemy2_label[7] = "enemy2";

char shared_ground_enemy_variant_one_enemy3_label[7] = "enemy3";

char shared_ground_enemy_variant_one_enemy4_label[7] = "enemy4";

/* Texture names. */
NJS_TEXNAME shared_ground_enemy_variant_one_texture_names[7] = {
    { shared_ground_enemy_variant_one_gun_num03_label, 0x0u, 0x0u },
    { shared_ground_enemy_variant_one_enemy_01_label, 0x0u, 0x0u },
    { shared_ground_enemy_variant_one_gun01_label, 0x0u, 0x0u },
    { shared_ground_enemy_variant_one_gun_logo001_label, 0x0u, 0x0u },
    { shared_ground_enemy_variant_one_enemy2_label, 0x0u, 0x0u },
    { shared_ground_enemy_variant_one_enemy3_label, 0x0u, 0x0u },
    { shared_ground_enemy_variant_one_enemy4_label, 0x0u, 0x0u }
};

/* Texture list. */
NJS_TEXLIST textured_ground_enemy_texture_list_01 = { shared_ground_enemy_variant_one_texture_names, 7 };

/* Chunk polygons. */
Sint16 shared_ground_enemy_variant_one_signed_halfwords_1[166] = {
ASSET_shared_ground_enemy_variant_one_signed_halfwords_1
};

/* Chunk vertices. */
CnkNormalStream24 shared_ground_enemy_variant_one_vertex_commands_1 = {
ASSET_shared_ground_enemy_variant_one_vertex_commands_1
};

/* Model. */
NJS_CNK_MODEL shared_ground_enemy_variant_one_chunk_model_1 = {
#include "assets/boss_bigfootD/ground_enemy_variant_one_chunk_model_1.inc"
    ground_enemy_variant_one_chunk_model_1_fields_0((Sint32*)&shared_ground_enemy_variant_one_vertex_commands_1, shared_ground_enemy_variant_one_signed_halfwords_1)
};

/* Object. */
NJS_CNK_OBJECT shared_ground_enemy_variant_one_chunk_object_1 = {
#include "assets/boss_bigfootD/enemy_variant_one_chunk_object_1.inc"
    enemy_variant_one_chunk_object_1_fields_0(&shared_ground_enemy_variant_one_chunk_model_1, NULL, NULL)
};

/* Chunk polygons. */
Sint16 shared_ground_enemy_variant_one_signed_halfwords_2[174] = {
ASSET_shared_ground_enemy_variant_one_signed_halfwords_2
};

/* Chunk vertices. */
CnkNormalStream22 shared_ground_enemy_variant_one_vertex_commands_2 = {
ASSET_shared_ground_enemy_variant_one_vertex_commands_2
};

/* Model. */
NJS_CNK_MODEL shared_ground_enemy_variant_one_chunk_model_2 = {
#include "assets/boss_bigfootD/ground_enemy_variant_one_chunk_model_2.inc"
    ground_enemy_variant_one_chunk_model_2_fields_0((Sint32*)&shared_ground_enemy_variant_one_vertex_commands_2, shared_ground_enemy_variant_one_signed_halfwords_2)
};

/* Object. */
NJS_CNK_OBJECT shared_ground_enemy_variant_one_chunk_object_2 = {
#include "assets/boss_bigfootD/enemy_variant_one_chunk_object_2.inc"
    enemy_variant_one_chunk_object_2_fields_0(&shared_ground_enemy_variant_one_chunk_model_2, &shared_ground_enemy_variant_one_chunk_object_1, NULL)
};

/* Chunk polygons. */
Sint16 shared_ground_enemy_variant_one_signed_halfwords_3[224] = {
ASSET_shared_ground_enemy_variant_one_signed_halfwords_3
};

/* Chunk vertices. */
CnkNormalStream24 shared_ground_enemy_variant_one_vertex_commands_3 = {
ASSET_shared_ground_enemy_variant_one_vertex_commands_3
};

/* Model. */
NJS_CNK_MODEL shared_ground_enemy_variant_one_chunk_model_3 = {
#include "assets/boss_bigfootD/ground_enemy_variant_one_chunk_model_3.inc"
    ground_enemy_variant_one_chunk_model_3_fields_0((Sint32*)&shared_ground_enemy_variant_one_vertex_commands_3, shared_ground_enemy_variant_one_signed_halfwords_3)
};

/* Object. */
NJS_CNK_OBJECT shared_ground_enemy_variant_one_chunk_object_3 = {
#include "assets/boss_bigfootD/enemy_variant_one_chunk_object_3.inc"
    enemy_variant_one_chunk_object_3_fields_0(&shared_ground_enemy_variant_one_chunk_model_3, NULL, &shared_ground_enemy_variant_one_chunk_object_2)
};

/* Chunk polygons. */
Sint16 shared_ground_enemy_variant_one_signed_halfwords_4[204] = {
ASSET_shared_ground_enemy_variant_one_signed_halfwords_4
};

/* Chunk vertices. */
CnkNormalStream22 shared_ground_enemy_variant_one_vertex_commands_4 = {
ASSET_shared_ground_enemy_variant_one_vertex_commands_4
};

/* Model. */
NJS_CNK_MODEL shared_ground_enemy_variant_one_chunk_model_4 = {
#include "assets/boss_bigfootD/ground_enemy_variant_one_chunk_model_4.inc"
    ground_enemy_variant_one_chunk_model_4_fields_0((Sint32*)&shared_ground_enemy_variant_one_vertex_commands_4, shared_ground_enemy_variant_one_signed_halfwords_4)
};

/* Object. */
NJS_CNK_OBJECT shared_ground_enemy_variant_one_chunk_object_4 = {
#include "assets/boss_bigfootD/enemy_variant_one_chunk_object_4.inc"
    enemy_variant_one_chunk_object_4_fields_0(&shared_ground_enemy_variant_one_chunk_model_4, NULL, NULL)
};

/* Chunk polygons. */
Sint16 shared_ground_enemy_variant_one_signed_halfwords_5[132] = {
ASSET_shared_ground_enemy_variant_one_signed_halfwords_5
};

/* Chunk vertices. */
CnkNormalStream16 shared_ground_enemy_variant_one_vertex_commands_5 = {
ASSET_shared_ground_enemy_variant_one_vertex_commands_5
};

/* Model. */
NJS_CNK_MODEL shared_ground_enemy_variant_one_chunk_model_5 = {
#include "assets/boss_bigfootD/ground_enemy_variant_one_chunk_model_5.inc"
    ground_enemy_variant_one_chunk_model_5_fields_0((Sint32*)&shared_ground_enemy_variant_one_vertex_commands_5, shared_ground_enemy_variant_one_signed_halfwords_5)
};

/* Object. */
NJS_CNK_OBJECT shared_ground_enemy_variant_one_chunk_object_5 = {
#include "assets/boss_bigfootD/enemy_variant_one_chunk_object_5.inc"
    enemy_variant_one_chunk_object_5_fields_0(&shared_ground_enemy_variant_one_chunk_model_5, &shared_ground_enemy_variant_one_chunk_object_4, &shared_ground_enemy_variant_one_chunk_object_3)
};

/* Chunk polygons. */
Sint16 shared_ground_enemy_variant_one_signed_halfwords_6[184] = {
ASSET_shared_ground_enemy_variant_one_signed_halfwords_6
};

/* Chunk vertices. */
CnkNormalStream28 shared_ground_enemy_variant_one_vertex_commands_6 = {
ASSET_shared_ground_enemy_variant_one_vertex_commands_6
};

/* Model. */
NJS_CNK_MODEL textured_ground_enemy_chunk_model_01 = {
#include "assets/boss_bigfootD/textured_ground_enemy_chunk_model_01.inc"
    textured_ground_enemy_chunk_model_01_fields_0((Sint32*)&shared_ground_enemy_variant_one_vertex_commands_6, shared_ground_enemy_variant_one_signed_halfwords_6)
};

/* Object. */
NJS_CNK_OBJECT textured_ground_enemy_chunk_object_01 = {
#include "assets/boss_bigfootD/textured_ground_enemy_chunk_object_01.inc"
    textured_ground_enemy_chunk_object_01_fields_0(&textured_ground_enemy_chunk_model_01, &shared_ground_enemy_variant_one_chunk_object_5, NULL)
};

/* Mkey f. */
NJS_MKEY_F shared_ground_enemy_variant_one_float_keys_1[2] = {
ASSET_shared_ground_enemy_variant_one_float_keys_1
};

/* Mkey f. */
NJS_MKEY_F shared_ground_enemy_variant_one_float_keys_2[2] = {
ASSET_shared_ground_enemy_variant_one_float_keys_2
};

/* Mkey f. */
NJS_MKEY_F shared_ground_enemy_variant_one_float_keys_3[2] = {
ASSET_shared_ground_enemy_variant_one_float_keys_3
};

/* Mdata2. */
NJS_MDATA2 shared_ground_enemy_variant_one_motion_tracks[6] = {
#include "assets/boss_bigfootD/shared_ground_enemy_variant_one_motion_tracks.inc"
    shared_ground_enemy_variant_one_motion_tracks_fields_0(shared_ground_enemy_variant_one_float_keys_1, shared_ground_enemy_variant_one_float_keys_2, shared_ground_enemy_variant_one_float_keys_3)
};

/* Motion. */
NJS_MOTION shared_ground_enemy_variant_one_motion = {
#include "assets/boss_bigfootD/shared_ground_enemy_variant_one_motion.inc"
    shared_ground_enemy_variant_one_motion_fields_0(shared_ground_enemy_variant_one_motion_tracks)
};

#include "include/MAIN/chunk_texture_animation.h"

typedef struct {
    Sint16 polygonOffset;
    Sint16 vertexCount;
    ChunkAnimationUV keys[12];
} GroundEnemyUVStrip12;

typedef struct {
    Sint16 polygonOffset;
    Sint16 vertexCount;
    ChunkAnimationUV keys[7];
} GroundEnemyUVStrip7;

typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    GroundEnemyUVStrip12 strip0;
    GroundEnemyUVStrip7 strip1;
    GroundEnemyUVStrip7 strip2;
} GroundEnemyUVProgram;
size_assert(GroundEnemyUVProgram, 120);

GroundEnemyUVProgram weapons_bed_2p_ground_enemy_variant_one_ground_enemy_uvprogram_records = {
ASSET_weapons_bed_2p_ground_enemy_variant_one_ground_enemy_uvprogram_records
};

ChunkMaterialAnimationGC textured_ground_enemy_bytes_01 = {
#include "assets/stg15D/textured_ground_enemy_bytes_01.inc"
    textured_ground_enemy_bytes_01_fields_0(NULL, (const ChunkAnimationKeys *)&weapons_bed_2p_ground_enemy_variant_one_ground_enemy_uvprogram_records, NULL, NULL, NULL)
};
#include "src/STAGE/shared/assets/terrain/geometry/vertex_models_bindings.inc"
#include "src/STAGE/stg15_weapons_bed_2p/assets/ground_enemy_models_motions_and_emitter.inc"
