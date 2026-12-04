/* Garden and character sound-bank selection. */
#include <samt/core.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/chao/al_stage.h>

s32 GetStagePlayerCharacter(s32 player);
void SoundReleaseBanks(void);
s32 SoundLoadCharacterBank(const char *filename);
void SoundSelectBankLayout(s32 selector);
void SoundSetBankPointer(const SE_ENTRY *bank, s8 index);
void SoundResetPlaybackChannels(void);
void SoundLoadBankFive(const char *filename, const SE_ENTRY *bank);
eCHAO_STAGE_NUMBER AL_GetStageNumber(void);

extern const SE_ENTRY al_chao_sound_slot1_bank;
extern const SE_ENTRY al_chao_sound_slot4_bank;
extern const SE_ENTRY al_chao_sound_slot6_bank;
extern const SE_ENTRY al_bank12_n_garden_bank;
extern const SE_ENTRY al_bank12_h_garden_bank;
extern const SE_ENTRY al_bank12_d_garden_bank;
extern const SE_ENTRY al_bank12_kinder_bank;
extern const SE_ENTRY al_bank12_r_ent_bank;
extern const SE_ENTRY al_bank12_race_bank;
extern const SE_ENTRY al_bank12_karate_bank;

const char al_sound_bank12_n_garden_mpb_text[] ATTRIBUTE_ALIGN(4) = "bank12_n_garden.mpb";
const char al_sound_bank12_h_garden_mpb_text[] ATTRIBUTE_ALIGN(4) = "bank12_h_garden.mpb";
const char al_sound_bank12_d_garden_mpb_text[] ATTRIBUTE_ALIGN(4) = "bank12_d_garden.mpb";
const char al_sound_bank12_kinder_mpb_text[] ATTRIBUTE_ALIGN(4) = "bank12_kinder.mpb";
const char al_sound_bank12_r_ent_mpb_text[] ATTRIBUTE_ALIGN(4) = "bank12_r_ent.mpb";
const char al_sound_bank12_race_mpb_text[] ATTRIBUTE_ALIGN(4) = "bank12_race.mpb";
extern const char al_sound_bank12_karate_mpb_text[];
extern const char al_sound_chao_sound_std_mlt_text[];
extern const char al_sound_chao_chara_ss_mlt_text[];
extern const char al_sound_chao_chara_kr_mlt_text[];
extern const char al_sound_chao_chara_te_mlt_text[];




void AL_LoadChaoSoundBanks(void)
{
    s8 character = (s8)GetStagePlayerCharacter(0);
    s32 archiveSelector;
    s32 standardLoaded;
    const char *characterArchive;
    SoundReleaseBanks();
    if (SoundLoadCharacterBank(al_sound_chao_sound_std_mlt_text) != 0)
        standardLoaded = 0;
    else
        standardLoaded = 1;
    SoundSelectBankLayout(character);
    if (!standardLoaded)
  {
        SoundSetBankPointer((void *)0, 0);
        SoundSetBankPointer((void *)0, 7);
    }
    archiveSelector = character;
    switch (archiveSelector)
  {
    case 0:

    case 1:
        characterArchive = al_sound_chao_chara_ss_mlt_text;
        break;

    case 4:

    case 5:
        characterArchive = al_sound_chao_chara_kr_mlt_text;
        break;

    case 2:

    case 3:
        characterArchive = al_sound_chao_chara_te_mlt_text;
        break;

    default:
        characterArchive = al_sound_chao_chara_ss_mlt_text;
        break;

  }

    if (SoundLoadCharacterBank(characterArchive) != 0)
        SoundSetBankPointer((void *)0, 2);
    SoundSetBankPointer(&al_chao_sound_slot1_bank, 1);
    SoundSetBankPointer(&al_chao_sound_slot4_bank, 4);
    SoundSetBankPointer(&al_chao_sound_slot6_bank, 6);
    SoundResetPlaybackChannels();
}

