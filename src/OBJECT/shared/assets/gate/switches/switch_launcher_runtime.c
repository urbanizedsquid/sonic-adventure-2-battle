#if defined(SWITCH_LAUNCHER_RUNTIME_ETERNAL_ENGINE_2P)
#include "src/STAGE/stg56_eternal_engine_2p/assets/switch_launcher_runtime_stage_resources.inc"
#endif

#include "assets/stg08D/switch_launcher_runtime.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "common/switch_control_registry.h"





extern NJS_TEXLIST switch_movable_texture_list_01;
extern NJS_TEXLIST switch_movable_texture_list_02;
extern NJS_TEXLIST switch_movable_texture_list_03;
extern NJS_TEXLIST switch_movable_texture_list_04;
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST security_hall_ring_particle_models_texture_list;

NJS_TEXLIST *security_hall_switch_launcher_runtime_texture_lists[7] = {
#include "assets/stg08D/security_hall_switch_launcher_runtime_texture_lists.inc"
    security_hall_switch_launcher_runtime_texture_lists_fields_0(&switch_movable_texture_list_01, &switch_movable_texture_list_02, &switch_movable_texture_list_04, &switch_movable_texture_list_03, &al_fast_animated_particle_textures, &security_hall_ring_particle_models_texture_list),
};

SWITCH_CONTROL_SLOT switch_movable_control_slots[16] = {
#include "assets/stg08D/switch_movable_word_values.inc"
    { switch_movable_word_values_fields_0(NULL) },
    { switch_movable_word_values_fields_1(NULL) },
    { switch_movable_word_values_fields_2(NULL) },
    { switch_movable_word_values_fields_3(NULL) },
    { switch_movable_word_values_fields_4(NULL) },
    { switch_movable_word_values_fields_5(NULL) },
    { switch_movable_word_values_fields_6(NULL) },
    { switch_movable_word_values_fields_7(NULL) },
    { switch_movable_word_values_fields_8(NULL) },
    { switch_movable_word_values_fields_9(NULL) },
    { switch_movable_word_values_fields_10(NULL) },
    { switch_movable_word_values_fields_11(NULL) },
    { switch_movable_word_values_fields_12(NULL) },
    { switch_movable_word_values_fields_13(NULL) },
    { switch_movable_word_values_fields_14(NULL) },
    { switch_movable_word_values_fields_15(NULL) },
};

NJS_VECTOR switch_movable_vectors = {
ASSET_switch_movable_vectors
};

f32 switch_movable_aim_particle_velocity_jitter =
ASSET_switch_movable_aim_particle_velocity_jitter
;

f32 switch_movable_aim_particle_floor_y_offset =
ASSET_switch_movable_aim_particle_floor_y_offset
;

f32 switch_movable_aim_particle_base_size =
ASSET_switch_movable_aim_particle_base_size
;

f32 switch_movable_aim_particle_size_variation =
ASSET_switch_movable_aim_particle_size_variation
;

CCL_INFO ParentCollisionInfo1[1] = {
ASSET_ParentCollisionInfo1
};

CCL_INFO ParentCollisionInfo0[1] = {
ASSET_ParentCollisionInfo0
};

#if defined(SWITCH_LAUNCHER_RUNTIME_ETERNAL_ENGINE_2P)
#define SWITCH_LAUNCHER_RUNTIME_BOUND_RUNTIME
#include "src/STAGE/stg56_eternal_engine_2p/assets/switch_launcher_runtime_stage_resources.inc"
#undef SWITCH_LAUNCHER_RUNTIME_BOUND_RUNTIME
#endif
