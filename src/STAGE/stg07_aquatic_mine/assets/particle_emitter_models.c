#include "assets/stg07D/particle_emitter_models_collision_shapes.inc"

#include "src/STAGE/shared/assets/effects/particles/particle_emitter_models.inc"

#include "samt/sonic/c_colli/ccl_info.h"

f32 aquatic_mine_jizoo_fire_exec_float_half =
ASSET_aquatic_mine_jizoo_fire_exec_float_half
;
f32 aquatic_mine_jizoo_fire_emitter_growth_step =
ASSET_lbl_7_data_24120
;
NJS_TEXLIST *aquatic_mine_particle_emitter_models_texture_lists[3] = {
#include "assets/stg07D/aquatic_mine_particle_emitter_models_texture_lists.inc"
    aquatic_mine_particle_emitter_models_texture_lists_fields_0(&aquatic_mine_particle_emitter_models_texture_list_1, &aquatic_mine_particle_emitter_models_texture_list_2),
};

size_assert(CCL_INFO, 48);

CCL_INFO aquatic_mine_particle_emitter_models_collision_shapes_1[2] = {
ASSET_aquatic_mine_particle_emitter_models_collision_shapes_1
};

NJS_VECTOR aquatic_mine_particle_emitter_models_vectors_1 = {
ASSET_aquatic_mine_particle_emitter_models_vectors_1
};
NJS_VECTOR aquatic_mine_particle_emitter_models_vectors_2 = {
ASSET_aquatic_mine_particle_emitter_models_vectors_2
};
f32 aquatic_mine_jizoo_fire_particle_base_size =
ASSET_lbl_7_data_241A8
;
f32 aquatic_mine_jizoo_fire_particle_size_range =
ASSET_lbl_7_data_241AC
;
f32 aquatic_mine_jizoo_fire_particle_velocity_spread =
ASSET_lbl_7_data_241B0
;
f32 aquatic_mine_create_stage_emitter_particle_float_three =
ASSET_aquatic_mine_create_stage_emitter_particle_float_three
;
f32 aquatic_mine_jizoo_fire_vertical_scale_increment =
ASSET_lbl_7_data_241B8
;

CCL_INFO aquatic_mine_particle_emitter_models_collision_shapes_2[1] = {
ASSET_aquatic_mine_particle_emitter_models_collision_shapes_2
};

char aquatic_mine_jizoo_fire_exec_text[14] __attribute__((aligned(4))) = "JizooFireExec";
