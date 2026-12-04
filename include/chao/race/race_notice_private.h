#ifndef CHAO_RACE_NOTICE_PRIVATE_H
#define CHAO_RACE_NOTICE_PRIVATE_H
#include <include/chao/shared/al_runtime_private.h>
#include <common/race_camera_event.h>
#include <samt/sonic/chao/al_global.h>
#include <samt/sonic/chao/al_behavior.h>
#include <samt/sonic/chao/al_face.h>
#include <include/chao/shared/al_icon.h>
#include <include/chao/shared/al_misc.h>
#include <MAIN/ninja_billboard_draw_local.h>
#include <MAIN/ninja_texture_resources_local.h>
Int njLoadTexture(NJS_TEXLIST *);
#include <samt/shinobi/sg_pad.h>
#include <samt/shinobi/sg_maloc.h>
#include <PowerPC_EABI_Support/MSL_C/MSL_Common/rand.h>

enum {
    RACE_GUEST_INPUT_STRIDE = 12,
    RACE_GUEST_PRESS_OFFSET = 4,
    RACE_AWARD_MODEL_STRIDE = 8,
    RACE_AWARD_MODEL_BYTES = 0x60,
    RACE_GLYPH_COUNT = 69
};
typedef struct RaceGuestPress { u32 pressed; } RaceGuestPress;
extern u8 al_select_menu_pad_table[0x30];
#define RACE_GUEST_PRESS(i) ((const RaceGuestPress *)(al_select_menu_pad_table + (i)*RACE_GUEST_INPUT_STRIDE + RACE_GUEST_PRESS_OFFSET))
typedef struct RaceAwardModel { NJS_CNK_OBJECT *model; } RaceAwardModel;
extern RaceAwardModel chao_stg_race_toy_presenter_display_pointer_table[12][2];
#define RaceAwardObject(i) (&chao_stg_race_toy_presenter_display_pointer_table[(i)][0])
/* This API stores its opaque third word directly in NJS_TEXNAME.texaddr.
 * Before loading the map, that word is the numeric texture slot, not a surface. */
#define RACE_MAP_TEXTURE_SLOT(i) ((void *)(u32)(i))

extern PDS_PERIPHERAL *playerPeripheralPorts[];
extern NJS_TEXLIST texlist_al_race_adv_tex;
extern NJS_TEXLIST texlist_al_toy;
extern NJS_TEXLIST *RaceMapTextureList;
extern NJS_POINT2 RaceMapRunnerPositions[8];
extern NJS_POINT2 ChaostgraceAlRaceNoticePoints_01[8];
extern const NJS_TEXANIM ChaostgraceAlRaceCongratulationsTextureAnimationValues[RACE_GLYPH_COUNT];
extern NJS_TEXANIM ChaostgraceAlRaceNoticeTextureAnimationValues[2];
extern char *ChaostgraceAlRaceNoticeCharactersPointers[11];
extern f32 chaoRaceMapWorldToScreenScale;
extern f32 chaoRaceMapWorldOriginX;
extern f32 chaoRaceMapWorldOriginZ;
extern f32 chaoRaceMapScreenOriginX;
extern f32 chaoRaceMapScreenOriginY;
extern f32 ChaostgraceAlRaceNoticeFloatValue_06;
extern NJS_POINT2 ChaostgraceAlRaceNoticePoints_02[6];
extern s32 ChaostgraceAlRaceLifecycleSignedWordStorage_04;
extern s32 RaceCameraPendingFinisher;
extern AL_TIME ChaostgraceAlRaceLifecycleAlTime;
extern NJS_CNK_OBJECT *ChaostgraceAlRaceAwardPresenterObjectPointers[12];
extern char ALR_ADV_CongraManagerExecutorTaskName[];
extern char ALR_ADV_GoalManagerExecutorTaskName[];
extern char ALR_ADV_MapManagerExecutorTaskName[];
extern char ALR_ADV_RankManagerExecutorTaskName[];
extern char ALR_ADV_StaminaManagerExecutorTaskName[];
extern char ALR_ADV_StartManagerExecutorTaskName[];
extern char ALR_ADV_TimeManagerExecutorTaskName[];
extern char chao_stg_race_chao_r_item_get_adx_name[];
extern char ToyPresenterExecutorTaskName[];
extern const AL_PARAMETER_COLOR ChaostgraceRaceFinishNoticeSetupAlParameterColor_01;
extern const AL_PARAMETER_COLOR ChaostgraceRaceFinishNoticeSetupAlParameterColor_02;
extern const camposwk *pCameraLocations[];
extern s32 CurrentCameraNumber;
extern s8 playerActiveStageLightIndex;
extern s8 defaultObjectLightIndex;

int AL_RaceGetControllerPhase(void);
void AL_RaceSetEntrantCheer(int);
void AL_RaceClearEntrantCheer(int);
int AL_RaceIsEntrantCheered(task *);
int AL_RaceGetDisplayedRank(u8);
void AL_RaceResetEntrantBehaviors(void);
void AL_RaceSetControllerPhase(s32);
s32 ALBHV_RaceTraverseRoute(task *);
s32 AL_RaceFinishRouteTraversal(task *);
s32 AL_RacePodiumPlacePose(task *);
void constant_material_set(f32, f32, f32, f32);
void ApplyIndexedLight(s32);
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
void BGM_ReplaceAndRestart(const char *);
void LoadConstantAttr(void);
void LoadControl3D(void);


