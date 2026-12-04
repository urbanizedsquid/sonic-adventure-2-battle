#include "assets/main/player_sound_banks.inc"

#include <MAIN/player_sound_banks_local.h>

typedef struct PlayerSoundCatalog {
    SE_TBL firstEffects[39];
    SE_TBL secondEffects[41];
    PlayerSoundBankTables banks;
} PlayerSoundCatalog;
size_assert(PlayerSoundCatalog, 0x540);
static_assert(offsetof(PlayerSoundCatalog, banks) == 0x280);
extern PlayerSoundCatalog player_sound_catalog;



void SoundGetIndexedCommonBank(const SoundBank **slot, s32 selector)
{
    const SoundBank *bank;

    switch ((s8)selector) {
    case 0: bank = &sound_common_slot0_bank;
    break;
    case 1: bank = &sound_common_slot1_bank;
    break;
    case 4: bank = &sound_common_slot4_bank;
    break;
    case 7: bank = &sound_common_slot7_bank;
    break;
    default: bank = 0;
    break;
    }
    if (bank) {
        *slot = bank;
        return;
    }
    *slot = 0;
}


void SoundLoadPlayerBankSlots(s32 selector, SoundBankSlots *context)
{
    s8 i = 0;
    const PlayerSoundCatalog *catalog = &player_sound_catalog;
    const CharacterSoundBank *sound = &catalog->banks.lookup.soundLookup[0];
    const CharacterVoiceBank *voice = catalog->banks.lookup.banks.characterVoices;
    const char *file;
    s32 language;
    const SoundBank **voiceOut;
    char filename[128];

    context->banks[0] = &sound_common_slot0_bank;
    context->banks[7] = &sound_common_slot7_bank;
    for (; i < 10; ++sound, ++voice, ++i) {
        if (sound->selector == selector) break;
    }
    if (i == 10) {
        sound = &catalog->banks.lookup.soundLookup[0];
        voice = catalog->banks.lookup.banks.characterVoices;
    }
    voiceOut = &context->banks[3];
    language = sa2GameState.languageAndSystemBytes[2];
    switch (language) {
    case 0:
        file = voice->file0;
        break;
    default:
        file = voice->file1;
        break;
    }
    if (file) {
        strcpy(filename, file);
        LoadIndexedSoundBankFile(3, filename);
    }
    if (voice->bank) *voiceOut = voice->bank;
    else *voiceOut = 0;
    if (sound->bank) context->banks[2] = sound->bank;
    /* Original clears slot 3 here, leaving slot 2 unchanged. */
    else *voiceOut = 0;
}

void SoundAttachStageBankSlots(const SoundBank **banks)
{
    /* Missing entries leave the corresponding caller slots unchanged. */
    if (sound_common_slot4_bank.se_tbl) banks[4] = &sound_common_slot4_bank;
    if (sound_common_slot7_bank.se_tbl) banks[7] = &sound_common_slot7_bank;
}

void SoundAttachCommonBankSlots(const SoundBank **banks)
{
    banks[0] = &sound_common_slot0_bank;
    if (sound_common_slot1_bank.se_tbl) banks[1] = &sound_common_slot1_bank;
}

