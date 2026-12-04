#include "assets/ChaoMain/al_race_roster.inc"

#pragma defer_codegen off
#include "include/chao/shared/al_runtime_private.h"

size_assert(ChaoAppearanceChoices, 60);
size_assert(ChaoRacePreset, 84);
size_assert(RaceOpponentSelection, 36);
size_assert(ChaoRaceData, 12484);
size_assert(ChaoRacePresetTables, 0x2BA4);
size_assert(ChaoRaceDarkRoster, 0x2E0);

ChaoAppearanceChoices RaceOpponentAppearanceChoices = {
ASSET_RaceOpponentAppearanceChoices
};

ChaoRacePresetTables RaceOpponentPresets = {
ASSET_RaceOpponentPresets
};

RaceOpponentSelection RaceJewelOpponentSelections[12] = {
ASSET_RaceJewelOpponentSelections
};

RaceOpponentSelection RaceHeroOpponentSelections[4] = {
ASSET_RaceHeroOpponentSelections
};

ChaoRaceDarkRoster RaceDarkOpponentRoster = {
ASSET_RaceDarkOpponentRoster
};

int AL_GetRaceMode(void);
int AL_GetRaceResult(void);
int AL_GetRaceState(void);
void AL_BuildRaceRosterFromPreset(RaceOpponentSelection *selection);
void AL_BuildChallengeRaceRoster(RaceOpponentSelection *selection);
void AL_BuildBeginnerRaceRoster(RaceOpponentSelection *selection);

void AL_SetRaceOpponentRoster(void)
{
    switch (AL_GetRaceMode())
  {
    case 0:
        AL_BuildBeginnerRaceRoster(&RaceOpponentPresets.beginner[AL_GetRaceState()][AL_GetRaceResult()]);
        break;

    case 1:
        AL_BuildChallengeRaceRoster(&RaceOpponentPresets.challenge[AL_GetRaceState() - 4][AL_GetRaceResult()]);
        break;

    case 2:
        AL_BuildRaceRosterFromPreset(&RaceJewelOpponentSelections[RaceJewelCourseChoices[AL_GetRaceResult()].opponent_preset]);
        break;

    case 3:
        AL_BuildRaceRosterFromPreset(&RaceHeroOpponentSelections[AL_GetRaceResult()]);
        break;

    case 4:
        AL_BuildRaceRosterFromPreset(&RaceDarkOpponentRoster.opponents[AL_GetRaceResult()]);
        break;
    }
}

/* Native offsets from the appearance table to the separately named roster data. */
typedef struct ChaoRaceOpponentRoster {
    ChaoAppearanceChoices appearance;
    ChaoRacePresetTables presets;
    RaceOpponentSelection jewel[12];
    RaceOpponentSelection hero[4];
    ChaoRaceDarkRoster dark;
} ChaoRaceOpponentRoster;
size_assert(ChaoRaceOpponentRoster, 0x3100);
static_assert(offsetof(ChaoRaceOpponentRoster, appearance) == 0x0);
static_assert(offsetof(ChaoRaceOpponentRoster, presets) == 0x3c);
static_assert(offsetof(ChaoRaceOpponentRoster, jewel) == 0x2be0);
static_assert(offsetof(ChaoRaceOpponentRoster, hero) == 0x2d90);
static_assert(offsetof(ChaoRaceOpponentRoster, dark) == 0x2e20);

/* The three race groups use the same opponent selection and shuffle. */
#define DEFINE_RACE_OPPONENT_ROSTER(function) \
    void function(RaceOpponentSelection *selection) \
    { \
      int order[7]; \
      int *cursor = order; \
      int i; \
      for (i = 0; i < 7; i++) \
        order[i] = i; \
    \
      if (!selection->fixedOrder) \
      { \
        for (i = 0; i < 32; i++) \
        { \
          int a = (int) (chao_race_roster_shuffle_slot_count * (chaoRaceRandUnitScale * rand())); \
          int b = (int) (chao_race_roster_shuffle_slot_count * (chaoRaceRandUnitScale * rand())); \
          int *left = &order[a]; \
          int *right = &order[b]; \
          int tmp = *left; \
          *left = *right; \
          *right = tmp; \
        } \
    \
      } \
      for (i = 0; i < 7; cursor++, i++) \
        AL_CreateRaceOpponentParam(&RaceOpponentSaveInfo[i], &RaceOpponentPresets.preset[selection->preset[*cursor]]); \
    \
    }

