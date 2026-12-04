#include <MAIN/chunk_shadow_api.h>
#include <MAIN/stage_status_api.h>
#ifndef MAIN_EGGMAN_CONTROL_LOCAL_H
#define MAIN_EGGMAN_CONTROL_LOCAL_H
#include <MAIN/player_state_api.h>
#include <MAIN/sound_voice_api.h>
#include <MAIN/player_sub_local.h>
#include <MAIN/player_resource_tables_gc.h>
#include <samt/sonic/figure/eggman.h>
#include <Collision/ccl_search_entry_gc.h>
#include <Dolphin/GX/GXTypes.h>
/* Same tag/members as the accepted Tails held-motion contract at+30. */
#include <samt/sonic/task/motionwk.h>
task *CCL_SearchHitKindTask(task *,u8);

void ApplyIndexedLight(s32);
void player_hide_event_models(int);
extern void CopyShadowTexture(s32,void *);
extern void QueueShadowTexture(u32,const NJS_POINT3 *,f32,GXTexObj *,void *,NJS_MATRIX *);
void player_draw_event_parts(s32);
extern void BeginShadowTexture(u32,const NJS_POINT3 *,NJS_MATRIX *,const Angle *,const Angle *);
void ApplyPlayerLight(s32);
extern void player_turn_to_stick(taskwk*,motionwk*,playerwk*);
extern f32 player_turn_along_slope(taskwk*,motionwk*,playerwk*);
extern void voice_play_priority_2(s32);
extern void ClearPlayerVelocities(motionwk*,playerwk*);
extern s32 player_touches_shakable(taskwk*,motionwk*,playerwk*);


extern task* player_last_side_touch(taskwk*,playerwk*);
extern void eggman_set_shapes(taskwk*,playerwk*);
extern void UpdatePlayerShadow(taskwk*,playerwk*);
extern void CreatePlayerBurstStars(s32);
extern void CCL_SetRange(task*,f32);
extern int CheckPlayerForcedStop(s32);
extern s32 ApplyPlayerLandingAssist(taskwk*,motionwk*,playerwk*);
extern void player_move_on_path(taskwk*,motionwk*,playerwk*);
extern void player_apply_path_speed(taskwk*,motionwk*,playerwk*);
extern void player_accel_on_path(taskwk*,motionwk*,playerwk*);
extern void player_take_speed(taskwk*,motionwk*,playerwk*);
extern s32 PlayerCollide(taskwk*,motionwk*,playerwk*);
extern void ApplyHeldObjectMovement(taskwk*,motionwk*,playerwk*);
extern void UpdatePlayerHeldObject(taskwk*,motionwk*,playerwk*);
extern void player_apply_accel(taskwk*,motionwk*,playerwk*);
extern void player_turn_upright(taskwk*,motionwk*,playerwk*);
extern void player_accel_gravity(taskwk*,motionwk*,playerwk*);
extern void CalcPlayerPassiveAcceleration(taskwk*,motionwk*,playerwk*);
extern void player_accel_brake(taskwk*,motionwk*,playerwk*);
extern void player_accel_push(taskwk*,motionwk*,playerwk*);
extern void player_accel_air(taskwk*,motionwk*,playerwk*);
extern void player_accel_ground(taskwk*,motionwk*,playerwk*);
extern void player_turn_to_touch(taskwk*,motionwk*,playerwk*);
extern void player_turn_to_target(taskwk*,motionwk*,playerwk*);
extern void player_shake_touched(taskwk*,motionwk*,playerwk*);
extern void player_finish_step(taskwk*,motionwk*,playerwk*);
void eggman_set_shapes(taskwk *work, playerwk *player);
void eggman_place_held(taskwk *entity,playerwk *player);
s32 EggmanThrowHeldObjectAtTarget(task *playerTask, taskwk *taskWork, motionwk *motionWork, playerwk *player);
s32 EggmanReleaseHeldObject(taskwk *taskWork, playerwk *player);
s32 eggman_test_pull(taskwk *taskWork, motionwk *motionWork, playerwk *player);
int eggman_test_pick_up(taskwk *entity,motionwk *work,playerwk *player);
s32 EggmanCheckActionButton(taskwk *taskWork, motionwk *motionWork, playerwk *player, eggmanwk *unused);
s32 EggmanCheckStageInput(taskwk *taskWork, motionwk *motionWork, playerwk *player, eggmanwk *eggman);
s32 eggman_take_request(taskwk *taskWork, motionwk *motionWork, playerwk *player, eggmanwk *eggman);
s32 eggman_try_jump(taskwk *taskWork, motionwk *motionWork, playerwk *player);
void eggman_free_move(taskwk *taskWork, playerwk *player);
void eggman_draw_shadow(taskwk *entity,playerwk *player,int animation);
void Eggman_Display(task *playerTask);
void eggman_motion_callback(NJS_CNK_OBJECT *object);
void Eggman_DisplayShadow(task *playerTask);
void eggman_place_shapes(taskwk *entity,playerwk *player);
void Eggman_Destroy(task *task);
void EggmanRunMode(taskwk *twp,motionwk *mwp,playerwk *pwp,eggmanwk *work);
void Eggman(task *tp);
void CreateEggmanPlayer(int player);

