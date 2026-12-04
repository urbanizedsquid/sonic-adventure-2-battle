#ifndef MAIN_PLAYER_LIFECYCLE_LOCAL_H
#define MAIN_PLAYER_LIFECYCLE_LOCAL_H
#include <MAIN/player_common_local.h>
#include <MAIN/player_scene_api.h>
#include <MAIN/player_animation_local.h>
#include <samt/ninja/njmatrix.h>
/* Consumed pointer/count words of genuine NJS_MDATA2/3 motion channels. */
typedef union PlayerMotionDataWord {
    void *keys;
    u32 count;
} PlayerMotionDataWord;
size_assert(PlayerMotionDataWord,4);
static_assert(offsetof(playerwk,nocontimer)==0x14);
static_assert(offsetof(playerwk,inputModeArgument)==0x28);
static_assert(offsetof(playerwk,spd)==0x64);
static_assert(offsetof(motionwk,ang_aim.y)==0x1C);
void StartPlayerLaunchWithRotation(int,const NJS_VECTOR *,const Angle3 *,int);
void SetPlayerLaunchVelocityAndRotation(int,const NJS_VECTOR *,const Angle3 *,int);
void ReleasePlayerSlotResources(int);
void player_anim_make_blend(mtnwk *);
void njPushUnitMatrix(void);

/* One consumed index byte in task-owned auxiliary work. */
typedef struct PlayerAuxiliaryIndex {u8 player;} PlayerAuxiliaryIndex;
size_assert(PlayerAuxiliaryIndex,1);
int player_hit_attacks(task *,task *);
int player_breaks_task(task *,task *);
s32 player_attacks_task(task *,task *);
task *player_last_side_pusher(taskwk *, playerwk *);
task *player_last_side_touch(taskwk *, playerwk *);
u32 player_normal_kind_flag(taskwk *,playerwk *);
void PushPlayerOutsideObject(taskwk *,taskwk *,playerwk *);
void ClampPlayerSpeed(taskwk *,motionwk *,playerwk *);
void player_turn_to_stick_slowly(taskwk *,motionwk *,playerwk *);
void player_turn_to_stick_at_speed(taskwk *,motionwk *,playerwk *);
void player_turn_at_speed(taskwk *,motionwk *,playerwk *,Angle);
void player_apply_path_speed(taskwk *,motionwk *,playerwk *);
void SlowPlayerDeathFall(task *);
void VectorToPlayerAngles(Angle *,Angle *,Float,Float,Float);
void CCL_CalcShapeWorldCenter(taskwk *,CCL_INFO *,NJS_POINT3 *);
f32 PointDistance(const NJS_POINT3 *,const NJS_POINT3 *);
extern const f32 player_common_float_minus_zero;
extern const f32 playerDeathFallFastDescentThreshold;
extern const f32 playerDeathFallFastDescentResetSpeed;
extern const f32 playerDeathFallVerticalDamping;
extern const f32 playerAnglesUpwardPoleThreshold;
extern const f32 playerAnglesHorizontalAxisEpsilon;
extern const f32 playerAnglesDownwardPoleThreshold;
Float asinf(Float);

/* The actual eight-byte transition records are shared by creation and callbacks. */
typedef PL_KILLCOLLI PlayerTransitionArea;
typedef struct PlayerTransitionWork {
    s8 player;u8 completed;s16 timer;
    union {
        s32 countdown;
        f32 height;
        PlayerTransitionArea *areas;
    } value;
} PlayerTransitionWork;
size_assert(PlayerTransitionArea,8);
size_assert(PlayerTransitionWork,8);
static_assert(offsetof(PlayerTransitionArea,object)==4);
static_assert(offsetof(PlayerTransitionWork,value)==4);

extern PlayerTransitionArea *playerTransitionAreas;
extern const char playerSpeedUpTaskName[];
extern const char playerMissedTaskName[];
extern const char playerFallDeathTaskName[];
void player_hide_event_models(int);
void CreatePlayerSpeedUp(int);
void CreatePlayerMissedTask(int);
int CreatePlayerFallDeathTask(PlayerTransitionArea *);
void PlayerSpeedUp(task *);
void GamePlayerMissed(task *);
void KillPlayerFallingDownStageP(task *);
void PlayerMissedTask_Destroy(task *);
void StartPlayerMissCamera(s32);

