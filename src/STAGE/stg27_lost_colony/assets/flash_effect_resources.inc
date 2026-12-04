/** Short star bursts around Lost Colony impacts and pickups. */
#include "assets/stg27D/flash_effect_runtime_records.inc"

#include "samt/core.h"
#include "common/ef_crash3d.h"

Float debrisFragmentDrag __attribute__((aligned(8))) = 0.989000022f;

Float debrisFragmentGravity =
ASSET_debrisFragmentGravity
;

Sint32 debrisFragmentBaseLifetime =
ASSET_debrisFragmentBaseLifetime
;

Float debrisFragmentLifetimeVariation =
ASSET_debrisFragmentLifetimeVariation
;

DebrisAxisPermutation debrisFragmentAxisMap[6] = {
ASSET_debrisFragmentAxisMap
};

char debrisFragmentEffectTaskName[14] __attribute__((aligned(4))) = "EfCrash3DExec";

NJS_VECTOR shared_earth_shake_settings_word_data = {
ASSET_shared_earth_shake_settings_word_data
};

char shared_earth_shake_settings_earth_shake_man_exec_text[18] __attribute__((aligned(4))) = "EarthShakeManExec";

f32 shared_earth_shake_settings_float_values_1 =
ASSET_shared_earth_shake_settings_float_values_1
;

f32 shared_earth_shake_settings_float_values_2 =
ASSET_shared_earth_shake_settings_float_values_2
;

f32 shared_earth_shake_settings_float_values_3 =
ASSET_shared_earth_shake_settings_float_values_3
;

char shared_earth_shake_settings_es_shake_rad_text[11] __attribute__((aligned(4))) = "EsShakeRad";

#include "assets/stg27D/flash_effect.inc"

/* Bind the shared data to the native Lost Colony references. */
#define king_boom_boo_flame01_label lost_colony_flame01_label_2
#define king_boom_boo_flame02_label lost_colony_flame02_label_2
#define king_boom_boo_flame03_label lost_colony_flame03_label_2
#define king_boom_boo_flame04_label lost_colony_flame04_label_2
#define king_boom_boo_flame05_label lost_colony_flame05_label_2
#define king_boom_boo_flame06_label lost_colony_flame06_label_2
#define king_boom_boo_flame07_label lost_colony_flame07_label_2
#define king_boom_boo_flame08_label lost_colony_flame08_label_2
#define king_boom_boo_flame09_label lost_colony_flame09_label_2
#define king_boom_boo_flame10_label lost_colony_flame10_label_2
#define king_boom_boo_particle_texture_list_names lost_colony_particle_texture_list_names
#define king_boom_boo_particle_texture_list lost_colony_particle_texture_list_texture_lists_1
#define king_boom_boo_exp01_label lost_colony_exp01_label_2
#define king_boom_boo_exp02_label lost_colony_exp02_label_2
#define king_boom_boo_exp03_label lost_colony_exp03_label_2
#define king_boom_boo_exp04_label lost_colony_exp04_label_2
#define king_boom_boo_exp05_label lost_colony_exp05_label_2
#define king_boom_boo_exp06_label lost_colony_exp06_label_2
#define king_boom_boo_exp07_label lost_colony_exp07_label_2
#define king_boom_boo_exp08_label lost_colony_exp08_label_2
#define king_boom_boo_particle_texture_list_texture_names lost_colony_particle_texture_list_texture_names
#define king_boom_boo_particle_texture_list_texture_lists lost_colony_particle_texture_list_texture_lists_2
#include "src/STAGE/shared/assets/effects/particles/particle_texture_list.inc"