void AL_LoadGardenSoundBank(void)
{
    switch (AL_GetStageNumber())
  {
    case 1:
        SoundLoadBankFive(al_sound_bank12_n_garden_mpb_text, &al_bank12_n_garden_bank);
        break;

    case 2:
        SoundLoadBankFive(al_sound_bank12_h_garden_mpb_text, &al_bank12_h_garden_bank);
        break;

    case 3:
        SoundLoadBankFive(al_sound_bank12_d_garden_mpb_text, &al_bank12_d_garden_bank);
        break;

    case 6:
        SoundLoadBankFive(al_sound_bank12_kinder_mpb_text, &al_bank12_kinder_bank);
        break;

    case 5:

    case 8:
        SoundLoadBankFive(al_sound_bank12_r_ent_mpb_text, &al_bank12_r_ent_bank);
        break;

    case 4:
        SoundLoadBankFive(al_sound_bank12_race_mpb_text, &al_bank12_race_bank);
        break;

    case 7:
        SoundLoadBankFive(al_sound_bank12_race_mpb_text, &al_bank12_race_bank);
        break;

    case 10:

    case 11:
        SoundLoadBankFive(al_sound_bank12_karate_mpb_text, &al_bank12_karate_bank);
        break;

    default:
        SoundLoadBankFive(al_sound_bank12_n_garden_mpb_text, &al_bank12_n_garden_bank);
        break;

  }

}

const char al_sound_bank12_karate_mpb_text[] ATTRIBUTE_ALIGN(4) = "bank12_karate.mpb";
const char al_sound_chao_sound_std_mlt_text[] ATTRIBUTE_ALIGN(4) = "chao_sound_std.mlt";
const char al_sound_chao_chara_ss_mlt_text[] ATTRIBUTE_ALIGN(4) = "chao_chara_ss.mlt";
const char al_sound_chao_chara_kr_mlt_text[] ATTRIBUTE_ALIGN(4) = "chao_chara_kr.mlt";
const char al_sound_chao_chara_te_mlt_text[] ATTRIBUTE_ALIGN(4) = "chao_chara_te.mlt";

#include "assets/ChaoMain/al_sound.inc"

/* Read-only stage placement and resource configuration. */
#include <sa2b_types.h>