extern CCL_GC_SEARCH_ENTRY ccl_player2_other_search_entries[];
extern CCL_GC_SEARCH_ENTRY ccl_player1_other_search_entries[];
extern NJS_VECTOR activeLandGravityVector;
extern PDS_PERIPHERAL pds_peripheral_table[8];
extern s8 gAnalogStrokeThresholdPressed[8];
extern s8 playerActionButtonPressed[2];
extern s8 playerActiveStageLightIndex[2];
extern s8 defaultObjectLightIndex;
extern playerwk *eggmanDisplayPlayerWork;
/* Display writes the inverse matrix at the start of this 0x6C-byte public object. */
typedef union EggmanPoseStorage {
    NJS_MATRIX inverse;
    u8 storage[0x6C];
} EggmanPoseStorage;
size_assert(EggmanPoseStorage, 0x6C);
size_assert(NJS_VECTOR, 0x0C);
size_assert(NJS_MATRIX, 0x30);
extern NJS_VECTOR eggmanMotionCallbackVector;
extern EggmanPoseStorage eggman_pose_storage;
extern f32 miniEventMotionFrame;
extern PL_ACTION eggmanActions[];
extern CCL_INFO create_eggman_player_collision_shapes[];
extern const char eggmanModelArchiveFilename[];
extern const char eggmanMotionArchiveFilename[];
extern NJS_CNK_MODEL shadow_volume_root_model;
extern const f32 eggmanPrimaryCollisionRadius;
extern const f32 eggmanHeldObjectForwardOffset;
extern const f32 eggmanHeldObjectHandMidpointWeight;
extern const f32 eggman_control_float_zero;
extern const f32 eggmanTargetedThrowReleaseFrame;
extern const f64 eggman_control_double_half;
extern const f64 eggmanInvSqrtNewtonThree;
extern const f32 eggman_control_float_two;
extern const f32 eggmanTestPullRandomSampleScale;
extern const f32 eggmanPullActionRandomChance;
extern const f32 eggmanDebugStickDeadZoneUpper;
extern const f32 eggmanDebugStickDeadZoneLower;
extern const f64 eggmanRadiansToAngle;
extern const f32 eggmanHandShadowOffsetY;
extern const f32 eggmanHandShadowScaleX;
extern const f32 eggman_control_float_one;
extern const f32 eggmanHandShadowScaleZ;
extern const f32 eggmanFootShadowScaleX;
extern const f32 eggmanFootShadowScaleZ;
extern const f32 eggman_motion_callback_float_minus_one;
extern const f32 eggmanShadowProjectionRadius;
extern const f32 eggmanPrimaryCollisionCenterHeight;
extern const f32 eggmanSlideStartNormalY;
extern const f32 eggmanSlideEndNormalY;
extern const f32 eggmanFallAnimationVerticalSpeedThreshold;
extern const f32 eggmanHorizontalReboundFactor;
extern const f32 eggmanHeldObjectAccelerationPerFrame;

/* SDK animation IDs are unsigned; these actual Original reads use LHA. */
#define EGGMAN_SIGNED_HALFWORD(member) (*(const s16 *)&(member))
#define EGGMAN_ASSERT(name,condition) typedef char eggman_##name[(condition)?1:-1]
EGGMAN_ASSERT(size,sizeof(eggmanwk)==0x36C);
EGGMAN_ASSERT(timer,offsetof(eggmanwk,timer)==0x35C);
EGGMAN_ASSERT(struggle,offsetof(eggmanwk,struggle_timer)==0x35E);
EGGMAN_ASSERT(textures,offsetof(eggmanwk,tlist)==0x360);
EGGMAN_ASSERT(objects,offsetof(eggmanwk,freeobj)==0x364);
EGGMAN_ASSERT(motions,offsetof(eggmanwk,freemtn)==0x368);
EGGMAN_ASSERT(held_motion,sizeof(motionwk)==0x40 && offsetof(motionwk,held_rotation)==0x30);
EGGMAN_ASSERT(collision,sizeof(CCL_INFO)==0x30);
EGGMAN_ASSERT(player_size,sizeof(playerwk)==0x35C);
EGGMAN_ASSERT(wait,offsetof(playerwk,waittimer)==0x18);
EGGMAN_ASSERT(radius,offsetof(playerwk,p)+offsetof(player_parameter,rad)==0x130);
EGGMAN_ASSERT(eyes,offsetof(playerwk,p)+offsetof(player_parameter,eyes_height)==0x13C);
EGGMAN_ASSERT(center,offsetof(playerwk,p)+offsetof(player_parameter,center_height)==0x140);
EGGMAN_ASSERT(hand,offsetof(playerwk,righthand_pos)==0x1E8);
EGGMAN_ASSERT(inverse,offsetof(playerwk,righthand_inv)==0x26C);
EGGMAN_ASSERT(direction,offsetof(playerwk,righthand_vec)==0x284);
#undef EGGMAN_ASSERT
void ReleasePlayerSlotResources(int);
s32 njReleaseTextureList(NJS_TEXLIST *);
void ReleasePlayerObjectArchive(void *);
void ReleasePlayerMotionArchive(void *);
void InitPlayerTaskWork(s32, task *);
void CreatePlayerActionPrompt(s32);
NJS_TEXLIST *CreateTextureListFromArchive(const char *);
playerobj *LoadPlayerObjectArchive(const char *);
playermot *LoadPlayerMotionArchive(const char *);
s32 njCnkDrawModifierModel(const NJS_CNK_MODEL *);
void LoadConstantAttr(void);
void SaveConstantAttr(void);
void OffConstantAttr(u32,u32);
void njSetChunkMotionCallback(void (*)(NJS_CNK_OBJECT *));
void gjScaleCurrentMatrix(const NJS_VECTOR *);
void njCnkDrawCachedMotion(NJS_CNK_OBJECT *,NJS_MOTION *,f32);
void player_anim_step(mtnwk *);
f32 sqrtf(f32);
f32 atan2f(f32,f32);
#endif