DEFINE_RACE_OPPONENT_ROSTER(AL_BuildRaceRosterFromPreset)
DEFINE_RACE_OPPONENT_ROSTER(AL_BuildChallengeRaceRoster)
DEFINE_RACE_OPPONENT_ROSTER(AL_BuildBeginnerRaceRoster)

#undef DEFINE_RACE_OPPONENT_ROSTER

#pragma fp_contract on
#pragma pool_data off
void AL_CreateRaceOpponentParam(CHAO_SAVE_INFO *save, const AL_INITIAL_PARAMETERS *initial)
{
    const ChaoAppearanceChoices *appearance = &RaceOpponentAppearanceChoices;
    const uintptr_t rosterAddress = (uintptr_t)appearance;

  u8 framePad[8]; // stack padding
    s32 i;
    CHAO_PARAM_GC *param = &save->param;
    u8 *clear = (u8 *)save;
    for (i = 0x800; i > 0; --i)
  {
        *(clear++) = 0;
    }

    param->gene.IsAnalyzed = 1;
  // DEV: original bug - the eight-byte name copy also writes GBAType.
    if (initial->name_index < 7)
  {
        if (((s8)sa2GameState.languageAndSystemBytes[1]) == 0)
    {
            u32 nameOffset = initial->name_index * sizeof(RaceDarkOpponentRoster.namesJapanese[0]);
            njMemCopy((u8 *)param + offsetof(CHAO_PARAM_GC, name),
                (const u8 *)(rosterAddress + offsetof(ChaoRaceOpponentRoster, dark.namesJapanese)) + nameOffset,
                sizeof(RaceDarkOpponentRoster.namesJapanese[0]));
        }
    else
    {
            u32 nameOffset = initial->name_index * sizeof(RaceDarkOpponentRoster.namesOther[0]);
            njMemCopy((u8 *)param + offsetof(CHAO_PARAM_GC, name),
                (const u8 *)(rosterAddress + offsetof(ChaoRaceOpponentRoster, dark.namesOther)) + nameOffset,
                sizeof(RaceDarkOpponentRoster.namesOther[0]));
        }
    }
    switch (initial->type)
  {
    case 3:
        if ((chaoRaceRandUnitScale * ((f32)rand())) < 0.2f)
      {
            param->type = 2;
        }
      else
      {
            param->type = ((s32)(14.99f * (chaoRaceRandUnitScale * ((f32)rand())))) + 5;
        }
        break;

    case 4:
        param->type = (((s32)(4.99f * (chaoRaceRandUnitScale * ((f32)rand())))) * 3) + 5;
        break;

    case 27:
        param->type = (((s32)(4.99f * (chaoRaceRandUnitScale * ((f32)rand())))) * 3) + 6;
        break;

    case 28:
        param->type = (((s32)(4.99f * (chaoRaceRandUnitScale * ((f32)rand())))) * 3) + 7;
        break;

    case 23:
        param->body.FormNum = 3;
        param->body.FormSubNum = (u8)((s32)(8.99f * (chaoRaceRandUnitScale * ((f32)rand()))));
        param->type = 2;
        break;

    case 24:
        param->body.FormNum = 2;
        param->type = 2;
        break;

    case 25:
        param->body.FormNum = 1;
        param->type = 2;
        break;

    case 26:
        param->body.FormNum = 4;
        param->type = 2;
        break;

    case 20:
        param->type = 20;
        break;

    case 21:
        param->type = 21;
        break;

    case 22:
        param->type = 22;
        break;

    default:
        param->type = initial->type;
        break;

  }

    switch (initial->eyes)
  {
    case 11:
        param->body.DefaultEyeNum = (u8)appearance->eyes[(u16)((s32)(4.999f * (chaoRaceRandUnitScale * ((f32)rand()))))];
        break;

    case 12:
        param->body.DefaultEyeNum = (u8)appearance->eyes[4 + ((u16)((s32)(1.999f * (chaoRaceRandUnitScale * ((f32)rand())))))];
        break;

    case 13:
        param->body.DefaultEyeNum = (u8)appearance->eyes[6 + ((u16)((s32)(1.999f * (chaoRaceRandUnitScale * ((f32)rand())))))];
        break;

    default:
        param->body.DefaultEyeNum = initial->eyes;
        break;

  }

    switch (initial->mouth)
  {
    case 13:
        param->body.DefaultMouthNum = (u8)appearance->mouths[(u16)((s32)(8.999f * (chaoRaceRandUnitScale * ((f32)rand()))))];
        break;

    case 14:
        param->body.DefaultMouthNum = (u8)appearance->mouthsAlternate[(u16)((s32)(4.999f * (chaoRaceRandUnitScale * ((f32)rand()))))];
        break;

    case 15:
        param->body.DefaultMouthNum = (u8)appearance->mouthsAlternateOther[(u16)((s32)(4.999f * (chaoRaceRandUnitScale * ((f32)rand()))))];
        break;

    default:
        param->body.DefaultMouthNum = initial->mouth;
        break;

  }

    param->body.HonbuNum = initial->icon;
    param->body.ObakeHead = initial->headgear;
    param->body.ObakeBody = initial->hide_feet;
    param->body.MedalNum = initial->medal;
    param->body.ColorNum = initial->color;
    param->body.JewelNum = initial->jewel;
    param->body.MultiNum = (param->body.NonTex = initial->appearance_mode);
    switch (initial->animal_parts_mode)
  {
    case 0:

    default:
        for (i = 0; i < 8; ++i)
            param->PartsBTL.MinimalParts[i] = -1;

        break;

    case 1:
        for (i = 0; i < 8; ++i)
    {
            if (0.6f > (chaoRaceRandUnitScale * ((f32)rand())))
                param->PartsBTL.MinimalParts[i] = (u16)(s32)(11.999f * (chaoRaceRandUnitScale * ((f32)rand())));
            else
                param->PartsBTL.MinimalParts[i] = -1;
        }

        break;

    case 2:
        for (i = 0; i < 8; ++i)
    {
            if (0.6f > (chaoRaceRandUnitScale * ((f32)rand())))
                param->PartsBTL.MinimalParts[i] = (u16)(s32)(2.999f * (chaoRaceRandUnitScale * ((f32)rand())));
            else
                param->PartsBTL.MinimalParts[i] = -1;
        }

        break;

    case 3:
        for (i = 0; i < 8; ++i)
    {
            if (0.6f > (chaoRaceRandUnitScale * ((f32)rand())))
                param->PartsBTL.MinimalParts[i] = ((s32)(2.999f * (chaoRaceRandUnitScale * ((f32)rand())))) + 9;
            else
                param->PartsBTL.MinimalParts[i] = -1;
        }

        break;

    case 4:
        for (i = 0; i < 8; ++i)
    {
            if (0.6f > (chaoRaceRandUnitScale * ((f32)rand())))
                param->PartsBTL.MinimalParts[i] = ((s32)(2.999f * (chaoRaceRandUnitScale * ((f32)rand())))) + 3;
            else
                param->PartsBTL.MinimalParts[i] = -1;
        }

        break;

    case 5:
        for (i = 0; i < 8; ++i)
    {
            if (0.6f > (chaoRaceRandUnitScale * ((f32)rand())))
                param->PartsBTL.MinimalParts[i] = ((s32)(2.999f * (chaoRaceRandUnitScale * ((f32)rand())))) + 6;
            else
                param->PartsBTL.MinimalParts[i] = -1;
        }

        break;

    case 6:
        for (i = 0; i < 8; ++i)
    {
            if (0.6f > (chaoRaceRandUnitScale * ((f32)rand())))
                param->PartsBTL.MinimalParts[i] = ((s32)(2.999f * (chaoRaceRandUnitScale * ((f32)rand())))) + 18;
            else
                param->PartsBTL.MinimalParts[i] = -1;
        }

        break;

    case 7:
        for (i = 0; i < 8; ++i)
            param->PartsBTL.MinimalParts[i] = -1;

        param->PartsBTL.MinimalParts[1] = 18;
        break;

  }

    switch (initial->appearance_mode)
  {
    case 0:
        break;

    case 1:
        for (i = 0; i < 8; ++i)
    {
            if ((chaoRaceRandUnitScale * ((f32)rand())) < 0.7f)
      {
                param->PartsBTL.MinimalParts[i] = (s8)(14.999f * (chaoRaceRandUnitScale * ((f32)rand())));
            }
        }

        break;

    case 6:
        for (i = 0; i < 8; ++i)
    {
            if ((chaoRaceRandUnitScale * ((f32)rand())) < 0.7f)
      {
                param->PartsBTL.MinimalParts[i] = ((s32)(2.999f * (chaoRaceRandUnitScale * ((f32)rand())))) + 18;
            }
        }

        break;

    case 7:
        param->PartsBTL.MinimalParts[1] = 18;
        break;

  }

    param->body.HPos = (initial->horizontal.variation * ((2.0f * (chaoRaceRandUnitScale * ((f32)rand()))) - 1.0f)) + initial->horizontal.base;
    param->body.VPos = (initial->vertical.variation * ((2.0f * (chaoRaceRandUnitScale * ((f32)rand()))) - 1.0f)) + initial->vertical.base;
    param->body.APos = (initial->alignment.variation * ((2.0f * (chaoRaceRandUnitScale * ((f32)rand()))) - 1.0f)) + initial->alignment.base;
    param->body.growth = (initial->growth.variation * ((2.0f * (chaoRaceRandUnitScale * ((f32)rand()))) - 1.0f)) + initial->growth.base;
    if (param->body.growth < 0.0f)
  {
        param->body.growth = 0.0f;
    }
    if (param->body.growth > 1.0f)
  {
        param->body.growth = 1.0f;
    }
    switch (initial->skill_mode)
  {
    case 0:
    {
        u32 skillBase = initial->skill_total / 7U;
        for (i = 0; i < 7; ++i)
      {
            param->Skill[i] = skillBase + ((u16)((s32)(500.0f * (chaoRaceRandUnitScale * ((f32)rand())))));
            param->Skill[i] /= 3;
        }

        break;
    }

    case 1:
        for (i = 0; i < 7; ++i)
    {
            param->Skill[i] = initial->skill[i].base + ((s32)(((f32)initial->skill[i].variation) * ((2.0f * (chaoRaceRandUnitScale * ((f32)rand()))) - 1.0f)));
            param->Skill[i] /= 3;
        }

        param->Skill[4] = (param->Skill[5] = param->Skill[6]);
        break;

    case 2:
    {
        u32 skillBase = initial->skill_total / 7U;
        for (i = 0; i < 7; ++i)
      {
            param->Skill[i] = skillBase + ((u16)((s32)(500.0f * (chaoRaceRandUnitScale * ((f32)rand())))));
            param->Skill[i] /= 3;
        }

        break;
    }

  }

}

