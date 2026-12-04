#include <MAIN/chunk_shadow_api.h>
#include <MAIN/stage_status_api.h>
#ifndef MAIN_TAILS_CONTROL_LOCAL_H
#define MAIN_TAILS_CONTROL_LOCAL_H
#include <MAIN/player_state_api.h>
#include <MAIN/sound_voice_api.h>
#include <samt/core.h>
extern s8 playerActionButtonPressed[2],playerActionButtonHeld[2]; /* Existing small-data export extents. */
#include <MAIN/player_sub_local.h>
#include <MAIN/player_resource_tables_gc.h>
#include <Collision/ccl_search_entry_gc.h>
#include <samt/sonic/figure/miles.h>
#include <samt/sonic/figure/knuckles.h>
#include <Dolphin/GX/GXTypes.h>

typedef struct HunterParticleWork32 {
    u8 mode; s8 player; s16 timer;
    NJS_VECTOR velocity; NJS_POINT3 position; f32 scale;
} HunterParticleWork32;
/* Consumed 0x34-byte prefix of the existing 0x38-byte sprite owner. */
typedef struct ParticleSprite {
    NJS_TEXANIM animation;
    NJS_SPRITE sprite;
} ParticleSprite;
typedef struct MilesPoseMatrixWork {
    NJS_MATRIX inverse;
    NJS_MATRIX secondaryPoseMatrix;
} MilesPoseMatrixWork;
typedef struct MilesTailMatrixWork {
    NJS_MATRIX tails;
    u32 tailMatrixState;
} MilesTailMatrixWork;
/* Held-task motion interprets +0x30 as an angle rather than ordinary float force. */
#include <samt/sonic/task/motionwk.h>
#define MILES_SHADOW_TAILS_MATRIX (&milesShadowMatrix)
#define MILES_INVERSE_MATRIX (&milesPoseMatrices.inverse)
#define MILES_TAILS_MATRIX (&milesTailDisplay.tails)
/* Animation IDs are stored unsigned in the SDK; these Original reads use LHA. */
#define MILES_SIGNED_HALFWORD(member) (*(const s16 *)&(member))
#define TAILS_ASSERT(name,condition) typedef char tails_##name[(condition)?1:-1]
TAILS_ASSERT(miles_size,sizeof(mileswk)==0x3E0);
TAILS_ASSERT(effect,offsetof(mileswk,action_effect_active)==0x35C);
TAILS_ASSERT(flight_flags,offsetof(mileswk,flight_flags)==0x35E);
TAILS_ASSERT(render_flags,offsetof(mileswk,flight_render_flags)==0x35F);
TAILS_ASSERT(airborne,offsetof(mileswk,airborne_timer)==0x360);
TAILS_ASSERT(struggle,offsetof(mileswk,struggle_timer)==0x362);
TAILS_ASSERT(timer,offsetof(mileswk,flight_timer)==0x364);
TAILS_ASSERT(spin,offsetof(mileswk,tail_spin_step)==0x368);
TAILS_ASSERT(previous,offsetof(mileswk,previous_position)==0x380);
TAILS_ASSERT(points,offsetof(mileswk,collision_points)==0x38C);
TAILS_ASSERT(yaw,offsetof(mileswk,previous_yaw)==0x3A4);
TAILS_ASSERT(tails,offsetof(mileswk,rw_rtail)==0x3A8);
TAILS_ASSERT(textures,offsetof(mileswk,tlist)==0x3B0);
TAILS_ASSERT(shadow,offsetof(mileswk,shadow_tails)==0x3BC);
TAILS_ASSERT(particle,sizeof(HunterParticleWork32)==0x20);
TAILS_ASSERT(particle_velocity,offsetof(HunterParticleWork32,velocity)==4);
TAILS_ASSERT(particle_position,offsetof(HunterParticleWork32,position)==0x10);
TAILS_ASSERT(particle_scale,offsetof(HunterParticleWork32,scale)==0x1C);
TAILS_ASSERT(sprite,sizeof(ParticleSprite)==0x34);
TAILS_ASSERT(sprite_record,offsetof(ParticleSprite,sprite)==0x14);
TAILS_ASSERT(knuckles_textures,offsetof(knuckleswk,tlist_efftex)==0x3F4);
TAILS_ASSERT(pose_matrices,sizeof(MilesPoseMatrixWork)==0x60);
TAILS_ASSERT(tail_matrix_work,sizeof(MilesTailMatrixWork)==0x34);
TAILS_ASSERT(held_motion,sizeof(motionwk)==0x40);
TAILS_ASSERT(held_angle,offsetof(motionwk,held_rotation)==0x30);
#undef TAILS_ASSERT
extern ParticleSprite hunterParticleSprite;
extern PL_ACTION tailsActions[118];
extern CCL_INFO tails_create_collision_shapes[4];
typedef struct MilesResourceNames {
    char taskName[20];
    char textures[12];
    char models[16];
    char motions[16];
} MilesResourceNames;
size_assert(MilesResourceNames, 0x40);
extern const MilesResourceNames miles_resource_names;
extern const char hunter_particles_exec_text[5];
extern mileswk *currentTailsDrawWork;
extern CCL_GC_SEARCH_ENTRY ccl_player2_other_search_entries[];
extern CCL_GC_SEARCH_ENTRY ccl_player1_other_search_entries[];
extern s8 gAnalogStrokeThresholdPressed[8];
extern s8 playerJumpButtonHeld[8];
extern s8 playerActiveStageLightIndex[2];
extern s8 defaultObjectLightIndex;
extern f32 miniEventMotionFrame;
extern s32 tailsAccelerationPitchFactor;
extern s32 tailsPosePitchMaxStep;
extern s32 tailsLateralSpeedRollFactor;
extern s32 tailsPoseRollMaxStep;
extern s32 tailsRandomTailSpeedMinimum;
extern s32 tailsRandomTailSpeedRange;
extern s32 tailsRandomPhaseMinimum;
extern s32 tailsRandomPhaseRange;
extern s32 tailsInitialTailPhase;
extern s32 tailsIdlePhaseLimit;
extern s32 tailsTargetRotationSpeed;
extern s32 tailsRotationSpeedStep;
extern NJS_CNK_MODEL shadow_volume_root_model;
Angle AdjustAngle(Angle,Angle,Angle);
Angle DiffAngle(Angle,Angle);
void CreatePlayerActionPrompt(s32);
void InitPlayerTaskWork(s32,task *);

