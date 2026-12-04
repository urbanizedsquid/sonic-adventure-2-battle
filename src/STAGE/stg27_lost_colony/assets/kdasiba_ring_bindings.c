#include "assets/stg27D/kdasiba_ring_bindings.inc"

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST KDasibaTextures;
extern NJS_TEXLIST RingGroupTextures;

NJS_TEXLIST *lost_colony_kdasiba_ring_bindings_texture_lists[] = {
#include "assets/stg27D/lost_colony_kdasiba_ring_bindings_texture_lists.inc"
    lost_colony_kdasiba_ring_bindings_texture_lists_fields_0(&KDasibaTextures, &RingGroupTextures),
};
f32 KDasibaBobAmplitude =
ASSET_KDasibaBobAmplitude
;
s32 KDasibaPhaseStep =
ASSET_KDasibaPhaseStep
;
