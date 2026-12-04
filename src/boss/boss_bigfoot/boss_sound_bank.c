#include "src/boss/boss_bigfoot/assets/sound_effect_table.inc"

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
extern unsigned char big_foot_se_ac_bf_mlt_text[];
extern const SE_TBL big_foot_sound_effect_table_sound_table[20];
extern void SoundLoadMenuBank(void *, const Descriptor *);
const DescriptorStorage big_foot_boss_sound_bank_descriptor_storage_records = {
#include "assets/boss_bigfootD/big_foot_boss_sound_bank_descriptor_storage_records.inc"
    big_foot_boss_sound_bank_descriptor_storage_records_fields_0(big_foot_sound_effect_table_sound_table)
};
void LoadGroboBossSound(void) { SoundLoadMenuBank(big_foot_se_ac_bf_mlt_text, &big_foot_boss_sound_bank_descriptor_storage_records.value); }

unsigned char big_foot_se_ac_bf_mlt_text[13] = "se_ac_bf.mlt";
