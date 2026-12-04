#include "assets/stg38D/clear_switch.inc"

#include "samt/core.h"
#include "OBJECT/sound_bank_nominal_gc.h"

/* Stage sound cues. */
const SE_TBL cannons_core_knuckles_stage_sound_effect_bank_se_tbl_values[24] = {
ASSET_cannons_core_knuckles_stage_sound_effect_bank_se_tbl_values
};

const SoundBank cannons_core_knuckles_stage_sound_effect_bank_sound_bank = {
#include "assets/stg38D/cannons_core_knuckles_stage_sound_effect_bank_sound_bank.inc"
    cannons_core_knuckles_stage_sound_effect_bank_sound_bank_fields_0((SE_TBL *)cannons_core_knuckles_stage_sound_effect_bank_se_tbl_values)
};
