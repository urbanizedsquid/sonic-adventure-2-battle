#include "assets/boss_fdogD/sound_bank_load.inc"

unsigned char shared_sound_bank_load_se_ac_bf_mlt_text[13] = {
ASSET_shared_sound_bank_load_se_ac_bf_mlt_text
};

#include "samt/core.h"
#include "samt/sonic/sound.h"

size_assert(SE_TBL, 8);

const SE_TBL shared_sound_bank_load_se_tbl_records[20] = {
ASSET_shared_sound_bank_load_se_tbl_records
};

#include "samt/core.h"
#include "samt/sonic/sound.h"

typedef struct Descriptor {
    unsigned char type;
    unsigned char reserved[3];
    const void *payload;
} Descriptor;
/* The original descriptor allocation requires eight-byte alignment. */
typedef union DescriptorStorage {
    Descriptor value;
    double alignment;
} DescriptorStorage;
extern unsigned char shared_sound_bank_load_se_ac_bf_mlt_text[];
extern const SE_TBL shared_sound_bank_load_se_tbl_records[20];
extern void SoundLoadMenuBank(void *, const Descriptor *);
const DescriptorStorage shared_sound_bank_load_descriptor_storage_records = {
#include "assets/boss_fdogD/shared_sound_bank_load_descriptor_storage_records.inc"
    shared_sound_bank_load_descriptor_storage_records_fields_0(shared_sound_bank_load_se_tbl_records)
};
void LoadGroboBossSound(void) { SoundLoadMenuBank(shared_sound_bank_load_se_ac_bf_mlt_text, &shared_sound_bank_load_descriptor_storage_records.value); }