#pragma pool_data reset
#pragma fp_contract reset

#include <samt/core.h>
#include <samt/sonic/chao/al_chao_info.h>

CHAO_SAVE_INFO RaceOpponentSaveInfo[7];

size_assert(CHAO_SAVE_INFO, 0x800);

#include "assets/ChaoMain/al_garden_sound_ban.inc"

#include <samt/core.h>
#include <samt/sonic/sound.h>

size_assert(SE_TBL, 8);
size_assert(SE_ENTRY, 8);

const SE_TBL al_chao_sound_slot1_sounds[51] = {
ASSET_al_chao_sound_slot1_sounds
};
const SE_ENTRY al_chao_sound_slot1_bank = {
#include "assets/ChaoMain/al_chao_sound_slot1_bank.inc"
    al_chao_sound_slot1_bank_fields_0((SE_TBL *)al_chao_sound_slot1_sounds)
};

const SE_TBL al_chao_sound_slot4_sounds[27] = {
ASSET_al_chao_sound_slot4_sounds
};
const SE_ENTRY al_chao_sound_slot4_bank = {
#include "assets/ChaoMain/al_chao_sound_slot4_bank.inc"
    al_chao_sound_slot4_bank_fields_0((SE_TBL *)al_chao_sound_slot4_sounds)
};

