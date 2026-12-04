#include <MAIN/chunk_texture_animation.h>

#include "assets/stg57D/kyoko_models.inc"

#include "src/OBJECT/shared/assets/kyoko_resources/kyoko_models.inc"

Sint16 pyramid_race_kyoko_enemy_chunk_model_polygon_stream[278] __attribute__((aligned(4))) = {
ASSET_lbl_57_data_19B74C
};

#include "assets/stg47D/short_pyramid_2p_f013_initializer_model_vertex_commands.inc"
#include "assets/stg57D/f013_initializer_mode.inc"

/* The imported F013 chunk model uses the original polygon list. */
#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[42];
    Uint32 end;
} CnkNormalStream42;

size_assert(CnkNormalStream42, 1020);

extern NJS_CNK_OBJECT kyoko_enemy_chunk_object_04;
extern Sint16 pyramid_race_kyoko_enemy_chunk_model_polygon_stream[278];

CnkNormalStream42 short_pyramid_2p_f013_initializer_model_vertex_commands = {
ASSET_short_pyramid_2p_f013_initializer_model_vertex_commands
};

NJS_CNK_MODEL kyoko_enemy_chunk_model = {
#include "assets/stg47D/kyoko_enemy_chunk_model.inc"
    kyoko_enemy_chunk_model_fields_0((Sint32*)&short_pyramid_2p_f013_initializer_model_vertex_commands, pyramid_race_kyoko_enemy_chunk_model_polygon_stream)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_05 = {
#include "assets/stg47D/kyoko_enemy_chunk_object_05.inc"
    kyoko_enemy_chunk_object_05_fields_0(&kyoko_enemy_chunk_model, &kyoko_enemy_chunk_object_04, 0)
};

#include "samt/ninja/njmotion.h"
#include "samt/sonic/uvcng.h"

typedef struct {
    Sint16 stripCount;
    Sint16 stride;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX vertices[14];
    } strip;
} ShoukoUvProgram;
size_assert(ShoukoUvProgram, 64);
size_assert(ChunkMaterialAnimationGC, 36);

ShoukoUvProgram short_pyramid_2p_f013_initializer_model_shouko_uv_program = {
ASSET_metal_harbor_2p_shouko_weapon_models_uv_program_strips
};

ChunkMaterialAnimationGC kyoko_enemy_bytes = {
#include "assets/stg47D/kyoko_enemy_bytes.inc"
    kyoko_enemy_bytes_fields_0(NULL, (const ChunkAnimationKeys *)&short_pyramid_2p_f013_initializer_model_shouko_uv_program, NULL, NULL, NULL)
};

char TextureNameEnemy2[7] __attribute__((aligned(4))) = "enemy2";
char short_pyramid_2p_f013_initializer_model_enemy_01_name[9] __attribute__((aligned(4))) = "enemy_01";
char TextureNameGun01[6] __attribute__((aligned(4))) = "gun01";
char short_pyramid_2p_f013_initializer_model_gun_logo001_name[12] __attribute__((aligned(4))) = "gun_logo001";
char TextureNameGunNum04[10] __attribute__((aligned(4))) = "gun_num04";
char TextureNameEnemy7[7] __attribute__((aligned(4))) = "enemy7";

NJS_TEXNAME short_pyramid_2p_f013_initializer_model_texture_names[6] = {
#include "assets/stg47D/short_pyramid_2p_f013_initializer_model_texture_names.inc"
    { short_pyramid_2p_f013_initializer_model_texture_names_fields_0(TextureNameEnemy2) },
    { short_pyramid_2p_f013_initializer_model_texture_names_fields_1(short_pyramid_2p_f013_initializer_model_enemy_01_name) },
    { short_pyramid_2p_f013_initializer_model_texture_names_fields_2(TextureNameGun01) },
    { short_pyramid_2p_f013_initializer_model_texture_names_fields_3(short_pyramid_2p_f013_initializer_model_gun_logo001_name) },
    { short_pyramid_2p_f013_initializer_model_texture_names_fields_4(TextureNameGunNum04) },
    { short_pyramid_2p_f013_initializer_model_texture_names_fields_5(TextureNameEnemy7) },
};

