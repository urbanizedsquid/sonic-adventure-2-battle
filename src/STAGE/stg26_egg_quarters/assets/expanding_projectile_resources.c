#if defined(EXPANDING_PROJECTILE_RESOURCES_COSMIC_WALL)
#define egg_quarters_expanding_projectile_resources_signed_halfwords_1 cosmic_wall_expanding_projectile_model_01_polygons
#define egg_quarters_expanding_projectile_resources_vertex_commands_1 cosmic_wall_expanding_projectile_01_vertices
#define EnemyLaserFlightChunkModel cosmic_wall_expanding_projectile_model_01
#define egg_quarters_expanding_projectile_resources_signed_halfwords_2 cosmic_wall_expanding_projectile_model_02_polygons
#define egg_quarters_expanding_projectile_resources_vertex_commands_2 cosmic_wall_expanding_projectile_02_vertices
#define EnemyLaserSpawnChunkModel cosmic_wall_expanding_projectile_model_02
#define egg_quarters_enemy5_label_2 cosmic_wall_expanding_projectile_enemy5_name
#define egg_quarters_expanding_projectile_resources_texture_names_1 cosmic_wall_expanding_projectile_texture_names
#define EnemyLaserTextureList cosmic_wall_expanding_projectile_texture_list
#define ASSET_egg_quarters_expanding_projectile_resources_signed_halfwords_1 ASSET_green_forest_expanding_projectile_assets_signed_halfwords_1
#define ASSET_egg_quarters_expanding_projectile_resources_vertex_commands_1 ASSET_green_forest_expanding_projectile_models_vertex_commands_1
#define shared_expanding_projectile_resources_chunk_models_copy_2_fields_0 cosmic_wall_expanding_projectile_model_01_fields_0
#define ASSET_egg_quarters_expanding_projectile_resources_signed_halfwords_2 ASSET_green_forest_expanding_projectile_assets_signed_halfwords_2
#define ASSET_egg_quarters_expanding_projectile_resources_vertex_commands_2 ASSET_green_forest_expanding_projectile_models_vertex_commands_2
#define shared_expanding_projectile_resources_chunk_models_copy_1_fields_0 cosmic_wall_expanding_projectile_model_02_fields_0
#define egg_quarters_expanding_projectile_resources_texture_names_1_fields_0 cosmic_wall_expanding_projectile_texture_names_fields_0
#define shared_expanding_projectile_resources_texture_lists_copy_1_fields_0 cosmic_wall_expanding_projectile_texture_list_fields_0
#define EnemyLaserCollisionShape cosmic_wall_expanding_projectile_collision_shapes
#define ASSET_shared_expanding_projectile_resources_collision_shapes_copy_1 ASSET_cosmic_wall_expanding_projectile_collision_shapes
#define shared_last_effect_texture_archive_name cosmic_wall_expanding_projectile_e_lastex_name
#define shared_expanding_projectile_resources_man_tex_text_1 cosmic_wall_expanding_projectile_mantex_name
#define shared_expanding_projectile_resources_enemy_laser_executor_text_1 cosmic_wall_expanding_projectile_enemylaserexecutor_name
#define egg_quarters_expanding_projectile_resources_texture_names_2 cosmic_wall_expanding_projectile_texture_names_01
#define egg_quarters_expanding_projectile_resources_texture_names_2_fields_0 cosmic_wall_expanding_projectile_texture_names_01_fields_0
#define SpriteQueueTaskName cosmic_wall_expanding_projectile_enemylightptcldrawexec_name
#define egg_quarters_expanding_projectile_resources_texture_animation cosmic_wall_expanding_projectile_texture_animation
#define ASSET_egg_quarters_expanding_projectile_resources_texture_animation ASSET_cosmic_wall_expanding_projectile_texture_animation
#endif

#if defined(EXPANDING_PROJECTILE_RESOURCES_COSMIC_WALL)
#include "assets/stg03D/green_forest_expanding_projectile_assets_signed_halfwords.inc"
#include "assets/stg03D/green_forest_expanding_projectile_models_vertex_commands.inc"
#include "assets/stg03D/expanding_projectile.inc"
#endif
#if defined(EXPANDING_PROJECTILE_RESOURCES_COSMIC_WALL)
#include "assets/stg43D/expanding_projectile_resources.inc"
#else
#include "assets/stg26D/expanding_projectile_resources.inc"
#endif

/* Keep the Stage14 bindings when compiling the shared typed assets. */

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

typedef struct {
    NJS_POINT3 position;
    Uint32 diffuse;
} CnkDiffuseVertex;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[15];
    Uint32 end;
} CnkDiffuseStream15;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[24];
    Uint32 end;
} CnkDiffuseStream24;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
typedef char CheckSize_CnkDiffuseStream15[(sizeof(CnkDiffuseStream15)==252)?1:-1];
typedef char CheckSize_CnkDiffuseStream24[(sizeof(CnkDiffuseStream24)==396)?1:-1];
extern Sint16 egg_quarters_expanding_projectile_resources_signed_halfwords_1[170];
extern CnkDiffuseStream15 egg_quarters_expanding_projectile_resources_vertex_commands_1;
extern NJS_CNK_MODEL EnemyLaserFlightChunkModel;
extern Sint16 egg_quarters_expanding_projectile_resources_signed_halfwords_2[100];
extern CnkDiffuseStream24 egg_quarters_expanding_projectile_resources_vertex_commands_2;
extern NJS_CNK_MODEL EnemyLaserSpawnChunkModel;
extern char egg_quarters_enemy5_label_2[7];
extern NJS_TEXNAME egg_quarters_expanding_projectile_resources_texture_names_1[1];
extern NJS_TEXLIST EnemyLaserTextureList;

