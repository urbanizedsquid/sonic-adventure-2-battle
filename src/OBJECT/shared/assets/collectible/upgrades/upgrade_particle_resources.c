#include "assets/stg53D/upgrade_particle_resources.inc"

#include "common/upgrade_item_effect_and_score_trigger.h"

extern char hidden_base_thhikari01_label[];

char cosmic_wall_2p_upgrade_particle_thhikari02_texture_name[11] __attribute__((aligned(4))) = "thhikari02";
char cosmic_wall_2p_upgrade_particle_thhikari03_texture_name[11] __attribute__((aligned(4))) = "thhikari03";
char cosmic_wall_2p_upgrade_particle_thhikari04_texture_name[11] __attribute__((aligned(4))) = "thhikari04";
char cosmic_wall_2p_upgrade_particle_thhikari05_texture_name[11] __attribute__((aligned(4))) = "thhikari05";
char cosmic_wall_2p_upgrade_particle_thhikari06_texture_name[11] __attribute__((aligned(4))) = "thhikari06";
char cosmic_wall_2p_upgrade_particle_thhikari07_texture_name[11] __attribute__((aligned(4))) = "thhikari07";
char cosmic_wall_2p_upgrade_particle_thhikari08_texture_name[11] __attribute__((aligned(4))) = "thhikari08";
char cosmic_wall_2p_upgrade_particle_thtsubu01_texture_name[10] __attribute__((aligned(4))) = "thtsubu01";
char cosmic_wall_2p_upgrade_particle_thtsubu02_texture_name[10] __attribute__((aligned(4))) = "thtsubu02";
char cosmic_wall_2p_upgrade_particle_thtsubu03_texture_name[10] __attribute__((aligned(4))) = "thtsubu03";
char cosmic_wall_2p_upgrade_particle_thtsubu04_texture_name[10] __attribute__((aligned(4))) = "thtsubu04";
char cosmic_wall_2p_upgrade_particle_thtsubu05_texture_name[10] __attribute__((aligned(4))) = "thtsubu05";
char cosmic_wall_2p_upgrade_particle_thtsubu06_texture_name[10] __attribute__((aligned(4))) = "thtsubu06";
char cosmic_wall_2p_upgrade_particle_thtsubu07_texture_name[10] __attribute__((aligned(4))) = "thtsubu07";
char cosmic_wall_2p_upgrade_particle_thtsubu08_texture_name[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME CosmicWall2pUpgradeParticleTextureNames[16] = {
#include "assets/stg53D/CosmicWall2pUpgradeParticleTextureNames.inc"
    { CosmicWall2pUpgradeParticleTextureNames_fields_0(hidden_base_thhikari01_label) },
    { CosmicWall2pUpgradeParticleTextureNames_fields_1(cosmic_wall_2p_upgrade_particle_thhikari02_texture_name) },
    { CosmicWall2pUpgradeParticleTextureNames_fields_2(cosmic_wall_2p_upgrade_particle_thhikari03_texture_name) },
    { CosmicWall2pUpgradeParticleTextureNames_fields_3(cosmic_wall_2p_upgrade_particle_thhikari04_texture_name) },
    { CosmicWall2pUpgradeParticleTextureNames_fields_4(cosmic_wall_2p_upgrade_particle_thhikari05_texture_name) },
    { CosmicWall2pUpgradeParticleTextureNames_fields_5(cosmic_wall_2p_upgrade_particle_thhikari06_texture_name) },
    { CosmicWall2pUpgradeParticleTextureNames_fields_6(cosmic_wall_2p_upgrade_particle_thhikari07_texture_name) },
    { CosmicWall2pUpgradeParticleTextureNames_fields_7(cosmic_wall_2p_upgrade_particle_thhikari08_texture_name) },
    { CosmicWall2pUpgradeParticleTextureNames_fields_8(cosmic_wall_2p_upgrade_particle_thtsubu01_texture_name) },
    { CosmicWall2pUpgradeParticleTextureNames_fields_9(cosmic_wall_2p_upgrade_particle_thtsubu02_texture_name) },
    { CosmicWall2pUpgradeParticleTextureNames_fields_10(cosmic_wall_2p_upgrade_particle_thtsubu03_texture_name) },
    { CosmicWall2pUpgradeParticleTextureNames_fields_11(cosmic_wall_2p_upgrade_particle_thtsubu04_texture_name) },
    { CosmicWall2pUpgradeParticleTextureNames_fields_12(cosmic_wall_2p_upgrade_particle_thtsubu05_texture_name) },
    { CosmicWall2pUpgradeParticleTextureNames_fields_13(cosmic_wall_2p_upgrade_particle_thtsubu06_texture_name) },
    { CosmicWall2pUpgradeParticleTextureNames_fields_14(cosmic_wall_2p_upgrade_particle_thtsubu07_texture_name) },
    { CosmicWall2pUpgradeParticleTextureNames_fields_15(cosmic_wall_2p_upgrade_particle_thtsubu08_texture_name) },
};

NJS_TEXLIST upgrade_item_texture_list_05 = {
#include "assets/stg53D/upgrade_item_texture_list_05.inc"
    upgrade_item_texture_list_05_fields_0(CosmicWall2pUpgradeParticleTextureNames)
};

extern s32 UpgradeParticleUpdate(const UpgradeItemParticleDescriptor *, UpgradeItemParticle *);

NJS_TEXLIST *CosmicWall2pUpgradeParticleTextureListPointers[4] = {
#include "assets/stg53D/CosmicWall2pUpgradeParticleTextureListPointers.inc"
    CosmicWall2pUpgradeParticleTextureListPointers_fields_0(&upgrade_item_texture_list_03, &upgrade_item_texture_list_01, &upgrade_item_texture_list_02),
};

CCL_INFO upgrade_item_collision_shapes = {
ASSET_upgrade_item_collision_shapes
};

UpgradeItemParticleDescriptor upgrade_item_resource_descriptor_01 = {
    0x1u, &upgrade_item_texture_list_04, 4, 5,
    1.0f, 0.97299999f, -0.00499999989f, 0.00999999978f,
    UpgradeParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL,
};

UpgradeItemParticleDescriptor upgrade_item_resource_descriptor_02 = {
    0x1u, &upgrade_item_texture_list_04, 5, 6,
    1.0f, 0.97299999f, -0.00300000003f, 0.0299999993f,
    UpgradeParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL,
};

UpgradeItemParticleDescriptor upgrade_item_resource_descriptor_03[2] = {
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

Float upgrade_item_animated_billboard_size =
ASSET_upgrade_item_animated_billboard_size
;
Sint32 upgrade_item_animated_billboard_color =
ASSET_upgrade_item_animated_billboard_color
;
Float upgrade_item_pickup_glow_y_offset =
ASSET_upgrade_item_pickup_glow_y_offset
;
Float upgrade_item_particle_velocity_jitter =
ASSET_upgrade_item_particle_velocity_jitter
;
Float upgrade_item_slow_growing_particle_initial_size =
ASSET_upgrade_item_slow_growing_particle_initial_size
;
Float upgrade_item_fast_growing_particle_initial_size =
ASSET_upgrade_item_fast_growing_particle_initial_size
;
Float upgrade_item_indexed_particle_initial_size =
ASSET_upgrade_item_indexed_particle_initial_size
;
Float upgrade_item_slow_growing_particle_base_y_velocity =
ASSET_upgrade_item_slow_growing_particle_base_y_velocity
;
Uint32 upgrade_item_slow_growing_particle_interval =
ASSET_upgrade_item_slow_growing_particle_interval
;
Uint32 upgrade_item_fast_growing_particle_interval =
ASSET_upgrade_item_fast_growing_particle_interval
;
Uint32 upgrade_item_indexed_particle_interval =
ASSET_upgrade_item_indexed_particle_interval
;
Float upgrade_item_orbit_center_billboard_size =
ASSET_upgrade_item_orbit_center_billboard_size
;
Float upgrade_item_orbiting_billboard_size =
ASSET_upgrade_item_orbiting_billboard_size
;
Sint32 upgrade_item_orbit_center_billboard_color =
ASSET_upgrade_item_orbit_center_billboard_color
;
Float upgrade_item_sprite_orbit_radius_z =
ASSET_upgrade_item_sprite_orbit_radius_z
;
Sint32 upgrade_item_orbiting_sprite_count =
ASSET_upgrade_item_orbiting_sprite_count
;
Sint32 upgrade_item_sprite_orbit_pitch_rate =
ASSET_upgrade_item_sprite_orbit_pitch_rate
;
Sint32 upgrade_item_sprite_orbit_yaw_rate =
ASSET_upgrade_item_sprite_orbit_yaw_rate
;
Sint32 upgrade_item_sprite_orbit_pitch_spacing =
ASSET_upgrade_item_sprite_orbit_pitch_spacing
;
Sint32 upgrade_item_sprite_orbit_yaw_spacing =
ASSET_upgrade_item_sprite_orbit_yaw_spacing
;


char CosmicWall2pUpgradeParticleCharacters_01[18] __attribute__((aligned(4))) = "[SONIC]RUBBERUNIT";
char CosmicWall2pUpgradeParticleCharacters_02[13] __attribute__((aligned(4))) = "[SONIC]SHOES";
char CosmicWall2pUpgradeParticleCharacters_03[17] __attribute__((aligned(4))) = "[SONIC]FLAMERING";
char CosmicWall2pUpgradeParticleCharacters_04[14] __attribute__((aligned(4))) = "[SHADOW]SHOES";
char CosmicWall2pUpgradeParticleCharacters_05[18] __attribute__((aligned(4))) = "[SHADOW]FLAMERING";
