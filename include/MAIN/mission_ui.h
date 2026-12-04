#include <MAIN/texture_list_load_api.h>
#include <MAIN/stage_number_api.h>
#ifndef RECOVERED_MAIN_MISSION_UI_H
#define RECOVERED_MAIN_MISSION_UI_H
#include <stddef.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/misc.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <stdio.h>
#include <string.h>

extern const char mission_ui_assets_mission_bg_text[11];
extern const char stageTitleNumberFormat[5];
extern const char stage_title_path_number_36[3];
extern const char stage_title_path_number_71[3];
extern const char stage_title_path_number_70[3];
extern const char missionTextureSonic[3];
extern const char missionTextureKnuckles[3];
extern const char missionTextureTails[3];
extern const char missionTextureShadow[3];
extern const char missionTextureRouge[3];
extern const char missionTextureEggman[3];
extern char *stageTitleFilename;
extern NJS_TEXLIST missionTitleTexList;
extern NJS_TEXLIST missionDecorationTexList;
extern NJS_TEXLIST *loadedStageTitleTextures;
extern s32 CurrentCameraNumber;
/* Original reads this field as a signed byte before testing for zero. */
#define MISSION_VISIBLE (*(s8 *)&sa2GameState.hudControlBytes[1])
extern NJS_TEXTURE_VTX mission_label_disp_textured_vertices[4];
extern NJS_TEXTURE_VTX mission_stage_title_disp_textured_vertices[4];
extern NJS_TEXTURE_VTX stageTitleQuads[8];
/* The second texture list begins at the decoration group inside the resource bank. */
typedef struct MissionDecorations {
    NJS_TEXNAME textures[2];
    NJS_TEXTURE_VTX tiles[4];
    NJS_TEXTURE_VTX border[4];
    NJS_TEXTURE_VTX swirl[4];
    NJS_POINT3 swirlPoints[4];
    NJS_TEXTURE_VTX pulse[4];
    NJS_POINT3 pulsePoints[4];
    NJS_TEXTURE_VTX emblem[4];
    NJS_POINT3 emblemPoints[4];
} MissionDecorations;
size_assert(MissionDecorations, 0x288);

typedef struct MissionResourceBank {
    NJS_TEXNAME textures[5];
    MissionDecorations decorations;
} MissionResourceBank;
size_assert(MissionResourceBank, 0x2C4);
typedef char MissionDecorationsOffset[(offsetof(MissionResourceBank, decorations) == 0x3C) ? 1 : -1];
extern MissionResourceBank missionTitleAssets;

s32  GetStagePlayerCharacter(s32);
NJS_TEXLIST *CreateTextureListFromArchive(const char *);

s32 njReleaseTextureList(NJS_TEXLIST *);
void LoadMissionMessageText(void);
void FreeMissionMessageText(void);
void DisableStagePauseInput(void);
void EnableStagePauseInput(void);
void CreateMissionMessageDisplay(void);
void RequestStageSubprogramState(s32);
f32 ApproachFloat(f32, f32, f32);
void SaveRenderViewport(void);
void ResetRenderViewport(void);
void RestoreRenderViewport(void);
void __njColorBlendingMode(s32, s32);
void gjDrawScreenTextureStrip(const NJS_TEXTURE_VTX *, s32, s32);
void gjScaleCurrentMatrix(const NJS_VECTOR *);
extern const f32 mission_ui_assets_float_zero;
extern const f32 missionEmblemPositionZ;
extern const f32 mission_ui_assets_float_one;
extern const f32 missionPulseMaximumScale;
s32 CreateStageNameDisplay(void);
void StageNameDisplayExecutor(task *);
void StageNameDisplayDest(task *);
void StageNameDisplayDisp(task *);
void MissionStageTitleExec(task *);
void MissionStageTitleDisp(task *);
void MissionLabelExec(task *);
void MissionLabelDisp(task *);
void MissionEmblemExec(task *);
void MissionEmblemDisp(task *);
void MissionPulseExec(task *);
void MissionPulseDisp(task *);
void MissionSwirlExec(task *);
void MissionSwirlDisp(task *);
void MissionTileStripExec(task *);
void DrawMissionTileStrip(task *);
size_assert(task, 0x50);
size_assert(taskwk, 0x30);
size_assert(NJS_TEXTURE_VTX, 0x18);
size_assert(NJS_POINT3, 0xC);
size_assert(NJS_TEXLIST, 8);
size_assert(NJS_TEXNAME, 0xC);
static_assert(offsetof(task, twp) == 0x34);
static_assert(offsetof(task, disp_sort) == 0x20);
static_assert(offsetof(task, disp_late) == 0x24);
static_assert(offsetof(task, disp_last) == 0x28);
static_assert(offsetof(taskwk, mode) == 0);
static_assert(offsetof(taskwk, wtimer) == 6);
static_assert(offsetof(taskwk, ang) == 8);
static_assert(offsetof(taskwk, pos) == 0x14);
static_assert(offsetof(taskwk, scl) == 0x20);
static_assert(offsetof(NJS_TEXTURE_VTX, col) == 0x14);
static_assert(offsetof(Sa2GameState, hudControlBytes) + 1 == 0xB);
static_assert(offsetof(Sa2GameState, TWO_PLAYER) == 0x1E);
static_assert(offsetof(Sa2GameState, missionAndAttackBytes) + 1 == 0x20);
#endif
