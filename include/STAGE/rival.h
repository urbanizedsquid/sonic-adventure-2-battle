#ifndef RECOVERED_STG33_RIVAL_H
#define RECOVERED_STG33_RIVAL_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/input.h>
#include <samt/sonic/figure/knuckles.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/misc.h>
#include <samt/sonic/path.h>
#include <samt/ninja/njcollision.h>
#include <samt/ninja/njmatrix.h>
#include <samt/shinobi/sg_maloc.h>
#include <MAIN/camera_modes_local.h>
#include <MAIN/ninja_ginja_draw_local.h>
#include <MAIN/ninja_texture_resources_local.h>
#include <MAIN/player_state_api.h>
#include <MAIN/texture_list_load_api.h>
#include <stddef.h>
#include <stdlib.h>


/* Complete control allocation from the actual 0x1C-byte constructor. */
typedef struct ArenaControlPrefix {
    s8 mode;
    s8 phase;
    s8 active;
    s16 timer;
    s16 interval;
    s32 elapsed;
} ArenaControlPrefix;
typedef struct Stage33RivalWork {
    ArenaControlPrefix base;
    f32 scalarC;
    NJS_POINT3 target;
} Stage33RivalWork;

/* Existing maintained scalar leaf in the actual Knuckles allocation. */
#define KNUCKLES_HISTORY_COOLDOWN(work) (*(s16 *)(void *)((work)->inputHistoryBytes+66))

/* Reuse these existing provider interfaces. Their broader legacy
 * contexts contain incompatible global views unrelated to these interfaces. */
/* common/boss_gauge.h and common/omochao.h */
task *BossGaugeGCCreate(task *,f32 *);
task *MessengerActorCreate(NJS_POINT3 *,Angle,s32,s32,s32,task *);
/* MAIN/rumble_local.h; MAIN/control3d_reform_local.h */
void SetPlayerRumble(s32,s32,s32,s32);
f32 ApproachFloat(f32,f32,f32);
/* MAIN/player_path_state_local.h exact provider signatures. */
void SetPlayerUpdraft(int,f32,f32,f32);
void SetPlayerLookTarget(int,void *,const NJS_POINT3 *,int);
/* Actual subprogram_manager.c and pad_read.c provider declarations. */
s32 GetStageSubprogramStep(void);
s32 GetStageSubprogram(void);
void DisableStagePauseInput(void);
void EnableStagePauseInput(void);
void DisablePlayerPadRead(s32);
void EnablePlayerPadRead(s32);
/* recovered/MAIN/bgm.h */
void voice_play_priority_2(s32);
void Serif_StopNum(s32);
s32 voice_play(s32,s32);
s32 CanUseVoiceChannel(s32,s32);
/* MAIN/camera_system_local.h and MAIN/draw_line3d_local.h */
void RestorePlayerCameraMode(s32);
void constant_material_set(f32,f32,f32,f32);
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
void njDrawTexture3DEx(const NJS_TEXTURE_VTX *,s32,s32);
f32 fabsf(f32);
f32 atan2f(f32,f32);

/* The actual existing text constructor uses these legacy file-scope tags.
 * This unit only passes a null parent and addresses of retained assets. */
struct Task;
struct TextData;
struct Task *BossTitleCreate(struct Task *,struct TextData *);
extern struct TextData KnucklesVsRougeRivalStageControllerTextData_01;
extern struct TextData KnucklesVsRougeRivalStageControllerTextData_02;
void DrawAndHideRivalModel(const GJS_OBJECT *);

extern NJS_TEXLIST knuckles_vs_rouge_opening_rival_scene_texture_list_01;
extern NJS_TEXLIST knuckles_vs_rouge_opening_rival_scene_texture_list_02;
extern NJS_TEXLIST knuckles_vs_rouge_opening_rival_scene_texture_list_03;
extern NJS_TEXLIST Stg33ObjtexTextures;
extern GJS_OBJECT KnucklesVsRougeRivalStageControllerObject_02;
extern NJS_MOTION KnucklesVsRougeRivalStageControllerMotion;
extern NJS_POINT3 KnucklesVsRougeRivalStageControllerVectors;
extern NJS_POINT3 KnucklesVsRougeRivalStageControllerPositions_01[2];
extern NJS_POINT3 KnucklesVsRougeRivalStageControllerPositions_02[4];
extern s32 KnucklesVsRougeRivalStageControllerSignedWord;
extern f32 KnucklesVsRougeRivalStageControllerFloatValue_01;
extern f32 KnucklesVsRougeRivalStageControllerFloatValue_02;
extern f32 KnucklesVsRougeRivalStageControllerFloatValue_03;
extern char ControlRougeTaskName[13];
extern char TitleTexKnucklesArchiveName[18];
extern char TitleTexRougeArchiveName[15];
extern char EffectSpriteKvsRManTaskName[20];
extern NJS_TEXTURE_VTX KnucklesVsRougeRivalStageControllerNjsTextureVtxValues[4];
extern task *rival_stage_controller_task_pointer;
extern SONIC_INPUT sonic_input_table[8];
extern u8 playerActionButtonPressed[2];
extern u8 playerJumpButtonPressed[2];
extern u8 playerActionButtonHeld[2];
extern u8 playerJumpButtonHeld[2];

