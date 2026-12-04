#include "assets/advertiseD/startup_sound_effects.inc"

#include <samt/core.h>
#include <samt/sonic/sound.h>
#include <OBJECT/sound_bank_nominal_gc.h>

size_assert(SE_TBL, 8);

const SE_TBL advertise_startup_sound_effects_se_tbl_values[9] = {
ASSET_advertise_startup_sound_effects_se_tbl_values
};

const SoundBank advertise_startup_sound_effects_sound_bank = {
#include "assets/advertiseD/advertise_startup_sound_effects_sound_bank.inc"
    advertise_startup_sound_effects_sound_bank_fields_0((SE_TBL *)advertise_startup_sound_effects_se_tbl_values)
};
