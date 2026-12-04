#include "assets/stg03D/green_forest_expanding_projectile_assets_signed_halfwords.inc"
#include "assets/stg03D/green_forest_expanding_projectile_models_vertex_commands.inc"
#include "assets/stg03D/expanding_projectile.inc"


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
    CnkDiffuseVertex vertices[24];
    Uint32 end;
} CnkDiffuseStream24;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
typedef char CheckSize_CnkDiffuseStream15[(sizeof(CnkDiffuseStream15)==252)?1:-1];
typedef char CheckSize_CnkDiffuseStream24[(sizeof(CnkDiffuseStream24)==396)?1:-1];
extern Sint16 death_chamber_expanding_projectile_models_signed_halfwords_1[170];
extern CnkDiffuseStream15 death_chamber_expanding_projectile_models_vertex_list_1;
extern NJS_CNK_MODEL EnemyLaserFlightChunkModel;
extern Sint16 death_chamber_expanding_projectile_models_signed_halfwords_2[100];
extern CnkDiffuseStream24 death_chamber_expanding_projectile_models_vertex_list_2;
extern NJS_CNK_MODEL EnemyLaserSpawnChunkModel;
extern char death_chamber_enemy5_label_3[7];
extern NJS_TEXNAME death_chamber_expanding_projectile_models_texture_names[1];
extern NJS_TEXLIST EnemyLaserTextureList;

Sint16 death_chamber_expanding_projectile_models_signed_halfwords_1[170] = {
ASSET_green_forest_expanding_projectile_assets_signed_halfwords_1
};

CnkDiffuseStream15 death_chamber_expanding_projectile_models_vertex_list_1 = {
ASSET_green_forest_expanding_projectile_models_vertex_commands_1
};

NJS_CNK_MODEL EnemyLaserFlightChunkModel = {
#include "assets/stg25D/shared_expanding_projectile_resources_chunk_models_copy_2.inc"
    shared_expanding_projectile_resources_chunk_models_copy_2_fields_0((Sint32*)&death_chamber_expanding_projectile_models_vertex_list_1, death_chamber_expanding_projectile_models_signed_halfwords_1)
};

Sint16 death_chamber_expanding_projectile_models_signed_halfwords_2[100] = {
ASSET_green_forest_expanding_projectile_assets_signed_halfwords_2
};

CnkDiffuseStream24 death_chamber_expanding_projectile_models_vertex_list_2 = {
ASSET_green_forest_expanding_projectile_models_vertex_commands_2
};

NJS_CNK_MODEL EnemyLaserSpawnChunkModel = {
#include "assets/stg25D/shared_expanding_projectile_resources_chunk_models_copy_1.inc"
    shared_expanding_projectile_resources_chunk_models_copy_1_fields_0((Sint32*)&death_chamber_expanding_projectile_models_vertex_list_2, death_chamber_expanding_projectile_models_signed_halfwords_2)
};

char death_chamber_enemy5_label_3[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME death_chamber_expanding_projectile_models_texture_names[1] = {
#include "assets/stg25D/death_chamber_expanding_projectile_models_texture_names.inc"
    { death_chamber_expanding_projectile_models_texture_names_fields_0(death_chamber_enemy5_label_3) },
};

NJS_TEXLIST EnemyLaserTextureList = {
#include "assets/stg25D/shared_expanding_projectile_resources_texture_lists_copy_1.inc"
    shared_expanding_projectile_resources_texture_lists_copy_1_fields_0(death_chamber_expanding_projectile_models_texture_names)
};

#include "assets/stg25D/expanding_projectile_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/ninja/njdraw.h"
#include "samt/sonic/task.h"




CCL_INFO EnemyLaserCollisionShape[1] = {
ASSET_shared_expanding_projectile_resources_collision_shapes_copy_1
};

size_assert(NJS_TEXANIM, 20);
size_assert(NJS_SPRITE, 32);

char shared_last_effect_texture_archive_name[9] __attribute__((aligned(4))) = "E_LASTEX";

char shared_expanding_projectile_resources_man_tex_text_1[7] __attribute__((aligned(4))) = "ManTex";

char shared_expanding_projectile_resources_enemy_laser_executor_text_1[19] __attribute__((aligned(4))) = "EnemyLaserExecutor";

char TextureNameStC20[7] __attribute__((aligned(4))) = "st_c20";

NJS_TEXNAME death_chamber_expanding_projectile_collision_texture_names[1] = {
#include "assets/stg25D/death_chamber_expanding_projectile_collision_texture_names.inc"
    { death_chamber_expanding_projectile_collision_texture_names_fields_0(TextureNameStC20) },
};

NJS_TEXLIST BillboardTextures = {
#include "assets/stg25D/BillboardTextures.inc"
    BillboardTextures_fields_0(death_chamber_expanding_projectile_collision_texture_names)
};

char SpriteQueueTaskName[23] __attribute__((aligned(4))) = "EnemyLightPtclDrawExec";

NJS_TEXANIM death_chamber_expanding_projectile_collision_texture_animation = {
ASSET_death_chamber_expanding_projectile_collision_texture_animation
};

NJS_SPRITE FadeSpriteGCSprite = {
#include "assets/stg25D/FadeSpriteGCSprite.inc"
    FadeSpriteGCSprite_fields_0(&BillboardTextures, &death_chamber_expanding_projectile_collision_texture_animation)
};

char EnemyLightTextureTaskName[7] __attribute__((aligned(4))) = "ManTex";

char EnemyLightTaskName[19] __attribute__((aligned(4))) = "EnemyLightExecutor";
