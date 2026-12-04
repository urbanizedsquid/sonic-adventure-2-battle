#include "assets/stg48D/hidden_base_sound_bank.inc"

#include "samt/core.h"
#include "samt/sonic/sound.h"

size_assert(SE_TBL, 8);

const SE_TBL hidden_base_2p_hidden_base_sound_bank_se_tbl_values[9] = {
ASSET_hidden_base_2p_hidden_base_sound_bank_se_tbl_values
};

size_assert(SE_ENTRY, 8);

const SE_ENTRY hidden_base_2p_hidden_base_sound_bank_se_entry = {
#include "assets/stg48D/hidden_base_2p_hidden_base_sound_bank_se_entry.inc"
    hidden_base_2p_hidden_base_sound_bank_se_entry_fields_0((SE_TBL *)hidden_base_2p_hidden_base_sound_bank_se_tbl_values)
};