const SE_TBL al_chao_sound_slot6_sounds[161] = {
ASSET_al_chao_sound_slot6_sounds
};
const SE_ENTRY al_chao_sound_slot6_bank = {
#include "assets/ChaoMain/al_chao_sound_slot6_bank.inc"
    al_chao_sound_slot6_bank_fields_0((SE_TBL *)al_chao_sound_slot6_sounds)
};

const SE_TBL al_bank12_n_garden_sounds[4] = {
ASSET_al_bank12_n_garden_sounds
};
const SE_ENTRY al_bank12_n_garden_bank = {
#include "assets/ChaoMain/al_bank12_n_garden_bank.inc"
    al_bank12_n_garden_bank_fields_0((SE_TBL *)al_bank12_n_garden_sounds)
};

const SE_TBL al_bank12_h_garden_sounds[9] = {
ASSET_al_bank12_h_garden_sounds
};
const SE_ENTRY al_bank12_h_garden_bank = {
#include "assets/ChaoMain/al_bank12_h_garden_bank.inc"
    al_bank12_h_garden_bank_fields_0((SE_TBL *)al_bank12_h_garden_sounds)
};

const SE_TBL al_bank12_d_garden_sounds[9] = {
ASSET_al_bank12_d_garden_sounds
};
const SE_ENTRY al_bank12_d_garden_bank = {
#include "assets/ChaoMain/al_bank12_d_garden_bank.inc"
    al_bank12_d_garden_bank_fields_0((SE_TBL *)al_bank12_d_garden_sounds)
};