const char AL_PlayerControlManagerTaskName[] = {
ASSET_AL_PlayerControlManagerTaskName
};
const f32 al_player_control_manager_float_zero =
ASSET_al_player_control_manager_float_zero
;
const f32 chaoLobbyFromNeutralSpawnXZ =
ASSET_lbl_60_rodata_7F44
;
const f32 chaoLobbyFromHeroSpawnX =
ASSET_lbl_60_rodata_7F48
;
const f32 chaoLobbyFromHeroSpawnY =
ASSET_lbl_60_rodata_7F4C
;
const f32 chaoLobbyFromHeroSpawnZ =
ASSET_lbl_60_rodata_7F50
;
const f32 chaoLobbyFromDarkSpawnX =
ASSET_lbl_60_rodata_7F54
;
const f32 chaoLobbyFromDarkSpawnY =
ASSET_lbl_60_rodata_7F58
;
const f32 chaoLobbyFromDarkSpawnZ =
ASSET_lbl_60_rodata_7F5C
;
const f32 chaoLobbyFromKindergartenSpawnXZ =
ASSET_lbl_60_rodata_7F60
;
const f32 chaoNeutralGardenDefaultSpawnX =
ASSET_lbl_60_rodata_7F64
;
const f32 chaoNeutralGardenDefaultSpawnZ =
ASSET_lbl_60_rodata_7F68
;
const f32 chaoNeutralGardenStadiumEntranceSpawnX =
ASSET_lbl_60_rodata_7F6C
;
const f32 chaoNeutralGardenStadiumEntranceSpawnY =
ASSET_lbl_60_rodata_7F70
;
const f32 chaoNeutralGardenStadiumEntranceSpawnZ =
ASSET_lbl_60_rodata_7F74
;
const f32 chaoNeutralGardenFromOdekakeSpawnX =
ASSET_lbl_60_rodata_7F78
;
const f32 chaoNeutralGardenFromOdekakeSpawnY =
ASSET_lbl_60_rodata_7F7C
;
const f32 chaoNeutralGardenFromOdekakeSpawnZ =
ASSET_lbl_60_rodata_7F80
;
const f32 chaoHeroGardenDefaultSpawnX =
ASSET_lbl_60_rodata_7F84
;
const f32 chaoHeroGardenDefaultSpawnZ =
ASSET_lbl_60_rodata_7F88
;
const f32 chaoHeroGardenFromOdekakeSpawnX =
ASSET_lbl_60_rodata_7F8C
;
const f32 chaoHeroGardenFromOdekakeSpawnY =
ASSET_lbl_60_rodata_7F90
;
const f32 chaoHeroGardenFromOdekakeSpawnZ =
ASSET_lbl_60_rodata_7F94
;
const f32 chaoDarkGardenDefaultSpawnX =
ASSET_lbl_60_rodata_7F98
;
const f32 chaoDarkGardenDefaultSpawnZ =
ASSET_lbl_60_rodata_7F9C
;
const f32 chaoDarkGardenFromOdekakeSpawnX =
ASSET_lbl_60_rodata_7FA0
;
const f32 chaoDarkGardenFromOdekakeSpawnY =
ASSET_lbl_60_rodata_7FA4
;
const f32 chaoDarkGardenFromOdekakeSpawnZ =
ASSET_lbl_60_rodata_7FA8
;
const f32 chaoGardenPlayerMaximumHeight =
ASSET_lbl_60_rodata_7FAC
;
const f32 chaoGardenPlayerLowHeightResetThreshold =
ASSET_lbl_60_rodata_7FB0
;
const f32 chaoGardenPlayerLowHeightResetY =
ASSET_chaoGardenPlayerLowHeightResetY
;
const char ChaoNeutralGardenModuleName[] ATTRIBUTE_ALIGN(4) = "ChaoStgNeut";
const char ChaoHeroGardenModuleName[] ATTRIBUTE_ALIGN(4) = "ChaoStgHero";
const char ChaoDarkGardenModuleName[] ATTRIBUTE_ALIGN(4) = "ChaoStgDark";
const char ChaoRaceModuleName[] ATTRIBUTE_ALIGN(4) = "ChaoStgRace";
const char ChaoStadiumModuleName[] ATTRIBUTE_ALIGN(4) = "ChaoStgStadium";
const char ChaoKarateModuleName[] ATTRIBUTE_ALIGN(4) = "ChaoStgKarate";
const char ChaoOdekakeModuleName[] ATTRIBUTE_ALIGN(4) = "ChaoStgOdekake";
const char ChaoEntranceModuleName[] ATTRIBUTE_ALIGN(4) = "ChaoStgEntrance";
const char ChaoKindergartenModuleName[] ATTRIBUTE_ALIGN(4) = "ChaoStgKinder";
const char ChaoLobbyModuleName[] ATTRIBUTE_ALIGN(4) = "ChaoStgLobby";
const char ChaoMainDestructorMessage[] ATTRIBUTE_ALIGN(4) = "ChaoMain Destructor\n";
const char ChaoMainConstructorMessage[] ATTRIBUTE_ALIGN(4) = "ChaoMain Constructor\n";
const char texarchive_al_mini_parts_tex[] ATTRIBUTE_ALIGN(4) = "AL_MINI_PARTS_TEX";
const char texarchive_al_body[] ATTRIBUTE_ALIGN(4) = "AL_BODY";
const char texarchive_al_jewel[] ATTRIBUTE_ALIGN(4) = "AL_jewel";
const char ChaoIconTextureArchiveName[] ATTRIBUTE_ALIGN(4) = "AL_ICON";
const char texarchive_al_eye[] ATTRIBUTE_ALIGN(4) = "AL_EYE";
const char texarchive_al_mouth[] ATTRIBUTE_ALIGN(4) = "AL_MOUTH";
const char texarchive_al_common_tex[] ATTRIBUTE_ALIGN(4) = "AL_COMMON_TEX";
const char texarchive_al_tex_common[] ATTRIBUTE_ALIGN(4) = "AL_TEX_COMMON";
const char texarchive_al_minimal_tex[] ATTRIBUTE_ALIGN(4) = "AL_MINIMAL_TEX";
const char texarchive_al_object[] ATTRIBUTE_ALIGN(4) = "AL_OBJECT";
const char texarchive_al_toy[] ATTRIBUTE_ALIGN(4) = "AL_TOY";
const char ChaoMainEpilogMessage[] ATTRIBUTE_ALIGN(4) = "ChaoMain Epilog\n";
const char ChaoMainPrologMessage[] ATTRIBUTE_ALIGN(4) = "ChaoMain Prolog\n";
