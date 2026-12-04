#include "assets/stg03D/kd_platform_render_controls.inc"

#include "OBJECT/chunk_geometry.h"
extern NJS_TEXLIST KDasibaTextures;
extern NJS_TEXLIST RingGroupTextures;

NJS_TEXLIST *shared_kd_platform_render_controls_texture_lists[3] = {
#include "assets/stg03D/shared_kd_platform_render_controls_resource_payload.inc"
    shared_kd_platform_render_controls_resource_payload_fields_0(&KDasibaTextures, &RingGroupTextures),
};

f32 KDasibaBobAmplitude =
ASSET_KDasibaBobAmplitude
;
s32 KDasibaPhaseStep =
ASSET_KDasibaPhaseStep
;
