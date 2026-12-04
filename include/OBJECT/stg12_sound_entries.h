#ifndef STG12_SOUND_ENTRIES_H
#define STG12_SOUND_ENTRIES_H
#include <samt/core.h>
#include <stddef.h>
/* Exact SE_TBL tag, fields and widths from the SDK sound interface, without
 * importing unrelated function declarations into the standalone stage loader. */
typedef struct _SE_TBL {
    s8 bank;
    s8 list;
    s8 pri;
    s8 attr;
    s16 timer;
    s16 range;
} SE_TBL;
/* Read-only stage instance of the SDK count/table descriptor. The legacy
 * manager receives its address through its existing opaque pointer ABI. */
typedef struct STG12_READONLY_SOUND_BANK {
    u8 entry_num;
    const SE_TBL *se_tbl;
} STG12_READONLY_SOUND_BANK;
typedef char sound_entry_size[sizeof(SE_TBL)==8?1:-1];
typedef char sound_entry_timer[offsetof(SE_TBL,timer)==4?1:-1];
typedef char sound_bank_size[sizeof(STG12_READONLY_SOUND_BANK)==8?1:-1];
typedef char sound_bank_entries[offsetof(STG12_READONLY_SOUND_BANK,se_tbl)==4?1:-1];
extern const SE_TBL weapons_bed_stage_subprogram_sound_table[8];
#endif