/* Original schedules table setup and saves/restores r26-r31 with stmw/lmw. */
void SoundLoadCharacterAndVoiceBanks(s32 selector, const SoundBank **soundOut,
                                     const SoundBank **voiceOut)
{
    struct {
        const CharacterSoundBank *sound;
        const CharacterVoiceBank *voice;
    } tables;
    const PlayerSoundCatalog *catalog = &player_sound_catalog;
    const CharacterVoiceBank *first;
    const char *file;
    const char *archive;
    s32 language;
    s8 mode = sa2GameState.TWO_PLAYER;
    s8 i;
    s32 character;
    s8 voiceIndex;
    char filename[128];

    if (!mode) tables.sound = &catalog->banks.lookup.soundLookup[0];
    else tables.sound = &catalog->banks.lookup.soundLookup[8];
    for (i = 0; i < 10; ++tables.sound, ++i) {
        if (tables.sound->selector == selector) break;
    }
    if (i == 10) tables.sound = &catalog->banks.lookup.soundLookup[0];
    if (mode) {
        character = GetPlayerCharacter(FindOtherLivePlayer(0));
        first = catalog->banks.lookup.banks.battleVoices;
        tables.voice = first;
        for (voiceIndex = 0; voiceIndex < 7; ++tables.voice, ++voiceIndex) {
            if (tables.voice->selector == selector || tables.voice->selector == character) break;
        }
        if (voiceIndex == 7) tables.voice = first;
    } else {
        tables.voice = catalog->banks.lookup.banks.characterVoices;
        for (voiceIndex = 0; voiceIndex < 10; ++tables.voice, ++voiceIndex) {
            if (tables.voice->selector == selector) break;
        }
        if (voiceIndex == 10) tables.voice = catalog->banks.lookup.banks.characterVoices;
    }
    archive = tables.sound->archive;
    if (archive != NULL) SoundLoadCharacterBank(archive);
    if (tables.sound->bank) *soundOut = tables.sound->bank;
    else *soundOut = 0;
    language = sa2GameState.languageAndSystemBytes[2];
    switch (language) {
    case 0:
        file = tables.voice->file0;
        break;
    default:
        file = tables.voice->file1;
        break;
    }
    if (file) {
        strcpy(filename, file);
        LoadIndexedSoundBankFile(3, filename);
    }
    if (tables.voice->bank) *voiceOut = tables.voice->bank;
    else *voiceOut = 0;
}

static inline s32 VoiceSelectorMatches(s8 stored, s32 requested)
{
    return stored == requested;
}

void SoundLoadModeVoiceBank(s32 mode, s32 selector, const SoundBank **voiceOut)
{
    const PlayerSoundCatalog *catalog = &player_sound_catalog;
    const CharacterVoiceBank *voice;
    const char *file;
    s32 language;
    s8 i;
    s32 character;

    if (mode == 2) {
        struct {
            const CharacterVoiceBank *current;
            const CharacterVoiceBank *first;
        } scan;

        character = GetPlayerCharacter(FindOtherLivePlayer(0));
        scan.current = scan.first = catalog->banks.lookup.banks.battleVoices;
        voice = scan.current;
        for (i = 0; i < 7; voice = scan.current + 1, ++i) {
            if (VoiceSelectorMatches((scan.current = voice)->selector, selector) ||
                voice->selector == character) {
                break;
            }
        }
        if (i == 7) {
            voice = scan.first;
        }
    } else {
        voice = catalog->banks.lookup.banks.characterVoices;
        for (i = 0; i < 10; ++voice, ++i) {
            if (voice->selector == selector) break;
        }
        if (i == 10) voice = catalog->banks.lookup.banks.characterVoices;
    }
    language = sa2GameState.languageAndSystemBytes[2];
    switch (language) {
    case 0:
        file = voice->file0;
        break;
    default:
        file = voice->file1;
        break;
    }
    if (file) {
        char filename[128];
        strcpy(filename, file);
        LoadIndexedSoundBankFile(3, filename);
    }
    if (voice->bank) *voiceOut = voice->bank;
    else *voiceOut = 0;
}

const SE_TBL sound_common_slot0_effects[34] = {
ASSET_sound_common_slot0_effects
};

const SE_TBL sound_common_slot1_effects[37] = {
ASSET_sound_common_slot1_effects
};

const SE_TBL sound_sonic_shadow_character_effects[29] = {
ASSET_sound_sonic_shadow_character_effects
};

const SE_TBL sound_knuckles_rouge_character_effects[30] = {
ASSET_sound_knuckles_rouge_character_effects
};

const SE_TBL sound_walker_character_effects[33] = {
ASSET_sound_walker_character_effects
};

const SE_TBL sound_tails_eggman_character_effects[12] = {
ASSET_sound_tails_eggman_character_effects
};

const SE_TBL sound_common_slot4_effects[38] = {
ASSET_sound_common_slot4_effects
};

const SE_TBL sound_common_slot7_effects[9] = {
ASSET_sound_common_slot7_effects
};

