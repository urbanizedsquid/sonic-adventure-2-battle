#include <OBJECT/chunk_normal_stream24.h>
#include <OBJECT/ground_enemy_chunk_streams.h>
#include <STAGE/stg30_final_rush/patrol_shooter_geometry.h>

#if defined(GROUND_ENEMY_VARIANT_ONE_DRY_LAGOON_2P) || defined(GROUND_ENEMY_VARIANT_ONE_POOL_QUEST)
#if defined(GROUND_ENEMY_VARIANT_ONE_POOL_QUEST)
#include "assets/stg49D/ground_enemy_variant_one_part_02.inc"

#include "src/OBJECT/shared/assets/enemy/boss/boss_hotshot_ground_enemy_variant_one.inc"

#define GroundEnemyMaterialKeys aquatic_mine_2p_ground_enemy_variant_one_ground_enemy_uvprogram
#define GROUND_ENEMY_MATERIAL_KEY_VALUES ASSET_aquatic_mine_2p_ground_enemy_variant_one_ground_enemy_uvprogram
#else
#include "assets/stg46D/ground_enemy_variant_one.inc"

#include "src/OBJECT/shared/assets/enemy/ground/ground_enemy_variant_one.inc"

#define GroundEnemyMaterialKeys dry_lagoon_2p_ground_enemy_variant_one_ground_enemy_uvprogram
#define GROUND_ENEMY_MATERIAL_KEY_VALUES ASSET_dry_lagoon_2p_ground_enemy_variant_one_ground_enemy_uvprogram
#endif

#include "include/MAIN/chunk_texture_animation.h"

typedef struct {
    Sint16 polygonOffset;
    Sint16 vertexCount;
    ChunkAnimationUV keys[12];
} GroundEnemyUVStrip12;
size_assert(GroundEnemyUVStrip12, 52);

typedef struct {
    Sint16 polygonOffset;
    Sint16 vertexCount;
    ChunkAnimationUV keys[7];
} GroundEnemyUVStrip7;
size_assert(GroundEnemyUVStrip7, 32);

typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    GroundEnemyUVStrip12 strip0;
    GroundEnemyUVStrip7 strip1;
    GroundEnemyUVStrip7 strip2;
} GroundEnemyUVProgram;
size_assert(GroundEnemyUVProgram, 120);

GroundEnemyUVProgram GroundEnemyMaterialKeys = {
GROUND_ENEMY_MATERIAL_KEY_VALUES
};

ChunkMaterialAnimationGC textured_ground_enemy_bytes_01 = {
#if defined(GROUND_ENEMY_VARIANT_ONE_POOL_QUEST)
#include "assets/stg49D/textured_ground_enemy_bytes_01.inc"
#else
#include "assets/stg46D/textured_ground_enemy_bytes_01.inc"
#endif
    textured_ground_enemy_bytes_01_fields_0(NULL, (const ChunkAnimationKeys *)&GroundEnemyMaterialKeys, NULL, NULL, NULL)
};

