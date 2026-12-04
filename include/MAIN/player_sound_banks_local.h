#ifndef MAIN_PLAYER_SOUND_BANKS_LOCAL_H
#define MAIN_PLAYER_SOUND_BANKS_LOCAL_H

#include <samt/core.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/player.h>
#include <stddef.h>
#include <string.h>

/* The shared eight-byte bank record is the SDK sound entry list. */
typedef SE_ENTRY SoundBank;

typedef struct SoundBankSlots {
    const SoundBank *banks[8];
} SoundBankSlots;

typedef struct CharacterSoundBank {
    s8 selector;
    const char *archive;
    const SoundBank *bank;
} CharacterSoundBank;

typedef struct CharacterVoiceBank {
    s8 mode;
    s8 selector;
    const char *file0;
    const char *file1;
    const SoundBank *bank;
} CharacterVoiceBank;

#define BANK_ASSERT(name, test) typedef char bank_##name[(test) ? 1 : -1]
BANK_ASSERT(bank, sizeof(SoundBank) == 8 && offsetof(SoundBank, se_tbl) == 4);
BANK_ASSERT(slots, sizeof(SoundBankSlots) == 0x20 && offsetof(SoundBankSlots, banks[7]) == 0x1C);
BANK_ASSERT(sound, sizeof(CharacterSoundBank) == 12 && offsetof(CharacterSoundBank, archive) == 4 && offsetof(CharacterSoundBank, bank) == 8);
BANK_ASSERT(voice, sizeof(CharacterVoiceBank) == 16 && offsetof(CharacterVoiceBank, selector) == 1 && offsetof(CharacterVoiceBank, file0) == 4 && offsetof(CharacterVoiceBank, file1) == 8 && offsetof(CharacterVoiceBank, bank) == 12);
BANK_ASSERT(settings, sizeof(Sa2GameState) == 0xF0 && offsetof(Sa2GameState, languageAndSystemBytes[2]) == 0x12 && offsetof(Sa2GameState, TWO_PLAYER) == 0x1E);
#undef BANK_ASSERT

extern const SoundBank sound_common_slot0_bank;
extern const SoundBank sound_common_slot1_bank;
extern const SoundBank sound_common_slot4_bank;
extern const SoundBank sound_common_slot7_bank;
typedef struct PlayerSoundBankTables {
    SE_TBL effects[30];
    union {
        struct {
            CharacterSoundBank characterSounds[8];
            CharacterSoundBank battleSounds[8];
            CharacterVoiceBank characterVoices[10];
            CharacterVoiceBank battleVoices[7];
        } banks;
        /* The retail lookup scans ten 12-byte records from either sound bank. */
        CharacterSoundBank soundLookup[18];
    } lookup;
} PlayerSoundBankTables;
size_assert(PlayerSoundBankTables, 0x2C0);
static_assert(offsetof(PlayerSoundBankTables, lookup.soundLookup[0]) == 0xF0);
static_assert(offsetof(PlayerSoundBankTables, lookup.soundLookup[8]) == 0x150);
static_assert(offsetof(PlayerSoundBankTables, lookup.banks.characterVoices) == 0x1B0);
static_assert(offsetof(PlayerSoundBankTables, lookup.banks.battleVoices) == 0x250);

s32 FindOtherLivePlayer(s32 player);
s32 GetPlayerCharacter(s32 player);
s32 LoadIndexedSoundBankFile(s32 bank, const char *filename);
s32 SoundLoadCharacterBank(const char *filename);
void SoundGetIndexedCommonBank(const SoundBank **slot, s32 selector);
void SoundLoadPlayerBankSlots(s32 selector, SoundBankSlots *context);
void SoundAttachStageBankSlots(const SoundBank **banks);
void SoundAttachCommonBankSlots(const SoundBank **banks);
void SoundLoadCharacterAndVoiceBanks(s32 selector, const SoundBank **soundOut, const SoundBank **voiceOut);
void SoundLoadModeVoiceBank(s32 mode, s32 selector, const SoundBank **voiceOut);

#endif
