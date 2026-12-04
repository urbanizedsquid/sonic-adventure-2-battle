#include "samt/core.h"
#include "samt/ninja/njtexture.h"

char wild_canyon_jet1_label[5] __attribute__((aligned(4))) = "jet1";
NJS_TEXNAME wild_canyon_shrinking_sprite_texture_names[1] = {
#include "assets/stg16D/wild_canyon_shrinking_sprite_texture_names.inc"
    { wild_canyon_shrinking_sprite_texture_names_fields_0(wild_canyon_jet1_label) },
};
NJS_TEXLIST ShrinkingTextures = {
#include "assets/stg16D/ShrinkingTextures.inc"
    ShrinkingTextures_fields_0(wild_canyon_shrinking_sprite_texture_names)
};

char ShrinkingTextureName[] __attribute__((aligned(4))) = "ManTex";
char ShrinkingSpriteName[] __attribute__((aligned(4))) = "EnemyJetExecutor";

#include <sa2b_types.h>
#include <samt/sonic/task.h>

task *ShrinkingTextureTask;

#include "assets/stg00D/attachment_bullet_eff.inc"

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

char wild_canyon_enemy5_label[7] __attribute__((aligned(4))) = "ENEMY5";
NJS_TEXNAME wild_canyon_bullet_texture_names[1] = { { wild_canyon_enemy5_label, NJD_TEXATTR_TYPE_FILE, 0 } };
NJS_TEXLIST city_escape_bullet_gc_textures = { wild_canyon_bullet_texture_names, 1 };

#include "OBJECT/chunk_geometry.h"

typedef struct {
    u32 header;
    u32 range;
    CnkDiffuseVertex vertices[13];
    u32 end;
} CnkDiffuseStream13;
size_assert(CnkDiffuseStream13, 220);

Sint16 wild_canyon_bullet_texture_names_signed_halfwords[84] = {
ASSET_basic_test_attachment_bullet_resources_signed_halfwords_1
};

CnkDiffuseStream13 wild_canyon_bullet_texture_names_vertex_list = {
ASSET_basic_test_attachment_bullet_resources_vertex_commands_1
};

NJS_CNK_MODEL EnemyBulletCoreChunkModel = {
#include "assets/stg16D/shar/ed_enemy_projectile_and_light_resources_chunk_models_copy_1.inc"
    ed_enemy_projectile_and_light_resources_chunk_models_copy_1_fields_0((Sint32 *)&wild_canyon_bullet_texture_names_vertex_list, wild_canyon_bullet_texture_names_signed_halfwords)
};

NJS_CNK_OBJECT EnemyBulletCoreCacheObject = {
#include "assets/stg16D/shared_enemy_projectile_and_light_resources_chunk/objects_copy_1.inc"
    objects_copy_1_fields_0(&EnemyBulletCoreChunkModel)
};

/* Keep Wild Canyon's projectile trail symbols. */
#define BulletGCTrailModel_polygon_commands wild_canyon_bullet_gc_trail_model_polygon_commands
#define shared_cnk_vertex_normal5_records wild_canyon_enemy_bullet_trail_chunk_model_vertex_list
#define BulletGCTrailModel EnemyBulletTrailChunkModel
#define BulletGCTrailObject EnemyBulletTrailAlphaCacheObject
#define BulletGCCollision shared_attachment_bullet_assets_collision_shapes
#define BulletGCTextureName shared_attachment_bullet_assets_e_bultex_text
#define BulletGCCacheTaskName shared_bullet_texture_task_name
#define BulletGCTaskName city_escape_bullet_gc_task_name
#define metal_harbor_enemy_laser_flight_chunk_model_polygon_commands wild_canyon_enemy_laser_flight_chunk_model_polygon_list
#define metal_harbor_stage_motion_continuation_vertex_commands wild_canyon_stage_motion_continuation_vertex_commands

#include "src/OBJECT/shared/assets/mechanisms/rails/bullet_trail_resources.inc"
