#if defined(STAGE_STG50_MAD_SPACE_2P_ASSETS_GOLDK_MODELS_VARIANT)
#define PhasingEnemyChild5ChunkModel aquatic_mine_2p_goldk_models_model_01
#define PhasingEnemyChild4ChunkModel aquatic_mine_2p_goldk_models_model_02
#define PhasingEnemyChild3ChunkModel aquatic_mine_2p_goldk_models_model_03
#define PhasingEnemyChild2ChunkModel aquatic_mine_2p_goldk_models_model_04
#define PhasingEnemyChild1ChunkModel aquatic_mine_2p_goldk_models_model_05
#define mission_street_goldk_runtime_records_motion mad_space_2p_goldk_models_motion
#define mission_street_goldk_runtime_records_motion_fields_0 mad_space_2p_goldk_models_motion_fields_0
#define shared_phasing_enemy_models_motion_tracks_copy aquatic_mine_2p_goldk_models_motion_tracks
#endif

#if defined(STAGE_STG50_MAD_SPACE_2P_ASSETS_GOLDK_MODELS_VARIANT)
#include "assets/stg50D/goldk_models.inc"
#else
#include "assets/stg17D/goldk_runtime_records.inc"
#endif

#if defined(STAGE_STG50_MAD_SPACE_2P_ASSETS_GOLDK_MODELS_VARIANT)
#include "src/STAGE/shared/assets/scene/models/goldk_models.inc"

#include "OBJECT/enemy_motion_and_textured_quad_gc.h"
#else
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "common/animated_enemy.h"

extern NJS_MDATA2 shared_phasing_enemy_models_motion_tracks_copy[6];
#endif
extern NJS_CNK_MODEL PhasingEnemyChild5ChunkModel;
extern NJS_CNK_MODEL PhasingEnemyChild4ChunkModel;
extern NJS_CNK_MODEL PhasingEnemyChild3ChunkModel;
extern NJS_CNK_MODEL PhasingEnemyChild2ChunkModel;
extern NJS_CNK_MODEL PhasingEnemyChild1ChunkModel;

#if defined(STAGE_STG50_MAD_SPACE_2P_ASSETS_GOLDK_MODELS_VARIANT)
extern NJS_MDATA2 aquatic_mine_2p_goldk_models_motion_tracks[6];
#else

#endif
NJS_MOTION mission_street_goldk_runtime_records_motion = {
#if defined(STAGE_STG50_MAD_SPACE_2P_ASSETS_GOLDK_MODELS_VARIANT)
#include "assets/stg50D/mad_space_2p_goldk_models_motion.inc"
#else
#include "assets/stg17D/mission_street_goldk_runtime_records_motion.inc"
#endif
    mission_street_goldk_runtime_records_motion_fields_0(shared_phasing_enemy_models_motion_tracks_copy)
};

CCL_INFO animated_enemy_collision_shapes = {
ASSET_animated_enemy_collision_shapes
};

NJS_CNK_MODEL *animated_enemy_chunk_model_pointers[6] = {
#if defined(STAGE_STG50_MAD_SPACE_2P_ASSETS_GOLDK_MODELS_VARIANT)
#include "assets/stg50D/animated_enemy_chunk_model_pointers.inc"
#else
#include "assets/stg17D/animated_enemy_chunk_model_pointers.inc"
#endif
    animated_enemy_chunk_model_pointers_fields_0(&PhasingEnemyChild5ChunkModel, &PhasingEnemyChild4ChunkModel, &PhasingEnemyChild3ChunkModel, &PhasingEnemyChild2ChunkModel, &PhasingEnemyChild1ChunkModel),
};

EnemyMotionEntry animated_enemy_resource_descriptor = {
#if defined(STAGE_STG50_MAD_SPACE_2P_ASSETS_GOLDK_MODELS_VARIANT)
#include "assets/stg50D/animated_enemy_resource_descriptor.inc"
#else
#include "assets/stg17D/animated_enemy_resource_descriptor.inc"
#endif
    animated_enemy_resource_descriptor_fields_0(&mission_street_goldk_runtime_records_motion)
};

char animated_enemy_e_goldtex_name[10] __attribute__((aligned(4))) = "E_GOLDTEX";

char animated_enemy_man_tex_name[7] __attribute__((aligned(4))) = "ManTex";