#else
#include "assets/stg04D/ground_enemy_variant_one.inc"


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
extern char white_jungle_gun_num03_label[10];
extern char white_jungle_enemy_01_label_2[9];
extern char white_jungle_gun01_label_3[6];
extern char white_jungle_gun_logo001_label_2[12];
extern char white_jungle_enemy2_label_3[7];
extern char white_jungle_enemy3_label_2[7];
extern char white_jungle_enemy4_label[7];
extern NJS_TEXNAME white_jungle_ground_enemy_variant_one_texture_names[7];
extern NJS_TEXLIST textured_ground_enemy_texture_list_01;
extern Sint16 white_jungle_ground_enemy_variant_one_chunk_object_1_model_polygons[166];
extern CnkNormalStream24 white_jungle_ground_enemy_variant_one_chunk_object_1_model_vertices;
extern NJS_CNK_MODEL white_jungle_ground_enemy_variant_one_chunk_object_1_model;
extern NJS_CNK_OBJECT white_jungle_ground_enemy_variant_one_chunk_object_1;
extern Sint16 white_jungle_ground_enemy_variant_one_chunk_object_2_model_polygons[174];
extern CnkNormalStream22 white_jungle_ground_enemy_variant_one_chunk_object_2_model_vertices;
extern NJS_CNK_MODEL white_jungle_ground_enemy_variant_one_chunk_object_2_model;
extern NJS_CNK_OBJECT white_jungle_ground_enemy_variant_one_chunk_object_2;
extern Sint16 white_jungle_ground_enemy_variant_one_chunk_object_3_model_polygons[224];
extern CnkNormalStream24 white_jungle_ground_enemy_variant_one_chunk_object_3_model_vertices;
extern NJS_CNK_MODEL white_jungle_ground_enemy_variant_one_chunk_object_3_model;
extern NJS_CNK_OBJECT white_jungle_ground_enemy_variant_one_chunk_object_3;
extern Sint16 white_jungle_ground_enemy_variant_one_chunk_object_4_model_polygons[204];
extern CnkNormalStream22 white_jungle_ground_enemy_variant_one_chunk_object_4_model_vertices;
extern NJS_CNK_MODEL white_jungle_ground_enemy_variant_one_chunk_object_4_model;
extern NJS_CNK_OBJECT white_jungle_ground_enemy_variant_one_chunk_object_4;
extern Sint16 white_jungle_ground_enemy_variant_one_chunk_object_5_model_polygons[132];
extern CnkNormalStream16 white_jungle_ground_enemy_variant_one_chunk_object_5_model_vertices;
extern NJS_CNK_MODEL white_jungle_ground_enemy_variant_one_chunk_object_5_model;
extern NJS_CNK_OBJECT white_jungle_ground_enemy_variant_one_chunk_object_5;
extern Sint16 white_jungle_ground_enemy_variant_one_signed_halfwords[184];
extern CnkNormalStream28 white_jungle_ground_enemy_variant_one_vertex_commands;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_01;
extern NJS_CNK_OBJECT textured_ground_enemy_chunk_object_01;
extern NJS_MKEY_F white_jungle_ground_enemy_variant_one_float_keys_1[2];
extern NJS_MKEY_F white_jungle_ground_enemy_variant_one_float_keys_2[2];
extern NJS_MKEY_F white_jungle_ground_enemy_variant_one_float_keys_3[2];
extern NJS_MDATA2 white_jungle_ground_enemy_variant_one_motion_tracks[6];
extern NJS_MOTION white_jungle_ground_enemy_variant_one_motion;

char white_jungle_gun_num03_label[] __attribute__((aligned(4))) = "gun_num03";
char white_jungle_enemy_01_label_2[] __attribute__((aligned(4))) = "enemy_01";

char white_jungle_gun01_label_3[6] __attribute__((aligned(4))) = "gun01";

char white_jungle_gun_logo001_label_2[12] __attribute__((aligned(4))) = "gun_logo001";

char white_jungle_enemy2_label_3[7] __attribute__((aligned(4))) = "enemy2";

char white_jungle_enemy3_label_2[7] __attribute__((aligned(4))) = "enemy3";

char white_jungle_enemy4_label[7] __attribute__((aligned(4))) = "enemy4";

NJS_TEXNAME white_jungle_ground_enemy_variant_one_texture_names[7] = {
#include "assets/stg04D/white_jungle_ground_enemy_variant_one_texture_names.inc"
    { white_jungle_ground_enemy_variant_one_texture_names_fields_0(white_jungle_gun_num03_label) },
    { white_jungle_ground_enemy_variant_one_texture_names_fields_1(white_jungle_enemy_01_label_2) },
    { white_jungle_ground_enemy_variant_one_texture_names_fields_2(white_jungle_gun01_label_3) },
    { white_jungle_ground_enemy_variant_one_texture_names_fields_3(white_jungle_gun_logo001_label_2) },
    { white_jungle_ground_enemy_variant_one_texture_names_fields_4(white_jungle_enemy2_label_3) },
    { white_jungle_ground_enemy_variant_one_texture_names_fields_5(white_jungle_enemy3_label_2) },
    { white_jungle_ground_enemy_variant_one_texture_names_fields_6(white_jungle_enemy4_label) },
};

NJS_TEXLIST textured_ground_enemy_texture_list_01 = {
#include "assets/stg04D/textured_ground_enemy_texture_list_01.inc"
    textured_ground_enemy_texture_list_01_fields_0(white_jungle_ground_enemy_variant_one_texture_names)
};

Sint16 white_jungle_ground_enemy_variant_one_chunk_object_1_model_polygons[166] = {
ASSET_white_jungle_ground_enemy_variant_one_chunk_object_1_model_polygons
};

CnkNormalStream24 white_jungle_ground_enemy_variant_one_chunk_object_1_model_vertices = {
ASSET_white_jungle_ground_enemy_variant_one_chunk_object_1_model_vertices
};

NJS_CNK_MODEL white_jungle_ground_enemy_variant_one_chunk_object_1_model = {
#include "assets/stg04D/white_jungle_ground_enemy_variant_one_chunk_object_1_model.inc"
    white_jungle_ground_enemy_variant_one_chunk_object_1_model_fields_0((Sint32*)&white_jungle_ground_enemy_variant_one_chunk_object_1_model_vertices, white_jungle_ground_enemy_variant_one_chunk_object_1_model_polygons)
};

