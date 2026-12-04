#include "include/chao/shared/al_particle_gc_local.h"

typedef AL_PARTICLE_GC UpgradeItemParticle;
typedef AL_PARTICLE_GC_DESCRIPTOR UpgradeItemParticleDescriptor;

extern NJS_TEXLIST upgrade_item_texture_list_01;
extern NJS_TEXLIST upgrade_item_texture_list_02;
extern NJS_TEXLIST upgrade_item_texture_list_03;


extern s32 UpgradeParticleUpdate(const UpgradeItemParticleDescriptor *, UpgradeItemParticle *);

NJS_TEXLIST *short_city_2p_upgrade_effect_settings_texture_list_table[4] = { &upgrade_item_texture_list_03, &upgrade_item_texture_list_01, &upgrade_item_texture_list_02, NULL };

CCL_INFO upgrade_item_collision_shapes = { 0, 1, 112, 0, 0x00682004u, { 0.0f, 15.0f, 0.0f }, 15.0f, 15.0f, 0.0f, 0.0f, 0, 0, 0 };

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

Float upgrade_item_animated_billboard_size = 3.5f;

Sint32 upgrade_item_animated_billboard_color = -1;

Float upgrade_item_pickup_glow_y_offset = 20.0f;

Float upgrade_item_particle_velocity_jitter = 0.200000003f;

Float upgrade_item_slow_growing_particle_initial_size = 0.5f;

Float upgrade_item_fast_growing_particle_initial_size = 0.699999988f;

Float upgrade_item_indexed_particle_initial_size = 2.5f;

Float upgrade_item_slow_growing_particle_base_y_velocity = 0.0250000004f;

Uint32 upgrade_item_slow_growing_particle_interval = 15u;

Uint32 upgrade_item_fast_growing_particle_interval = 40u;

Uint32 upgrade_item_indexed_particle_interval = 50u;

Float upgrade_item_orbit_center_billboard_size = 3.5f;

Float upgrade_item_orbiting_billboard_size = 1.0f;

Sint32 upgrade_item_orbit_center_billboard_color = -1;

Float upgrade_item_sprite_orbit_radius_z = 6.0f;

Sint32 upgrade_item_orbiting_sprite_count = 10;

Sint32 upgrade_item_sprite_orbit_pitch_rate = 200;

Sint32 upgrade_item_sprite_orbit_yaw_rate = 300;

Sint32 upgrade_item_sprite_orbit_pitch_spacing = 6553;

Sint32 upgrade_item_sprite_orbit_yaw_spacing = 6553;

char short_city_2p_upgrade_effect_settings_characters_01[18] __attribute__((aligned(4))) = "[SONIC]RUBBERUNIT";

char short_city_2p_upgrade_effect_settings_characters_02[13] __attribute__((aligned(4))) = "[SONIC]SHOES";

char short_city_2p_upgrade_effect_settings_characters_03[17] __attribute__((aligned(4))) = "[SONIC]FLAMERING";

char short_city_2p_upgrade_effect_settings_characters_04[14] __attribute__((aligned(4))) = "[SHADOW]SHOES";

char short_city_2p_upgrade_effect_settings_characters_05[18] __attribute__((aligned(4))) = "[SHADOW]FLAMERING";
