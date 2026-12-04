#include "assets/stg44D/f010_enemy_collision_and_motion_bindings.inc"

#include "samt/core.h"

#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/ninja/njchunk.h"
#include "sa2b_types.h"
#include "samt/sonic/task.h"
#include "samt/sonic/c_colli.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/njmatrix.h"
#include "samt/ninja/njmath.h"
#include "samt/ninja/njtexture.h"
#include <stddef.h>
#include "samt/ninja/njcommon.h"
#include "samt/ninja/njdraw.h"
#include "samt/sonic/light.h"

#include <MAIN/enemy_animation.h>
size_assert(EnemyMotionEntry, 16);
extern NJS_CNK_MODEL mad_space_scene_303_model;
extern NJS_CNK_MODEL mad_space_scene_304_model;
extern NJS_CNK_MODEL mad_space_scene_305_model;
extern NJS_CNK_MODEL mad_space_scene_306_model;
extern NJS_CNK_MODEL mad_space_scene_307_model;
extern NJS_CNK_MODEL mad_space_scene_308_model;
extern NJS_CNK_MODEL mad_space_scene_309_model;
extern NJS_CNK_MODEL mad_space_scene_310_model;
extern NJS_CNK_MODEL mad_space_scene_311_model;
extern NJS_CNK_MODEL mad_space_scene_312_model;
extern NJS_CNK_MODEL mad_space_scene_313_model;
extern NJS_CNK_MODEL mad_space_scene_model_171;
extern NJS_CNK_MODEL mad_space_scene_314_model;
extern NJS_CNK_MODEL mad_space_scene_model_173;
extern NJS_MOTION mad_space_scene_motion_11;
extern NJS_MOTION mad_space_scene_motion_12;
extern NJS_MOTION mad_space_scene_motion_13;
extern NJS_MOTION mad_space_scene_motion_14;
extern NJS_MOTION mad_space_scene_motion_15;
extern NJS_MOTION mad_space_scene_motion_16;
extern NJS_MOTION mad_space_scene_motion_17;
extern NJS_MOTION mad_space_scene_motion_18;
extern NJS_MOTION mad_space_scene_motion_19;
extern NJS_MOTION mad_space_scene_motion_20;
extern NJS_MOTION mad_space_scene_motion_21;
extern NJS_MOTION mad_space_scene_motion_22;
extern NJS_MOTION mad_space_scene_motion_23;

CCL_INFO ai_enemy_collision_shapes[4] = {
ASSET_ai_enemy_collision_shapes
};

NJS_CNK_MODEL *ai_enemy_chunk_model_pointers[16] = {
#include "assets/stg44D/ai_enemy_chunk_model_pointers.inc"
    ai_enemy_chunk_model_pointers_fields_0(&mad_space_scene_303_model, &mad_space_scene_304_model, &mad_space_scene_305_model, &mad_space_scene_306_model, &mad_space_scene_307_model, &mad_space_scene_308_model, &mad_space_scene_309_model, &mad_space_scene_310_model, &mad_space_scene_311_model, &mad_space_scene_304_model, &mad_space_scene_312_model, &mad_space_scene_313_model, &mad_space_scene_model_171, &mad_space_scene_314_model, &mad_space_scene_model_173),
};

EnemyMotionEntry ai_enemy_resource_descriptor[17] = {
#include "assets/stg44D/ai_enemy_resource_descriptor.inc"
    { ai_enemy_resource_descriptor_fields_0(&mad_space_scene_motion_11) },
    { ai_enemy_resource_descriptor_fields_1(&mad_space_scene_motion_21) },
    { ai_enemy_resource_descriptor_fields_2(&mad_space_scene_motion_21) },
    { ai_enemy_resource_descriptor_fields_3(&mad_space_scene_motion_20) },
    { ai_enemy_resource_descriptor_fields_4(&mad_space_scene_motion_20) },
    { ai_enemy_resource_descriptor_fields_5(&mad_space_scene_motion_12) },
    { ai_enemy_resource_descriptor_fields_6(&mad_space_scene_motion_23) },
    { ai_enemy_resource_descriptor_fields_7(&mad_space_scene_motion_22) },
    { ai_enemy_resource_descriptor_fields_8(&mad_space_scene_motion_14) },
    { ai_enemy_resource_descriptor_fields_9(&mad_space_scene_motion_14) },
    { ai_enemy_resource_descriptor_fields_10(&mad_space_scene_motion_13) },
    { ai_enemy_resource_descriptor_fields_11(&mad_space_scene_motion_16) },
    { ai_enemy_resource_descriptor_fields_12(&mad_space_scene_motion_15) },
    { ai_enemy_resource_descriptor_fields_13(&mad_space_scene_motion_15) },
    { ai_enemy_resource_descriptor_fields_14(&mad_space_scene_motion_17) },
    { ai_enemy_resource_descriptor_fields_15(&mad_space_scene_motion_18) },
    { ai_enemy_resource_descriptor_fields_16(&mad_space_scene_motion_19) },
};

char ai_enemy_e_aitex_name[] __attribute__((aligned(4))) = "E_AITEX";

char ai_enemy_man_tex_name[7] __attribute__((aligned(4))) = "ManTex";
