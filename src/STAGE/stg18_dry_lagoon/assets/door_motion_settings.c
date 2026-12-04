#include "assets/stg18D/door_motion_settings.inc"

#include <samt/core.h>
#include <samt/ninja/ninja.h>
#include <samt/sonic/c_colli/ccl_info.h>
#define shared_solid_motion_model_sikake_22_64_texture_name dry_lagoon_sikake_22_64_label_2
#define shared_solid_motion_model_sikake_31_128_texture_name dry_lagoon_sikake_31_128_label_2
#define shared_solid_motion_model_texture_names_copy dry_lagoon_shared_solid_motion_model_texture_names_copy
#define F066Textures dry_lagoon_door_motion_settings_texture_list
#define shared_solid_motion_model_signed_halfwords dry_lagoon_door_motion_settings_resource_payload_1
#define shared_solid_motion_model_cnk_normal_stream24_records dry_lagoon_door_motion_settings_resource_payload_2
#define F066Model dry_lagoon_f066_model
#include "src/OBJECT/shared/assets/scene/fixture_models/solid_motion_model.inc"

typedef struct Harmonic {
    int frequency;
    float amplitude;
} Harmonic;

size_assert(Harmonic, 8);
size_assert(CCL_INFO, 48);
extern NJS_TEXLIST dry_lagoon_door_motion_settings_texture_list;
extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST dry_lagoon_dust_textures_texture_list;

NJS_TEXLIST *dry_lagoon_door_motion_settings_texture_lists[4] = {
#include "assets/stg18D/dry_lagoon_door_motion_settings_texture_lists.inc"
    dry_lagoon_door_motion_settings_texture_lists_fields_0(&dry_lagoon_door_motion_settings_texture_list, &RingGroupTextures, &dry_lagoon_dust_textures_texture_list),
};

Harmonic dry_lagoon_door_motion_settings_harmonics_1[3] = {
ASSET_dry_lagoon_door_motion_settings_harmonics_1
};

Harmonic dry_lagoon_door_motion_settings_harmonics_2[3] = {
ASSET_dry_lagoon_door_motion_settings_harmonics_2
};

Harmonic dry_lagoon_door_motion_settings_harmonics_3[3] = {
ASSET_dry_lagoon_door_motion_settings_harmonics_3
};

CCL_INFO dry_lagoon_door_motion_settings_collision_shapes_1[5] = {
ASSET_dry_lagoon_door_motion_settings_collision_shapes_1
};
CCL_INFO dry_lagoon_door_motion_settings_collision_shapes_2[5] = {
ASSET_dry_lagoon_door_motion_settings_collision_shapes_2
};

float dry_lagoon_emit_solid_motion_fragments_float_one_1 =
ASSET_dry_lagoon_emit_solid_motion_fragments_float_one_1
;
float dry_lagoon_emit_solid_motion_fragments_float_one_2 =
ASSET_dry_lagoon_emit_solid_motion_fragments_float_one_2
;
float dry_lagoon_kd_door_fragment_velocity =
ASSET_lbl_18_data_EA244
;

#include "assets/stg18D/door_motion_settings_part_02.inc"

#include "samt/core.h"
#include "samt/ninja/njtexture.h"
#include <stddef.h>

extern NJS_TEXLIST RingGroupTextures;
#include <OBJECT/ring_textures.h>

#include <OBJECT/wphole.h>

NJS_TEXLIST *dry_lagoon_ring_trigger_resources_texture_lists_1[4] = {
#include "assets/stg18D/dry_lagoon_ring_trigger_resources_texture_lists_1.inc"
    dry_lagoon_ring_trigger_resources_texture_lists_1_fields_0(&RingChunkTextureList, &RingGinjaTextureList, &RingGroupTextures),
};

char RingTriggerTaskName[5] __attribute__((aligned(4))) = "Ring";

char dry_lagoon_sikake_33_128_label[14] __attribute__((aligned(4))) = "sikake_33_128";

NJS_TEXNAME dry_lagoon_ring_trigger_resources_texture_names = {
#include "assets/stg18D/dry_lagoon_ring_trigger_resources_texture_names.inc"
    dry_lagoon_ring_trigger_resources_texture_names_fields_0(dry_lagoon_sikake_33_128_label)
};

NJS_TEXLIST ActivationTrailGlowTextures = {
#include "assets/stg18D/ActivationTrailGlowTextures.inc"
    ActivationTrailGlowTextures_fields_0(&dry_lagoon_ring_trigger_resources_texture_names)
};

NJS_TEXLIST *dry_lagoon_ring_trigger_resources_texture_lists_2[4] = {
#include "assets/stg18D/dry_lagoon_ring_trigger_resources_texture_lists_2.inc"
    dry_lagoon_ring_trigger_resources_texture_lists_2_fields_0(&ActivationTrailGlowTextures, &RingGroupTextures, &ActivationTrailTextures),
};

Angle ActivationTrailGlowRate0 =
ASSET_ActivationTrailGlowRate0
;

Angle ActivationTrailGlowRate1 =
ASSET_ActivationTrailGlowRate1
;

f32 ActivationGCRadiusBase =
ASSET_ActivationGCRadiusBase
;

f32 ActivationGCRadiusFactor =
ASSET_ActivationGCRadiusFactor
;

#include <common/activation_field.h>

f32 ActivationGCWidth = 0.4f;
