#include <MAIN/stage_status_api.h>
#include <MAIN/stage_number_api.h>
#ifndef MAIN_SONIC_CONTROL_LOCAL_H
#define MAIN_SONIC_CONTROL_LOCAL_H
#include <MAIN/player_state_api.h>
#include <MAIN/sound_voice_api.h>
#include <MAIN/player_sub_local.h>
#include <MAIN/path_sample.h>
#include <samt/sonic/path.h>
#include <MAIN/player_resource_tables_gc.h>
#include <Collision/ccl_search_entry_gc.h>
#include <samt/sonic/figure/sonic.h>
#include <Dolphin/GX/GXTypes.h>
#include <stddef.h>
#include <stdlib.h>

/* Consumed prefixes of existing 16-byte AWK allocations. */
typedef struct SpeedOverrideWork {
    taskwk *owner;
    playerwk *player;
    f32 originalMaxSpeed;
} SpeedOverrideWork;
typedef struct PowerupTimer {
    u8 player;
    u8 target;
    u16 elapsed;
    u16 duration;
} PowerupTimer;
typedef struct PlayerStageOrigin {
    s32 stage;
    NJS_POINT3 position;
} PlayerStageOrigin;
typedef struct PlayerDistanceUIWork {
    f32 distance[2];
    f32 range;
    f32 scale;
} PlayerDistanceUIWork;
extern PlayerStageOrigin speedRaceGoalPositions[11];
extern sonicwk *currentSonicDrawWork;
extern task *amyFlashTask;
extern task *twoPlayerPositionBarTask;
extern PlayerEventCameraAsset railTrickHighCamera;
extern PlayerEventCameraAsset railTrickMiddleCamera;
extern PlayerEventCameraAsset metalSonicRailTrickCamera;
extern CCL_GC_SEARCH_ENTRY ccl_player1_other_search_entries[];
extern CCL_GC_SEARCH_ENTRY ccl_player2_other_search_entries[];
extern CCL_GC_SEARCH_ENTRY ccl_player1_id17_search_entries[257];
extern CCL_GC_SEARCH_ENTRY ccl_player2_id17_search_entries[257];
extern u32 playerPressedButtons[4];
extern const char sonicLightSpinChargeTaskName[];

extern const camposwk *pCameraLocations[4];
extern s32 CurrentCameraNumber;
extern s8 gAnalogStrokeThresholdPressed[8];
extern s8 playerActionButtonReleased[2];
extern s8 playerJumpButtonReleased[2];
extern s8 playerActionButtonPressed[2];
extern s8 playerJumpButtonPressed[2];
extern s8 playerActionButtonHeld[2];
extern s8 playerJumpButtonHeld[8];
extern s8 playerActiveStageLightIndex[2];
extern s8 defaultObjectLightIndex;
extern s8 currentStageLightIndex;
extern f32 lightDashExitSpeed;
extern f32 railGrindSpeedFactor;
extern f32 sonicRailLateralAccelerationScale;
extern f32 miniEventMotionFrame;
extern NJS_TEXLIST hud_sonic_textures;
extern NJS_TEXLIST hud_shadow_textures;
extern NJS_TEXLIST hud_amy_textures;
extern NJS_TEXLIST hud_metal_sonic_textures;
extern const char posBar2PTaskName[];
extern const char amyFlashTaskName[];
extern const char sonicTimeStopTaskName[];
extern const char sonicWindCutterTaskName[];
extern NJS_VECTOR playerOneGravityVector;
extern NJS_VECTOR activeLandGravityVector;
#include <MAIN/player_countdown_assets.h>

typedef struct CountdownWork {
    u8 mode;
    u8 player;
    u16 current;
    u16 end;
} CountdownWork;
void DrawStageNumber(const NumberDraw *);
void chDrawBillboardColorRectangle(const NJS_POLYGON_VTX *, int, int);
void CreateChaosSpearEffects(s8,s8,s32);
void CreatePlayerOrbitStars(s8);
void CreateStormingHeartGenerator(s8,s8,f32);
void CreateWindCutterEffects(s32,s32,s32);
f64 __frsqrte(f64);
f32 sqrtf(f32);
f32 atan2f(f32,f32);
f32 asinf(f32);
f32 acosf(f32);
f32 ceilf(f32);
Angle AdjustAngle(Angle,Angle,Angle);

int path_segment_at(PATH_TAG *, float, int *);
int path_get_sample(PATH_TAG *, PathSample *);
float path_find_nearest(PATH_TAG *, NJS_POINT3 *, NJS_POINT3 *, float *);
void path_point_pos(PATH_TAG *, int, NJS_POINT3 *);
void DrawPlayerJet(s32, const NJS_MATRIX *);
void DrawPlayerAnimatedAttachment(s32, NJS_MATRIX *, NJS_MATRIX *);
s8 SE_CallTimed(s32,const void *,s32,s32,s16);
void CreateKissHeartEffect(s32);
s32 GetBattlePowerHandicap(s32);
void player_accel_roll(taskwk *,motionwk *,playerwk *);
void player_apply_accel(taskwk *,motionwk *,playerwk *);
Bool PlayerVectorToLocal(taskwk *,NJS_VECTOR *);