const SoundBank sound_common_slot0_bank = {
#include "assets/main/sound_common_slot0_bank.inc"
    sound_common_slot0_bank_fields_0((SE_TBL *)sound_common_slot0_effects)
};
const SoundBank sound_common_slot1_bank = {
#include "assets/main/sound_common_slot1_bank.inc"
    sound_common_slot1_bank_fields_0((SE_TBL *)sound_common_slot1_effects)
};
const SoundBank sound_sonic_shadow_character_bank = {
#include "assets/main/sound_sonic_shadow_character_bank.inc"
    sound_sonic_shadow_character_bank_fields_0((SE_TBL *)sound_sonic_shadow_character_effects)
};
const SoundBank sound_knuckles_rouge_character_bank = {
#include "assets/main/sound_knuckles_rouge_character_bank.inc"
    sound_knuckles_rouge_character_bank_fields_0((SE_TBL *)sound_knuckles_rouge_character_effects)
};
const SoundBank sound_walker_character_bank = {
#include "assets/main/sound_walker_character_bank.inc"
    sound_walker_character_bank_fields_0((SE_TBL *)sound_walker_character_effects)
};
const SoundBank sound_tails_eggman_character_bank = {
#include "assets/main/sound_tails_eggman_character_bank.inc"
    sound_tails_eggman_character_bank_fields_0((SE_TBL *)sound_tails_eggman_character_effects)
};
const SoundBank sound_alternate_character_bank = {
#include "assets/main/sound_alternate_character_bank.inc"
    sound_alternate_character_bank_fields_0(player_sound_catalog.banks.effects)
};
const SoundBank sound_common_slot4_bank = {
#include "assets/main/sound_common_slot4_bank.inc"
    sound_common_slot4_bank_fields_0((SE_TBL *)sound_common_slot4_effects)
};
const SoundBank sound_common_slot7_bank = {
#include "assets/main/sound_common_slot7_bank.inc"
    sound_common_slot7_bank_fields_0((SE_TBL *)sound_common_slot7_effects)
};

extern const char characterSsSoundBankFilename[];
extern const char characterTeSoundBankFilename[];
extern const char characterKrSoundBankFilename[];
extern const char characterWalkerSoundBankFilename[];
extern const char sonicBattleSoundBankFilename[];
extern const char walkerBattleSoundBankFilename[];
extern const char knucklesBattleSoundBankFilename[];
extern const char sonicJapaneseVoiceBankFilename[];
extern const char sonicEnglishVoiceBankFilename[];
extern const char shadowJapaneseVoiceBankFilename[];
extern const char shadowEnglishVoiceBankFilename[];
extern const char tailsJapaneseVoiceBankFilename[];
extern const char tailsEnglishVoiceBankFilename[];
extern const char eggmanJapaneseVoiceBankFilename[];
extern const char eggmanEnglishVoiceBankFilename[];
extern const char knucklesJapaneseVoiceBankFilename[];
extern const char knucklesEnglishVoiceBankFilename[];
extern const char rougeJapaneseVoiceBankFilename[];
extern const char rougeEnglishVoiceBankFilename[];
extern const char speedBattleJapaneseVoiceBankFilename[];
extern const char speedBattleEnglishVoiceBankFilename[];
extern const char hunterBattleJapaneseVoiceBankFilename[];
extern const char hunterBattleEnglishVoiceBankFilename[];
extern const char walkerBattleJapaneseVoiceBankFilename[];
extern const char walkerBattleEnglishVoiceBankFilename[];

SoundBank speedCharacterSoundBank = {
#include "assets/main/speedCharacterSoundBank.inc"
    speedCharacterSoundBank_fields_0(player_sound_catalog.firstEffects)
};

SoundBank hunterCharacterSoundBank = {
#include "assets/main/hunterCharacterSoundBank.inc"
    hunterCharacterSoundBank_fields_0(player_sound_catalog.secondEffects)
};