NJS_TEXLIST kyoko_enemy_texture_list = {
#include "assets/stg47D/kyoko_enemy_texture_list.inc"
    kyoko_enemy_texture_list_fields_0(short_pyramid_2p_f013_initializer_model_texture_names)
};

NJS_MKEY_F short_pyramid_2p_f013_initializer_model_vector_keys_01[2] = {
ASSET_metal_harbor_2p_shouko_weapon_models_float_keys_01
};

NJS_MKEY_F short_pyramid_2p_f013_initializer_model_vector_keys_02[2] = {
ASSET_metal_harbor_2p_shouko_weapon_models_float_keys_02
};

NJS_MDATA2 short_pyramid_2p_f013_initializer_model_motion_tracks[12] = {
#include "assets/stg47D/short_pyramid_2p_f013_initializer_model_motion_tracks.inc"
    { short_pyramid_2p_f013_initializer_model_motion_tracks_fields_0(short_pyramid_2p_f013_initializer_model_vector_keys_01, NULL) },
    { short_pyramid_2p_f013_initializer_model_motion_tracks_fields_1(NULL, NULL) },
    { short_pyramid_2p_f013_initializer_model_motion_tracks_fields_2(NULL, NULL) },
    { short_pyramid_2p_f013_initializer_model_motion_tracks_fields_3(short_pyramid_2p_f013_initializer_model_vector_keys_02, NULL) },
    { short_pyramid_2p_f013_initializer_model_motion_tracks_fields_4(NULL, NULL) },
    { short_pyramid_2p_f013_initializer_model_motion_tracks_fields_5(NULL, NULL) },
    { short_pyramid_2p_f013_initializer_model_motion_tracks_fields_6(NULL, NULL) },
    { short_pyramid_2p_f013_initializer_model_motion_tracks_fields_7(NULL, NULL) },
    { short_pyramid_2p_f013_initializer_model_motion_tracks_fields_8(NULL, NULL) },
    { short_pyramid_2p_f013_initializer_model_motion_tracks_fields_9(NULL, NULL) },
    { short_pyramid_2p_f013_initializer_model_motion_tracks_fields_10(NULL, NULL) },
    { short_pyramid_2p_f013_initializer_model_motion_tracks_fields_11(NULL, NULL) },
};

NJS_MOTION short_pyramid_2p_f013_initializer_model_motion = {
#include "assets/stg47D/short_pyramid_2p_f013_initializer_model_motion.inc"
    short_pyramid_2p_f013_initializer_model_motion_fields_0(short_pyramid_2p_f013_initializer_model_motion_tracks)
};

#include "assets/stg47D/kyoko_models.inc"

#include "src/OBJECT/shared/assets/enemy/kyoko/kyoko_motion_angle_keys.inc"

#include "samt/ninja/njmotion.h"

extern NJS_MOTION KyokoEnemyMotionSlot1;
extern NJS_MOTION KyokoEnemyMotionSlot6;
extern NJS_MOTION KyokoEnemyMotionSlot7;

#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO kyoko_enemy_collision_shapes[4] = {
ASSET_kyoko_enemy_collision_shapes
};

#include "OBJECT/enemy_motion_entry_gc.h"

extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_1;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_5;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_6;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_7;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_8;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_9;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_10;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_11;
extern NJS_CNK_MODEL kyoko_enemy_chunk_model;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_4;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_3;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_2;
extern NJS_MOTION short_pyramid_2p_f013_initializer_model_motion;

