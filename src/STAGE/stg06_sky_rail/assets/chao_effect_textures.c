#include "assets/stg06D/chao_effect_textures.inc"

/* Keep the Stage06 bindings for the shared provider. */
#include <samt/core.h>
#include <samt/ninja/njtexture.h>

size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

extern char sky_rail_thhikari01_label_2[];

char shared_chao_effect_textures_thhikari02_text[] __attribute__((aligned(4))) = "thhikari02";
char shared_chao_effect_textures_thhikari03_text[] __attribute__((aligned(4))) = "thhikari03";
char shared_chao_effect_textures_thhikari04_text[] __attribute__((aligned(4))) = "thhikari04";
char shared_chao_effect_textures_thhikari05_text[] __attribute__((aligned(4))) = "thhikari05";
char shared_chao_effect_textures_thhikari06_text[] __attribute__((aligned(4))) = "thhikari06";
char shared_chao_effect_textures_thhikari07_text[] __attribute__((aligned(4))) = "thhikari07";
char shared_chao_effect_textures_thhikari08_text[] __attribute__((aligned(4))) = "thhikari08";
char shared_chao_effect_textures_thtsubu01_text[] __attribute__((aligned(4))) = "thtsubu01";
char shared_chao_effect_textures_thtsubu02_text[] __attribute__((aligned(4))) = "thtsubu02";
char shared_chao_effect_textures_thtsubu03_text[] __attribute__((aligned(4))) = "thtsubu03";
char shared_chao_effect_textures_thtsubu04_text[] __attribute__((aligned(4))) = "thtsubu04";
char shared_chao_effect_textures_thtsubu05_text[] __attribute__((aligned(4))) = "thtsubu05";
char shared_chao_effect_textures_thtsubu06_text[] __attribute__((aligned(4))) = "thtsubu06";
char shared_chao_effect_textures_thtsubu07_text[] __attribute__((aligned(4))) = "thtsubu07";
char shared_chao_effect_textures_thtsubu08_text[] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME shared_chao_effect_textures_texture_names[16] = {
    { sky_rail_thhikari01_label_2, 0, 0 },
    { shared_chao_effect_textures_thhikari02_text, 0, 0 },
    { shared_chao_effect_textures_thhikari03_text, 0, 0 },
    { shared_chao_effect_textures_thhikari04_text, 0, 0 },
    { shared_chao_effect_textures_thhikari05_text, 0, 0 },
    { shared_chao_effect_textures_thhikari06_text, 0, 0 },
    { shared_chao_effect_textures_thhikari07_text, 0, 0 },
    { shared_chao_effect_textures_thhikari08_text, 0, 0 },
    { shared_chao_effect_textures_thtsubu01_text, 0, 0 },
    { shared_chao_effect_textures_thtsubu02_text, 0, 0 },
    { shared_chao_effect_textures_thtsubu03_text, 0, 0 },
    { shared_chao_effect_textures_thtsubu04_text, 0, 0 },
    { shared_chao_effect_textures_thtsubu05_text, 0, 0 },
    { shared_chao_effect_textures_thtsubu06_text, 0, 0 },
    { shared_chao_effect_textures_thtsubu07_text, 0, 0 },
    { shared_chao_effect_textures_thtsubu08_text, 0, 0 },
};

NJS_TEXLIST upgrade_item_texture_list_05 = { shared_chao_effect_textures_texture_names, 16 };

#include "common/upgrade_item_effect_and_score_trigger.h"

extern s32 UpgradeParticleUpdate(const UpgradeItemParticleDescriptor *, UpgradeItemParticle *);

NJS_TEXLIST *sky_rail_chao_effect_textures_texture_lists[] = {
#include "assets/stg06D/sky_rail_chao_effect_textures_texture_lists.inc"
    sky_rail_chao_effect_textures_texture_lists_fields_0(&upgrade_item_texture_list_03, &upgrade_item_texture_list_01, &upgrade_item_texture_list_02),
};

CCL_INFO upgrade_item_collision_shapes = {
ASSET_upgrade_item_collision_shapes
};

UpgradeItemParticleDescriptor upgrade_item_resource_descriptor_01 = {
    1, &upgrade_item_texture_list_04, 4, 5, 1.0f, 0.973f, -0.005f, 0.01f,
    UpgradeParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
};

UpgradeItemParticleDescriptor upgrade_item_resource_descriptor_02 = {
    1, &upgrade_item_texture_list_04, 5, 6, 1.0f, 0.973f, -0.003f, 0.03f,
    UpgradeParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
};

UpgradeItemParticleDescriptor upgrade_item_resource_descriptor_03[2] = {
    {
        1, &upgrade_item_texture_list_04, 6, 7, 0.5f, 0.973f, -0.003f, 0.0005f,
        UpgradeParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
    },
    {
        1, &upgrade_item_texture_list_04, 7, 8, 0.5f, 0.973f, -0.003f, 0.0005f,
        UpgradeParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
    },
};

f32 upgrade_item_animated_billboard_size =
ASSET_upgrade_item_animated_billboard_size
;
s32 upgrade_item_animated_billboard_color =
ASSET_upgrade_item_animated_billboard_color
;
f32 upgrade_item_pickup_glow_y_offset =
ASSET_upgrade_item_pickup_glow_y_offset
;
f32 upgrade_item_particle_velocity_jitter =
ASSET_upgrade_item_particle_velocity_jitter
;
f32 upgrade_item_slow_growing_particle_initial_size =
ASSET_upgrade_item_slow_growing_particle_initial_size
;
f32 upgrade_item_fast_growing_particle_initial_size =
ASSET_upgrade_item_fast_growing_particle_initial_size
;
f32 upgrade_item_indexed_particle_initial_size =
ASSET_upgrade_item_indexed_particle_initial_size
;
f32 upgrade_item_slow_growing_particle_base_y_velocity =
ASSET_upgrade_item_slow_growing_particle_base_y_velocity
;
u32 upgrade_item_slow_growing_particle_interval =
ASSET_upgrade_item_slow_growing_particle_interval
;
u32 upgrade_item_fast_growing_particle_interval =
ASSET_upgrade_item_fast_growing_particle_interval
;
u32 upgrade_item_indexed_particle_interval =
ASSET_upgrade_item_indexed_particle_interval
;
f32 upgrade_item_orbit_center_billboard_size =
ASSET_upgrade_item_orbit_center_billboard_size
;
f32 upgrade_item_orbiting_billboard_size =
ASSET_upgrade_item_orbiting_billboard_size
;
s32 upgrade_item_orbit_center_billboard_color =
ASSET_upgrade_item_orbit_center_billboard_color
;
f32 upgrade_item_sprite_orbit_radius_z =
ASSET_upgrade_item_sprite_orbit_radius_z
;
s32 upgrade_item_orbiting_sprite_count =
ASSET_upgrade_item_orbiting_sprite_count
;
s32 upgrade_item_sprite_orbit_pitch_rate =
ASSET_upgrade_item_sprite_orbit_pitch_rate
;
s32 upgrade_item_sprite_orbit_yaw_rate =
ASSET_upgrade_item_sprite_orbit_yaw_rate
;
s32 upgrade_item_sprite_orbit_pitch_spacing =
ASSET_upgrade_item_sprite_orbit_pitch_spacing
;
s32 upgrade_item_sprite_orbit_yaw_spacing =
ASSET_upgrade_item_sprite_orbit_yaw_spacing
;
char sky_rail_sonic_rubberunit_text[] __attribute__((aligned(4))) = "[SONIC]RUBBERUNIT";