extern void SetPlayerRumble(s32,s32,s32,s32);


extern f32 player_turn_along_slope(taskwk *, motionwk *, playerwk *);
extern void player_turn_to_stick(taskwk *, motionwk *, playerwk *);
extern s32 player_stick_ahead(taskwk *, playerwk *);


extern task * player_last_side_touch(taskwk *, playerwk *);
extern s32 player_touches_shakable(taskwk *, motionwk *, playerwk *);
extern s8 GetSetObjectUserFlag(task *);

extern void EndCameraMotion(s32);
extern task *CCL_GetObjectHitTask(task *);
extern task *CCL_GetEnemyHitTask(task *);
extern void njPushUnitMatrix(void);
extern void player_accel_ground(taskwk *,motionwk *,playerwk *);


extern void DisablePlayerPadRead(s32 player);
extern void CreateHomingAttackFlash(int);
extern s32 IsOutsideCameraDirectionRange(const NJS_POINT3 *, f32);
extern void FreeReformWork(reformwk *);
extern void ReleasePlayerSlotResources(int);
extern void njReleaseTextureList(void *);
extern void ReleasePlayerObjectArchive(void *);
extern void ReleasePlayerMotionArchive(void *);


extern void CreateLightSpinChargeTrail(s32);

extern void CreateSpinChargeAttackTrail(s32);
void EnablePlayerPadRead(u8);
void RestoreRenderViewport(void);
void SaveRenderViewport(void);
void ResetRenderViewport(void);
void gjDrawScreenTextureStrip(const NJS_TEXTURE_VTX *,s32,s32);
void njCnkDrawDirectObject(const NJS_CNK_OBJECT *);
void SetPlayerLightIndex(s32, s32);
void ApplyPlayerLight(s32);
void ApplyIndexedLight(s32);
void player_hide_event_models(int);
void player_draw_event_parts(int);
void BeginShadowTexture(u32, const NJS_POINT3 *, NJS_MATRIX *, const Angle *, const Angle *);
void CopyShadowTexture(int, void *);
void QueueShadowTexture(unsigned, const NJS_POINT3 *, float, GXTexObj *, void *, NJS_MATRIX *);
extern void CreateChaosControlEffect(s32);
extern void voice_play_priority_2(s32);
extern void CreatePlayerPoseEffect(s32,s32);
extern void CreatePlayerEctoplasmEffect(s32,s32);
extern void SetPlayerRumblePulsed(s32,s32,s32,s32);
extern const f32 sonic_control_float_zero;
extern const f32 sonic_control_float_one;
extern const f32 versusPositionIconRightBaseX;
extern const f32 versusHudHalfScreenWidth;
extern const f32 versusPositionIconLeftBaseX;
extern const f32 versusPositionIconTopY;
extern const f32 versusPositionIconBottomY;
extern const f32 sonic_control_float_two;
extern const f32 sonic_control_float_half;
extern const f32 sonic_control_float_one_over_32768;
extern const f64 sonicRadiansToAngle;
extern const f64 sonic_control_double_half;
extern const f64 sonicInvSqrtNewtonThree;
extern const f32 versusPowerOverlayRightViewportLeftX;
extern const f32 versusPowerOverlayRightEdgeX;
extern const f32 versusPowerCountdownLeftX;
extern const f32 versusPowerCountdownRightX;
extern const f32 amyStormingHeartGenerationRate;
extern const f32 sonic_control_float_quarter;
extern const f32 sonicInitialTargetSearchDistance;
extern const f32 sonicSomersaultStartSpeed;
extern const f32 sonicSomersaultFastStartSpeed;
extern const f32 sonicSomersaultFloorNormalYThreshold;
extern const f32 sonicLightSpeedAttackContactCountDivisor;
extern const f32 sonicLightDashFollowupSearchRange;
extern const f32 sonicHomingTargetDistanceSquaredLimit;
extern const f32 sonicHomingStage64VerticalThreshold;
extern const f32 sonicDebugStickDeadZoneLower;
extern PDS_PERIPHERAL pds_peripheral_table[];
extern s32 playerActionButtonMask;
extern s32 railJumpTurnAngle;
extern s32 railJumpTurnSpeedScale;
extern f32 railJumpLift;
extern f32 railJumpLiftSpeedScale;

