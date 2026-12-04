#if defined(SKY_RAIL_BULLET_ASSETS_SCOPED_BINDINGS)
#define BulletGCTextures city_escape_bullet_gc_textures
#define BulletGCModel EnemyBulletCoreChunkModel
#define BulletGCObject EnemyBulletCoreCacheObject
#define BulletGCTrailModel EnemyBulletTrailChunkModel
#define BulletGCTrailObject EnemyBulletTrailAlphaCacheObject
#define BulletGCCollision shared_attachment_bullet_assets_collision_shapes
#define BulletGCTextureName shared_attachment_bullet_assets_e_bultex_text
#define BulletGCCacheTaskName shared_bullet_texture_task_name
#define BulletGCTaskName city_escape_bullet_gc_task_name
#endif

#if defined(ATTACHMENT_BULLET_RADICAL_HIGHWAY)
#define shared_attachment_bullet_assets_jet1_text_1 shared_attachment_bullet_assets_jet1_text_2
#define shared_attachment_bullet_assets_texture_names_1 shared_attachment_bullet_assets_resource_payload_1
#define shared_attachment_bullet_assets_enemy5_text_1 shared_attachment_bullet_assets_enemy5_text_2
#define shared_attachment_bullet_assets_texture_names_2 shared_attachment_bullet_assets_resource_payload_2
#define shared_attachment_bullet_assets_signed_halfwords_1 shared_attachment_bullet_assets_resource_payload_3
#define shared_attachment_bullet_assets_cnk_diffuse_stream13_records shared_attachment_bullet_assets_resource_payload_4
#define shared_attachment_bullet_assets_signed_halfwords_2 shared_attachment_bullet_assets_resource_payload_5
#define shared_attachment_bullet_assets_cnk_normal_stream5_records shared_attachment_bullet_assets_resource_payload_6
#endif

#include "assets/stg15D/attachment_bullet_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"

#include "src/OBJECT/shared/assets/enemy/projectile/projectile_chunk_stream_types.inc"

char AttachmentGCTextureName[9] __attribute__((aligned(4))) = "E_CAPTEX";

char AttachmentGCCacheName[7] __attribute__((aligned(4))) = "ManTex";

char AttachmentGCTaskName[29] __attribute__((aligned(4))) = "EnemyCapturingBulletExecutor";

char AttachmentGCEffectName[35] __attribute__((aligned(4))) = "EnemyCapturingBulletPiecesExecutor";

char shared_attachment_bullet_assets_jet1_text_1[5] __attribute__((aligned(4))) = "jet1";

NJS_TEXNAME shared_attachment_bullet_assets_texture_names_1[1] = {
#include "assets/stg15D/shared_attachment_bullet_assets_texture_names_1.inc"
    { shared_attachment_bullet_assets_texture_names_1_fields_0(shared_attachment_bullet_assets_jet1_text_1) },
};

NJS_TEXLIST ShrinkingTextures = {
#include "assets/stg15D/ShrinkingTextures.inc"
    ShrinkingTextures_fields_0(shared_attachment_bullet_assets_texture_names_1)
};

char ShrinkingTextureName[7] __attribute__((aligned(4))) = "ManTex";

char ShrinkingSpriteName[17] __attribute__((aligned(4))) = "EnemyJetExecutor";

#include "src/OBJECT/shared/assets/enemy/projectile/projectile_resource_bank.inc"