const SE_TBL al_bank12_kinder_sounds[2] = {
ASSET_al_bank12_kinder_sounds
};
const SE_ENTRY al_bank12_kinder_bank = {
#include "assets/ChaoMain/al_bank12_kinder_bank.inc"
    al_bank12_kinder_bank_fields_0((SE_TBL *)al_bank12_kinder_sounds)
};

const SE_TBL al_bank12_r_ent_sounds[4] = {
ASSET_al_bank12_r_ent_sounds
};
const SE_ENTRY al_bank12_r_ent_bank = {
#include "assets/ChaoMain/al_bank12_r_ent_bank.inc"
    al_bank12_r_ent_bank_fields_0((SE_TBL *)al_bank12_r_ent_sounds)
};

const SE_TBL al_bank12_race_sounds[13] = {
ASSET_al_bank12_race_sounds
};
const SE_ENTRY al_bank12_race_bank = {
#include "assets/ChaoMain/al_bank12_race_bank.inc"
    al_bank12_race_bank_fields_0((SE_TBL *)al_bank12_race_sounds)
};

const SE_TBL al_bank12_karate_sounds[5] = {
ASSET_al_bank12_karate_sounds
};
const SE_ENTRY al_bank12_karate_bank = {
#include "assets/ChaoMain/al_bank12_karate_bank.inc"
    al_bank12_karate_bank_fields_0((SE_TBL *)al_bank12_karate_sounds)
};
