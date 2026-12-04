#include "assets/stg22D/solid_motion_model.inc"

#define shared_solid_motion_model_sikake_22_64_texture_name crazy_gadget_sikake_22_64_label_3
#define shared_solid_motion_model_sikake_31_128_texture_name crazy_gadget_sikake_31_128_label_3
#define shared_solid_motion_model_texture_names_copy crazy_gadget_shared_solid_motion_model_texture_names_copy
#define F066Textures crazy_gadget_f066_textures
#define shared_solid_motion_model_signed_halfwords crazy_gadget_solid_motion_model_resource_payload_2
#define shared_solid_motion_model_cnk_normal_stream24_records crazy_gadget_solid_motion_model_resource_payload_3
#define F066Model crazy_gadget_f066_model
#include "src/OBJECT/shared/assets/scene/fixture_models/solid_motion_model.inc"

typedef struct Harmonic {
    int frequency;
    f32 amplitude;
} Harmonic;
size_assert(Harmonic, 8);
extern NJS_TEXLIST crazy_gadget_dust_texture_list;
extern NJS_TEXLIST RingGroupTextures;
#include <OBJECT/ring_textures.h>

#include <OBJECT/wphole.h>

NJS_TEXLIST *crazy_gadget_solid_motion_model_texture_lists_1[4] = {
#include "assets/stg22D/crazy_gadget_solid_motion_model_texture_lists_1.inc"
    crazy_gadget_solid_motion_model_texture_lists_1_fields_0(&F066Textures, &RingGroupTextures, &crazy_gadget_dust_texture_list),
};

Harmonic crazy_gadget_solid_motion_model_harmonics_1[3] = {
ASSET_crazy_gadget_solid_motion_model_harmonics_1
};

Harmonic crazy_gadget_solid_motion_model_harmonics_2[3] = {
ASSET_crazy_gadget_solid_motion_model_harmonics_2
};

Harmonic crazy_gadget_solid_motion_model_harmonics_3[3] = {
ASSET_crazy_gadget_solid_motion_model_harmonics_3
};

CCL_INFO crazy_gadget_solid_motion_model_collision_shapes_1[5] = {
ASSET_crazy_gadget_solid_motion_model_collision_shapes_1
};

CCL_INFO crazy_gadget_solid_motion_model_collision_shapes_2[5] = {
ASSET_crazy_gadget_solid_motion_model_collision_shapes_2
};

Float crazy_gadget_emit_solid_motion_fragments_float_one_1 =
ASSET_crazy_gadget_emit_solid_motion_fragments_float_one_1
;

Float crazy_gadget_emit_solid_motion_fragments_float_one_2 =
ASSET_crazy_gadget_emit_solid_motion_fragments_float_one_2
;

Float crazy_gadget_kd_door_fragment_velocity =
ASSET_lbl_22_data_D95E4
;

NJS_TEXLIST *crazy_gadget_solid_motion_model_texture_lists_2[4] = {
#include "assets/stg22D/crazy_gadget_solid_motion_model_texture_lists_2.inc"
    crazy_gadget_solid_motion_model_texture_lists_2_fields_0(&RingChunkTextureList, &RingGinjaTextureList, &RingGroupTextures),
};

char RingTriggerTaskName[5] __attribute__((aligned(4))) = "Ring";

char crazy_gadget_sikake_33_128_label_2[14] __attribute__((aligned(4))) = "sikake_33_128";

NJS_TEXNAME crazy_gadget_solid_motion_model_texture_names = {
#include "assets/stg22D/crazy_gadget_solid_motion_model_texture_names.inc"
    crazy_gadget_solid_motion_model_texture_names_fields_0(crazy_gadget_sikake_33_128_label_2)
};

NJS_TEXLIST ActivationTrailGlowTextures = {
#include "assets/stg22D/ActivationTrailGlowTextures.inc"
    ActivationTrailGlowTextures_fields_0(&crazy_gadget_solid_motion_model_texture_names)
};

NJS_TEXLIST *crazy_gadget_solid_motion_model_texture_lists_3[4] = {
#include "assets/stg22D/crazy_gadget_solid_motion_model_texture_lists_3.inc"
    crazy_gadget_solid_motion_model_texture_lists_3_fields_0(&ActivationTrailGlowTextures, &RingGroupTextures, &ActivationTrailTextures),
};

Angle ActivationTrailGlowRate0 =
ASSET_ActivationTrailGlowRate0
;

Angle ActivationTrailGlowRate1 =
ASSET_ActivationTrailGlowRate1
;

f32 crazy_gadget_solid_motion_model_float_values_bank_1 =
ASSET_crazy_gadget_solid_motion_model_float_values_bank_1
;

f32 crazy_gadget_solid_motion_model_float_values_bank_2 =
ASSET_crazy_gadget_solid_motion_model_float_values_bank_2
;

f32 crazy_gadget_solid_motion_model_float_values_bank_3 =
ASSET_crazy_gadget_solid_motion_model_float_values_bank_3
;