PlayerSoundCatalog player_sound_catalog = {
    {
        {3, 0, 0, 0, 0, 0},
    {3, 1, 0, 0, 0, 0},
    {3, 2, 0, 0, 0, 0},
    {3, 3, 0, 0, 0, 0},
        {3, 4, 0, 0, 0, 0},
    {3, 5, 0, 0, 0, 0},
    {3, 6, 0, 0, 0, 0},
    {3, 7, 0, 0, 0, 0},
        {3, 8, 0, 0, 0, 0},
    {3, 9, 0, 0, 0, 0},
    {3, 10, 0, 0, 0, 0},
    {3, 13, 0, 0, 0, 0},
        {3, 14, 0, 0, 0, 0},
    {3, 15, 0, 0, 0, 0},
    {3, 16, 0, 0, 0, 0},
    {3, 17, 0, 0, 0, 0},
        {3, -1, 0, 0, 0, 0},
    {3, -1, 0, 0, 0, 0},
    {3, 20, 0, 0, 0, 0},
    {3, 21, 0, 0, 0, 0},
        {3, 22, 0, 0, 0, 0},
    {3, 23, 0, 0, 0, 0},
    {3, 24, 0, 0, 0, 0},
    {3, 25, 0, 0, 0, 0},
        {3, 26, 0, 0, 0, 0},
    {3, 27, 0, 0, 0, 0},
    {3, 28, 0, 0, 0, 0},
    {3, 29, 0, 0, 0, 0},
        {3, 30, 0, 0, 0, 0},
    {3, 33, 0, 0, 0, 0},
    {3, 34, 0, 0, 0, 0},
    {3, 36, 0, 0, 0, 0},
        {3, 37, 0, 0, 0, 0},
    {3, 40, 0, 0, 0, 0},
    {3, 41, 0, 0, 0, 0},
    {3, 49, 0, 0, 0, 0},
        {3, 50, 0, 2, 0, 0},
    {3, 51, 0, 2, 0, 0},
    {3, 53, 0, 2, 0, 0},
    },
    {
        {3, 0, 0, 0, 0, 0},
    {3, 1, 0, 0, 0, 0},
    {3, 2, 0, 0, 0, 0},
    {3, 3, 0, 0, 0, 0},
        {3, 4, 0, 0, 0, 0},
    {3, 5, 0, 0, 0, 0},
    {3, 6, 0, 0, 0, 0},
    {3, 7, 0, 0, 0, 0},
        {3, 8, 0, 0, 0, 0},
    {3, 9, 0, 0, 0, 0},
    {3, 13, 0, 0, 0, 0},
    {3, 14, 0, 0, 0, 0},
        {3, 15, 0, 0, 0, 0},
    {3, 16, 0, 0, 0, 0},
    {3, 17, 0, 0, 0, 0},
    {3, -1, 0, 0, 0, 0},
        {3, -1, 0, 0, 0, 0},
    {3, 20, 0, 0, 0, 0},
    {3, 21, 0, 0, 0, 0},
    {3, 22, 0, 0, 0, 0},
        {3, 23, 0, 0, 0, 0},
    {3, 24, 0, 0, 0, 0},
    {3, 25, 0, 0, 0, 0},
    {3, 26, 0, 0, 0, 0},
        {3, 30, 0, 0, 0, 0},
    {3, 31, 0, 0, 0, 0},
    {3, 32, 0, 0, 0, 0},
    {3, 33, 0, 0, 0, 0},
        {3, 34, 0, 0, 0, 0},
    {3, 35, 0, 0, 0, 0},
    {3, 36, 0, 0, 0, 0},
    {3, 37, 0, 0, 0, 0},
        {3, 40, 0, 0, 0, 0},
    {3, 41, 0, 0, 0, 0},
    {3, 42, 0, 0, 0, 0},
    {3, 43, 0, 0, 0, 0},
        {3, 47, 0, 0, 0, 0},
    {3, 48, 0, 0, 0, 0},
    {3, 49, 0, 0, 0, 0},
    {3, 53, 0, 2, 0, 0},
        {3, 54, 0, 2, 0, 0},
    },
    {
        {
            {3, 0, 0, 0, 0, 0},
        {3, 1, 0, 0, 0, 0},
        {3, 2, 0, 0, 0, 0},
        {3, 8, 0, 0, 0, 0},
            {3, 9, 0, 0, 0, 0},
        {3, 14, 0, 0, 0, 0},
        {3, 17, 0, 0, 0, 0},
        {3, 18, 0, 0, 0, 0},
            {3, -1, 0, 0, 0, 0},
        {3, -1, 0, 0, 0, 0},
        {3, 20, 0, 0, 0, 0},
        {3, 21, 0, 0, 0, 0},
            {3, 22, 0, 0, 0, 0},
        {3, 27, 0, 0, 0, 0},
        {3, 28, 0, 0, 0, 0},
        {3, 33, 0, 0, 0, 0},
            {3, 36, 0, 0, 0, 0},
        {3, 37, 0, 0, 0, 0},
        {3, 40, 0, 0, 0, 0},
        {3, 41, 0, 0, 0, 0},
            {3, 42, 0, 0, 0, 0},
        {3, 47, 0, 0, 0, 0},
        {3, 48, 0, 0, 0, 0},
        {3, 53, 0, 2, 0, 0},
            {3, 60, 0, 2, 0, 0},
        {3, 61, 0, 2, 0, 0},
        {3, 62, 0, 2, 0, 0},
        {3, 67, 0, 2, 0, 0},
            {3, 68, 0, 2, 0, 0},
        {3, 73, 0, 2, 0, 0},
        },
        {
            {
                {
                    {0, characterSsSoundBankFilename, &sound_sonic_shadow_character_bank},
                    {1, characterSsSoundBankFilename, &sound_sonic_shadow_character_bank},
                    {2, characterTeSoundBankFilename, &sound_tails_eggman_character_bank},
                    {3, characterTeSoundBankFilename, &sound_tails_eggman_character_bank},
                    {4, characterKrSoundBankFilename, &sound_knuckles_rouge_character_bank},
                    {5, characterKrSoundBankFilename, &sound_knuckles_rouge_character_bank},
                    {6, characterWalkerSoundBankFilename, &sound_walker_character_bank},
                    {7, characterWalkerSoundBankFilename, &sound_walker_character_bank},
                },
                {
                    {0, sonicBattleSoundBankFilename, &sound_sonic_shadow_character_bank},
                    {1, sonicBattleSoundBankFilename, &sound_sonic_shadow_character_bank},
                    {2, walkerBattleSoundBankFilename, &sound_tails_eggman_character_bank},
                    {3, walkerBattleSoundBankFilename, &sound_tails_eggman_character_bank},
                    {4, knucklesBattleSoundBankFilename, &sound_knuckles_rouge_character_bank},
                    {5, knucklesBattleSoundBankFilename, &sound_knuckles_rouge_character_bank},
                    {6, walkerBattleSoundBankFilename, &sound_walker_character_bank},
                    {7, walkerBattleSoundBankFilename, &sound_walker_character_bank},
                },
                {
                    {1, 0, sonicJapaneseVoiceBankFilename, sonicEnglishVoiceBankFilename, &speedCharacterSoundBank},
                    {1, 1, shadowJapaneseVoiceBankFilename, shadowEnglishVoiceBankFilename, &speedCharacterSoundBank},
                    {1, 2, tailsJapaneseVoiceBankFilename, tailsEnglishVoiceBankFilename, &sound_alternate_character_bank},
                    {1, 3, eggmanJapaneseVoiceBankFilename, eggmanEnglishVoiceBankFilename, &sound_alternate_character_bank},
                    {1, 4, knucklesJapaneseVoiceBankFilename, knucklesEnglishVoiceBankFilename, &hunterCharacterSoundBank},
                    {1, 5, rougeJapaneseVoiceBankFilename, rougeEnglishVoiceBankFilename, &hunterCharacterSoundBank},
                    {1, 6, tailsJapaneseVoiceBankFilename, tailsEnglishVoiceBankFilename, &sound_alternate_character_bank},
                    {1, 7, eggmanJapaneseVoiceBankFilename, eggmanEnglishVoiceBankFilename, &sound_alternate_character_bank},
                    {1, 9, sonicJapaneseVoiceBankFilename, sonicEnglishVoiceBankFilename, &speedCharacterSoundBank},
                    {1, 10, shadowJapaneseVoiceBankFilename, shadowEnglishVoiceBankFilename, &speedCharacterSoundBank},
                },
                {
                    {2, 0, speedBattleJapaneseVoiceBankFilename, speedBattleEnglishVoiceBankFilename, &speedCharacterSoundBank},
                    {2, 1, speedBattleJapaneseVoiceBankFilename, speedBattleEnglishVoiceBankFilename, &speedCharacterSoundBank},
                    {2, 4, hunterBattleJapaneseVoiceBankFilename, hunterBattleEnglishVoiceBankFilename, &hunterCharacterSoundBank},
                    {2, 5, hunterBattleJapaneseVoiceBankFilename, hunterBattleEnglishVoiceBankFilename, &hunterCharacterSoundBank},
                    {2, 7, walkerBattleJapaneseVoiceBankFilename, walkerBattleEnglishVoiceBankFilename, &sound_alternate_character_bank},
                    {2, 6, walkerBattleJapaneseVoiceBankFilename, walkerBattleEnglishVoiceBankFilename, &sound_alternate_character_bank},
                    {2, 9, speedBattleJapaneseVoiceBankFilename, speedBattleEnglishVoiceBankFilename, &speedCharacterSoundBank},
                },
            },
        },
    }
};