NJS_CNK_MODEL *kyoko_enemy_chunk_model_pointers_01[10] = {
#include "assets/stg47D/kyoko_enemy_chunk_model_pointers_01.inc"
    kyoko_enemy_chunk_model_pointers_01_fields_0(&shared_kyoko_models_chunk_models_1, &shared_kyoko_models_chunk_models_5, &shared_kyoko_models_chunk_models_6, &shared_kyoko_models_chunk_models_7, &shared_kyoko_models_chunk_models_8, &shared_kyoko_models_chunk_models_9, &shared_kyoko_models_chunk_models_10, &shared_kyoko_models_chunk_models_11, &kyoko_enemy_chunk_model),
};

NJS_CNK_MODEL *kyoko_enemy_chunk_model_pointers_02[11] = {
#include "assets/stg47D/kyoko_enemy_chunk_model_pointers_02.inc"
    kyoko_enemy_chunk_model_pointers_02_fields_0(&shared_kyoko_models_chunk_models_1, &shared_kyoko_models_chunk_models_4, &shared_kyoko_models_chunk_models_5, &shared_kyoko_models_chunk_models_6, &shared_kyoko_models_chunk_models_7, &shared_kyoko_models_chunk_models_8, &shared_kyoko_models_chunk_models_9, &shared_kyoko_models_chunk_models_10, &shared_kyoko_models_chunk_models_11, &kyoko_enemy_chunk_model),
};

NJS_CNK_MODEL *kyoko_enemy_chunk_model_pointers_03[11] = {
#include "assets/stg47D/kyoko_enemy_chunk_model_pointers_03.inc"
    kyoko_enemy_chunk_model_pointers_03_fields_0(&shared_kyoko_models_chunk_models_1, &shared_kyoko_models_chunk_models_3, &shared_kyoko_models_chunk_models_5, &shared_kyoko_models_chunk_models_6, &shared_kyoko_models_chunk_models_7, &shared_kyoko_models_chunk_models_8, &shared_kyoko_models_chunk_models_9, &shared_kyoko_models_chunk_models_10, &shared_kyoko_models_chunk_models_11, &kyoko_enemy_chunk_model),
};

NJS_CNK_MODEL *kyoko_enemy_chunk_model_pointers_04[11] = {
#include "assets/stg47D/kyoko_enemy_chunk_model_pointers_04.inc"
    kyoko_enemy_chunk_model_pointers_04_fields_0(&shared_kyoko_models_chunk_models_1, &shared_kyoko_models_chunk_models_2, &shared_kyoko_models_chunk_models_5, &shared_kyoko_models_chunk_models_6, &shared_kyoko_models_chunk_models_7, &shared_kyoko_models_chunk_models_8, &shared_kyoko_models_chunk_models_9, &shared_kyoko_models_chunk_models_10, &shared_kyoko_models_chunk_models_11, &kyoko_enemy_chunk_model),
};

GC_GolemMotionEntry kyoko_enemy_resource_descriptor[9] = {
#include "assets/stg47D/kyoko_enemy_resource_descriptor.inc"
    { kyoko_enemy_resource_descriptor_fields_0(&short_pyramid_2p_f013_initializer_model_motion) },
    { kyoko_enemy_resource_descriptor_fields_1(&KyokoEnemyMotionSlot1) },
    { kyoko_enemy_resource_descriptor_fields_2(&KyokoEnemyMotionSlot1) },
    { kyoko_enemy_resource_descriptor_fields_3(&short_pyramid_2p_f013_initializer_model_motion) },
    { kyoko_enemy_resource_descriptor_fields_4(&short_pyramid_2p_f013_initializer_model_motion) },
    { kyoko_enemy_resource_descriptor_fields_5(&short_pyramid_2p_f013_initializer_model_motion) },
    { kyoko_enemy_resource_descriptor_fields_6(&KyokoEnemyMotionSlot6) },
    { kyoko_enemy_resource_descriptor_fields_7(&KyokoEnemyMotionSlot7) },
    { kyoko_enemy_resource_descriptor_fields_8(&KyokoEnemyMotionSlot6) },
};