NJS_CNK_OBJECT white_jungle_ground_enemy_variant_one_chunk_object_1 = {
#include "assets/stg04D/white_jungle_ground_enemy_variant_one_chunk_object_1.inc"
    white_jungle_ground_enemy_variant_one_chunk_object_1_fields_0(&white_jungle_ground_enemy_variant_one_chunk_object_1_model, NULL, NULL)
};

Sint16 white_jungle_ground_enemy_variant_one_chunk_object_2_model_polygons[174] = {
ASSET_white_jungle_ground_enemy_variant_one_chunk_object_2_model_polygons
};

CnkNormalStream22 white_jungle_ground_enemy_variant_one_chunk_object_2_model_vertices = {
ASSET_white_jungle_ground_enemy_variant_one_chunk_object_2_model_vertices
};

NJS_CNK_MODEL white_jungle_ground_enemy_variant_one_chunk_object_2_model = {
#include "assets/stg04D/white_jungle_ground_enemy_variant_one_chunk_object_2_model.inc"
    white_jungle_ground_enemy_variant_one_chunk_object_2_model_fields_0((Sint32*)&white_jungle_ground_enemy_variant_one_chunk_object_2_model_vertices, white_jungle_ground_enemy_variant_one_chunk_object_2_model_polygons)
};

NJS_CNK_OBJECT white_jungle_ground_enemy_variant_one_chunk_object_2 = {
#include "assets/stg04D/white_jungle_ground_enemy_variant_one_chunk_object_2.inc"
    white_jungle_ground_enemy_variant_one_chunk_object_2_fields_0(&white_jungle_ground_enemy_variant_one_chunk_object_2_model, &white_jungle_ground_enemy_variant_one_chunk_object_1, NULL)
};

Sint16 white_jungle_ground_enemy_variant_one_chunk_object_3_model_polygons[224] = {
ASSET_white_jungle_ground_enemy_variant_one_chunk_object_3_model_polygons
};

CnkNormalStream24 white_jungle_ground_enemy_variant_one_chunk_object_3_model_vertices = {
ASSET_white_jungle_ground_enemy_variant_one_chunk_object_3_model_vertices
};

NJS_CNK_MODEL white_jungle_ground_enemy_variant_one_chunk_object_3_model = {
#include "assets/stg04D/white_jungle_ground_enemy_variant_one_chunk_object_3_model.inc"
    white_jungle_ground_enemy_variant_one_chunk_object_3_model_fields_0((Sint32*)&white_jungle_ground_enemy_variant_one_chunk_object_3_model_vertices, white_jungle_ground_enemy_variant_one_chunk_object_3_model_polygons)
};

NJS_CNK_OBJECT white_jungle_ground_enemy_variant_one_chunk_object_3 = {
#include "assets/stg04D/white_jungle_ground_enemy_variant_one_chunk_object_3.inc"
    white_jungle_ground_enemy_variant_one_chunk_object_3_fields_0(&white_jungle_ground_enemy_variant_one_chunk_object_3_model, NULL, &white_jungle_ground_enemy_variant_one_chunk_object_2)
};

Sint16 white_jungle_ground_enemy_variant_one_chunk_object_4_model_polygons[204] = {
ASSET_white_jungle_ground_enemy_variant_one_chunk_object_4_model_polygons
};

CnkNormalStream22 white_jungle_ground_enemy_variant_one_chunk_object_4_model_vertices = {
ASSET_white_jungle_ground_enemy_variant_one_chunk_object_4_model_vertices
};

NJS_CNK_MODEL white_jungle_ground_enemy_variant_one_chunk_object_4_model = {
#include "assets/stg04D/white_jungle_ground_enemy_variant_one_chunk_object_4_model.inc"
    white_jungle_ground_enemy_variant_one_chunk_object_4_model_fields_0((Sint32*)&white_jungle_ground_enemy_variant_one_chunk_object_4_model_vertices, white_jungle_ground_enemy_variant_one_chunk_object_4_model_polygons)
};

NJS_CNK_OBJECT white_jungle_ground_enemy_variant_one_chunk_object_4 = {
#include "assets/stg04D/white_jungle_ground_enemy_variant_one_chunk_object_4.inc"
    white_jungle_ground_enemy_variant_one_chunk_object_4_fields_0(&white_jungle_ground_enemy_variant_one_chunk_object_4_model, NULL, NULL)
};

Sint16 white_jungle_ground_enemy_variant_one_chunk_object_5_model_polygons[132] = {
ASSET_white_jungle_ground_enemy_variant_one_chunk_object_5_model_polygons
};

CnkNormalStream16 white_jungle_ground_enemy_variant_one_chunk_object_5_model_vertices = {
ASSET_white_jungle_ground_enemy_variant_one_chunk_object_5_model_vertices
};