Sint16 egg_quarters_expanding_projectile_resources_signed_halfwords_1[170] = {
ASSET_egg_quarters_expanding_projectile_resources_signed_halfwords_1
};

CnkDiffuseStream15 egg_quarters_expanding_projectile_resources_vertex_commands_1 = {
ASSET_egg_quarters_expanding_projectile_resources_vertex_commands_1
};

NJS_CNK_MODEL EnemyLaserFlightChunkModel = {
#if defined(EXPANDING_PROJECTILE_RESOURCES_COSMIC_WALL)
#include "assets/stg43D/cosmic_wall_expanding_projectile_model_01.inc"
#else
#include "assets/stg26D/shared_expanding_projectile_resources_chunk_models_copy_2.inc"
#endif
    shared_expanding_projectile_resources_chunk_models_copy_2_fields_0((Sint32*)&egg_quarters_expanding_projectile_resources_vertex_commands_1, egg_quarters_expanding_projectile_resources_signed_halfwords_1)
};

Sint16 egg_quarters_expanding_projectile_resources_signed_halfwords_2[100] = {
ASSET_egg_quarters_expanding_projectile_resources_signed_halfwords_2
};

CnkDiffuseStream24 egg_quarters_expanding_projectile_resources_vertex_commands_2 = {
ASSET_egg_quarters_expanding_projectile_resources_vertex_commands_2
};

NJS_CNK_MODEL EnemyLaserSpawnChunkModel = {
#if defined(EXPANDING_PROJECTILE_RESOURCES_COSMIC_WALL)
#include "assets/stg43D/cosmic_wall_expanding_projectile_model_02.inc"
#else
#include "assets/stg26D/shared_expanding_projectile_resources_chunk_models_copy_1.inc"
#endif
    shared_expanding_projectile_resources_chunk_models_copy_1_fields_0((Sint32*)&egg_quarters_expanding_projectile_resources_vertex_commands_2, egg_quarters_expanding_projectile_resources_signed_halfwords_2)
};

char egg_quarters_enemy5_label_2[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME egg_quarters_expanding_projectile_resources_texture_names_1[1] = {
#if defined(EXPANDING_PROJECTILE_RESOURCES_COSMIC_WALL)
#include "assets/stg43D/cosmic_wall_expanding_projectile_texture_names.inc"
#else
#include "assets/stg26D/egg_quarters_expanding_projectile_resources_texture_names_1.inc"
#endif
    { egg_quarters_expanding_projectile_resources_texture_names_1_fields_0(egg_quarters_enemy5_label_2) },
};

NJS_TEXLIST EnemyLaserTextureList = {
#if defined(EXPANDING_PROJECTILE_RESOURCES_COSMIC_WALL)
#include "assets/stg43D/cosmic_wall_expanding_projectile_texture_list.inc"
#else
#include "assets/stg26D/shared_expanding_projectile_resources_texture_lists_copy_1.inc"
#endif
    shared_expanding_projectile_resources_texture_lists_copy_1_fields_0(egg_quarters_expanding_projectile_resources_texture_names_1)
};

CCL_INFO EnemyLaserCollisionShape[1] = {
ASSET_shared_expanding_projectile_resources_collision_shapes_copy_1
};

#include "samt/ninja/njdraw.h"

size_assert(NJS_TEXANIM, 20);
size_assert(NJS_SPRITE, 32);

char shared_last_effect_texture_archive_name[9] __attribute__((aligned(4))) = "E_LASTEX";

char shared_expanding_projectile_resources_man_tex_text_1[7] __attribute__((aligned(4))) = "ManTex";

char shared_expanding_projectile_resources_enemy_laser_executor_text_1[19] __attribute__((aligned(4))) = "EnemyLaserExecutor";

char TextureNameStC20[7] __attribute__((aligned(4))) = "st_c20";

NJS_TEXNAME egg_quarters_expanding_projectile_resources_texture_names_2[1] = {
#if defined(EXPANDING_PROJECTILE_RESOURCES_COSMIC_WALL)
#include "assets/stg43D/cosmic_wall_expanding_projectile_texture_names_01.inc"
#else
#include "assets/stg26D/egg_quarters_expanding_projectile_resources_texture_names_2.inc"
#endif
    { egg_quarters_expanding_projectile_resources_texture_names_2_fields_0(TextureNameStC20) },
};

NJS_TEXLIST BillboardTextures = {
#if defined(EXPANDING_PROJECTILE_RESOURCES_COSMIC_WALL)
#include "assets/stg43D/BillboardTextures.inc"
#else
#include "assets/stg26D/BillboardTextures.inc"
#endif
    BillboardTextures_fields_0(egg_quarters_expanding_projectile_resources_texture_names_2)
};

char SpriteQueueTaskName[23] __attribute__((aligned(4))) = "EnemyLightPtclDrawExec";

NJS_TEXANIM egg_quarters_expanding_projectile_resources_texture_animation = {
ASSET_egg_quarters_expanding_projectile_resources_texture_animation
};

NJS_SPRITE FadeSpriteGCSprite = {
#if defined(EXPANDING_PROJECTILE_RESOURCES_COSMIC_WALL)
#include "assets/stg43D/FadeSpriteGCSprite.inc"
#else
#include "assets/stg26D/FadeSpriteGCSprite.inc"
#endif
    FadeSpriteGCSprite_fields_0(&BillboardTextures, &egg_quarters_expanding_projectile_resources_texture_animation)
};

char EnemyLightTextureTaskName[7] __attribute__((aligned(4))) = "ManTex";

char EnemyLightTaskName[19] __attribute__((aligned(4))) = "EnemyLightExecutor";
