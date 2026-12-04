#include "assets/Boss_GolemED/ground_enemy_attachment_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "OBJECT/enemy_motion_entry_gc.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "include/MAIN/chunk_texture_animation.h"

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    NJS_TEX frames[1][12];
} GroundEnemyUvFrameStrip12;
typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    NJS_TEX frames[1][7];
} GroundEnemyUvFrameStrip7;
typedef struct {
    s16 stripCount;
    s16 frameCount;
    GroundEnemyUvFrameStrip12 firstStrip;
    GroundEnemyUvFrameStrip7 secondStrip;
    GroundEnemyUvFrameStrip7 thirdStrip;
} GroundEnemyUvFrameProgram;
size_assert(GroundEnemyUvFrameProgram, 120);
#include "OBJECT/ground_enemy_chunk_streams.h"

extern CnkNormalStream28 egg_golem_eggman_render_objects_vertex_list_5;
extern Sint16 egg_golem_eggman_render_objects_signed_halfwords[183];
extern NJS_CNK_OBJECT egg_golem_eggman_render_objects_chunk_object_5;

NJS_CNK_MODEL textured_ground_enemy_chunk_model_04 = {
#include "assets/Boss_GolemED/textured_ground_enemy_chunk_model_04.inc"
    textured_ground_enemy_chunk_model_04_fields_0((Sint32 *)&egg_golem_eggman_render_objects_vertex_list_5, egg_golem_eggman_render_objects_signed_halfwords)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_04 = {
#include "assets/Boss_GolemED/textured_ground_enemy_chunk_object_04.inc"
    textured_ground_enemy_chunk_object_04_fields_0(&textured_ground_enemy_chunk_model_04, &egg_golem_eggman_render_objects_chunk_object_5, NULL)
};

NJS_MKEY_F egg_golem_eggman_ground_enemy_attachment_models_motion_node_1_position_keys[2] = {
ASSET_egg_golem_eggman_ground_enemy_attachment_models_motion_node_1_position_keys
};

NJS_MKEY_F egg_golem_eggman_ground_enemy_attachment_models_motion_node_2_position_keys[2] = {
ASSET_egg_golem_eggman_ground_enemy_attachment_models_motion_node_2_position_keys
};

NJS_MDATA2 egg_golem_eggman_ground_enemy_attachment_models_motion_tracks[6] = {
#include "assets/Boss_GolemED/egg/golem_eggman_ground_enemy_attachment_models_motion_tracks.inc"
    golem_eggman_ground_enemy_attachment_models_motion_tracks_fields_0(egg_golem_eggman_ground_enemy_attachment_models_motion_node_1_position_keys, egg_golem_eggman_ground_enemy_attachment_models_motion_node_2_position_keys),
};

NJS_MOTION egg_golem_eggman_ground_enemy_attachment_models_motion = {
#include "assets/Boss_GolemED/egg_golem_eggman_ground_enemy_attachment_models_motion.inc"
    egg_golem_eggman_ground_enemy_attachment_models_motion_fields_0(egg_golem_eggman_ground_enemy_attachment_models_motion_tracks)
};

GroundEnemyUvFrameProgram egg_golem_eggman_ground_enemy_attachment_models_uv_keyframes = {
ASSET_egg_golem_eggman_ground_enemy_attachment_models_uv_keyframes
};

ChunkMaterialAnimationGC textured_ground_enemy_resource_descriptor_01 = {
#include "assets/Boss_GolemED/textured_ground_enemy_resource_descriptor_01.inc"
    textured_ground_enemy_resource_descriptor_01_fields_0(NULL, (const ChunkAnimationKeys *)&egg_golem_eggman_ground_enemy_attachment_models_uv_keyframes, NULL, NULL, NULL)
};
