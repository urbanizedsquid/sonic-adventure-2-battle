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
#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[15];
    Uint32 end;
} CnkDiffuseStream15;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalStream32;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[42];
    Uint32 end;
} CnkDiffuseStream42;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream15[(sizeof(CnkDiffuseStream15) == 252) ? 1 : -1];
typedef char CheckSize_CnkNormalStream32[(sizeof(CnkNormalStream32) == 780) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream42[(sizeof(CnkDiffuseStream42) == 684) ? 1 : -1];
extern char shared_attachment_projectile_enemy5_texture_name[7];
extern NJS_TEXNAME shared_attachment_projectile_texture_names_copy[1];
extern NJS_TEXLIST AttachmentGCTextures;
extern Sint16 shared_enemy5_models_signed_halfwords_1[150];
extern CnkDiffuseStream15 shared_enemy5_models_cnk_diffuse_stream15_records;
extern NJS_CNK_MODEL AttachmentGCFlightModel;
extern Sint16 shared_enemy5_models_signed_halfwords_2[292];
extern CnkNormalStream32 shared_enemy5_models_cnk_normal_stream32_records;
extern NJS_CNK_MODEL AttachmentGCCollapseModel;
extern Sint16 shared_enemy5_models_signed_halfwords_3[358];
extern CnkDiffuseStream42 shared_enemy5_models_cnk_diffuse_stream42_records;
extern NJS_CNK_MODEL AttachmentGCAttachedModel;

char shared_attachment_projectile_enemy5_texture_name[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME shared_attachment_projectile_texture_names_copy[1] = {
#include "assets/stg37D/shared_attachment_projectile_texture_names_copy.inc"
    {shared_attachment_projectile_texture_names_copy_fields_0(
        shared_attachment_projectile_enemy5_texture_name)},
};

NJS_TEXLIST AttachmentGCTextures = {
#include "assets/stg37D/AttachmentGCTextures.inc"
    AttachmentGCTextures_fields_0(shared_attachment_projectile_texture_names_copy)};

Sint16 shared_enemy5_models_signed_halfwords_1[150] = {
    ASSET_shared_enemy5_models_signed_halfwords_1};

CnkDiffuseStream15 shared_enemy5_models_cnk_diffuse_stream15_records = {
    ASSET_shared_enemy5_models_cnk_diffuse_stream15_records};

NJS_CNK_MODEL AttachmentGCFlightModel = {
#include "assets/stg37D/AttachmentGCFlightModel.inc"
    AttachmentGCFlightModel_fields_0((Sint32 *)&shared_enemy5_models_cnk_diffuse_stream15_records,
                                     shared_enemy5_models_signed_halfwords_1)};

Sint16 shared_enemy5_models_signed_halfwords_2[292] = {
    ASSET_shared_enemy5_models_signed_halfwords_2};

CnkNormalStream32 shared_enemy5_models_cnk_normal_stream32_records = {
    ASSET_shared_enemy5_models_cnk_normal_stream32_records};

NJS_CNK_MODEL AttachmentGCCollapseModel = {
#include "assets/stg37D/AttachmentGCCollapseModel.inc"
    AttachmentGCCollapseModel_fields_0((Sint32 *)&shared_enemy5_models_cnk_normal_stream32_records,
                                       shared_enemy5_models_signed_halfwords_2)};

Sint16 shared_enemy5_models_signed_halfwords_3[358] = {
    ASSET_shared_enemy5_models_signed_halfwords_3};

CnkDiffuseStream42 shared_enemy5_models_cnk_diffuse_stream42_records = {
    ASSET_shared_enemy5_models_cnk_diffuse_stream42_records};

NJS_CNK_MODEL AttachmentGCAttachedModel = {
#include "assets/stg37D/AttachmentGCAttachedModel.inc"
    AttachmentGCAttachedModel_fields_0((Sint32 *)&shared_enemy5_models_cnk_diffuse_stream42_records,
                                       shared_enemy5_models_signed_halfwords_3)};

/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include <stddef.h>

CCL_INFO AttachmentGCCollision[1] = {ASSET_AttachmentGCCollision};

#define BulletGCTextures city_escape_bullet_gc_textures
#define BulletGCModel EnemyBulletCoreChunkModel
#define BulletGCObject EnemyBulletCoreCacheObject
#define BulletGCTrailModel EnemyBulletTrailChunkModel
#define BulletGCTrailObject EnemyBulletTrailAlphaCacheObject
#define BulletGCCollision shared_attachment_bullet_assets_collision_shapes
#define BulletGCTextureName shared_attachment_bullet_assets_e_bultex_text
#define BulletGCCacheTaskName shared_bullet_texture_task_name
#define BulletGCTaskName city_escape_bullet_gc_task_name
#include "OBJECT/chunk_geometry.h"

typedef struct {
    u32 header;
    u32 range;
    CnkDiffuseVertex vertices[13];
    u32 end;
} CnkDiffuseStream13;

typedef struct {
    u32 header;
    u32 range;
    CnkNormalVertex vertices[5];
    u32 end;
} CnkNormalStream5;

size_assert(CnkDiffuseStream13, 220);
size_assert(CnkNormalStream5, 132);
size_assert(NJS_CNK_MODEL, 24);
size_assert(NJS_CNK_OBJECT, 56);
size_assert(CCL_INFO, 48);
size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

char AttachmentGCTextureName[9] __attribute__((aligned(4))) = "E_CAPTEX";

char AttachmentGCCacheName[7] __attribute__((aligned(4))) = "ManTex";

char AttachmentGCTaskName[29] __attribute__((aligned(4))) = "EnemyCapturingBulletExecutor";

char AttachmentGCEffectName[35] __attribute__((aligned(4))) = "EnemyCapturingBulletPiecesExecutor";

char cannons_core_rouge_attachment_bullet_jet1_name[5] __attribute__((aligned(4))) = "jet1";

NJS_TEXNAME cannons_core_rouge_attachment_bullet_texture_names_01[1] = {
#include "assets/stg37D/cannons_core_rouge_attachment_bullet_texture_names_01.inc"
    {cannons_core_rouge_attachment_bullet_texture_names_01_fields_0(
        cannons_core_rouge_attachment_bullet_jet1_name)},
};

NJS_TEXLIST ShrinkingTextures = {
#include "assets/stg37D/ShrinkingTextures.inc"
    ShrinkingTextures_fields_0(cannons_core_rouge_attachment_bullet_texture_names_01)};

char ShrinkingTextureName[7] __attribute__((aligned(4))) = "ManTex";

char ShrinkingSpriteName[17] __attribute__((aligned(4))) = "EnemyJetExecutor";

char cannons_core_rouge_attachment_bullet_enemy5_name[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME cannons_core_rouge_attachment_bullet_texture_names_02[1] = {
#include "assets/stg37D/cannons_core_rouge_attachment_bullet_texture_names_02.inc"
    {cannons_core_rouge_attachment_bullet_texture_names_02_fields_0(
        cannons_core_rouge_attachment_bullet_enemy5_name)},
};

NJS_TEXLIST BulletGCTextures = {cannons_core_rouge_attachment_bullet_texture_names_02, 1};

Sint16 cannons_core_rouge_enemy_bullet_core_chunk_model_polygon_stream[84] = {
    ASSET_lbl_37_data_E2474};

CnkDiffuseStream13 cannons_core_rouge_attachment_bullet_vertices_01 = {
    ASSET_cannons_core_rouge_attachment_bullet_vertices_01};

NJS_CNK_MODEL BulletGCModel = {
#include "assets/stg37D/BulletGCModel.inc"
    BulletGCModel_fields_0((Sint32 *)&cannons_core_rouge_attachment_bullet_vertices_01,
                           cannons_core_rouge_enemy_bullet_core_chunk_model_polygon_stream)};

NJS_CNK_OBJECT BulletGCObject = {
#include "assets/stg37D/BulletGCObject.inc"
    BulletGCObject_fields_0(&BulletGCModel, NULL, NULL)};

Sint16 cannons_core_rouge_enemy_bullet_trail_chunk_model_polygon_stream[40] = {
    ASSET_lbl_37_data_E2648};

CnkNormalStream5 cannons_core_rouge_attachment_bullet_vertices_02 = {
    ASSET_cannons_core_rouge_attachment_bullet_vertices_02};

NJS_CNK_MODEL BulletGCTrailModel = {
#include "assets/stg37D/BulletGCTrailModel.inc"
    BulletGCTrailModel_fields_0((Sint32 *)&cannons_core_rouge_attachment_bullet_vertices_02,
                                cannons_core_rouge_enemy_bullet_trail_chunk_model_polygon_stream)};

NJS_CNK_OBJECT BulletGCTrailObject = {
#include "assets/stg37D/BulletGCTrailObject.inc"
    BulletGCTrailObject_fields_0(&BulletGCTrailModel, NULL, NULL)};

CCL_INFO BulletGCCollision[1] = {
    {12, 0, 112, -30, 0x00808400u, {0.0f, 0.0f, 0.0f}, 2.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0},
};

char BulletGCTextureName[9] __attribute__((aligned(4))) = "E_BULTEX";

char BulletGCCacheTaskName[7] __attribute__((aligned(4))) = "ManTex";

char BulletGCTaskName[20] __attribute__((aligned(4))) = "EnemyBulletExecutor";
