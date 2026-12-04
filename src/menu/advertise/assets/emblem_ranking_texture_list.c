#include "assets/advertiseD/emblem_ranking_texture_list_part_02.inc"

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

char DialupIcon0TextureName[] = {
ASSET_DialupIcon0TextureName
};
char DlEventBatuTextureName[] = {
ASSET_DlEventBatuTextureName
};
char Emblem256TextureName[] = {
ASSET_Emblem256TextureName
};
char EmblemMoji0TextureName[] = {
ASSET_EmblemMoji0TextureName
};
char EmblemSheetTextureName[] = {
ASSET_EmblemSheetTextureName
};
char EmblemStagenameAddTextureName[] = {
ASSET_EmblemStagenameAddTextureName
};
char EmblemTitleTextureName[] = {
ASSET_EmblemTitleTextureName
};
char EmbCharawindowAllTextureName[] = {
ASSET_EmbCharawindowAllTextureName
};
char advertise_emblem_ranking_texture_list_texture_names_texture_name_08[] = "stg_stagename               ";
char WrankJyuniWindowTextureName[] = {
ASSET_WrankJyuniWindowTextureName
};
char WrankPenmaruTextureName[] = {
ASSET_WrankPenmaruTextureName
};
char WrankTitleTextureName[] = {
ASSET_WrankTitleTextureName
};
char WrFlagTextureName[] = {
ASSET_WrFlagTextureName
};
char WrMoji0TextureName[] = {
ASSET_WrMoji0TextureName
};
char WrRankbtnAddTextureName[] = {
ASSET_WrRankbtnAddTextureName
};
char WrRankbtnETextureName[] = {
ASSET_WrRankbtnETextureName
};
char WrRankbtnJTextureName[] = {
ASSET_WrRankbtnJTextureName
};
char WrRankmodeETextureName[] = {
ASSET_WrRankmodeETextureName
};
char WrRankmodeE2TextureName[] = {
ASSET_WrRankmodeE2TextureName
};
char WrRankmodeJTextureName[] = {
ASSET_WrRankmodeJTextureName
};
char WrRankmodeJ2TextureName[] = {
ASSET_WrRankmodeJ2TextureName
};
char WrRankplateBig512TextureName[] = {
ASSET_WrRankplateBig512TextureName
};
char WrSuuji0TextureName[] = {
ASSET_WrSuuji0TextureName
};
char WrWindowsTextureName[] = {
ASSET_WrWindowsTextureName
};
char WRankingBg0TextureName[] = {
ASSET_WRankingBg0TextureName
};
char WRankingBg1TextureName[] = {
ASSET_WRankingBg1TextureName
};
char WRankingBg2TextureName[] = {
ASSET_WRankingBg2TextureName
};
char WRankingBg3TextureName[] = {
ASSET_WRankingBg3TextureName
};
char WRankingBg4TextureName[] = {
ASSET_WRankingBg4TextureName
};
char WRankingBg5TextureName[] = {
ASSET_WRankingBg5TextureName
};
char WRankingBg6TextureName[] = {
ASSET_WRankingBg6TextureName
};
char WRankingBg7TextureName[] = {
ASSET_WRankingBg7TextureName
};

#define TEXTURE_NAME(name) { (name), 0, 0 }

NJS_TEXNAME advertise_emblem_ranking_texture_list_texture_names[32] = {
    TEXTURE_NAME(DialupIcon0TextureName),
    TEXTURE_NAME(DlEventBatuTextureName),
    TEXTURE_NAME(Emblem256TextureName),
    TEXTURE_NAME(EmblemMoji0TextureName),
    TEXTURE_NAME(EmblemSheetTextureName),
    TEXTURE_NAME(EmblemStagenameAddTextureName),
    TEXTURE_NAME(EmblemTitleTextureName),
    TEXTURE_NAME(EmbCharawindowAllTextureName),
    TEXTURE_NAME(advertise_emblem_ranking_texture_list_texture_names_texture_name_08),
    TEXTURE_NAME(WrankJyuniWindowTextureName),
    TEXTURE_NAME(WrankPenmaruTextureName),
    TEXTURE_NAME(WrankTitleTextureName),
    TEXTURE_NAME(WrFlagTextureName),
    TEXTURE_NAME(WrMoji0TextureName),
    TEXTURE_NAME(WrRankbtnAddTextureName),
    TEXTURE_NAME(WrRankbtnETextureName),
    TEXTURE_NAME(WrRankbtnJTextureName),
    TEXTURE_NAME(WrRankmodeETextureName),
    TEXTURE_NAME(WrRankmodeE2TextureName),
    TEXTURE_NAME(WrRankmodeJTextureName),
    TEXTURE_NAME(WrRankmodeJ2TextureName),
    TEXTURE_NAME(WrRankplateBig512TextureName),
    TEXTURE_NAME(WrSuuji0TextureName),
    TEXTURE_NAME(WrWindowsTextureName),
    TEXTURE_NAME(WRankingBg0TextureName),
    TEXTURE_NAME(WRankingBg1TextureName),
    TEXTURE_NAME(WRankingBg2TextureName),
    TEXTURE_NAME(WRankingBg3TextureName),
    TEXTURE_NAME(WRankingBg4TextureName),
    TEXTURE_NAME(WRankingBg5TextureName),
    TEXTURE_NAME(WRankingBg6TextureName),
    TEXTURE_NAME(WRankingBg7TextureName),
};