void PosBar2PMan_Destroy(task *unusedTask);
void PosBar2PMan(task *object);
void PosBar2PMan_DisplayDelayed(task *object);
void GetSpeedRaceGoalPosition(s32 unusedPlayer,NJS_POINT3 *position,s32 unusedControl);
s32 ApplySonicObjectModeRequest(taskwk *work, motionwk *motion, playerwk *player);
void UpdateSonicBoardTurn(taskwk *owner,motionwk *motion,playerwk *player);
void UpdateSonicHandrailSlide(taskwk *owner,motionwk *motion,playerwk *player,sonicwk *sonic);
s32 TrySonicRailTrickJump(taskwk *owner,playerwk *player,sonicwk *character);
void UpdateSonicRailGrinding(taskwk *owner,motionwk *motion,playerwk *player,sonicwk *character);
void ManageSonicLightSpinCharge_Destroy(task *tp);
void ManageSonicLightSpinCharge(task *tp);
void PositionSonicHeldObject(taskwk *owner, playerwk *player);
s32 TrySonicLockOnThrow(task *tp,taskwk *owner,motionwk *motion,playerwk *player);
s32 TrySonicThrowHeldObject(taskwk *owner,motionwk *motion,playerwk *player);
s32 UpdateSonicGrabAction(taskwk *owner, motionwk *motion, playerwk *player);
s32 TrySonicLiftObject(taskwk *owner, motionwk *motion, playerwk *player);
s32 ReleaseSonicSpinCharge(taskwk *owner,motionwk *motion,playerwk *player,sonicwk *character);
void CreateAmy2PAmyFlashMan(taskwk *unusedWork, motionwk *unusedMotion, playerwk *player, sonicwk *unusedSonic);
void Amy2PAmyFlashMan_Destroy(task *tp);
void Amy2PAmyFlashMan(task *tp);
void Amy2PAmyFlashMan_DisplayDelayed(task *tp);
void CreateSonic2PTimeStopMan(taskwk *owner, void *motion, playerwk *player, sonicwk *unusedSonic);
void Sonic2PTimeStopMan_Destroy(task *tp);
void Sonic2PTimeStopMan_DisplayLate(task *tp);
void Sonic2PTimeStopMan(task *tp);
void CreateSonic2PWindCutterMan(taskwk *work, motionwk *motion, playerwk *player, sonicwk *unusedSonic);
void Sonic2PWindCutterMan_Destroy(task *effect);
void Sonic2PWindCutterMan(task *effect);
void CreateSonic2PSpeedUpMan(taskwk *work, playerwk *player, sonicwk *sonic);
void Sonic2PSpeedUpMan_Destroy(task *tp);
void Sonic2PSpeedUpMan(task *tp);
s32 AddSonic2PRingAttackActions(taskwk *work, playerwk *player);
task *FindMagicHandsTarget(taskwk *work, playerwk *player);
void StartSonicLightSpeedAttack(taskwk *owner, playerwk *player, sonicwk *sonic);
s32 CheckSonicSomersaultInput(taskwk *twp,motionwk *mwp,playerwk *pwp,sonicwk *swp);
s32 CheckMetalSonicShieldInput(taskwk *work, motionwk *motion, playerwk *player, sonicwk *sonic);
s32 ExecuteSonicSelectedAction(taskwk *work, motionwk *motion, playerwk *player, sonicwk *sonic);
s32 ApplySonicCarryModeRequest(taskwk *work, motionwk *motion, playerwk *player, sonicwk *sonic);
s32 ApplySonicModeRequest(taskwk *t,motionwk *m,playerwk *p,sonicwk *s);
s32 TrySonicJump(taskwk *twp,motionwk *mwp,playerwk *pwp,sonicwk *swp);
s32 UpdateSonicLightSpeedAttack(taskwk *work, motionwk *motion, playerwk *player, sonicwk *sonic);
taskwk *FindLightSpeedAttackTarget(taskwk *work, playerwk *player, sonicwk *sonic);
void UpdateSonicLightDash(taskwk *work, motionwk *motion, playerwk *player, sonicwk *sonic);
CCL_GC_SEARCH_ENTRY *FindLightDashRing(taskwk *work, playerwk *player, f32 maximumDistance);
void UpdateSonicHomingAttack(taskwk *work, motionwk *motion, playerwk *player, sonicwk *sonic);
void StartSonicHomingAttack(taskwk *work,motionwk *motion,playerwk *player,sonicwk *state);
void MoveSonicWithDebugInput(taskwk *work, motionwk *motion, playerwk *player, void *unusedWork);
void ShadowTheHedgehog_DisplayDelayed(task *object);
void SonicTheHedgehog_DisplayDelayed(task *tp);
void SonicTheHedgehog_Display(task *tp);
void MetalSonicMotionCallBack(NJS_CNK_OBJECT *node);
void ShadowMotionCallBack(NJS_CNK_OBJECT *node);
void AmyMotionCallBack(NJS_CNK_OBJECT *node);
void SonicMotionCallBack(NJS_CNK_OBJECT *node);
void SonicTheHedgehog_DisplayShadow(task *tp);
void SonicTheHedgehog_Destroy(task *tp);
void CheckSonicAction(taskwk *twp, motionwk *mwp, playerwk *pwp, sonicwk *swp);

