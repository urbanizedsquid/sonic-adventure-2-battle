#include "assets/stg22D/f002_texture_list.inc"

#include "samt/core.h"
#include "common/upgrade_item_effect_and_score_trigger.h"
#include "samt/ninja/njtexture.h"

extern char crazy_gadget_thhikari01_label_2[11];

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

NJS_TEXNAME crazy_gadget_f002_texture_list_texture_names[16] = {
#include "assets/stg22D/crazy_gadget_f002_texture_list_texture_names.inc"
    { crazy_gadget_f002_texture_list_texture_names_fields_0(crazy_gadget_thhikari01_label_2) },
    { crazy_gadget_f002_texture_list_texture_names_fields_1(TextureNameThhikari02) },
    { crazy_gadget_f002_texture_list_texture_names_fields_2(TextureNameThhikari03) },
    { crazy_gadget_f002_texture_list_texture_names_fields_3(TextureNameThhikari04) },
    { crazy_gadget_f002_texture_list_texture_names_fields_4(TextureNameThhikari05) },
    { crazy_gadget_f002_texture_list_texture_names_fields_5(TextureNameThhikari06) },
    { crazy_gadget_f002_texture_list_texture_names_fields_6(TextureNameThhikari07) },
    { crazy_gadget_f002_texture_list_texture_names_fields_7(TextureNameThhikari08) },
    { crazy_gadget_f002_texture_list_texture_names_fields_8(TextureNameThtsubu01) },
    { crazy_gadget_f002_texture_list_texture_names_fields_9(TextureNameThtsubu02) },
    { crazy_gadget_f002_texture_list_texture_names_fields_10(TextureNameThtsubu03) },
    { crazy_gadget_f002_texture_list_texture_names_fields_11(TextureNameThtsubu04) },
    { crazy_gadget_f002_texture_list_texture_names_fields_12(TextureNameThtsubu05) },
    { crazy_gadget_f002_texture_list_texture_names_fields_13(TextureNameThtsubu06) },
    { crazy_gadget_f002_texture_list_texture_names_fields_14(TextureNameThtsubu07) },
    { crazy_gadget_f002_texture_list_texture_names_fields_15(TextureNameThtsubu08) },
};

NJS_TEXLIST upgrade_item_texture_list_05 = {
#include "assets/stg22D/upgrade_item_texture_list_05.inc"
    upgrade_item_texture_list_05_fields_0(crazy_gadget_f002_texture_list_texture_names)
};

extern s32 UpgradeParticleUpdate(const UpgradeItemParticleDescriptor *pool, UpgradeItemParticle *particle);

NJS_TEXLIST *crazy_gadget_f002_texture_list_texture_lists[4] = {
#include "assets/stg22D/crazy_gadget_f002_texture_list_texture_lists.inc"
    crazy_gadget_f002_texture_list_texture_lists_fields_0(&upgrade_item_texture_list_03, &upgrade_item_texture_list_01, &upgrade_item_texture_list_02),
};

CCL_INFO upgrade_item_collision_shapes = {
ASSET_upgrade_item_collision_shapes
};

AL_PARTICLE_GC_DESCRIPTOR upgrade_item_resource_descriptor_01 = {
    0x1u, &upgrade_item_texture_list_04, 4, 5,
    1.0f, 0.97299999f, -0.00499999989f, 0.00999999978f,
    UpgradeParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR upgrade_item_resource_descriptor_02 = {
    0x1u, &upgrade_item_texture_list_04, 5, 6,
    1.0f, 0.97299999f, -0.00300000003f, 0.0299999993f,
    UpgradeParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR upgrade_item_resource_descriptor_03[2] = {
    {
        0x1u, &upgrade_item_texture_list_04, 6, 7,
        0.5f, 0.97299999f, -0.00300000003f, 0.000500000024f,
        UpgradeParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL,
    },
    {
        0x1u, &upgrade_item_texture_list_04, 7, 8,
        0.5f, 0.97299999f, -0.00300000003f, 0.000500000024f,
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

char crazy_gadget_sonic_rubberunit_text[18] __attribute__((aligned(4))) = "[SONIC]RUBBERUNIT";
