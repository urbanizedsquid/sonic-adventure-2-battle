#ifndef SOUND_BANK_NOMINAL_GC_H
#define SOUND_BANK_NOMINAL_GC_H
#include <samt/core.h>
#include <samt/sonic/sound.h>
#include <stddef.h>
/* Actual manager interface: byte count, natural alignment, then SE_TBL*.
 * Same layout as SDK SE_ENTRY; retain the established SoundBank public tag.
 * No explicit padding member and no encoded count word.
 */
typedef struct SoundBank {
    u8 count;
    SE_TBL *entries;
} SoundBank;
typedef char SoundBankSize8[sizeof(SoundBank)==8 ? 1 : -1];
typedef char SoundBankCount0[offsetof(SoundBank,count)==0 ? 1 : -1];
typedef char SoundBankEntries4[offsetof(SoundBank,entries)==4 ? 1 : -1];
typedef char SoundBankSDKSize[sizeof(SoundBank)==sizeof(SE_ENTRY) ? 1 : -1];
typedef char SoundBankSDKPointer[offsetof(SoundBank,entries)==offsetof(SE_ENTRY,se_tbl) ? 1 : -1];
#endif