size_assert(NumberDraw,0x20);
size_assert(CountdownWork,6);
size_assert(GXTexObj,0x20);
static_assert(sizeof(((playerwk *)0)->stencil.texture)==sizeof(GXTexObj));
size_assert(playerwk,0x35C);
size_assert(sonicwk,0x3A0);
size_assert(task,0x50);
size_assert(taskwk,0x30);
size_assert(motionwk,0x40);
size_assert(anywk,0x10);
size_assert(SpeedOverrideWork,0xC);
size_assert(PowerupTimer,6);
size_assert(PlayerDistanceUIWork,0x10);
size_assert(PlayerStageOrigin,0x10);
static_assert(offsetof(motionwk,held_rotation)==0x30);
static_assert(offsetof(motionwk,force)==0x30);
static_assert(offsetof(motionwk,ang_aim.y)==0x1C);
static_assert(offsetof(sonicwk,counter362)==0x362);
static_assert(offsetof(sonicwk,counter364)==0x364);
static_assert(offsetof(sonicwk,counter36E)==0x36E);
static_assert(offsetof(sonicwk,actionFrameCounter)==0x366);
static_assert(offsetof(sonicwk,flag)==0x360);
static_assert(offsetof(sonicwk,tlist)==0x394);
static_assert(offsetof(PowerupTimer,duration)==4);
static_assert(offsetof(Sa2GameState,missionAndAttackBytes)==0x1F);
static_assert(offsetof(Sa2GameState,controllerAndMenuBytes)==0x3E);

/* Per-frame controller and constructor declarations. */
#include <MAIN/stage_status_api.h>
#include <MAIN/stage_number_api.h>
#include "sa2b_types.h"
#include <samt/sonic/figure/sonic.h>
#include <Collision/ccl_search_entry_gc.h>
#ifndef MAIN_SONIC_UPDATE_DECLARATIONS_H
#define MAIN_SONIC_UPDATE_DECLARATIONS_H
#include <MAIN/player_state_api.h>
#include <MAIN/sound_voice_api.h>
#include "sa2b_types.h"
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/shinobi/sg_pad.h>
#include <MAIN/player_resource_tables_gc.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
extern f32 atan2f(f32, f32);
#include <fabsf.h>
#include <stddef.h>
extern PDS_PERIPHERAL pds_peripheral_table[];
extern NJS_VECTOR activeLandGravityVector;

extern NJS_MATRIX nj_unit_matrix;
extern s32 playerActionButtonMask;
extern s32 railJumpTurnAngle;
extern s32 railJumpTurnSpeedScale;
extern f32 railJumpLift;
extern f32 railJumpLiftSpeedScale;
extern f32 asinf(f32);
/* Actual original13-word wrapper returns a nullable borrowed task pointer inGP3. */
extern task *CCL_IsHitPlayer(task *);
extern const f32 sonic_control_float_zero;
extern const f32 sonic_control_float_one;
extern const f32 sonic_control_float_two;
extern const f32 sonic_control_float_half;
extern const f32 sonicRailReleaseOffsetY;
extern const f64 sonicRadiansToAngle;
extern const f64 sonic_control_double_unsigned_int_conversion_bias;
extern const f32 sonicAlternateContactFallSpeedY;
extern const f32 sonicContactFallSpeedY;
extern const f32 sonicTurnMinimumSpeed;
extern const f32 sonicSlideStartNormalY;
extern const f32 sonicTransformHistoryReachDistance;
extern const f32 sonicRailReleaseSpeedY;
extern const f32 sonicFirstContactBounceSpeedY;
extern const f32 sonicRepeatContactBounceSpeedY;
extern const f32 sonicVerticalSpeedDampingFactor;
extern const f32 sonicTrickTopTierSpeedThreshold;
extern const f32 sonicTrickSecondTierSpeedThreshold;
extern const f32 sonicTrickThirdTierSpeedThreshold;
extern const f32 sonicRailLaunchLocalDirectionY;
extern Angle SubAngle(Angle,Angle);
extern void SetPlayerRumble(s32,s32,s32,s32);



extern void ClearPlayerVelocities(motionwk *,playerwk *);
extern f32 player_turn_along_slope(taskwk *, motionwk *, playerwk *);
extern void player_turn_to_stick(taskwk *, motionwk *, playerwk *);
extern s32 player_stick_ahead(taskwk *, playerwk *);
extern s32 player_stick_into_offer(taskwk *, playerwk *);

extern s32 player_jump_pressed(taskwk *, playerwk *);

extern task * player_last_side_touch(taskwk *, playerwk *);
extern s32 player_touches_shakable(taskwk *, motionwk *, playerwk *);
extern void StartPlayerPush(taskwk *, motionwk *, playerwk *);
extern int OfferPlayerWhistle(taskwk *, playerwk *);
extern int OfferPlayerHeldActions(taskwk *, playerwk *);
extern int OfferPlayerGrabRelease(taskwk *, playerwk *);
extern int OfferPlayerObjectActions(taskwk *, motionwk *, playerwk *);
extern int QueuePlayerMelodyAction(taskwk *, playerwk *);
extern int RegisterSelectedGroundAction(taskwk *, playerwk *);
extern int MovePlayerToChaoPetTarget(taskwk *, motionwk *, playerwk *);
extern int CheckPlayerHoldWait(taskwk *, playerwk *);
extern int CheckHeldObjectMoveInput(taskwk *, playerwk *);
extern int AdvancePlayerWaitAction(taskwk *, motionwk *, playerwk *);
extern int CheckPlayerHoldingLost(taskwk *, motionwk *, playerwk *);
extern int TryPlayerPushOffer(taskwk *, motionwk *, playerwk *);
extern int EndPlayerSkidAtLowSpeed(taskwk *, motionwk *, playerwk *);
extern s32 TryPlayerFall(taskwk *, motionwk *, playerwk *);
extern int TryPlayerStopMoving(taskwk *, motionwk *, playerwk *);
extern void player_run_anim(taskwk *,motionwk *,playerwk *);
extern void player_stand_anim(taskwk *, motionwk *, playerwk *);
#include <MAIN/player_motion_api.h>
extern int TryPlayerLedgeMove(taskwk *, motionwk *, playerwk *);
extern void MovePlayerOntoLedge(taskwk *, motionwk *, playerwk *);
extern void StartPlayerLedgeGrab(taskwk *, motionwk *, playerwk *);
extern int CanPlayerGrabLedge(taskwk *, motionwk *, playerwk *);
extern s32 CheckPlayerDamage(taskwk *, playerwk *);
extern s8 GetSetObjectUserFlag(task *);