#include <MAIN/path_sample.h>
#include <samt/sonic/land.h>
typedef union PlayerContactTransport {
    CSTS value;
    u32 words[33];
} PlayerContactTransport;
typedef union PlayerPlaneView {NJS_PLANE ninja;struct {NJS_POINT3 position;NJS_VECTOR normal;} vec;} PlayerPlaneView;
typedef struct PlayerPathInput {f32 value;} PlayerPathInput;
size_assert(PlayerContactTransport,0x84);
size_assert(PlayerPlaneView,0x18);
size_assert(PlayerPathInput,4);
static_assert(offsetof(playerwk,stickDrive)==0x3C);
static_assert(offsetof(PathSample,startPitch)==0);
static_assert(offsetof(PathSample,startRoll)==4);
static_assert(offsetof(PathSample,tangent)==0x38);
#include <samt/sonic/input.h>
extern SONIC_INPUT sonic_input_table[8];
#define PLAYER_PATH_INPUT(i) ((PlayerPathInput *)((u32)sonic_input_table+(u32)(i)*8U+4U))
int path_get_sample(PATH_TAG *,PathSample *);
int player_shift_on_path(taskwk *,motionwk *,playerwk *);
void player_move_toward_path(taskwk *,motionwk *,playerwk *);
void player_follow_path(taskwk *,motionwk *,playerwk *);
void player_accel_on_path(taskwk *,motionwk *,playerwk *);
s32 PlayerResolveLandContact(s32,taskwk *,CSTS *,OBJ_LANDCOLL *);
s32 ball_runs_into_wall(taskwk *,motionwk *,playerwk *,CSTS *);
s32 SweepSphereAgainstLandObject(CSTS *,NJS_OBJECT *,u32,s32);
f32 njDistanceP2PL(const NJS_POINT3 *,const NJS_PLANE *,NJS_POINT3 *);
extern const f32 playerPathApproachSpeedLimitScale;
extern const f32 playerPathFollowDisplacementGain;
extern const f32 playerPathFollowAxisAlignmentThreshold;
extern const f32 playerLandContactZAxisAlignmentThreshold;
extern const f32 playerDashLandContactRadius;
extern f32 playerLandAttr100PlayerEightAdhesionOffsetY;
extern f32 playerLandAttr100PlayerEightProbeHeight;
extern s32 playerLandAttribute100Contact;
f32 acosf(f32);

void SetPlayerLocalVelocity(s32,f32,f32,f32);

task *FindNearestCollisionInDirection(task *,Angle,Angle);
void player_face_along(s32,f32,f32,f32);
extern const f32 playerVelocityNegativeDeadzoneBound;
extern const f32 playerDirectionalCollisionInitialDistance;
f64 __fnmsub(f64,f64,f64);

#include <samt/sonic/camera.h>
#include <samt/ninja/njcollision.h>
#include <samt/sonic/shadow.h>
#include <MAIN/player_countdown_assets.h>
extern NumberDraw playerCountdownNumberDraw;

