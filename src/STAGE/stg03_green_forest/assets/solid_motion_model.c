#include "assets/stg03D/solid_motion_model.inc"

/* Keep the Stage03 bindings for the shared provider. */
#define F066Textures green_forest_door_model_textures
#define F066Model green_forest_solid_motion_model_resource_payload
#include "src/OBJECT/shared/assets/scene/fixture_models/solid_motion_model.inc"


#include "common/harmonic_term_gc.h"

#define DoorModelTextures green_forest_door_model_textures
#define DoorEffectTextures green_forest_door_effect_textures
#define DoorShakeY green_forest_door_shake_y
#define DoorShakeX green_forest_door_shake_x
#define DoorShakeZ green_forest_door_shake_z
#define DoorUprightCollision green_forest_door_upright_collision
#define DoorHorizontalCollision green_forest_door_horizontal_collision
#define DoorFragmentScale green_forest_emit_solid_motion_fragments_float_one_1
#include "src/common/assets/door_motion_and_collision_settings.inc"

#include <OBJECT/ring_textures.h>


f32 green_forest_emit_solid_motion_fragments_float_one_2 =
ASSET_green_forest_emit_solid_motion_fragments_float_one_2
;
f32 green_forest_kd_door_fragment_velocity =
ASSET_lbl_3_data_EFB04
;

NJS_TEXLIST *green_forest_solid_motion_model_texture_lists[4] = {
#include "assets/stg03D/green_forest_solid_motion_model_texture_lists.inc"
    green_forest_solid_motion_model_texture_lists_fields_0(&RingChunkTextureList, &RingGinjaTextureList, &RingGroupTextures),
};

char RingTriggerTaskName[5] __attribute__((aligned(4))) = "Ring";

#include "assets/stg03D/sikake_33_textures.inc"

#include "src/STAGE/shared/assets/scene/texture_banks/sikake_33_textures.inc"

extern NJS_TEXLIST ActivationTrailGlowTextures;
extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST ActivationTrailTextures;

NJS_TEXLIST *green_forest_sikake_33_textures_texture_lists[4] = {
#include "assets/stg03D/green_forest_sikake_33_textures_texture_lists.inc"
    green_forest_sikake_33_textures_texture_lists_fields_0(&ActivationTrailGlowTextures, &RingGroupTextures, &ActivationTrailTextures),
};
Angle ActivationTrailGlowRate0 =
ASSET_ActivationTrailGlowRate0
;