extern s32 ApplySonicObjectModeRequest(taskwk *, motionwk *, playerwk *);
extern s32 TrySonicRailTrickJump(taskwk *, playerwk *, sonicwk *);
extern s32 TrySonicLockOnThrow(task *, taskwk *, motionwk *, playerwk *);
extern s32 TrySonicThrowHeldObject(taskwk *, motionwk *, playerwk *);
extern s32 UpdateSonicGrabAction(taskwk *, motionwk *, playerwk *);
extern s32 TrySonicLiftObject(taskwk *, motionwk *, playerwk *);
extern s32 ReleaseSonicSpinCharge(taskwk *, motionwk *, playerwk *, sonicwk *);
extern s32 AddSonic2PRingAttackActions(taskwk *, playerwk *);
extern task * FindMagicHandsTarget(taskwk *, playerwk *);
extern s32 CheckSonicSomersaultInput(taskwk *, motionwk *, playerwk *, sonicwk *);
extern s32 CheckMetalSonicShieldInput(taskwk *, motionwk *, playerwk *, sonicwk *);
extern s32 ExecuteSonicSelectedAction(taskwk *, motionwk *, playerwk *, sonicwk *);
extern s32 ApplySonicCarryModeRequest(taskwk *, motionwk *, playerwk *, sonicwk *);
extern s32 TrySonicJump(taskwk *, motionwk *, playerwk *, sonicwk *);
extern void EndCameraMotion(s32);
extern task *CCL_GetObjectHitTask(task *);
extern task *CCL_GetEnemyHitTask(task *);
extern void voice_play_priority_2(s32);
extern void player_face_along(s32,f32,f32,f32);
extern void ReleasePlayerHeldTask(taskwk *,motionwk *,playerwk *);
extern void PlayerVectorToWorld(taskwk *,NJS_VECTOR *);
extern s8 SE_CallAtPoint(s32,const void *,s32,s16,const NJS_POINT3 *);
extern s32 player_read_stick(taskwk *,playerwk *,Angle *,f32 *);
extern taskwk *FindLightSpeedAttackTarget(taskwk *,playerwk *,sonicwk *);
extern CCL_GC_SEARCH_ENTRY *FindLightDashRing(taskwk *,playerwk *,f32);

void CheckSonicAction(taskwk *,motionwk *,playerwk *,sonicwk *);
typedef char state_input34[sizeof(PDS_PERIPHERAL)==0x34?1:-1];
typedef char state_force28[sizeof(forcewk)==28?1:-1];
typedef char state_force_velocity10[offsetof(forcewk,pos_spd)==0x10?1:-1];
typedef char state_frame184[offsetof(playerwk,m)+offsetof(mtnwk,nframe)==0x184?1:-1];
typedef char state_normal20[offsetof(CSTS,tnorm)+offsetof(NJS_VECTOR,y)==0x20?1:-1];
typedef char state_action16[sizeof(PL_ACTION)==16?1:-1];
typedef char state_motion8[sizeof(playermot)==8?1:-1];
typedef char state_object4[offsetof(NJS_MOTION,nbFrame)==4?1:-1];
typedef char state_input_press10[offsetof(PDS_PERIPHERAL,press)==0x10?1:-1];
#endif

#ifndef PLAYER_UPDATE_CONTROLLER_234_H
#define PLAYER_UPDATE_CONTROLLER_234_H
#include "sa2b_types.h"
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <MAIN/player_resource_tables_gc.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <PowerPC_EABI_Support/MSL_C/MSL_Common/rand.h>
#include <fabsf.h>
#include <stddef.h>
extern NJS_VECTOR playerOneGravityVector;
extern NJS_VECTOR activeLandGravityVector;
extern player_parameter player_parameter_table[19];