void ControlRouge_Display(task *tp);
s32 ClampRivalToArena(void *state,const taskwk *player);
s32 ClampHunterRivalToArena(void *state,const taskwk *player);
s32 IsHunterRivalFacingPlayer(void *state,const taskwk *a,const taskwk *b);
s32 CheckHunterRivalApproach(void *state,const taskwk *a,const taskwk *b);
s32 IsHunterRivalWithinReach(void *state,const taskwk *a,const taskwk *b);
s32 IsHunterRivalOutOfRange(const taskwk *a,const taskwk *b);
s32 CheckHunterRivalArenaSeparation(const taskwk *a,const taskwk *b);
int CheckHunterRivalAttackMode(void *context,const taskwk *first,const taskwk *second);
int IsHunterRivalInAirSteeringAction(void *context,const playerwk *player);
void SteerRivalToArenaPoint(void *state,const taskwk *player0,const taskwk *player1);
int AreRivalsCloseXZ(void *context,const taskwk *first,const taskwk *second);
void UpdateHunterArenaUpdraft(ArenaControlPrefix *context, const taskwk *first,
               const taskwk *second);
void StartHunterRivalRingAttack(ArenaControlPrefix *context, const playerwk *player);
int IsRivalAboveGroundedOpponent(void *context, const taskwk *first, const taskwk *second);
void ControlRouge(task *tp);
void ReleaseTitletexKnucklesTextures(task *tp);
void ReleaseTitletexRougeTextures(task *tp);
void CreateControlRouge(void);
void HunterRivalEffectSpriteDisp(task *tp);
void HunterRivalEffectSpriteExec(task *tp);
void EffectSpriteKvsRMan(task *tp);
void EffectSpriteKvsRManDest(task *tp);
void CreateEffectSpriteKvsRMan(void);