typedef struct PlayerTransitionAttack {
    s8 first;
    s8 second;
    s8 third;
} PlayerTransitionAttack;
size_assert(PlayerTransitionAttack,3);
#define PLAYER_TRANSITION_ATTACK(i) ((PlayerTransitionAttack *)((u32)&sa2GameState+0x2DU+(u32)(i)*3U))
#define PLAYER_TRANSITION_COOLDOWN(i) (*(s8 *)((u32)&sa2GameState+0x33U+(u32)(i)))
typedef struct TreasureState TreasureState;
typedef struct PlayerTreasureSelected {
    s8 kind;
    s8 identity;
    u16 reserved;
    NJS_POINT3 position;
} PlayerTreasureSelected;
size_assert(PlayerTreasureSelected,16);
#define PLAYER_TREASURE_SELECTED(p) ((PlayerTreasureSelected *)((u8 *)(p)+0x2C))
extern TreasureState *treasureManagerState;
extern s32 CurrentCameraNumber;
extern const NJS_VECTOR player_sink_after_miss_exec_positive_z_axis;
extern const NJS_VECTOR player_sink_before_miss_exec_positive_z_axis;
extern const f32 playerFallCountdownFramesPerSecond;
extern const f32 playerFallCountdownScreenYOffset;
extern const f32 playerStageFallHeightTolerance;
extern const f32 playerBattleAttackDistanceThreshold;
void DrawPlayerFallCountdown(task *);
void PlayerSinkMissExec(task *);
void PlayerSinkBeforeMissExec(task *);
void PlayerSinkAfterMissExec(task *);
void StartPlayerSinkMissCamera(s32);
void SetPlayerBattleAttackLevel(s32);
void ResetPlayerForBattleRespawn(s32);
void RestoreRenderViewport(void);
void SaveRenderViewport(void);
void ResetRenderViewport(void);
void FinishStageRun(s32);
void RestorePlayerCheckpoint(s32);
void DisableStagePauseInput(void);
void RequestStageSubprogramState(s32);
s32 GetStagePlayerCharacter(s32);
s16 GetRingNumber(s32);
void AddNumRing(s32,s16);
void ResetPlayerCameraModes(s32);
OBJ_CAMERAPARAM *PushCameraTaskMode(s32,s32);
s32 GetActiveCameraTaskLevel(s32);
BOOL SetCameraAdjustMode(s32,s32,s32);
void njEnableFog(void);
void njDisableFog(void);
void gjSetFog(void);
void __njColorBlendingMode(int,int);
void DrawStageNumber(const NumberDraw *);
void StopStageTimer(void);
void njCnkDrawDirectObject(const NJS_CNK_OBJECT *);
s32 QueryObjectVerticalHits(zxsdwstr *,NJS_OBJECT *);
void player_splash(s32,const NJS_POINT3 *,const Angle3 *);
size_assert(zxsdwstr,76);
static_assert(offsetof(zxsdwstr,upper.onpos)==60);

#include <samt/sonic/task/anywk.h>
void SetPlayerBackLaunch(s32,f32,f32,f32);
void InitializePlayerResourceTables(void);
s32 player_stick_ahead(taskwk *,playerwk *);
s32 player_stick_into_offer(taskwk *,playerwk *);
s32 player_face_wall(taskwk *,playerwk *);
s32 player_stick_into_wall(taskwk *,playerwk *);
s32 player_face_offer(taskwk *,motionwk *,playerwk *);
BOOL CCL_GetContactNormal(taskwk *,NJS_POINT3 *);
extern Angle activeGravityYaw;
extern Angle activeGravityPitch;
extern const char playerBgmPauseTaskName[];
extern const char playerCountdownMusicFile[];
extern const char commonPlayerMotionFilename[];
void Jingle_Play(const char *);
void AddPlayerLives(s32,s16);
void BGM_Pause(void);
void walker_fill_gauge(playerwk *);
void ReleasePlayerHeldTask(taskwk *,motionwk *,playerwk *);
s8 SE_CallAtPoint(s32,const void *,s32,s16,const NJS_POINT3 *);

void player_apply_glide_accel(taskwk *,motionwk *,playerwk *);
void player_apply_climb_accel(taskwk *,motionwk *,playerwk *);
void ApplyHeldObjectMovement(taskwk *,motionwk *,playerwk *);
void player_apply_path_accel(taskwk *,motionwk *,playerwk *);
void player_apply_accel(taskwk *,motionwk *,playerwk *);
void player_turn_on_course(taskwk *,motionwk *,playerwk *,Angle);
void player_turn_toward(taskwk *,motionwk *,playerwk *,Angle);
void player_steer_downhill(taskwk *,motionwk *,playerwk *);
void player_roll_downhill(taskwk *,motionwk *,playerwk *);
f32 player_turn_along_slope(taskwk *,motionwk *,playerwk *);
s32 GetPlayerInteractionFlags(taskwk *,playerwk *);
extern const f32 playerGlideForwardSpeedLimit;
extern const f32 playerCeilingClearanceThreshold;
extern const f32 playerTurnRotatedVelocityWeight;
extern const f32 playerDownhillGravityYThreshold;
extern const f32 playerDownhillSpeedScaledTurnRate;
extern const f32 playerDownhillBaseTurnRate;
static_assert(offsetof(playerwk,p.max_psh_spd)==0xD4);

