#include "assets/stg36D/chunk_scene_assets_collision_shapes.inc"

#include "src/STAGE/shared/assets/scene/models/chunk_scene_assets.inc"

#include "samt/ninja/njdraw.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_CNK_MODEL cannons_core_tails_chunk_scene_01_model;
extern NJS_CNK_MODEL cannons_core_tails_chunk_scene_02_model;
extern NJS_CNK_MODEL cannons_core_tails_chunk_scene_03_model;
extern NJS_CNK_MODEL cannons_core_tails_chunk_scene_05_model;
extern NJS_CNK_MODEL cannons_core_tails_chunk_scene_06_model;
extern NJS_CNK_MODEL cannons_core_tails_chunk_scene_07_model;

size_assert(CCL_INFO, 48);
size_assert(NJS_TEXANIM, 20);
size_assert(NJS_SPRITE, 32);

CCL_INFO cannons_core_tails_chunk_scene_collision_shapes_01[1] = {
ASSET_cannons_core_tails_chunk_scene_collision_shapes_01
};

NJS_CNK_MODEL* cannons_core_tails_chunk_scene_model_table_01[4] = {
    &cannons_core_tails_chunk_scene_01_model, &cannons_core_tails_chunk_scene_02_model, &cannons_core_tails_chunk_scene_03_model, 0,
};

NJS_CNK_MODEL* cannons_core_tails_chunk_scene_model_table_02[4] = {
    &cannons_core_tails_chunk_scene_05_model, &cannons_core_tails_chunk_scene_06_model, &cannons_core_tails_chunk_scene_07_model, 0,
};

char cannons_core_tails_chunk_e_ghoratex_name[11] __attribute__((aligned(4))) = "E_GHORATEX";
char cannons_core_tails_chunk_mantex_name[7] __attribute__((aligned(4))) = "ManTex";
char cannons_core_tails_chunk_e_unitex_name[9] __attribute__((aligned(4))) = "E_UNITEX";

NJS_POINT3 cannons_core_tails_chunk_scene_positions[6] = {
ASSET_cannons_core_tails_chunk_scene_positions
};

NJS_VECTOR cannons_core_tails_chunk_scene_vectors[6] = {
ASSET_cannons_core_tails_chunk_scene_vectors
};

CCL_INFO cannons_core_tails_chunk_scene_collision_shapes_02[1] = {
ASSET_cannons_core_tails_chunk_scene_collision_shapes_02
};

CCL_INFO cannons_core_tails_chunk_scene_collision_shapes_03[1] = {
ASSET_cannons_core_tails_chunk_scene_collision_shapes_03
};

NJS_TEXANIM cannons_core_tails_chunk_scene_texture_animation = {
ASSET_cannons_core_tails_chunk_scene_texture_animation
};

NJS_SPRITE cannons_core_tails_chunk_scene_njs_sprite = {
#include "assets/stg36D/cannons_core_tails_chunk_scene_njs_sprite.inc"
    cannons_core_tails_chunk_scene_njs_sprite_fields_0(0, &cannons_core_tails_chunk_scene_texture_animation)
};

char cannons_core_tails_saru_texture_names_saru_all_name[9] __attribute__((aligned(4))) = "saru_all";
char cannons_core_tails_saru_texture_names_saru_eye_name[9] __attribute__((aligned(4))) = "saru_eye";