void player_draw_event_parts(s32);
void player_hide_event_models(int);
void DrawRougeModifierShadow(taskwk *,playerwk *,s32);
void SetPlayerLightIndex(s32,s32);
void ApplyPlayerLight(s32);
void ApplyIndexedLight(s32);
void CopyShadowTexture(s32,void *);
void QueueShadowTexture(u32,const NJS_POINT3 *,f32,GXTexObj *,void *,NJS_MATRIX *);
void BeginShadowTexture(u32,const NJS_POINT3 *,NJS_MATRIX *,const Angle *,const Angle *);
void njCnkDrawCachedShapeMotionLink(NJS_CNK_OBJECT *,NJS_MOTION_LINK *,NJS_MOTION_LINK *,f32);
void gjDrawWorldBillboard(const NJS_SPRITE *,s32,u32);
void FreeReformWork(reformwk *);
void ReleasePlayerSlotResources(int);
s32 njReleaseTextureList(NJS_TEXLIST *);
void ReleasePlayerObjectArchive(void *);
void ReleasePlayerMotionArchive(void *);
void CreateHunterParticle(s32 player, const NJS_POINT3 *origin);
void UpdateHunterParticle(task *tp);
void FinishHunterParticle(task *unusedTask);
void DrawHunterParticle(task *task);
void tails_set_shapes(taskwk *work, mileswk *player, mileswk *miles);
void tails_fly(taskwk *work,motionwk *motion,mileswk *base,mileswk *miles);
void tails_place_held(taskwk *work,playerwk *player);
s32 tails_test_throw_at(task *tp, taskwk *work, motionwk *motion, playerwk *player);
s32 tails_test_throw(taskwk *twp, playerwk *pwp);
s32 tails_test_pull(taskwk *work,motionwk *motion,playerwk *player);
int tails_test_pick_up(taskwk *work,motionwk *motion,playerwk *player);
s32 TailsTakeActionOffer(taskwk *work, motionwk *motion, playerwk *player, mileswk *miles);
s32 TailsTakeHeldRequest(taskwk *work, motionwk *motion, playerwk *player, mileswk *miles);
s32 TailsTakeRequest(taskwk *work, motionwk *motion, playerwk *player, mileswk *miles);
int tails_test_jump(taskwk *work,motionwk *motion,playerwk *player);
void tails_free_move(taskwk *work, playerwk *player);
void tails_move_tail_jiggles(taskwk *work, playerwk *player, mileswk *miles);
void tails_draw_shadows(taskwk *work,playerwk *player,int model);
void MilesTailsPrower_Display(task *tp);
void tails_motion_callback(NJS_CNK_OBJECT *node);
void MilesTailsPrower_DisplayShadow(task *tp);
void SaveTailsMotionMatrix(NJS_CNK_OBJECT *object);
void UpdateTailsModelPoints(taskwk *work,playerwk *player,mileswk *miles);
void MilesTailsPrower_Destroy(task *task);
void TailsNextMode(taskwk *twp,motionwk *mwp,playerwk *pwp,mileswk *work);
void MilesTailsPrower(task *tp);
void tails_create(s32 player);