NJS_CNK_MODEL white_jungle_ground_enemy_variant_one_chunk_object_5_model = {
#include "assets/stg04D/white_jungle_ground_enemy_variant_one_chunk_object_5_model.inc"
    white_jungle_ground_enemy_variant_one_chunk_object_5_model_fields_0((Sint32*)&white_jungle_ground_enemy_variant_one_chunk_object_5_model_vertices, white_jungle_ground_enemy_variant_one_chunk_object_5_model_polygons)
};

NJS_CNK_OBJECT white_jungle_ground_enemy_variant_one_chunk_object_5 = {
#include "assets/stg04D/white_jungle_ground_enemy_variant_one_chunk_object_5.inc"
    white_jungle_ground_enemy_variant_one_chunk_object_5_fields_0(&white_jungle_ground_enemy_variant_one_chunk_object_5_model, &white_jungle_ground_enemy_variant_one_chunk_object_4, &white_jungle_ground_enemy_variant_one_chunk_object_3)
};

Sint16 white_jungle_ground_enemy_variant_one_signed_halfwords[184] = {
ASSET_white_jungle_ground_enemy_variant_one_signed_halfwords
};

CnkNormalStream28 white_jungle_ground_enemy_variant_one_vertex_commands = {
ASSET_white_jungle_ground_enemy_variant_one_vertex_commands
};

NJS_CNK_MODEL textured_ground_enemy_chunk_model_01 = {
#include "assets/stg04D/textured_ground_enemy_chunk_model_01.inc"
    textured_ground_enemy_chunk_model_01_fields_0((Sint32*)&white_jungle_ground_enemy_variant_one_vertex_commands, white_jungle_ground_enemy_variant_one_signed_halfwords)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_01 = {
#include "assets/stg04D/textured_ground_enemy_chunk_object_01.inc"
    textured_ground_enemy_chunk_object_01_fields_0(&textured_ground_enemy_chunk_model_01, &white_jungle_ground_enemy_variant_one_chunk_object_5, NULL)
};

NJS_MKEY_F white_jungle_ground_enemy_variant_one_float_keys_1[2] = {
ASSET_white_jungle_ground_enemy_variant_one_float_keys_1
};

NJS_MKEY_F white_jungle_ground_enemy_variant_one_float_keys_2[2] = {
ASSET_white_jungle_ground_enemy_variant_one_float_keys_2
};

NJS_MKEY_F white_jungle_ground_enemy_variant_one_float_keys_3[2] = {
ASSET_white_jungle_ground_enemy_variant_one_float_keys_3
};

NJS_MDATA2 white_jungle_ground_enemy_variant_one_motion_tracks[6] = {
#include "assets/stg04D/white_jungle_ground_enemy_variant_one_motion_tracks.inc"
    { white_jungle_ground_enemy_variant_one_motion_tracks_fields_0(NULL, NULL) },
    { white_jungle_ground_enemy_variant_one_motion_tracks_fields_1(white_jungle_ground_enemy_variant_one_float_keys_1, NULL) },
    { white_jungle_ground_enemy_variant_one_motion_tracks_fields_2(NULL, NULL) },
    { white_jungle_ground_enemy_variant_one_motion_tracks_fields_3(white_jungle_ground_enemy_variant_one_float_keys_2, NULL) },
    { white_jungle_ground_enemy_variant_one_motion_tracks_fields_4(white_jungle_ground_enemy_variant_one_float_keys_3, NULL) },
    { white_jungle_ground_enemy_variant_one_motion_tracks_fields_5(NULL, NULL) },
};

NJS_MOTION white_jungle_ground_enemy_variant_one_motion = {
#include "assets/stg04D/white_jungle_ground_enemy_variant_one_motion.inc"
    white_jungle_ground_enemy_variant_one_motion_fields_0(white_jungle_ground_enemy_variant_one_motion_tracks)
};

#include "samt/sonic/uvcng.h"

typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[12];
    } stripAt101;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[7];
    } stripAt138;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[7];
    } stripAt160;
} GroundEnemyAttackUvProgram;
size_assert(GroundEnemyAttackUvProgram, 120);

GroundEnemyAttackUvProgram white_jungle_ground_enemy_variant_one_uv_program = {
ASSET_white_jungle_ground_enemy_variant_one_uv_program
};

#include <MAIN/chunk_texture_animation.h>

ChunkMaterialAnimationGC textured_ground_enemy_bytes_01 = {
#include "assets/stg04D/textured_ground_enemy_bytes_01.inc"
    textured_ground_enemy_bytes_01_fields_0(NULL, (const ChunkAnimationKeys *)&white_jungle_ground_enemy_variant_one_uv_program, NULL, NULL, NULL)
};
#endif
