#if defined(SWITCH_LAUNCHER_RECORDS_DRY_LAGOON_2P)
#include "assets/stg46D/switch_launcher_runtime_records.inc"
#define SwitchLauncherTextures dry_lagoon_2p_switch_launcher_runtime_records_texture_list_table
#define SwitchLauncherLocalEffects dry_lagoon_2p_sine_particle_and_flare_texture_list
#define SWITCH_LAUNCHER_CONTROL_SLOTS "assets/stg46D/switch_movable_word_values.inc"
#elif defined(SWITCH_LAUNCHER_RECORDS_HIDDEN_BASE_2P)
#include "assets/stg48D/switch_launcher_runtime_records.inc"
#define SwitchLauncherTextures hidden_base_2p_switch_launcher_runtime_records_texture_list_table
#define SwitchLauncherLocalEffects hidden_base_2p_switch_launcher_local_effects
#define SWITCH_LAUNCHER_CONTROL_SLOTS "assets/stg48D/switch_movable_word_values.inc"
#else
#include "assets/stg49D/switch_launcher_runtime_records.inc"
#define SwitchLauncherTextures AquaticMine2pSwitchLauncherRuntimeRecordsTextureListPointers
#define SwitchLauncherLocalEffects aquatic_mine_2p_stage_particle_and_hud_texture_list_04
#define SWITCH_LAUNCHER_CONTROL_SLOTS "assets/stg49D/switch_movable_word_values.inc"
#endif

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "common/switch_control_registry.h"

extern NJS_TEXLIST switch_movable_texture_list_01;
extern NJS_TEXLIST switch_movable_texture_list_02;
extern NJS_TEXLIST switch_movable_texture_list_04;
extern NJS_TEXLIST switch_movable_texture_list_03;
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST SwitchLauncherLocalEffects;

NJS_TEXLIST *SwitchLauncherTextures[7] = { &switch_movable_texture_list_01, &switch_movable_texture_list_02, &switch_movable_texture_list_04, &switch_movable_texture_list_03, &al_fast_animated_particle_textures, &SwitchLauncherLocalEffects, NULL };

SWITCH_CONTROL_SLOT switch_movable_control_slots[16] = {
#include SWITCH_LAUNCHER_CONTROL_SLOTS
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

#if !defined(SWITCH_LAUNCHER_RECORDS_DRY_LAGOON_2P)
CCL_INFO ParentCollisionInfo1[1] = {
ASSET_ParentCollisionInfo1
};

CCL_INFO ParentCollisionInfo0[1] = {
ASSET_ParentCollisionInfo0
};
#endif