extern NJS_MATRIX nj_unit_matrix;
extern f32 lightDashExitSpeed;
extern s32 gravityRollAngleXY;
extern s32 gravityPitchAngleZ;
extern s32 activeGravityYaw;
extern s32 activeGravityPitch;
extern s32 sonicSavedGravityPitch;
extern s32 sonicSavedGravityRoll;
extern const f32 sonic_control_float_zero;
extern const f32 sonic_control_float_one;
extern const f32 sonic_control_float_two;
extern const f32 sonicBoardParticleGravityScale;
extern const f32 sonic_control_float_half;
extern const f32 sonic_control_float_one_over_32768;
extern const f32 sonicRailTrickAndEffectSpeedThreshold;
extern const f32 sonic_control_float_minus_one;
extern const f32 sonic_control_float_quarter;
extern const f32 sonicTurnMinimumSpeed;
extern const f32 sonic_the_hedgehog_float_one_eighth;
extern const f32 sonicBoardLowerMaxSpeed;
extern const f32 sonicBoardHigherMaxSpeed;
extern const f32 sonic_the_hedgehog_float_minus_half;
extern const f32 shadowHeadPhaseSpeedThreshold;
extern const f32 shadowHeadEffectRandomPhaseBias;
extern Angle VectorAngle(const NJS_VECTOR *,const NJS_VECTOR *,const NJS_VECTOR *);

extern void njPushUnitMatrix(void);
extern void CCL_SetRange(task *,f32);
extern void UpdateReformVertices(reformwk *);
extern void SetPlayerRumble(s32,s32,s32,s32);
extern s32 ApplyPlayerLandingAssist(taskwk *,motionwk *,playerwk *);
extern void player_move_toward_path(taskwk *,motionwk *,playerwk *);
extern void player_move_on_path_tilted(taskwk *,motionwk *,playerwk *);
extern void player_move_on_path(taskwk *,motionwk *,playerwk *);
extern void player_apply_path_speed(taskwk *,motionwk *,playerwk *);
extern void player_accel_on_path(taskwk *,motionwk *,playerwk *);
extern void player_anim_step(mtnwk *);
extern void player_take_speed(taskwk *,motionwk *,playerwk *);
extern void PlayerVectorToWorld(taskwk *,NJS_VECTOR *);
extern Bool PlayerVectorToLocal(taskwk *,NJS_VECTOR *);
extern s32 PlayerCollide(taskwk *,motionwk *,playerwk *);
extern void ApplyHeldObjectMovement(taskwk *,motionwk *,playerwk *);
extern void UpdatePlayerHeldObject(taskwk *,motionwk *,playerwk *);
extern void ClearPlayerVelocities(motionwk *,playerwk *);
extern void player_apply_path_accel(taskwk *,motionwk *,playerwk *);
extern void player_apply_accel(taskwk *,motionwk *,playerwk *);
extern void player_turn_upright(taskwk *,motionwk *,playerwk *);
extern f32 player_turn_along_slope(taskwk *, motionwk *, playerwk *);
extern void player_turn_to_stick_at_speed(taskwk *,motionwk *,playerwk *);
extern void player_turn_to_stick(taskwk *, motionwk *, playerwk *);
extern void player_accel_gravity(taskwk *,motionwk *,playerwk *);
extern void player_accel_roll(taskwk *,motionwk *,playerwk *);
extern void CalcPlayerPassiveAcceleration(taskwk *,motionwk *,playerwk *);
extern void player_accel_brake(taskwk *,motionwk *,playerwk *);
extern void player_accel_board_brake(taskwk *,motionwk *,playerwk *);
extern void player_accel_board_trick(taskwk *,motionwk *,playerwk *);
extern void player_accel_board_air(taskwk *,motionwk *,playerwk *);
extern void player_accel_board(taskwk *,motionwk *,playerwk *,f32);
extern void player_accel_push(taskwk *,motionwk *,playerwk *);
extern void player_accel_path(taskwk *,motionwk *,playerwk *);
extern void player_accel_air_weightless(taskwk *,motionwk *,playerwk *);
extern void player_accel_air(taskwk *,motionwk *,playerwk *);
extern void player_accel_ground(taskwk *,motionwk *,playerwk *);
extern void player_turn_to_touch(taskwk *,motionwk *,playerwk *);
extern void player_turn_to_landed_target(taskwk *,motionwk *,playerwk *);
extern void player_turn_to_target(taskwk *,motionwk *,playerwk *);
extern s32 player_read_stick(taskwk *,playerwk *,Angle *,f32 *);
extern s32 player_approach_touched(taskwk *,motionwk *,playerwk *);
extern void player_shake_touched(taskwk *,motionwk *,playerwk *);

extern void player_finish_step(taskwk *,motionwk *,playerwk *);
extern int CheckPlayerForcedStop(s32);
extern void CreatePlayerMotionAfterimageIfSingle(NJS_CNK_OBJECT *, NJS_MOTION *, NJS_TEXLIST *, float, NJS_MATRIX *, int);
extern void ReleasePlayerHeldTask(taskwk *,motionwk *,playerwk *);
extern void player_run_anim(taskwk *,motionwk *,playerwk *);
extern void player_hold_stand_anim(taskwk *,motionwk *,playerwk *);
extern void player_stand_anim(taskwk *, motionwk *, playerwk *);
#include <MAIN/player_motion_api.h>
extern void UpdatePlayerContactActions(task *,taskwk *,motionwk *,playerwk *);
extern void UpdatePlayerShadow(taskwk *,playerwk *);