void player_move_on_path_tilted(taskwk *,motionwk *,playerwk *);
void player_move_on_path(taskwk *,motionwk *,playerwk *);
void player_draw_event_parts(s32);
void player_turn_to_stick(taskwk *,motionwk *,playerwk *);
s32 player_approach_touched(taskwk *,motionwk *,playerwk *);
void player_shake_touched(taskwk *,motionwk *,playerwk *);
s32 unmasked_push_off_wall(taskwk *,NJS_VECTOR *,playerwk *,CSTS *,const NJS_POINT3 *,const NJS_VECTOR *,s32,s32);
task *CCL_SearchHitKindTask(task *,u8);
extern PDS_PERIPHERAL pds_peripheral_table[8];
extern const camposwk *pCameraLocations[4];
typedef struct PlayerAttachmentMotion {
    NJS_CNK_OBJECT *object;
    NJS_MOTION *motion;
    NJS_MOTION *shape;
} PlayerAttachmentMotion;
size_assert(PlayerAttachmentMotion, 12);

/* The body motion is followed by four attachment animation records. */
struct MiniEventCharacterDisplay {
    NJS_MOTION *primaryMotion;
    PlayerAttachmentMotion parts[4];
};
static_assert(sizeof(struct MiniEventCharacterDisplay) == 52);
/* Only the observed signed flags word of the target's extended motion is read. */
typedef struct PlayerTargetMotionState {s16 flags;} PlayerTargetMotionState;
size_assert(PlayerTargetMotionState,2);
void njCnkDrawCachedObject(const NJS_CNK_OBJECT *);
void njCnkDrawCachedMotion(NJS_CNK_OBJECT *,NJS_MOTION *,f32);
void njCnkDrawCachedShapeMotion(NJS_CNK_OBJECT *,NJS_MOTION *,NJS_MOTION *,f32);
extern f32 miniEventMotionFrame;
size_assert(SONIC_INPUT,8);
static_assert(offsetof(SONIC_INPUT,stroke)==4);
static_assert(offsetof(PathSample,pitch)==8);
static_assert(offsetof(PathSample,roll)==12);

/* Existing SDK island records are shared with their producer. */
size_assert(PL_LANDPOSI,32);
static_assert(offsetof(PL_LANDPOSI,angy_dif)==24);
static_assert(offsetof(PL_LANDPOSI,angy_aim)==28);
s32 ApplyPlayerLandingAssist(taskwk *,motionwk *,playerwk *);
Angle SubAngle(Angle,Angle);
void player_accel_roll(taskwk *,motionwk *,playerwk *);
extern const f32 player_common_float_three_quarters;

void CalcPlayerPassiveAcceleration(taskwk *,motionwk *,playerwk *);
void player_accel_brake(taskwk *,motionwk *,playerwk *);
void player_accel_board_brake(taskwk *,motionwk *,playerwk *);
extern const f32 playerBoardBrakeDragSpeedThreshold;
extern const f32 playerBoardBrakeHighSpeedDrag;
extern const f32 playerBoardBrakeLowSpeedDrag;

void player_accel_board(taskwk *,motionwk *,playerwk *,f32);
void player_accel_climb(taskwk *,motionwk *,playerwk *);
void player_accel_glide(taskwk *,motionwk *,playerwk *);
void player_accel_push(taskwk *,motionwk *,playerwk *);
void player_accel_path(taskwk *,motionwk *,playerwk *);
extern f32 playerPathAirResistanceSpeedThreshold;
extern const f32 playerBoardSteeringSpeedThreshold;
extern const f32 playerBoardHighSpeedBlendCutoff;
extern const f32 playerClimbStickUpperLimit;
extern const f32 playerClimbStickLowerLimit;

