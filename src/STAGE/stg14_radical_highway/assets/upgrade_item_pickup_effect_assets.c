#include "assets/stg14D/f002_texture_list.inc"

#include "samt/core.h"
#include "common/upgrade_item_effect_and_score_trigger.h"
#include "samt/ninja/njtexture.h"

extern char radical_highway_thhikari01_label_2[11];

char TextureNameThhikari02[11] __attribute__((aligned(4))) = "thhikari02";

char TextureNameThhikari03[11] __attribute__((aligned(4))) = "thhikari03";

char TextureNameThhikari04[11] __attribute__((aligned(4))) = "thhikari04";

char TextureNameThhikari05[11] __attribute__((aligned(4))) = "thhikari05";

char TextureNameThhikari06[11] __attribute__((aligned(4))) = "thhikari06";

char TextureNameThhikari07[11] __attribute__((aligned(4))) = "thhikari07";

char TextureNameThhikari08[11] __attribute__((aligned(4))) = "thhikari08";

char TextureNameThtsubu01[10] __attribute__((aligned(4))) = "thtsubu01";

char TextureNameThtsubu02[10] __attribute__((aligned(4))) = "thtsubu02";

char TextureNameThtsubu03[10] __attribute__((aligned(4))) = "thtsubu03";

char TextureNameThtsubu04[10] __attribute__((aligned(4))) = "thtsubu04";

char TextureNameThtsubu05[10] __attribute__((aligned(4))) = "thtsubu05";

char TextureNameThtsubu06[10] __attribute__((aligned(4))) = "thtsubu06";

char TextureNameThtsubu07[10] __attribute__((aligned(4))) = "thtsubu07";

char TextureNameThtsubu08[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME radical_highway_f002_texture_list_texture_names[16] = {
#include "assets/stg14D/radical_highway_f002_texture_list_texture_names.inc"
    { radical_highway_f002_texture_list_texture_names_fields_0(radical_highway_thhikari01_label_2) },
    { radical_highway_f002_texture_list_texture_names_fields_1(TextureNameThhikari02) },
    { radical_highway_f002_texture_list_texture_names_fields_2(TextureNameThhikari03) },
    { radical_highway_f002_texture_list_texture_names_fields_3(TextureNameThhikari04) },
    { radical_highway_f002_texture_list_texture_names_fields_4(TextureNameThhikari05) },
    { radical_highway_f002_texture_list_texture_names_fields_5(TextureNameThhikari06) },
    { radical_highway_f002_texture_list_texture_names_fields_6(TextureNameThhikari07) },
    { radical_highway_f002_texture_list_texture_names_fields_7(TextureNameThhikari08) },
    { radical_highway_f002_texture_list_texture_names_fields_8(TextureNameThtsubu01) },
    { radical_highway_f002_texture_list_texture_names_fields_9(TextureNameThtsubu02) },
    { radical_highway_f002_texture_list_texture_names_fields_10(TextureNameThtsubu03) },
    { radical_highway_f002_texture_list_texture_names_fields_11(TextureNameThtsubu04) },
    { radical_highway_f002_texture_list_texture_names_fields_12(TextureNameThtsubu05) },
    { radical_highway_f002_texture_list_texture_names_fields_13(TextureNameThtsubu06) },
    { radical_highway_f002_texture_list_texture_names_fields_14(TextureNameThtsubu07) },
    { radical_highway_f002_texture_list_texture_names_fields_15(TextureNameThtsubu08) },
};

NJS_TEXLIST upgrade_item_texture_list_05 = {
#include "assets/stg14D/upgrade_item_texture_list_05.inc"
    upgrade_item_texture_list_05_fields_0(radical_highway_f002_texture_list_texture_names)
};

extern s32 UpgradeParticleUpdate(const UpgradeItemParticleDescriptor *pool, UpgradeItemParticle *particle);

NJS_TEXLIST *radical_highway_f002_texture_list_texture_lists[4] = {
#include "assets/stg14D/radical_highway_f002_texture_list_texture_lists.inc"
    radical_highway_f002_texture_list_texture_lists_fields_0(&upgrade_item_texture_list_03, &upgrade_item_texture_list_01, &upgrade_item_texture_list_02),
};

CCL_INFO upgrade_item_collision_shapes = {
ASSET_upgrade_item_collision_shapes
};

AL_PARTICLE_GC_DESCRIPTOR upgrade_item_resource_descriptor_01 = {
    0x1u, &upgrade_item_texture_list_04, 4, 5,
    1.0f, 0.973f, -0.005f, 0.01f,
    UpgradeParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR upgrade_item_resource_descriptor_02 = {
    0x1u, &upgrade_item_texture_list_04, 5, 6,
    1.0f, 0.973f, -0.003f, 0.03f,
    UpgradeParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR upgrade_item_resource_descriptor_03[2] = {
    {
        0x1u, &upgrade_item_texture_list_04, 6, 7,
        0.5f, 0.973f, -0.003f, 0.0005f,
        UpgradeParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL,
    },
    {
        0x1u, &upgrade_item_texture_list_04, 7, 8,
        0.5f, 0.973f, -0.003f, 0.0005f,
        UpgradeParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL,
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

char radical_highway_sonic_rubberunit_text[18] __attribute__((aligned(4))) = "[SONIC]RUBBERUNIT";
