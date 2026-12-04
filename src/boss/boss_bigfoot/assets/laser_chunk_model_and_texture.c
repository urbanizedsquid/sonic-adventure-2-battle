#include "assets/boss_bigfootD/laser_chunk_model_and_texture.inc"

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[24];
    Uint32 end;
} CnkDiffuseStream24;
size_assert(CnkDiffuseStream24, 396);

Sint16 big_foot_laser_chunk_model_and_texture_signed_halfwords[100] = {
ASSET_big_foot_laser_chunk_model_and_texture_signed_halfwords
};

CnkDiffuseStream24 big_foot_laser_chunk_model_and_texture_vertex_list = {
ASSET_big_foot_laser_chunk_model_and_texture_vertex_list
};

NJS_CNK_MODEL expandingEnemyLaserAttachmentModel = {
#include "assets/boss_bigfootD/shared_laser_chunk_model_and_texture_chunk_models_copy.inc"
    shared_laser_chunk_model_and_texture_chunk_models_copy_fields_0((Sint32*)&big_foot_laser_chunk_model_and_texture_vertex_list, big_foot_laser_chunk_model_and_texture_signed_halfwords)
};

char big_foot_enemy5_label_2[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME big_foot_laser_chunk_model_and_texture_texture_names[1] = {
#include "assets/boss_bigfootD/big_foot_laser_chunk_model_and_texture_texture_names.inc"
    { big_foot_laser_chunk_model_and_texture_texture_names_fields_0(big_foot_enemy5_label_2) },
};

NJS_TEXLIST expandingEnemyLaserTextureList = {
#include "assets/boss_bigfootD/shared_laser_chunk_model_and_texture_texture_lists_copy.inc"
    shared_laser_chunk_model_and_texture_texture_lists_copy_fields_0(big_foot_laser_chunk_model_and_texture_texture_names)
};

#include "assets/boss_bigfootD/laser_and_ligh.inc"

#include <samt/core.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli/ccl_info.h>

CCL_INFO shared_laser_and_light_settings_collision_shapes_copy[1] = {
ASSET_shared_laser_and_light_settings_collision_shapes_copy
};

char shared_laser_and_light_settings_e_lastex_text[] __attribute__((aligned(4))) = "E_LASTEX";
char shared_laser_and_light_settings_man_tex_text[] __attribute__((aligned(4))) = "ManTex";
char shared_laser_and_light_settings_enemy_laser_executor_text[] __attribute__((aligned(4))) = "EnemyLaserExecutor";
char StC20TextureName[] __attribute__((aligned(4))) = "st_c20";

NJS_TEXNAME big_foot_laser_and_light_settings_texture_names[1] = {
#include "assets/boss_bigfootD/big_foot_laser_and_light_settings_texture_names.inc"
    { big_foot_laser_and_light_settings_texture_names_fields_0(StC20TextureName) },
};

NJS_TEXLIST BillboardTextures = {
#include "assets/boss_bigfootD/BillboardTextures.inc"
    BillboardTextures_fields_0(big_foot_laser_and_light_settings_texture_names)
};

char SpriteQueueTaskName[] __attribute__((aligned(4))) = "EnemyLightPtclDrawExec";

NJS_TEXANIM big_foot_laser_and_light_settings_texture_animation = {
ASSET_big_foot_laser_and_light_settings_texture_animation
};

NJS_SPRITE FadeSpriteGCSprite = {
#include "assets/boss_bigfootD/FadeSpriteGCSprite.inc"
    FadeSpriteGCSprite_fields_0(&BillboardTextures, &big_foot_laser_and_light_settings_texture_animation)
};

char EnemyLightTextureTaskName[] __attribute__((aligned(4))) = "ManTex";
char EnemyLightTaskName[] __attribute__((aligned(4))) = "EnemyLightExecutor";