#include <Dolphin/gx.h>
/* The initialization copy transports all33 genuine parameter words. */
typedef union PlayerParameterWords {
    player_parameter value;
    u32 words[33];
} PlayerParameterWords;
size_assert(PlayerParameterWords,132);
void InitPlayerTaskWork(s32,task *);
#include <MAIN/save_payload_gc.h>
extern const f32 playerInitGroundAirResistance;
extern const f32 playerInitAirborneAirResistance;
static_assert(offsetof(playerwk,shadow.scl)==0x1C0);
static_assert(offsetof(playerwk,p.air_resist_air)==0x110);
static_assert(offsetof(playerwk,p.air_resist)==0x114);
static_assert(offsetof(playerwk,stencil.texture)==0x308);
static_assert(offsetof(playerwk,stencil.texp)==0x328);
static_assert(sizeof(((playerwk *)0)->stencil.texture)==sizeof(GXTexObj));

void GetInvincibleBodyForAMomentP(s32);
void GetBarrierP(s32);
void GetThunderBarrierP(s32);
void RestorePlayerTaskCallbacks(s32);
void SaveAndDisablePlayerTaskCallbacks(s32);
void SetPlayerTimedLaunch(int,const NJS_VECTOR *,const Angle3 *,int);
s32 player_jump_pressed(taskwk *,playerwk *);
task *CreateInvincibilityEffect(s32);
task *CreateThunderBarrierEffect(s32);
task *CreateNormalBarrierEffect(s32);
extern const char playerInvincibleMusicFile[];
extern const char playerSpeedUpMusicFile[];
/* Seven callback planes, eight player slots, in the actual E0-byte owner. */
extern task_exec playerTaskCallbacksBackup[7][8];
static_assert(sizeof(playerTaskCallbacksBackup)==0xE0);
/* The actual pad writer loops over two players; the maintained Sonic reader
 * already declares this same signed-byte view with its two-byte extent. */
extern s8 playerJumpButtonPressed[2];
static_assert(sizeof(playerJumpButtonPressed)==2);
static_assert(sizeof(playerJumpButtonPressed[0])==1);

void player_accel_gravity(taskwk *,motionwk *,playerwk *);
void player_accel_board_trick(taskwk *,motionwk *,playerwk *);
void player_accel_board_air(taskwk *,motionwk *,playerwk *);
extern const f32 playerFastRollVerticalAccelerationScale;
extern const f32 playerRollForwardResistance;
static_assert(offsetof(playerwk,p.air_accel)==0x100);
static_assert(offsetof(playerwk,p.run_break)==0x108);
static_assert(offsetof(playerwk,p.air_break)==0x10C);

void player_start_event(s32,void *);
s32 player_ride_task(taskwk *,playerwk *,CSTS *,const NJS_VECTOR *);
void player_accel_air_weightless(taskwk *,motionwk *,playerwk *);
void player_accel_air(taskwk *,motionwk *,playerwk *);
void CreateSonicPlayer(s32);
void CreateShadowPlayer(s32);
void tails_create(s32);
void CreateEggmanPlayer(int);
void knuckles_create(s32);
void rouge_create(s32);
void walker_create_tails(s32);
void walker_create_eggman(s32);
size_assert(forcewk,28);
static_assert(offsetof(forcewk,pos_spd)==16);
static_assert(offsetof(forcewk,ang_spd)==4);
static_assert(offsetof(task,fwp)==0x3C);

