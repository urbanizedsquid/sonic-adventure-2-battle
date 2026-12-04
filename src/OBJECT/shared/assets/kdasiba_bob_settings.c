#include "assets/stg31D/kdasiba_bob_settings.inc"

#include "OBJECT/o_kdasiba.h"
#include "samt/ninja/njtexture.h"

extern NJS_TEXLIST RingGroupTextures;

NJS_TEXLIST *green_hill_kdasiba_bob_settings_texture_list_table[3] = {
#include "assets/stg31D/green_hill_kdasiba_bob_settings_texture_list_table.inc"
    green_hill_kdasiba_bob_settings_texture_list_table_fields_0(&KDasibaTextures, &RingGroupTextures),
};

f32 KDasibaBobAmplitude =
ASSET_KDasibaBobAmplitude
;
s32 KDasibaPhaseStep =
ASSET_KDasibaPhaseStep
;