const char characterSsSoundBankFilename[] ATTRIBUTE_ALIGN(4) = "se_ch_ss.mlt";
const char characterTeSoundBankFilename[] ATTRIBUTE_ALIGN(4) = "se_ch_te.mlt";
const char characterKrSoundBankFilename[] ATTRIBUTE_ALIGN(4) = "se_ch_kr.mlt";
const char characterWalkerSoundBankFilename[] ATTRIBUTE_ALIGN(4) = "se_ch_wk.mlt";
const char sonicBattleSoundBankFilename[] ATTRIBUTE_ALIGN(4) = "se_ch_sn_BATTLE.mlt";
const char walkerBattleSoundBankFilename[] ATTRIBUTE_ALIGN(4) = "se_ch_wk_BATTLE.mlt";
const char knucklesBattleSoundBankFilename[] ATTRIBUTE_ALIGN(4) = "se_ch_kn_BATTLE.mlt";
const char sonicJapaneseVoiceBankFilename[] ATTRIBUTE_ALIGN(4) = "b03_sn.mpb";
const char sonicEnglishVoiceBankFilename[] ATTRIBUTE_ALIGN(4) = "b03_sne.mpb";
const char shadowJapaneseVoiceBankFilename[] ATTRIBUTE_ALIGN(4) = "b03_sd.mpb";
const char shadowEnglishVoiceBankFilename[] ATTRIBUTE_ALIGN(4) = "b03_sde.mpb";
const char tailsJapaneseVoiceBankFilename[] ATTRIBUTE_ALIGN(4) = "b03_tw.mpb";
const char tailsEnglishVoiceBankFilename[] ATTRIBUTE_ALIGN(4) = "b03_twe.mpb";
const char eggmanJapaneseVoiceBankFilename[] ATTRIBUTE_ALIGN(4) = "b03_ew.mpb";
const char eggmanEnglishVoiceBankFilename[] ATTRIBUTE_ALIGN(4) = "b03_ewe.mpb";
const char knucklesJapaneseVoiceBankFilename[] ATTRIBUTE_ALIGN(4) = "b03_kn.mpb";
const char knucklesEnglishVoiceBankFilename[] ATTRIBUTE_ALIGN(4) = "b03_kne.mpb";
const char rougeJapaneseVoiceBankFilename[] ATTRIBUTE_ALIGN(4) = "b03_rg.mpb";
const char rougeEnglishVoiceBankFilename[] ATTRIBUTE_ALIGN(4) = "b03_rge.mpb";
const char speedBattleJapaneseVoiceBankFilename[] ATTRIBUTE_ALIGN(4) = "b03_sn_btl_j.mpb";
const char speedBattleEnglishVoiceBankFilename[] ATTRIBUTE_ALIGN(4) = "b03_sn_btl_e.mpb";
const char hunterBattleJapaneseVoiceBankFilename[] ATTRIBUTE_ALIGN(4) = "b03_kn_btl_j.mpb";
const char hunterBattleEnglishVoiceBankFilename[] ATTRIBUTE_ALIGN(4) = "b03_kn_btl_e.mpb";
const char walkerBattleJapaneseVoiceBankFilename[] ATTRIBUTE_ALIGN(4) = "b03_wk_btl_j.mpb";
const char walkerBattleEnglishVoiceBankFilename[] ATTRIBUTE_ALIGN(4) = "b03_wk_btl_e.mpb";