size_assert(task,0x50);
size_assert(taskwk,0x30);
size_assert(NJS_SPRITE,32);
size_assert(NJS_TEXANIM,20);
size_assert(NJS_TEXNAME,12);
size_assert(NJS_TEXLIST,8);
size_assert(NJS_POINT2,8);
size_assert(RaceGuestPress,4);
size_assert(RaceAwardModel,4);
size_assert(AL_TIME,3);
size_assert(AL_RECORD,0x38);
static_assert(RACE_GUEST_PRESS_OFFSET + sizeof(RaceGuestPress) <= RACE_GUEST_INPUT_STRIDE);
static_assert(sizeof(al_select_menu_pad_table) == 4*RACE_GUEST_INPUT_STRIDE);
static_assert(sizeof(chao_stg_race_toy_presenter_display_pointer_table[0]) == RACE_AWARD_MODEL_STRIDE);
static_assert(RACE_AWARD_MODEL_BYTES == 12*RACE_AWARD_MODEL_STRIDE);
static_assert(offsetof(RaceGuestPress,pressed)==0);
static_assert(offsetof(RaceAwardModel,model)==0);
static_assert(offsetof(task,dest)==0x18);
static_assert(offsetof(task,disp_dely)==0x1C);
static_assert(offsetof(task,twp)==0x34);
static_assert(offsetof(taskwk,mode)==0);
static_assert(offsetof(taskwk,smode)==1);
static_assert(offsetof(taskwk,btimer)==3);
static_assert(offsetof(taskwk,wtimer)==6);
static_assert(offsetof(taskwk,ang)==8);
static_assert(offsetof(taskwk,pos)==0x14);
static_assert(offsetof(taskwk,scl)==0x20);
static_assert(offsetof(chaowk,pParamGC)==0x5C);
static_assert(offsetof(chaowk,Stamina)==0x88);
static_assert(offsetof(chaowk,AimStamina)==0x8C);
static_assert(offsetof(CHAO_PARAM_GC,name)==0x12);
static_assert(offsetof(CHAO_GLOBAL,RaceCheerInterval)==0x294);
static_assert(offsetof(CHAO_GLOBAL,RaceCheerDecAimStamina)==0x298);
static_assert(offsetof(CHAO_GLOBAL,RaceCheerDecStamina)==0x29C);
static_assert(offsetof(PDS_PERIPHERAL,press)==0x10);
static_assert(offsetof(NJS_SPRITE,p)==0);
static_assert(offsetof(NJS_SPRITE,sx)==12);
static_assert(offsetof(NJS_SPRITE,sy)==16);
static_assert(offsetof(NJS_SPRITE,ang)==20);
static_assert(offsetof(NJS_SPRITE,tlist)==24);
static_assert(offsetof(NJS_SPRITE,tanim)==28);
static_assert(offsetof(NJS_TEXANIM,attr)==18);
static_assert(offsetof(AL_RECORD,time)==1);
static_assert(offsetof(camposwk,pos)==0);
static_assert(offsetof(camposwk,ang)==12);
void ALR_ADV_CongraManagerExecutor(register task *tp);
void ALR_ADV_CongraManagerDelayedDisplay(task *tp);
void ALR_ADV_CongraManagerDest(task *tp);
void AL_RaceCreateCongratulationsNotice(void);
void ALR_ADV_GoalManagerExecutor(register task *tp);
void ALR_ADV_GoalManagerDelayedDisplay(task *tp);
void ALR_ADV_GoalManagerDest(task *tp);
void AL_RaceCreateGoalNotice(void);
void AL_RaceMapChildExecutor(task *tp);
void ALR_ADV_MapDisplay(task *tp);
void ALR_ADV_MapManagerExecutor(task *tp);
void ALR_ADV_MapDestructor(task *tp);
void ALR_LoadCourseMapTextures(void);
void AL_RaceCreateCourseMap(void);
void ALR_ADV_RankManagerExecutor(task *tp);
void AL_RaceRankDisplay(task *tp);
void AL_RacePartyRankDisplay(task *tp);
void ALR_ADV_RankManagerDest(task *tp);
void AL_RaceCreateRankDisplay(unsigned char index);
void AL_RaceCreatePartyRankDisplay(unsigned char index);
void ALR_ADV_StaminaManagerExecutor(task *tp);
void AL_RaceStaminaDisplay(task *tp);
void AL_RacePartyStaminaDisplay(task *tp);
void ALR_ADV_StaminaManagerDest(task *tp);
void AL_RaceCreateStaminaDisplay(register u8 index);
void AL_RaceCreatePartyStaminaDisplay(register u8 index);
void AL_RaceResetNoticeScale(task *tp);
void AL_RaceAnimateNoticeScale(task *tp);
void ALR_ADV_StartManagerExecutor(register task *tp);
void ALR_ADV_StartManagerDelayedDisplay(task *tp);
void ALR_ADV_StartManagerDest(task *tp);
void AL_RaceCreateStartNotice(void);
void ALR_ADV_TimeManagerExecutor(register task *tp);
void ALR_ADV_TimeManagerDelayedDisplay(task *tp);
void ALR_ADV_TimeManagerDest(task *tp);
void AL_RaceCreateTimeDisplay(void);
void ToyPresenterExecutor(task *tp);
void ToyPresenterDisplay(task *tp);
void ToyPresenterDest(task *tp);
void AL_RaceCreateToyPresenter(int index,int kind);
void ALR_ADV_TryAgainManagerExecutor(register task *tp);
void ALR_ADV_TryAgainManagerDisplayer(task *tp);
#endif