task *CCL_SearchHitKindTask(task *,u8);
playermot *LoadPlayerMotionArchive(const char *);
NJS_TEXLIST *CreateTextureListFromArchive(const char *);
playerobj *LoadPlayerObjectArchive(const char *);
reformwk *CreateReformWork(NJS_CNK_OBJECT *);
void CCL_SetRange(task *tp, f32 range);
s32 ApplyPlayerLandingAssist(taskwk *,motionwk *,playerwk *);
void player_move_on_path(taskwk *,motionwk *,playerwk *);
void player_apply_path_speed(taskwk *work, motionwk *motion, playerwk *state);
void player_accel_on_path(taskwk *work,motionwk *motion,playerwk *player);
void player_take_speed(taskwk *,motionwk *,playerwk *);
s32 PlayerCollide(taskwk *,motionwk *,playerwk *);
void ApplyHeldObjectMovement(taskwk *, motionwk *, playerwk *);
void UpdatePlayerHeldObject(taskwk *work,motionwk *motion,playerwk *player);
void player_apply_accel(taskwk *,motionwk *,playerwk *);
void player_turn_upright(taskwk *work,motionwk *motion,playerwk *player);
void player_turn_to_stick(taskwk *,motionwk *,playerwk *);
void player_accel_gravity(taskwk *task, motionwk *motion, playerwk *player);
void CalcPlayerPassiveAcceleration(taskwk *,motionwk *,playerwk *);
void player_accel_brake(taskwk *,motionwk *,playerwk *);
void player_accel_push(taskwk *, motionwk *, playerwk *);
void player_accel_air(taskwk *task, motionwk *motion, playerwk *player);
void player_accel_ground(taskwk *,motionwk *,playerwk *);
void player_turn_to_touch(taskwk *, motionwk *, playerwk *);
void player_turn_to_target(taskwk *work, motionwk *motion, playerwk *player);
void player_shake_touched(taskwk *, motionwk *, playerwk *);
void player_finish_step(taskwk *work,motionwk *motion,playerwk *player);
int CheckPlayerForcedStop(s32 playerNumber);
void UpdatePlayerShadow(taskwk *work, playerwk *player);
void GetShadowPosY(NJS_VECTOR *point,shadowwk *shadow);

void UpdateReformVertices(reformwk *);

s32 player_touches_shakable(taskwk*,motionwk*,playerwk*);


s32 njCnkDrawModifierModel(const NJS_CNK_MODEL *);
extern const f32 hunterParticleInitialTimerRange;
extern const f32 createHunterParticleRandomSampleScale;
extern const f32 hunterParticleSpawnOffsetBias;
extern const f32 hunterParticleInitialScaleRange;
extern const f32 hunterParticleVelocityRandomRange;
extern const f32 hunterParticleScaleGrowthFactor;
extern const f32 hunterParticleVelocityDecayFactor;
extern const f32 tailsPrimaryCollisionLargeRadius;
extern const f32 tailsPrimaryCollisionSmallRadius;
extern const f32 tails_control_float_two;
extern const f32 tailsFourthCollisionHeight;
extern const f32 tailsFlightMidAltitudeDescentLimit;
extern const f32 tailsFlightLowAltitudeThreshold;
extern const f32 tailsFlightVerticalSpeedGain;
extern const f32 tailsFlightLowAltitudeDescentLimit;
extern const f32 tails_control_float_zero;
extern const f32 tailsFlightUnassistedDescentLimit;
extern const f32 tailsFlightStickAccelerationFactor;
extern const f32 tailsHeldObjectForwardOffset;
extern const f32 tailsHeldObjectHandMidpointWeight;
extern const f32 tailsTargetedThrowReleaseFrame;
extern const f64 tails_control_double_half;
extern const f64 tailsInvSqrtNewtonThree;
extern const f32 tailsControlRandomSampleScale;
extern const f32 tails_control_float_one;
extern const f32 tailsFootShadowScaleX;
extern const f32 tailsCollisionOrbitAnglePerCycle;
extern const f32 tailsFirstCollisionPointOffsetZ;
extern const f32 tailsSecondCollisionPointOffsetZ;
extern const f32 tailsSlideStartNormalY;
extern const f32 tailsDescendingNearFloorDistance;
s8 SE_CallLoopAtPoint(s32,const void *,s32,s32,const NJS_POINT3 *);
void player_turn_toward(taskwk *,motionwk *,playerwk *,Angle);
f32 player_turn_along_slope(taskwk *,motionwk *,playerwk *);
task *player_last_side_touch(taskwk *, playerwk *);
#endif