NJS_TEXLIST advertise_emblem_ranking_texture_list_texture_list = {
#include "assets/advertiseD/advertise_emblem_ranking_texture_list_texture_list.inc"
    advertise_emblem_ranking_texture_list_texture_list_fields_0(advertise_emblem_ranking_texture_list_texture_names)
};

#include "assets/advertiseD/emblem_ranking_texture_list_motion_tracks.inc"

#include <include/menu/advertise/menu_input.h>
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

NJS_TEXANIM emblemResultSpriteFrames[259] = {
ASSET_advertise_emblem_ranking_texture_list_texture_animation_values
};

typedef char NJS_TEXANIMSize[(sizeof(NJS_TEXANIM) == 20) ? 1 : -1];

StageEntry emblemResultCategory1StageCatalog[20] = {
ASSET_advertise_emblem_ranking_texture_list_stage_entry_values_01_02
};

StageEntry emblemResultCategory2StageCatalog[18] = {
ASSET_advertise_emblem_ranking_texture_list_stage_entry_values_02_02
};

StageEntry emblemResultCategory3StageCatalog[3] = {
ASSET_advertise_emblem_ranking_texture_list_stage_entry_values_03_02
};

#include "assets/advertiseD/emblem_ranking_texture_list.inc"

#include <include/menu/advertise/menu_input.h>
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>

typedef char AdvertiseStageEntryLayout[(
    sizeof(StageEntry) == 36 &&
    offsetof(StageEntry, stage) == 0 &&
    offsetof(StageEntry, character) == 4 &&
    offsetof(StageEntry, label1) == 8 &&
    offsetof(StageEntry, label2) == 12 &&
    offsetof(StageEntry, mode) == 16 &&
    offsetof(StageEntry, missionCount) == 20 &&
    offsetof(StageEntry, ranks) == 24
) ? 1 : -1];
typedef char StageListLayout[(
    sizeof(StageList) == 8 &&
    offsetof(StageList, entries) == 0 &&
    offsetof(StageList, count) == 4
) ? 1 : -1];

extern StageEntry emblemResultCategory1StageCatalog[20];
extern StageEntry emblemResultCategory2StageCatalog[18];
extern StageEntry emblemResultCategory3StageCatalog[3];
extern StageEntry emblemResultCategory4StageCatalog[4];
extern StageEntry emblemResultCategory5StageCatalog[1];
extern StageEntry emblemResultCategory6StageCatalog[31];
extern StageEntry emblemResultCategory7StageCatalog[31];
extern StageEntry emblemResultCategory8StageCatalog[1];
extern StageList emblemResultStageCatalog[8];

StageEntry emblemResultCategory4StageCatalog[4] = {
ASSET_advertise_emblem_ranking_texture_list_stage_entry_values_01
};

StageEntry emblemResultCategory5StageCatalog[1] = {
ASSET_advertise_emblem_ranking_texture_list_stage_entry_values_02
};

StageEntry emblemResultCategory6StageCatalog[31] = {
ASSET_advertise_emblem_ranking_texture_list_stage_entry_values_03
};

StageEntry emblemResultCategory7StageCatalog[31] = {
ASSET_advertise_emblem_ranking_texture_list_stage_entry_values_04
};

StageEntry emblemResultCategory8StageCatalog[1] = {
ASSET_advertise_emblem_ranking_texture_list_stage_entry_values_05
};

StageList emblemResultStageCatalog[8] = {
#include "assets/advertiseD/advertise_assets_v11_9b8a0_stage_list_values.inc"
    { advertise_assets_v11_9b8a0_stage_list_values_fields_0(emblemResultCategory1StageCatalog) },
    { advertise_assets_v11_9b8a0_stage_list_values_fields_1(emblemResultCategory2StageCatalog) },
    { advertise_assets_v11_9b8a0_stage_list_values_fields_2(emblemResultCategory3StageCatalog) },
    { advertise_assets_v11_9b8a0_stage_list_values_fields_3(emblemResultCategory4StageCatalog) },
    { advertise_assets_v11_9b8a0_stage_list_values_fields_4(emblemResultCategory5StageCatalog) },
    { advertise_assets_v11_9b8a0_stage_list_values_fields_5(emblemResultCategory6StageCatalog) },
    { advertise_assets_v11_9b8a0_stage_list_values_fields_6(emblemResultCategory7StageCatalog) },
    { advertise_assets_v11_9b8a0_stage_list_values_fields_7(emblemResultCategory8StageCatalog) },
};