extern s8 SE_CallTimed(s32,const void *,s32,s32,s16);
extern s8 SE_CallAtPoint(s32,const void *,s32,s16,const NJS_POINT3 *);
extern void UpdateSonicBoardTurn(taskwk *,motionwk *,playerwk *);
extern void UpdateSonicHandrailSlide(taskwk *,motionwk *,playerwk *,sonicwk *);
extern void UpdateSonicRailGrinding(taskwk *,motionwk *,playerwk *,sonicwk *);
extern s32 UpdateSonicLightSpeedAttack(taskwk *,motionwk *,playerwk *,sonicwk *);
extern void UpdateSonicLightDash(taskwk *,motionwk *,playerwk *,sonicwk *);
extern void UpdateSonicHomingAttack(taskwk *,motionwk *,playerwk *,sonicwk *);
extern void MoveSonicWithDebugInput(taskwk *,motionwk *,playerwk *,void *);
extern void CheckSonicAction(taskwk *,motionwk *,playerwk *,sonicwk *);
extern void CreateMSJetEffect(s32,s32,f32);
extern void CreateSomersaultParticle(s32);
extern void CreateSpinDashModelTrail(s32);
extern void CreateJumpAfterimage(int);
extern void CreateBounceAfterimage(int);
extern void CreateSpinReleaseSpark(int);
extern void CreateSpinChargeSpark(int);
extern void voice_play_priority_2(s32);
extern void CreatePlayerBurstStars(s32);
extern void CreatePlayerLineEffect(s32,s32,const NJS_POINT3 *,const NJS_VECTOR *);
extern void CreatePlayerFootWaveEffects(s32);
extern void CreatePowderEffects(s32,s32,const NJS_POINT3 *,const NJS_VECTOR *);
void SonicTheHedgehog(task *);
typedef char update_task_awp40[offsetof(task,awp)==0x40?1:-1];
typedef char update_task_name44[offsetof(task,name)==0x44?1:-1];
typedef char update_info48[sizeof(CCL_INFO)==48?1:-1];
typedef char update_info_attr4[offsetof(CCL_INFO,attr)==4?1:-1];
typedef char update_info_center8[offsetof(CCL_INFO,center)==8?1:-1];
typedef char update_player_frame184[offsetof(playerwk,m)+offsetof(mtnwk,nframe)==0x184?1:-1];
#endif

/* Native layout gates for the complete allocation and actual global members. */
typedef char sonic_update_full_size[sizeof(sonicwk)==0x3A0?1:-1];
typedef char sonic_update_player_prefix[offsetof(sonicwk,pw)==0 && sizeof(playerwk)==0x35C?1:-1];
typedef char sonic_update_state_bytes[offsetof(sonicwk,actionStateBytes)==0x35C?1:-1];
typedef char sonic_update_flag[offsetof(sonicwk,flag)==0x360?1:-1];
typedef char sonic_update_halfwords[offsetof(sonicwk,counter362)==0x362 && offsetof(sonicwk,counter364)==0x364 && offsetof(sonicwk,actionFrameCounter)==0x366 && offsetof(sonicwk,SpindashCounter)==0x368 && offsetof(sonicwk,counter36A)==0x36A && offsetof(sonicwk,counter36C)==0x36C && offsetof(sonicwk,counter36E)==0x36E?1:-1];
typedef char sonic_update_phases[offsetof(sonicwk,equipmentFlashPhase)==0x370 && offsetof(sonicwk,equipmentPulsePhase)==0x374?1:-1];
typedef char sonic_update_positions[offsetof(sonicwk,previousPosition)==0x378 && offsetof(sonicwk,setpos)==0x384?1:-1];
typedef char sonic_update_resources[offsetof(sonicwk,rw_head)==0x390 && offsetof(sonicwk,tlist)==0x394 && offsetof(sonicwk,freeobj)==0x398 && offsetof(sonicwk,freemtn)==0x39C?1:-1];
typedef char sonic_update_reform_fields[offsetof(reformwk,inten)==4 && offsetof(reformwk,phase)==0xC?1:-1];
typedef char sonic_update_game_fields[offsetof(Sa2GameState,timeStopMask)==0x37 && offsetof(Sa2GameState,controllerAndMenuBytes)+0xB==0x49 && offsetof(Sa2GameState,TWO_PLAYER)==0x1E && offsetof(Sa2GameState,stageFrameCount)==0x7C?1:-1];

#include <MAIN/stage_status_api.h>
#include <MAIN/stage_number_api.h>
#ifndef MAIN_PLAYER_CREATE_LOCAL_H
#define MAIN_PLAYER_CREATE_LOCAL_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/figure/sonic.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njmath.h>
#include <MAIN/player_resource_tables_gc.h>
#include <stddef.h>