#include <MAIN/polygon_collision_local.h>
/* Both line roles are genuinely consumed by the plane intersection query. */
typedef union PlayerLineView {NJS_LINE ninja;struct {NJS_POINT3 position;NJS_VECTOR direction;} vec;} PlayerLineView;
size_assert(PlayerLineView,24);
s32 unmasked_slide_along_walls(taskwk *,motionwk *,playerwk *,CSTS *,u32);
s32 AttachPlayerToLandContact(taskwk *,motionwk *,playerwk *,CSTS *,u32);
s32 SelectPlayerWallLandContact(taskwk *,motionwk *,playerwk *,CSTS *,OBJ_LANDCOLL *);
s32 SelectPlayerBlockingLandContact(taskwk *,motionwk *,playerwk *,CSTS *,OBJ_LANDCOLL *);
extern const f32 playerBlockingContactNormalAlignmentLimit;
static_assert(offsetof(CSTS,find_count)==0x28);
static_assert(sizeof(((CSTS *)0)->find_count)==2);

void player_take_speed(taskwk *,motionwk *,playerwk *);
void player_turn_to_touch(taskwk *,motionwk *,playerwk *);
CCL_HIT_INFO *CCL_IsHitKindExInternal(task *,u8);
CCL_INFO *CCL_GetInfo(task *,s32);

#include <samt/sonic/figure/ewalker.h>
void player_accel_level(taskwk *,motionwk *,playerwk *);
void player_accel_cling(taskwk *,motionwk *,playerwk *);
void player_accel_ground(taskwk *,motionwk *,playerwk *);
extern const f32 playerClingSlopeTurnScale;
extern const f32 playerIdleAccelerationPositiveDeadzone;
extern const f32 playerIdleAccelerationNegativeDeadzone;
extern const f32 playerGroundLowSpeedLateralAccelerationGain;
extern const f32 playerDownhillSteeringDotThreshold;
static_assert(offsetof(walkerwk,charge_line_active)==0x35C);
static_assert(sizeof(((walkerwk *)0)->charge_line_active)==1);

#include <MAIN/control3d_local.h>
/* Native reads input count words2/3 even at three-channel stride; word2 also
 * carries scale keys in that layout. PlayerMotionDataWord preserves both roles. */
size_assert(NJS_MKEY_F,16);
size_assert(NJS_MKEY_A,16);
static_assert(offsetof(NJS_MDATA2,nb)==8);
static_assert(offsetof(NJS_MDATA3,nb)==12);

/* Native snapshots exactly the80-byte query prefix, excluding trailing heights. */
typedef struct PlayerCollisionPrefix80 {
    Angle inclination;
    Angle rotation;
    NJS_VECTOR face_normal;
    NJS_VECTOR oriented_normal;
    NJS_POINT3 surface_point;
    NJS_POINT3 corrected_point;
    NJS_VECTOR transformed_horizontal;
    NJS_VECTOR transformed_vertical;
} PlayerCollisionPrefix80;
typedef union PlayerSelectedCollision80 {
    PlayerCollisionPrefix80 value;
    u32 words[20];
} PlayerSelectedCollision80;
typedef union PlayerQueryWords {
    CollisionQueryResult value;
    u32 words[22];
} PlayerQueryWords;
typedef union PlayerRayContactView {
    CSTS contact;
    CollisionRayQuery ray;
} PlayerRayContactView;
size_assert(PlayerSelectedCollision80,80);
size_assert(PlayerQueryWords,88);
size_assert(PlayerRayContactView,0x84);
static_assert(offsetof(PlayerCollisionPrefix80,oriented_normal)==0x14);
static_assert(offsetof(PlayerCollisionPrefix80,surface_point)==0x20);
static_assert(offsetof(CollisionRayQuery,pos)==offsetof(CSTS,campos));
static_assert(offsetof(CollisionRayQuery,direction)==offsetof(CSTS,spd));
s32 player_collide_climb(taskwk *,motionwk *,playerwk *);
f32 __fmsubs(f32,f32,f32);
f32 __fnmadds(f32,f32,f32);
extern const f32 playerClimbNegativeNormalYThreshold;
extern const f32 playerClimbPositiveNormalYThreshold;
extern const f32 playerClimbSurfaceUpDotThreshold;
extern const f32 playerClimbDownwardSpeedThreshold;
#endif
