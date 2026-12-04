#include "assets/stg18D/f002_texture_list.inc"

#include "common/upgrade_item_effect_and_score_trigger.h"

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

extern char crazy_gadget_thhikari01_label_2[11];

char dry_lagoon_thhikari02_label[11] __attribute__((aligned(4))) = "thhikari02";

char dry_lagoon_thhikari03_label[11] __attribute__((aligned(4))) = "thhikari03";

char dry_lagoon_thhikari04_label[11] __attribute__((aligned(4))) = "thhikari04";

char dry_lagoon_thhikari05_label[11] __attribute__((aligned(4))) = "thhikari05";

char dry_lagoon_thhikari06_label[11] __attribute__((aligned(4))) = "thhikari06";

char dry_lagoon_thhikari07_label[11] __attribute__((aligned(4))) = "thhikari07";

char dry_lagoon_thhikari08_label[11] __attribute__((aligned(4))) = "thhikari08";

char dry_lagoon_thtsubu01_label[10] __attribute__((aligned(4))) = "thtsubu01";

char dry_lagoon_thtsubu02_label[10] __attribute__((aligned(4))) = "thtsubu02";

char dry_lagoon_thtsubu03_label[10] __attribute__((aligned(4))) = "thtsubu03";

char dry_lagoon_thtsubu04_label[10] __attribute__((aligned(4))) = "thtsubu04";

char dry_lagoon_thtsubu05_label[10] __attribute__((aligned(4))) = "thtsubu05";

char dry_lagoon_thtsubu06_label[10] __attribute__((aligned(4))) = "thtsubu06";

char dry_lagoon_thtsubu07_label[10] __attribute__((aligned(4))) = "thtsubu07";

char dry_lagoon_thtsubu08_label[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME dry_lagoon_f002_texture_list_texture_names[16] = {
#include "assets/stg18D/dry_lagoon_f002_texture_list_texture_names.inc"
    { dry_lagoon_f002_texture_list_texture_names_fields_0(crazy_gadget_thhikari01_label_2) },
    { dry_lagoon_f002_texture_list_texture_names_fields_1(dry_lagoon_thhikari02_label) },
    { dry_lagoon_f002_texture_list_texture_names_fields_2(dry_lagoon_thhikari03_label) },
    { dry_lagoon_f002_texture_list_texture_names_fields_3(dry_lagoon_thhikari04_label) },
    { dry_lagoon_f002_texture_list_texture_names_fields_4(dry_lagoon_thhikari05_label) },
    { dry_lagoon_f002_texture_list_texture_names_fields_5(dry_lagoon_thhikari06_label) },
    { dry_lagoon_f002_texture_list_texture_names_fields_6(dry_lagoon_thhikari07_label) },
    { dry_lagoon_f002_texture_list_texture_names_fields_7(dry_lagoon_thhikari08_label) },
    { dry_lagoon_f002_texture_list_texture_names_fields_8(dry_lagoon_thtsubu01_label) },
    { dry_lagoon_f002_texture_list_texture_names_fields_9(dry_lagoon_thtsubu02_label) },
    { dry_lagoon_f002_texture_list_texture_names_fields_10(dry_lagoon_thtsubu03_label) },
    { dry_lagoon_f002_texture_list_texture_names_fields_11(dry_lagoon_thtsubu04_label) },
    { dry_lagoon_f002_texture_list_texture_names_fields_12(dry_lagoon_thtsubu05_label) },
    { dry_lagoon_f002_texture_list_texture_names_fields_13(dry_lagoon_thtsubu06_label) },
    { dry_lagoon_f002_texture_list_texture_names_fields_14(dry_lagoon_thtsubu07_label) },
    { dry_lagoon_f002_texture_list_texture_names_fields_15(dry_lagoon_thtsubu08_label) },
};

NJS_TEXLIST upgrade_item_texture_list_05 = {
#include "assets/stg18D/upgrade_item_texture_list_05.inc"
    upgrade_item_texture_list_05_fields_0(dry_lagoon_f002_texture_list_texture_names)
};

extern s32 UpgradeParticleUpdate(const UpgradeItemParticleDescriptor *, UpgradeItemParticle *);

NJS_TEXLIST *drylagoon_upgrade_item_pickup_effect_texture_list_pointers[4] = {
#include "assets/stg18D/dry_lagoon_f002_texture_list_texture_lists.inc"
    dry_lagoon_f002_texture_list_texture_lists_fields_0(&upgrade_item_texture_list_03, &upgrade_item_texture_list_01, &upgrade_item_texture_list_02),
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
char dry_lagoon_sonic_rubberunit_text[18] __attribute__((aligned(4))) = "[SONIC]RUBBERUNIT";
