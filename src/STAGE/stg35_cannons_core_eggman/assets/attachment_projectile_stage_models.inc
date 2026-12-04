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
extern char cannons_core_eggman_streak_bomb_settings_enemy5_name[7];
extern NJS_TEXNAME CannonsCoreEggmanAttachmentProjectileTextureNames[1];
extern NJS_TEXLIST AttachmentGCTextures;
extern Sint16 cannons_core_eggman_attachment_gc_flight_model_polygons[150];
extern CnkDiffuseStream15 cannons_core_eggman_chunk_model_set_vertex_commands_01;
extern NJS_CNK_MODEL AttachmentGCFlightModel;
extern Sint16 cannons_core_eggman_attachment_gc_collapse_model_polygons[292];
extern CnkNormalStream32 cannons_core_eggman_chunk_model_set_vertex_commands_02;
extern NJS_CNK_MODEL AttachmentGCCollapseModel;
extern Sint16 cannons_core_eggman_attachment_gc_attached_model_polygons[358];
extern CnkDiffuseStream42 cannons_core_eggman_chunk_model_set_vertex_commands_03;
extern NJS_CNK_MODEL AttachmentGCAttachedModel;

NJS_TEXNAME CannonsCoreEggmanAttachmentProjectileTextureNames[1] = {
#include "assets/stg35D/CannonsCoreEggmanAttachmentProjectileTextureNames.inc"
    {CannonsCoreEggmanAttachmentProjectileTextureNames_fields_0(
        cannons_core_eggman_streak_bomb_settings_enemy5_name)},
};

NJS_TEXLIST AttachmentGCTextures = {
#include "assets/stg35D/AttachmentGCTextures.inc"
    AttachmentGCTextures_fields_0(CannonsCoreEggmanAttachmentProjectileTextureNames)};

Sint16 cannons_core_eggman_attachment_gc_flight_model_polygons[150] = {
    ASSET_lbl_35_data_C7854};

CnkDiffuseStream15 cannons_core_eggman_chunk_model_set_vertex_commands_01 = {
    ASSET_cannons_core_eggman_chunk_model_set_vertex_commands_01};

NJS_CNK_MODEL AttachmentGCFlightModel = {
#include "assets/stg35D/AttachmentGCFlightModel.inc"
    AttachmentGCFlightModel_fields_0(
        (Sint32 *)&cannons_core_eggman_chunk_model_set_vertex_commands_01,
        cannons_core_eggman_attachment_gc_flight_model_polygons)};

Sint16 cannons_core_eggman_attachment_gc_collapse_model_polygons[292] = {
    ASSET_lbl_35_data_C7A94};

CnkNormalStream32 cannons_core_eggman_chunk_model_set_vertex_commands_02 = {
    ASSET_cannons_core_eggman_chunk_model_set_vertex_commands_02};

NJS_CNK_MODEL AttachmentGCCollapseModel = {
#include "assets/stg35D/AttachmentGCCollapseModel.inc"
    AttachmentGCCollapseModel_fields_0(
        (Sint32 *)&cannons_core_eggman_chunk_model_set_vertex_commands_02,
        cannons_core_eggman_attachment_gc_collapse_model_polygons)};

Sint16 cannons_core_eggman_attachment_gc_attached_model_polygons[358] = {
    ASSET_lbl_35_data_C8000};

CnkDiffuseStream42 cannons_core_eggman_chunk_model_set_vertex_commands_03 = {
    ASSET_cannons_core_eggman_chunk_model_set_vertex_commands_03};

NJS_CNK_MODEL AttachmentGCAttachedModel = {
#include "assets/stg35D/AttachmentGCAttachedModel.inc"
    AttachmentGCAttachedModel_fields_0(
        (Sint32 *)&cannons_core_eggman_chunk_model_set_vertex_commands_03,
        cannons_core_eggman_attachment_gc_attached_model_polygons)};

/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

CCL_INFO AttachmentGCCollision[1] = {ASSET_AttachmentGCCollision};

#include <OBJECT/attachment_projectile_gc_local.h>

task *AttachmentGCCacheTask;

#define cannons_core_knuckles_attachment_bullet_e_captex_name AttachmentGCTextureName
#define cannons_core_knuckles_attachment_bullet_mantex_name AttachmentGCCacheName

#define EnemyCapturingBulletPiecesExecutorTaskName AttachmentGCEffectName
#define cannons_core_knuckles_attachment_bullet_jet1_name stg35_jet1_name
#define cannons_core_knuckles_attachment_bullet_texture_names_01 cannons_core_eggman_attachment_bullet_texture_names_01
#define cannons_core_knuckles_attachment_bullet_enemy5_name stg35_enemy5_name_01
#define cannons_core_knuckles_attachment_bullet_texture_names_02 cannons_core_eggman_attachment_bullet_texture_names_02
#define city_escape_bullet_gc_textures CannonsCoreEggmanEnemyBulletCharacters_01
#define cannons_core_knuckles_enemy_bullet_core_chunk_model_polygon_commands cannons_core_eggman_enemy_bullet_core_chunk_model_polygon_commands
#define cannons_core_knuckles_attachment_bullet_vertices_01 cannons_core_eggman_attachment_bullet_vertices_01
#define EnemyBulletCoreChunkModel CannonsCoreEggmanEnemyBulletCharacters_02
#define EnemyBulletCoreCacheObject CannonsCoreEggmanEnemyBulletCharacters_03
#define cannons_core_knuckles_enemy_bullet_trail_chunk_model_polygon_commands cannons_core_eggman_enemy_bullet_trail_chunk_model_polygon_commands
#define cannons_core_knuckles_attachment_bullet_vertices_02 cannons_core_eggman_attachment_bullet_vertices_02
#define EnemyBulletTrailChunkModel CannonsCoreEggmanEnemyBulletCharacters_04
#define EnemyBulletTrailAlphaCacheObject CannonsCoreEggmanEnemyBulletCharacters_05
#define shared_attachment_bullet_assets_collision_shapes CannonsCoreEggmanEnemyBulletCharacters_06
#define shared_attachment_bullet_assets_e_bultex_text stg35_e_bultex_name
#include "src/STAGE/shared/assets/cannons_core_knuckles/cannons_core_knuckles_attachment_bullet_assets.inc"