size_assert(ArenaControlPrefix,0xC);
static_assert(offsetof(ArenaControlPrefix,mode)==0x0 && sizeof(((ArenaControlPrefix *)0)->mode)==1);
static_assert(offsetof(ArenaControlPrefix,phase)==0x1 && sizeof(((ArenaControlPrefix *)0)->phase)==1);
static_assert(offsetof(ArenaControlPrefix,active)==0x2 && sizeof(((ArenaControlPrefix *)0)->active)==1);
static_assert(offsetof(ArenaControlPrefix,timer)==0x4 && sizeof(((ArenaControlPrefix *)0)->timer)==2);
static_assert(offsetof(ArenaControlPrefix,interval)==0x6 && sizeof(((ArenaControlPrefix *)0)->interval)==2);
static_assert(offsetof(ArenaControlPrefix,elapsed)==0x8 && sizeof(((ArenaControlPrefix *)0)->elapsed)==4);
size_assert(Stage33RivalWork,0x1C);
static_assert(offsetof(Stage33RivalWork,base)==0x0 && sizeof(((Stage33RivalWork *)0)->base)==12);
static_assert(offsetof(Stage33RivalWork,scalarC)==0xC && sizeof(((Stage33RivalWork *)0)->scalarC)==4);
static_assert(offsetof(Stage33RivalWork,target)==0x10 && sizeof(((Stage33RivalWork *)0)->target)==12);
size_assert(task,0x50);
static_assert(offsetof(task,ptp)==0x8 && sizeof(((task *)0)->ptp)==4);
static_assert(offsetof(task,ctp)==0xC && sizeof(((task *)0)->ctp)==4);
static_assert(offsetof(task,last)==0x4 && sizeof(((task *)0)->last)==4);
static_assert(offsetof(task,awp)==0x40 && sizeof(((task *)0)->awp)==4);
static_assert(offsetof(task,twp)==0x34 && sizeof(((task *)0)->twp)==4);
static_assert(offsetof(task,disp)==0x14 && sizeof(((task *)0)->disp)==4);
static_assert(offsetof(task,dest)==0x18 && sizeof(((task *)0)->dest)==4);
size_assert(taskwk,0x30);
static_assert(offsetof(taskwk,mode)==0x0 && sizeof(((taskwk *)0)->mode)==1);
static_assert(offsetof(taskwk,flag)==0x4 && sizeof(((taskwk *)0)->flag)==2);
static_assert(offsetof(taskwk,wtimer)==0x6 && sizeof(((taskwk *)0)->wtimer)==2);
static_assert(offsetof(taskwk,ang)==0x8 && sizeof(((taskwk *)0)->ang)==12);
static_assert(offsetof(taskwk,pos)==0x14 && sizeof(((taskwk *)0)->pos)==12);
static_assert(offsetof(taskwk,scl)==0x20 && sizeof(((taskwk *)0)->scl)==12);
size_assert(SONIC_INPUT,0x8);
static_assert(offsetof(SONIC_INPUT,angle)==0x0 && sizeof(((SONIC_INPUT *)0)->angle)==4);
static_assert(offsetof(SONIC_INPUT,stroke)==0x4 && sizeof(((SONIC_INPUT *)0)->stroke)==4);
size_assert(camposwk,0x40);
static_assert(offsetof(camposwk,ang)==0xC && sizeof(((camposwk *)0)->ang)==12);
size_assert(CameraOrbitRequest,0x18);
static_assert(offsetof(CameraOrbitRequest,speed)==0x0 && sizeof(((CameraOrbitRequest *)0)->speed)==4);
static_assert(offsetof(CameraOrbitRequest,yaw)==0x4 && sizeof(((CameraOrbitRequest *)0)->yaw)==4);
static_assert(offsetof(CameraOrbitRequest,target)==0x8 && sizeof(((CameraOrbitRequest *)0)->target)==4);
static_assert(offsetof(CameraOrbitRequest,first_distance)==0xC && sizeof(((CameraOrbitRequest *)0)->first_distance)==4);
static_assert(offsetof(CameraOrbitRequest,second_distance)==0x10 && sizeof(((CameraOrbitRequest *)0)->second_distance)==4);
static_assert(offsetof(CameraOrbitRequest,rotation)==0x14 && sizeof(((CameraOrbitRequest *)0)->rotation)==4);
size_assert(CameraFollowRequest,0x30);
static_assert(offsetof(CameraFollowRequest,target)==0x0 && sizeof(((CameraFollowRequest *)0)->target)==4);
static_assert(offsetof(CameraFollowRequest,distance)==0x4 && sizeof(((CameraFollowRequest *)0)->distance)==4);
static_assert(offsetof(CameraFollowRequest,height)==0x8 && sizeof(((CameraFollowRequest *)0)->height)==4);
static_assert(offsetof(CameraFollowRequest,adjust)==0xC && sizeof(((CameraFollowRequest *)0)->adjust)==4);
static_assert(offsetof(CameraFollowRequest,flags)==0x10 && sizeof(((CameraFollowRequest *)0)->flags)==4);
static_assert(offsetof(CameraFollowRequest,blend)==0x14 && sizeof(((CameraFollowRequest *)0)->blend)==4);
static_assert(offsetof(CameraFollowRequest,offset)==0x18 && sizeof(((CameraFollowRequest *)0)->offset)==4);
static_assert(offsetof(CameraFollowRequest,mode)==0x1C && sizeof(((CameraFollowRequest *)0)->mode)==4);
static_assert(offsetof(CameraFollowRequest,desired_height)==0x20 && sizeof(((CameraFollowRequest *)0)->desired_height)==4);
static_assert(offsetof(CameraFollowRequest,desired_distance)==0x24 && sizeof(((CameraFollowRequest *)0)->desired_distance)==4);
static_assert(offsetof(CameraFollowRequest,desired_blend)==0x28 && sizeof(((CameraFollowRequest *)0)->desired_blend)==4);
static_assert(offsetof(CameraFollowRequest,counter)==0x2C && sizeof(((CameraFollowRequest *)0)->counter)==4);
size_assert(NJS_POINT3,0xC);
static_assert(offsetof(NJS_POINT3,x)==0x0 && sizeof(((NJS_POINT3 *)0)->x)==4);
static_assert(offsetof(NJS_POINT3,y)==0x4 && sizeof(((NJS_POINT3 *)0)->y)==4);
static_assert(offsetof(NJS_POINT3,z)==0x8 && sizeof(((NJS_POINT3 *)0)->z)==4);
size_assert(NJS_TEXTURE_VTX,0x18);
static_assert(offsetof(NJS_TEXTURE_VTX,x)==0x0 && sizeof(((NJS_TEXTURE_VTX *)0)->x)==4);
static_assert(offsetof(NJS_TEXTURE_VTX,y)==0x4 && sizeof(((NJS_TEXTURE_VTX *)0)->y)==4);
static_assert(offsetof(NJS_TEXTURE_VTX,z)==0x8 && sizeof(((NJS_TEXTURE_VTX *)0)->z)==4);
static_assert(offsetof(NJS_TEXTURE_VTX,u)==0xC && sizeof(((NJS_TEXTURE_VTX *)0)->u)==4);
static_assert(offsetof(NJS_TEXTURE_VTX,v)==0x10 && sizeof(((NJS_TEXTURE_VTX *)0)->v)==4);
static_assert(offsetof(NJS_TEXTURE_VTX,col)==0x14 && sizeof(((NJS_TEXTURE_VTX *)0)->col)==4);
size_assert(knuckleswk,0x420);
static_assert(offsetof(knuckleswk,inputHistoryBytes)==0x35E && sizeof(((knuckleswk *)0)->inputHistoryBytes)==70);
static_assert(66+sizeof(s16)<=sizeof(((knuckleswk *)0)->inputHistoryBytes) && (offsetof(knuckleswk,inputHistoryBytes)+66)%2==0);
static_assert(offsetof(CameraFollowRequest,flags.bytes.collision)==0x10 && offsetof(CameraFollowRequest,flags.bytes.timer)==0x11);
static_assert(sizeof(sonic_input_table)==64 && sizeof(KnucklesVsRougeRivalStageControllerNjsTextureVtxValues)==96 && sizeof(KnucklesVsRougeRivalStageControllerPositions_01)==24 && sizeof(KnucklesVsRougeRivalStageControllerPositions_02)==48);
size_assert(playerwk,0x35C);
static_assert(offsetof(playerwk,player)==0x0 && sizeof(((playerwk *)0)->player)==1);
static_assert(offsetof(playerwk,basechar)==0x1 && sizeof(((playerwk *)0)->basechar)==1);
static_assert(offsetof(playerwk,character)==0x3 && sizeof(((playerwk *)0)->character)==1);
static_assert(offsetof(playerwk,item)==0x10 && sizeof(((playerwk *)0)->item)==2);
static_assert(offsetof(playerwk,flag)==0x1C && sizeof(((playerwk *)0)->flag)==2);
static_assert(offsetof(playerwk,hp)==0x48 && sizeof(((playerwk *)0)->hp)==4);
static_assert(offsetof(playerwk,spd.y)==0x68 && sizeof(((playerwk *)0)->spd.y)==4);
static_assert(offsetof(playerwk,m.action)==0x178 && sizeof(((playerwk *)0)->m.action)==2);
static_assert(offsetof(playerwk,shadow.y_bottom)==0x1B4 && sizeof(((playerwk *)0)->shadow.y_bottom)==4);
size_assert(mtnwk,0x2C);
size_assert(shadowwk,0x24);
size_assert(NJS_MOTION,0xC);
static_assert(offsetof(NJS_MOTION,nbFrame)==0x4 && sizeof(((NJS_MOTION *)0)->nbFrame)==4);
size_assert(Sa2GameState,0xF0);
static_assert(offsetof(Sa2GameState,timer34)==0x34 && sizeof(((Sa2GameState *)0)->timer34)==1);
static_assert(offsetof(Sa2GameState,timeStopMask)==0x37 && sizeof(((Sa2GameState *)0)->timeStopMask)==1);
static_assert(offsetof(Sa2GameState,stopped39)==0x39 && sizeof(((Sa2GameState *)0)->stopped39)==1);
static_assert(offsetof(Sa2GameState,stageFrameCount)==0x7C && sizeof(((Sa2GameState *)0)->stageFrameCount)==4);
static_assert(offsetof(Sa2GameState,missionAndAttackBytes)==0x1F && sizeof(((Sa2GameState *)0)->missionAndAttackBytes)==0x14);
static_assert(offsetof(Sa2GameState,missionAndAttackBytes)+0x11==0x30 && offsetof(Sa2GameState,missionAndAttackBytes)+0x12==0x31 && offsetof(Sa2GameState,missionAndAttackBytes)+0x13==0x32);
static_assert(offsetof(Sa2GameState,controllerAndMenuBytes)==0x3E && sizeof(((Sa2GameState *)0)->controllerAndMenuBytes)==0x10);
static_assert(offsetof(Sa2GameState,controllerAndMenuBytes)+4==0x42 && offsetof(Sa2GameState,controllerAndMenuBytes)+5==0x43);
static_assert(sizeof(playertp)==32 && sizeof(playertp[0])==4 && sizeof(playertwp)==32 && sizeof(playertwp[0])==4 && sizeof(playerpwp)==32 && sizeof(playerpwp[0])==4);
static_assert(sizeof(pCameraLocations)==16 && sizeof(pCameraLocations[0])==4);
static_assert(sizeof(playerActionButtonPressed)==2 && sizeof(playerJumpButtonPressed)==2 && sizeof(playerActionButtonHeld)==2 && sizeof(playerJumpButtonHeld)==2);

#endif
