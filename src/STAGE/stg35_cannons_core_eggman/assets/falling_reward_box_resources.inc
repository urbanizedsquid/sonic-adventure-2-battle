#include <samt/core.h>

s32 stg35_falling_reward_box_word_storage;

#include <OBJECT/ef_crash3D.h>

size_assert(ExplosionPiece_t, 0x20);
extern NJS_TEXLIST cannons_core_eggman_sikake_38_39_models_texture_list_01;
extern NJS_TEXLIST cannons_core_eggman_sikake_38_39_models_texture_list_02;
extern NJS_TEXLIST cannons_core_eggman_sikake_38_39_models_texture_list_03;
extern NJS_CNK_MODEL cannons_core_eggman_sikake_38_39_models_model_01;
extern NJS_CNK_MODEL cannons_core_eggman_sikake_38_39_models_model_02;
extern NJS_CNK_MODEL cannons_core_eggman_sikake_38_39_models_model_03;

ExplosionPiece_t cannons_core_eggman_chao_key_box_debris_pieces_explosion_piece_t_values[9] = {
    {&cannons_core_eggman_sikake_38_39_models_texture_list_01,
     &cannons_core_eggman_sikake_38_39_models_model_01,
     {0.0f, 10.0f, 10.0f},
     {0, 0, 0}},
    {&cannons_core_eggman_sikake_38_39_models_texture_list_01,
     &cannons_core_eggman_sikake_38_39_models_model_01,
     {8.5f, 10.0f, 8.5f},
     {0, 16384, 0}},
    {&cannons_core_eggman_sikake_38_39_models_texture_list_01,
     &cannons_core_eggman_sikake_38_39_models_model_01,
     {8.5f, 10.0f, -8.5f},
     {0, 32768, 0}},
    {&cannons_core_eggman_sikake_38_39_models_texture_list_02,
     &cannons_core_eggman_sikake_38_39_models_model_02,
     {10.0f, 10.0f, 0.0f},
     {0, 16384, 0}},
    {&cannons_core_eggman_sikake_38_39_models_texture_list_01,
     &cannons_core_eggman_sikake_38_39_models_model_01,
     {-8.5f, 10.0f, -8.5f},
     {0, -16384, 0}},
    {&cannons_core_eggman_sikake_38_39_models_texture_list_02,
     &cannons_core_eggman_sikake_38_39_models_model_02,
     {0.0f, 10.0f, -10.0f},
     {0, 32768, 0}},
    {&cannons_core_eggman_sikake_38_39_models_texture_list_02,
     &cannons_core_eggman_sikake_38_39_models_model_02,
     {-10.0f, -10.0f, 0.0f},
     {0, -16384, 0}},
    {&cannons_core_eggman_sikake_38_39_models_texture_list_01,
     &cannons_core_eggman_sikake_38_39_models_model_01,
     {-8.5f, 10.0f, 8.5f},
     {0, 0, 0}},
    {&cannons_core_eggman_sikake_38_39_models_texture_list_03,
     &cannons_core_eggman_sikake_38_39_models_model_03,
     {0.0f, 20.0499992f, 0.0f},
     {-16384, -16384, 0}},
};

#include <samt/core.h>
#include <common/model_render_info.h>

extern NJS_TEXLIST ModelDisplayTextures;
extern NJS_TEXLIST cannons_core_eggman_sikake_38_39_models_texture_list_01;
extern NJS_TEXLIST cannons_core_eggman_sikake_38_39_models_texture_list_02;
ModelRenderInfo ModelDisplayCache[3] = {
    {1, &ModelDisplayTextures, 0, NULL},
    {0, &cannons_core_eggman_sikake_38_39_models_texture_list_01, 0, NULL},
    {0, &cannons_core_eggman_sikake_38_39_models_texture_list_02, 0, NULL},
};

#include "assets/stg35D/chao_key_box_collision.inc"

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 0x30);

CCL_INFO cannons_core_eggman_chao_key_box_collision_collision_shapes[1] = {
    ASSET_cannons_core_eggman_chao_key_box_collision_collision_shapes};