size_assert(sonicwk, 0x3A0);
size_assert(playerwk, 0x35C);
size_assert(task, 0x50);
size_assert(taskwk, 0x30);
size_assert(anywk, 0x10);
size_assert(playerobj, 8);
size_assert(playermot, 8);
size_assert(NJS_CNK_OBJECT, 0x38);
static_assert(offsetof(task, disp) == 0x14);
static_assert(offsetof(task, dest) == 0x18);
static_assert(offsetof(task, disp_dely) == 0x1C);
static_assert(offsetof(task, disp_shad) == 0x2C);
static_assert(offsetof(task, twp) == 0x34);
static_assert(offsetof(task, awp) == 0x40);
static_assert(offsetof(taskwk, mode) == 0);
static_assert(offsetof(taskwk, smode) == 1);
static_assert(offsetof(taskwk, pos) == 0x14);
static_assert(offsetof(taskwk, cwp) == 0x2C);
static_assert(offsetof(colliwk, info) == 0xC);
static_assert(offsetof(CCL_INFO, a) == 0x14);
static_assert(offsetof(playerwk, player) == 0);
static_assert(offsetof(playerwk, basechar) == 1);
static_assert(offsetof(playerwk, costume) == 2);
static_assert(offsetof(playerwk, character) == 3);
static_assert(offsetof(playerwk, waittimer) == 0x18);
static_assert(offsetof(playerwk, equipment) == 0x24);
static_assert(offsetof(playerwk, p.rad) == 0x130);
static_assert(offsetof(playerwk, m) == 0x174);
static_assert(offsetof(playerwk, m.reqaction) == 0x176);
static_assert(offsetof(playerwk, m.plactptr) == 0x198);
static_assert(offsetof(sonicwk, previousPosition) == 0x378);
static_assert(offsetof(sonicwk, rw_head) == 0x390);
static_assert(offsetof(sonicwk, tlist) == 0x394);
static_assert(offsetof(sonicwk, freeobj) == 0x398);
static_assert(offsetof(sonicwk, freemtn) == 0x39C);
static_assert(offsetof(reformwk, mode) == 0);
static_assert(offsetof(reformwk, inten) == 4);
static_assert(offsetof(reformwk, freq) == 8);
static_assert(offsetof(reformwk, speed) == 0x10);
static_assert(offsetof(reformwk, altobj1) == 0x1C);
static_assert(offsetof(NJS_CNK_OBJECT, child) == 0x2C);
static_assert(offsetof(playerobj, obj) == 4);
static_assert(offsetof(Sa2GameState, demoMode) == 0);
static_assert(offsetof(Sa2GameState, TWO_PLAYER) == 0x1E);
static_assert(offsetof(Sa2GameState, stageTransitionBytes) == 0x51);

/* Resource names are stored in word-aligned slots in the read-only pool. */
extern const char posBar2PTaskName[0xC];
typedef struct SonicResourceNames {
    char sonicSpeedUp[20];
    char sonicTask[20];
    char metalTextures[16];
    char metalModels[20];
    char metalMotions[20];
    char teriosTextures[12];
    char teriosModels[16];
    char shadowCostumeTextures[12];
    char shadowCostumeModels[16];
    char teriosMotions[16];
    char amyModels[12];
    char amyMotions[12];
    char sonicTextures[12];
    char sonicModels[16];
    char sonicCostumeTextures[12];
    char sonicCostumeModels[16];
    char sonicMotions[16];
} SonicResourceNames;
size_assert(SonicResourceNames, 0x108);
extern const SonicResourceNames sonicResourceNames;

extern const char sonic_control_amytex_text[7];

extern PL_ACTION sonicActions[];
extern PL_ACTION shadowActions[];
extern PL_ACTION amyActions[];
extern PL_ACTION metalSonicActions[];
#include <MAIN/player_countdown_assets.h>
extern task *twoPlayerPositionBarTask;
extern const f32 sonic_control_float_one;

void *syCalloc(u32, u32);
void InitPlayerTaskWork(s32, task *);
void player_anim_step(mtnwk *);
s32 CreatePlayerLookController(s32, NJS_CNK_OBJECT **);
void CreatePlayerActionPrompt(s32);
void CreateObjectMizuiki(s32);
s32 GetAlternateStageStartPosition(u32, NJS_POINT3 *, NJS_ANGLE3 *);
void GetSpeedRaceGoalPosition(s32, NJS_VECTOR *, s32);
NJS_TEXLIST *CreateTextureListFromArchive(const char *);
playerobj *LoadPlayerObjectArchive(const char *);
playermot *LoadPlayerMotionArchive(const char *);
reformwk *CreateReformWork(NJS_CNK_OBJECT *);

void PosBar2PMan_Destroy(task *);
void PosBar2PMan(task *);
void PosBar2PMan_DisplayDelayed(task *);
void ShadowTheHedgehog_DisplayDelayed(task *);
void SonicTheHedgehog_DisplayDelayed(task *);
void SonicTheHedgehog_Display(task *);
void SonicTheHedgehog_DisplayShadow(task *);
void SonicTheHedgehog_Destroy(task *);
void SonicTheHedgehog(task *);
void LoadMetalSonicEffectTextures(void);
void LoadAmyEffectTextures(void);
void LoadShadowEffectTextures(void);
void LoadSonicEffectTextures(void);
void LoadMetalSonic(s32);
void CreateShadowPlayer(s32);
void LoadAmy(s32);
void CreateSonicPlayer(s32);
#endif

#endif
