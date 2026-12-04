#if defined(STAGE_SOUND_BANK_SAND_OCEAN_2P)
#define ASSET_eggman_tails_stage_sound_bank_sound_table ASSET_sand_ocean_2p_stage_sound_bank_se_tbl_values
#define eggman_tails_stage_sound_bank_sound_entry sand_ocean_2p_stage_sound_bank_se_entry
#define eggman_tails_stage_sound_bank_sound_entry_fields_0 sand_ocean_2p_stage_sound_bank_se_entry_fields_0
#define eggman_tails_stage_sound_bank_sound_table sand_ocean_2p_stage_sound_bank_se_tbl_values
#endif

#if defined(STAGE_SOUND_BANK_SAND_OCEAN_2P)
#include "assets/stg45D/stage_sound_bank.inc"
#else
#include "assets/stg20D/stage_sound_bank.inc"
#endif

#include <samt/core.h>
#include <samt/sonic/sound.h>

size_assert(SE_TBL, 8);
size_assert(SE_ENTRY, 8);

#if defined(STAGE_SOUND_BANK_SAND_OCEAN_2P)
const SE_TBL sand_ocean_2p_stage_sound_bank_se_tbl_values[9] = {
#else
const SE_TBL eggman_tails_stage_sound_bank_sound_table[8] = {
#endif
ASSET_eggman_tails_stage_sound_bank_sound_table
};

const SE_ENTRY eggman_tails_stage_sound_bank_sound_entry = {
#if defined(STAGE_SOUND_BANK_SAND_OCEAN_2P)
#include "assets/stg45D/sand_ocean_2p_stage_sound_bank_se_entry.inc"
#else
#include "assets/stg20D/eggman_tails_stage_sound_bank_sound_entry.inc"
#endif
    eggman_tails_stage_sound_bank_sound_entry_fields_0((SE_TBL *)eggman_tails_stage_sound_bank_sound_table)
};
