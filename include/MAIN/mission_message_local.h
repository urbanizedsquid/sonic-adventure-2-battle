#ifndef MAIN_MISSION_MESSAGE_LOCAL_H
#define MAIN_MISSION_MESSAGE_LOCAL_H
#include <MAIN/hud_local.h>
#include <MAIN/stage_goal_time.h>
#include <stddef.h>
#include <string.h>
#include <stdio.h>

/* The actual 0x68-byte window allocation has four current and target corners. */
typedef struct GuiWindowGeometry {
    s8 mode;
    s32 timer;
    NJS_POINT3 current[4];
    NJS_POINT3 target[4];
} GuiWindowGeometry;

typedef struct MessageHudAssets {
    const char *languageCodes[5];
    NJS_TEXTURE_VTX selectionFrames[5][4];
    NJS_TEXTURE_VTX frameContinuation[4];
    NJS_TEXTURE_VTX frameEnd[4];
    NJS_TEXTURE_VTX textBody[4];
    NJS_TEXTURE_VTX textShadow[4];
    f32 selectionWidths[5];
} MessageHudAssets;

size_assert(uintptr_t,4);
size_assert(GuiWindowGeometry,0x68);
size_assert(MessageHudAssets,0x388);
size_assert(NJS_TEXTURE_VTX,0x18);
size_assert(task,0x50);
size_assert(taskwk,0x30);
static_assert(offsetof(GuiWindowGeometry,timer)==4);
static_assert(offsetof(GuiWindowGeometry,current)==8);
static_assert(offsetof(GuiWindowGeometry,target)==0x38);
static_assert(offsetof(HUD_TEXT,rasterWidth)==0x18);
static_assert(offsetof(HUD_TEXT,rasterHeight)==0x1A);
static_assert(offsetof(HUD_TEXT,textures)==0x40);
static_assert(offsetof(MessageHudAssets,selectionFrames)==0x14);
static_assert(offsetof(MessageHudAssets,frameContinuation)==0x1F4);
static_assert(offsetof(MessageHudAssets,frameEnd)==0x254);
static_assert(offsetof(MessageHudAssets,textBody)==0x2B4);
static_assert(offsetof(MessageHudAssets,textShadow)==0x314);
static_assert(offsetof(MessageHudAssets,selectionWidths)==0x374);

extern MessageHudAssets missionMessageHudAssets;
extern HUD_TEXT *missionMessageText;
extern u16 missionMessageTextWidth;
extern u16 missionMessageTextHeight;
extern NJS_TEXLIST missionTitleTexList;
extern const char missionWindowTaskName[];
extern const char missionMessageTaskName[];
extern const char extraMissionArchivePrefix[];
extern const char missionArchiveJapanese[2];
extern const char missionArchiveEnglish[2];
extern const char missionArchiveFrench[2];
extern const char missionArchiveSpanish[2];
extern const char missionArchiveGerman[2];
extern const char missionArchivePrefix[8];
extern const char missionArchiveExtension[5];
extern const f32 mission_window_display_late_float_zero;
extern const f32 mission_message_float_one;
extern const f64 mission_window_double_signed_int_conversion_bias;
extern const f64 mission_message_double_unsigned_int_conversion_bias;

void *MAlloc(u32);
s32 LoadPrsResourceStatus(const char *,void *);
s32 GetStagePlayerCharacter(s32);
HUD_TEXT *CreateMessageTextWindow(const char *,s32);
f32 ApproachFloat(f32,f32,f32);
u32 NinjaGetCurrentGlobalIndex(void);
void gjDrawTexturedScreenVertices(const NJS_TEXTURE_VTX *,s32,s32,s32);
void __njColorBlendingMode(s32,s32);
task *CreateMissionWindow(f32 right, f32 left, f32 bottom, f32 top);
void MissionWindow_Destroy(task *tp);
void MissionWindow_DisplayLate(task *tp);
void MissionWindow(task *tp);
void CreateMissionMessageDisplay(void);
void MissionMessageDisplayerExecutor_Destroy(task* tp);
void MissionMessageDisplayerExecutor(task *tp);
void MissionMessageDisplayerExecutor_DisplayLate(task *tp);
void FreeMissionMessageText(void);
void LoadMissionMessageText(void);
#endif
