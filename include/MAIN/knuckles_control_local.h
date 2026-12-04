#include <MAIN/chunk_shadow_api.h>
#include <MAIN/stage_status_api.h>
#ifndef MAIN_KNUCKLES_CONTROL_LOCAL_H
#define MAIN_KNUCKLES_CONTROL_LOCAL_H
#include <Collision/ccl_search_entry_gc.h>
#include <MAIN/treasure_collect_api.h>
#include <MAIN/treasure_state.h>

#include <MAIN/player_state_api.h>
#include <MAIN/sound_voice_api.h>
#include <sa2b_types.h>
#include "MAIN/player_sub_local.h"
#include <samt/sonic/figure/knuckles.h>
#include <samt/sonic/land.h>
#include <string.h>

/* The ground-query producer writes 128 of these 0x58-byte records. */
#include <MAIN/collision_query_records.h>

#include <MAIN/treasure_hint_api.h>

size_assert(OBJ_LANDCOLL, 12);
static_assert(OFFSET_OF(playerwk, cstsp) == 0x90);
size_assert(StageRingAttack, 3);
static_assert(OFFSET_OF(Sa2GameState, ringAttacks) == 0x2D);
static_assert(OFFSET_OF(Sa2GameState, attackTimers) == 0x33);
static_assert(OFFSET_OF(Sa2GameState, timer33) == 0x33);
static_assert(OFFSET_OF(Sa2GameState, timer34) == 0x34);
static_assert(OFFSET_OF(Sa2GameState, versusRoundWins) == 0x35);
static_assert(OFFSET_OF(Sa2GameState, languageAndSystemBytes) + 1 == 0x11);

extern CollisionQueryResult collisionQueryResults[128];
extern OBJ_LANDCOLL *land_manager_collision_entries;
extern s16 landCollisionCandidateCount;
extern TreasureState *treasureManagerState;
extern TreasureHintEntry *treasureRadarHintTable;
extern char *treasureHintMessageBank;
extern const char treasure_japanese_language_code[2];
extern const char treasure_english_language_code[2];
extern const char treasure_french_language_code[2];
extern const char treasure_spanish_language_code[2];
extern const char treasure_german_language_code[2];
typedef struct TreasureLanguage {
    const char *suffix;
} TreasureLanguage;
size_assert(TreasureLanguage, 4);
extern TreasureLanguage treasure_language_table[5];
extern const char knuckles_control_prs_text[5];
extern const f32 hunterClimbFloorInitialSearchDistance;
extern const f32 hunterClimbFloorContactNormalDotLimit;

s32 HunterCollideClimbStep(taskwk *, motionwk *, playerwk *);
s32 HunterStopAtClimbFloor(taskwk *, motionwk *, playerwk *, CSTS *, OBJ_LANDCOLL *);
char *hunt_next_hint(char *fallbackMessage);
char *GetTreasureHintMessage(s8 kind, s8 identity);
void *hunt_load_hint_file(const char *baseName);
void hunt_clear_hints(void);

s32 SweepSphereAgainstLandObject(CSTS *, NJS_OBJECT *, u32, s32);
/* This provider reads only radius/position/direction in the shared0x1C prefix. */
#include <Collision/collision_query_gc.h>
s32 CollectCollisionSweepCandidates(CollisionRayQuery *);
f32 PointDistance(const NJS_POINT3 *, const NJS_POINT3 *);
void njPushUnitMatrix(void);
void *LoadPrsResourceAlloc(const char *path);

/* Actual external records: the four texture animations occupy 801C25A0..25F0.
 * They are reached through BE590's observed integer address anchor; BE590 is
 * only the 0xA0-byte reward table, not an aggregate containing the HUD. */
extern f32 treasureIconDisplayWeights[4][10];
extern f32 treasurePieceIconXPositions[7];
extern f32 treasurePieceStageEightIconXPositions[7];
size_assert(NJS_TEXTURE_VTX, 24);
size_assert(NJS_TEXANIM, 20);
void piece_icon_start(s32 player, s32 piece);
void ExecDisplayGottenEmeraldIcon(task *object);
void ExecDisplayGottenEmeraldIcon_DisplayLate(task *object);
void hunt_start(void);
void SearchEmeraldsGameManager_Destroy(task *object);
void SearchEmeraldsGameManager_DisplayLast(task *object);
void DrawTreasureRadarMarker(f32 distance);
void DrawTreasureRadarIcon(s32 texture, s32 slot, u32 time);
void SearchEmeraldsGameManager(task *object);
void RestoreRenderViewport(void);
void SaveRenderViewport(void);
void ResetRenderViewport(void);
NJS_TEXLIST *CreateTextureListFromArchive(const char *name);
s32 njReleaseTextureList(NJS_TEXLIST *textures);
void gjDrawScreenBillboard(const NJS_SPRITE *, s32, f32, u32);
void gjDrawScreenTextureStrip(const NJS_TEXTURE_VTX *, int, int);
u32 NinjaGetCurrentGlobalIndex(void);
void gjDrawTexturedScreenVertices(const NJS_TEXTURE_VTX *, int, int, int);
extern const f32 treasureCollectedIconStartY;
extern const f32 treasureCollectedIconInitialScaleY;
extern const f32 treasureCollectedIconFlashAlphaDecay;
extern const f32 treasureCollectedIconFlashDepth;
extern const f32 treasureRadarFarDistanceThreshold;
extern const f32 treasureRadarLargeMarkerDepth;
extern const f32 treasureRadarSmallMarkerDepth;
extern const f32 treasureRadarSoloIconLeftX;
extern const f32 treasureRadarSoloIconSpacingX;
extern const f32 treasureRadarSoloIconRightX;
extern const f32 treasureRadarIconTopY;
extern const f32 treasureRadarIconBottomY;
extern const f32 treasureRadarLeftViewportIconLeftX;
extern const f32 treasureRadarLeftViewportIconRightX;
extern const f32 treasureRadarRightViewportIconLeftX;
extern const f32 treasureRadarRightViewportIconRightX;

void hunt_award_bonus(TreasureState *state);
void AddScore(s32 score);
s32 GetAlternateStageStartPosition(u32 player, NJS_POINT3 *position, NJS_ANGLE3 *angles);
void SetPlayerCheckpoint(u32 player, const NJS_POINT3 *position, const NJS_ANGLE3 *angles, s32 flags);

s32 MessagePageHasDFlag(void);
void ChooseTreasureFromPools(TreasureState *state);
void ChooseRankedTreasureLocations(TreasureState *state);
void SelectRankedTreasureLocations(TreasureState *state);
extern s32 setPersistentObjectsReady;
extern s8 treasureFirstPieceKind;
extern s8 treasureSecondPieceKind;
extern s8 treasureThirdPieceKind;
extern s8 treasureFirstPieceIdentity;
extern s8 treasureSecondPieceIdentity;
extern s8 treasureThirdPieceIdentity;
void FinishStageRun(s32 player);
s32 hunter_test_bump(taskwk *, motionwk *, playerwk *);
void HunterAlignToClimbWall(taskwk *, motionwk *, playerwk *);
void hunter_dig_find(taskwk *, motionwk *, playerwk *, knuckleswk *);
void VectorToPlayerAngles(Angle *, Angle *, f32, f32, f32);
void SetPlayerLocalVelocity(s32, f32, f32, f32);
void GetBarrierP(s32);
void GetThunderBarrierP(s32);
void CreatePlayerSpeedUp(s32);
void AddPlayerLives(s32, s16);
void AddNumRing(s32, s16);
f32 acosf(f32);
#include <MAIN/saved_state.h>
static_assert(OFFSET_OF(SavedState, savedMissionRingTarget) == 0x10);
extern const f32 hunterBumpRecoilSpeedX;
extern const f32 hunterBumpRecoilSpeedY;
extern const f32 hunterBumpFlashScale;
extern const f32 hunterClimbWallNormalYEpsilon;

/* 801C23C0 is a complete 32-byte numeric draw descriptor inside 801C2290. */
#include <MAIN/number_draw.h>
size_assert(NumberDraw, 32);
static_assert(OFFSET_OF(NumberDraw, number) == 8);
static_assert(OFFSET_OF(NumberDraw, position) == 12);
static_assert(OFFSET_OF(NumberDraw, scale) == 24);
static_assert(OFFSET_OF(NumberDraw, color) == 28);
extern task *hunterPowerFlashTasks[2];
extern s8 playerJumpButtonHeld[8];
extern u32 playerPressedButtons[4];
extern f32 hunterCeilingMode50Lift;
extern f32 hunterCeilingMode50VerticalDamping;
extern f32 hunterCeilingApproachLift;
extern f32 hunterCeilingApproachVerticalDamping;
extern f32 hunterCeilingClearanceLiftFactor;
extern f32 hunterCeilingBlendVerticalDamping;
extern f32 hunterCeilingNearSurfaceDownwardBias;
extern f32 hunterCeilingUpperDistanceWeight;
s32 CanHunterGrabCeiling(taskwk *, motionwk *, playerwk *);
void AdjustHunterCeilingSpeed(taskwk *, motionwk *, playerwk *);
u32 rouge_offer_actions(taskwk *, playerwk *);
s32 TryQueueHunterDigAction(taskwk *, void *, playerwk *, knuckleswk *);
s32 GetHunterDigSurfaceType(taskwk *, playerwk *);
void StartHunterPowerFlash(taskwk *, motionwk *, playerwk *, knuckleswk *);
void Knuckles2PPowerFlashMan_Destroy(task *);
void Knuckles2PPowerFlashMan(task *);
void Knuckles2PPowerFlashMan_DisplayLate(task *);
void StartHunterEarthflame(taskwk *, motionwk *, playerwk *, knuckleswk *);
void Knuckles2PEarthflameMan_Destroy(task *);
void HunterEarthflameDisp(task *);
void Knuckles2PEarthflameMan(task *);

s32 GetBattlePowerHandicap(s32 player);
void DisablePlayerPadRead(s32);
void EnablePlayerPadRead(s32);

s8 SE_CallTimed(s32, const void *, s32, s32, s16);
void chDrawBillboardColorRectangle(const NJS_POLYGON_VTX *, int, int);
void DrawStageNumber(const NumberDraw *);
f32 ceilf(f32);
extern const f32 hunterCeilingGrabCenterClearance;
extern const f32 hunterPowerFlashFramesPerSecond;
extern const f32 hunterPowerFlashLeftCountdownX;
extern const f32 hunterPowerFlashRightCountdownX;
void hunter_start_earthquake(taskwk *, motionwk *, playerwk *, knuckleswk *);
void Knuckles2PEarthquakeMan_Destroy(task *);
void Knuckles2PEarthquakeMan(task *);
s32 TryQueueHunterRingAttack(taskwk *, playerwk *);
void KnucklesSunglassesMan_Destroy(task *);
void KnucklesSunglassesMan_Display(task *);
void KnucklesSunglassesMan(task *);
void CreatePlayerOrbitStars(s32);
void CreatePlayerThunderBolts(s32, s32);
void CreateBlackWaveEffect(s32, s32, s32);
#include <MAIN/camera_shake_api.h>
void SetPlayerBackLaunch(s32, f32, f32, f32);
void SetPlayerRumble(s32, s32, s32, s32);
extern s8 playerJumpButtonPressed[2];

/* Actual narrow fields inside the SDK's still-opaque Knuckles byte members. */
#define KNUCKLES_HISTORY_COOLDOWN(work) (*(s16 *)(void *)((work)->inputHistoryBytes + 66))
#define KNUCKLES_COUNTER(work) (*(s16 *)(void *)((work)->inputHistoryBytes + 68))
#define KNUCKLES_CHARGE(work) (*(f32 *)(void *)(work)->digOffsetBytes)
size_assert(knuckleswk, 0x420);
size_assert(CSTS, 0x84);
static_assert(OFFSET_OF(knuckleswk, inputHistoryBytes) + 66 == 0x3A0);
static_assert(OFFSET_OF(knuckleswk, inputHistoryBytes) + 68 == 0x3A2);
static_assert(sizeof(((knuckleswk *)0)->inputHistoryBytes) == 70);
static_assert(OFFSET_OF(knuckleswk, digOffsetBytes) == 0x3B4);
static_assert(sizeof(((knuckleswk *)0)->digOffsetBytes) == 4);
static_assert(OFFSET_OF(CSTS, campos) == 4);
static_assert(OFFSET_OF(CSTS, spd) == 0x10);
static_assert(OFFSET_OF(CSTS, tnorm) == 0x1C);
static_assert(OFFSET_OF(CSTS, find_count) == 0x28);
static_assert(OFFSET_OF(CSTS, normal2) == 0x48);
static_assert(OFFSET_OF(CSTS, onpoly) == 0x54);
void hunter_set_shapes(taskwk *, playerwk *);
void hunter_climb_anim(taskwk *, playerwk *);
s32 hunter_probe_steep(taskwk *, motionwk *, playerwk *);
s32 hunter_probe_climb(taskwk *, motionwk *, playerwk *);
s32 hunter_probe_glide(taskwk *, motionwk *, playerwk *, knuckleswk *);
void AlignHunterToWallNormal(taskwk *, playerwk *, knuckleswk *, const NJS_VECTOR *);
void hunter_start_spiral(taskwk *, playerwk *, knuckleswk *);
s32 HunterAdvanceGroundAttack(taskwk *, motionwk *, playerwk *, knuckleswk *);
s32 hunter_offer_attack(taskwk *, playerwk *, knuckleswk *);
s32 PlayerCollide(taskwk *, motionwk *, playerwk *);
f64 __frsqrte(f64);
extern const f32 ticalAttackCollisionScale;
extern const f32 hunterRearAttackCollisionOffset;
extern const f32 hunterCollisionShapeVerticalOffset;
extern const f32 hunterAttackShapeTwoBaseRadius;
extern const f32 hunterCollisionRangeMarginFactor;
extern const f32 hunterSteepProbeGridStart;
extern const f32 hunterSpiralLaunchSpeedY;
extern const f32 hunterGroundAttackLaunchSpeedY;

typedef CCL_GC_SEARCH_ENTRY CollisionCandidate;
size_assert(CollisionCandidate, 8);
static_assert(OFFSET_OF(CollisionCandidate, distance) == 4);
extern CollisionCandidate ccl_player1_other_search_entries[657];
extern CollisionCandidate ccl_player2_other_search_entries[657];
void hunter_place_held(taskwk *, motionwk *, knuckleswk *);
s32 hunter_test_throw_at(task *, taskwk *, motionwk *, playerwk *);
s32 hunter_test_throw(taskwk *, motionwk *, playerwk *);
s32 hunter_test_pull(taskwk *, motionwk *, playerwk *);
s32 hunter_test_pick_up(taskwk *, motionwk *, playerwk *);
s32 HunterTakeActionOffer(taskwk *, motionwk *, playerwk *, knuckleswk *);
s32 HunterTakeHeldRequest(taskwk *, motionwk *, playerwk *, knuckleswk *);
s32 HunterTakeRequest(taskwk *, motionwk *, playerwk *, knuckleswk *);
s32 hunter_test_wall_jump(taskwk *, motionwk *, playerwk *);
void hunter_jump(taskwk *, motionwk *, playerwk *);

extern const f32 hunterWallJumpSpeedFactor;
extern const f32 hunterWallJumpSeparationDistance;

size_assert(playerobj, 8);
static_assert(OFFSET_OF(playerobj, obj) == 4);
static_assert(OFFSET_OF(playerwk, m.plactptr) == 0x198);
static_assert(OFFSET_OF(playerwk, righthand_pos) == 0x1E8);
static_assert(OFFSET_OF(playerwk, lefthand_pos) == 0x1F4);
static_assert(OFFSET_OF(playerwk, rightfoot_pos) == 0x200);
static_assert(OFFSET_OF(playerwk, leftfoot_pos) == 0x20C);
static_assert(OFFSET_OF(playerwk, user0_pos) == 0x218);
extern playerobj playerObjectCatalog[532];
extern NJS_CNK_MODEL shadow_volume_root_model;
s32 hunter_test_jump(taskwk *, motionwk *, playerwk *);
void HunterAdvanceClimbFrames(taskwk *, motionwk *, playerwk *);
void DrawRougeModifierShadow(taskwk *, playerwk *, s32);
void DrawKnucklesModifierShadow(taskwk *, playerwk *, s32);

s32 njCnkDrawModifierModel(const NJS_CNK_MODEL *);
extern const f32 rougeHandShadowScaleZ;
extern const f32 knucklesHandShadowScaleX;
extern const f32 knucklesHandShadowScaleZ;
extern const f32 knucklesFootShadowScaleX;

/* Root inverse and eight joint poses used by the model callbacks. */
typedef struct HunterMatrixWork {
    NJS_MATRIX inverseBase;
    NJS_MATRIX pose[8];
} HunterMatrixWork;
/* Held-object motion uses an integer carry angle in the word at 0x30. */
#include <samt/sonic/task/motionwk.h>
size_assert(HunterMatrixWork, 0x1B0);
static_assert(OFFSET_OF(HunterMatrixWork, pose) == 0x30);
size_assert(motionwk, 0x40);
static_assert(OFFSET_OF(motionwk, held_rotation) == 0x30);

extern knuckleswk *currentHunterDrawWork;
extern s8 playerActiveStageLightIndex[2];
extern s8 defaultObjectLightIndex;
extern s8 currentStageLightIndex;
extern f32 miniEventMotionFrame;
void KnucklesTheEchidna_DisplayDelayed(task *);
void KnucklesTheEchidna_Display(task *);
void Chaos0MotionCallback(NJS_CNK_OBJECT *);
s32 IsOutsideCameraDirectionRange(const NJS_POINT3 *, f32);
void SetPlayerLightIndex(s32, s32);
void ApplyPlayerLight(s32);
void ApplyIndexedLight(s32);

void RougeDisp(task *);
void RougeMotionCallback(NJS_CNK_OBJECT *);
void player_hide_event_models(s32);
void player_draw_event_parts(s32);
void njCnkDrawCachedShapeMotion(NJS_CNK_OBJECT *, NJS_MOTION *, NJS_MOTION *, f32);
void njCnkDrawCachedShapeMotionLink(NJS_CNK_OBJECT *, NJS_MOTION_LINK *, NJS_MOTION_LINK *, f32);

#include <Dolphin/GX/GXTypes.h>
size_assert(GXTexObj, 32);
static_assert(sizeof(((playerwk *)0)->stencil.texture) == 32);
static_assert(OFFSET_OF(playerwk, stencil.texture) == 0x308);
static_assert(OFFSET_OF(playerwk, stencil.texp) == 0x328);
static_assert(OFFSET_OF(playerwk, stencil.mat) == 0x32C);
void TikalDisp(task *);
void KnucklesDisp(task *);
void RougeDispShadow(task *);
void TikalMotionCallback(NJS_CNK_OBJECT *);
void KnucklesMotionCallback(NJS_CNK_OBJECT *);
void SaveHunterShadowJointMatrix(NJS_CNK_OBJECT *);
void BeginShadowTexture(s32, const NJS_POINT3 *, NJS_MATRIX *, const Angle *, const Angle *);
void CopyShadowTexture(s32, void *);
void QueueShadowTexture(u32, const NJS_POINT3 *, f32, GXTexObj *, void *, NJS_MATRIX *);


void HunterDispShadow(task *);
void hunter_destroy(task *);
void HunterDispAfterimage(taskwk *, playerwk *, knuckleswk *);
void HunterDispSpiral(taskwk *, playerwk *, knuckleswk *);
void hunter_place_body(taskwk *, motionwk *, playerwk *, knuckleswk *);
void FreeReformWork(reformwk *);
void ReleasePlayerSlotResources(s32);
void ReleasePlayerObjectArchive(void *);
void ReleasePlayerMotionArchive(void *);
extern const f32 knucklesSpiralRotationPerFrame;
extern const f32 rougeSpiralRotationPerFrame;
static_assert(OFFSET_OF(knuckleswk, rw_head) == 0x3E4);
static_assert(OFFSET_OF(knuckleswk, tlist) == 0x3F0);
static_assert(OFFSET_OF(knuckleswk, freeobj) == 0x3F8);
static_assert(OFFSET_OF(Sa2GameState, stageFrameCount) == 0x7C);

extern PL_ACTION knucklesActions[217];
extern PL_ACTION tikalActions[260];
extern PL_ACTION rougeActions[217];
extern PL_ACTION chaosActions[272];
/* Collision definitions and the treasure drawing assets share this data bank. */
typedef struct KnucklesHudAssets {
    CCL_INFO collision[5];
    NJS_POLYGON_VTX sunglassesQuad[4];
    NumberDraw number;
    NJS_POLYGON_VTX characterFlash[4][4];
} KnucklesHudAssets;
size_assert(KnucklesHudAssets, 0x250);
static_assert(OFFSET_OF(KnucklesHudAssets, sunglassesQuad) == 0xF0);
static_assert(OFFSET_OF(KnucklesHudAssets, number) == 0x130);
static_assert(OFFSET_OF(KnucklesHudAssets, characterFlash) == 0x150);
extern KnucklesHudAssets knuckles_hud_assets;
void chaos0_create(s32);
void tikal_create(s32);
void rouge_create(s32);
void knuckles_create(s32);
void KnucklesTheEchidna(task *);
void InitPlayerTaskWork(s32, task *);
void CreatePlayerActionPrompt(s32);
void CreateObjectMizuiki(s32);
playerobj *LoadPlayerObjectArchive(const char *);
playermot *LoadPlayerMotionArchive(const char *);
reformwk *CreateReformWork(NJS_CNK_OBJECT *);
static_assert(OFFSET_OF(knuckleswk, texid) == 0x3AE);
static_assert(OFFSET_OF(knuckleswk, wing_actnum) == 0x3B0);
static_assert(OFFSET_OF(knuckleswk, wing_frame) == 0x3B8);
static_assert(OFFSET_OF(knuckleswk, lastDigExitPosition) == 0x3C0);
static_assert(OFFSET_OF(knuckleswk, rootpos) == 0x3CC);
static_assert(OFFSET_OF(knuckleswk, setpos) == 0x3D8);
static_assert(OFFSET_OF(Sa2GameState, stageTransitionBytes) + 2 == 0x53);

/* Canonical height-query records filled by fn_800CE154. */
size_assert(xssunit, 32);
size_assert(zxsdwstr, 76);
static_assert(OFFSET_OF(zxsdwstr, pos) == 0);
static_assert(OFFSET_OF(zxsdwstr, lower) == 12);
static_assert(OFFSET_OF(zxsdwstr, upper) == 44);
size_assert(PL_KILLCOLLI, 8);
static_assert(OFFSET_OF(PL_KILLCOLLI, object) == 4);
static_assert(OFFSET_OF(playerwk, turnTargetTask) == 0xA8);
static_assert(sizeof(((playerwk *)0)->turnTargetTask) == sizeof(task *));
static_assert(OFFSET_OF(Sa2GameState, startupModeBytes) == 0x80);
s32 QueryObjectVerticalHits(zxsdwstr *, NJS_OBJECT *);
extern PL_KILLCOLLI *playerTransitionAreas;
extern NJS_VECTOR playerOneGravityVector;
extern Angle gravityRollAngleXY;
extern Angle gravityPitchAngleZ;
extern Angle hunterSavedGravityPitch;
extern Angle hunterSavedGravityYaw;
extern s8 gAnalogStrokeThresholdPressed[8];
void hunter_next_mode(taskwk *, motionwk *, playerwk *, knuckleswk *);
void UpdateReformVertices(reformwk *);
void CreatePlayerBurstStars(s32);
void CreateHunterParticle(s32, const NJS_POINT3 *);
void UpdatePlayerShadow(taskwk *, playerwk *);

extern const f32 hunterSlideStartNormalY;
extern const f32 hunterDigParticleAngleRange;
extern const f32 hunterDigSearchChargeThreshold;
extern const f32 hunterDigEmergeAnimationChargeThreshold;
extern const f32 hunterRisingParticleMaxSpeedY;
extern const f32 hunterClimbStepSpeedYHeightFactor;
extern const f32 hunterClimbSoundSecondWindowEndFrame;
extern const f32 hunterSlideEndNormalY;
extern const f32 hunterGroundComboFastAdvanceSpeed;
extern const f32 hunterGroundComboSlowAdvanceSpeed;
extern const f32 hunterGroundComboDefaultAdvanceSpeed;
extern const f32 hunterTargetApproachSpeedLimit;
extern const f32 rougeWingFrameStep;

/* External motion/action contracts consumed by this controller. */
s32 ApplyPlayerLandingAssist(taskwk *twp, motionwk *mwp, playerwk *pwp);
int player_shift_on_path(taskwk *work, NJS_VECTOR *velocity, playerwk *player);
void player_move_on_path(taskwk *twp, motionwk *mwp, playerwk *pwp);
void player_apply_path_speed(taskwk *work, motionwk *motion, playerwk *state);
void player_accel_on_path(taskwk *work,motionwk *motion,playerwk *player);
void player_take_speed(taskwk *twp, motionwk *mwp, playerwk *pwp);
s32 player_collide_climb(taskwk *twp, motionwk *mwp, playerwk *pwp);
void player_apply_glide_accel(taskwk *twp, motionwk *mwp, playerwk *pwp);
void player_apply_climb_accel(taskwk *twp, motionwk *mwp, playerwk *pwp);
void ApplyHeldObjectMovement(taskwk *twp, motionwk *mwp, playerwk *pwp);
void UpdatePlayerHeldObject(taskwk *work,motionwk *motion,playerwk *player);
void player_apply_accel(taskwk *twp, motionwk *mwp, playerwk *pwp);
void player_turn_upright(taskwk *work,motionwk *motion,playerwk *player);
f32 player_turn_along_slope(taskwk *twp, motionwk *mwp, playerwk *pwp);
void player_turn_to_stick(taskwk *twp, motionwk *mwp, playerwk *pwp);
void player_accel_gravity(taskwk *work, motionwk *motion, playerwk *player);
void player_accel_roll(taskwk *work, motionwk *motion, playerwk *player);
void CalcPlayerPassiveAcceleration(taskwk *twp, motionwk *mwp, playerwk *pwp);
void player_accel_brake(taskwk *twp, motionwk *mwp, playerwk *pwp);
void player_accel_climb(taskwk *twp, motionwk *mwp, playerwk *pwp);
void player_accel_glide(taskwk *twp, motionwk *mwp, playerwk *pwp);
void player_accel_push(taskwk *twp, motionwk *mwp, playerwk *pwp);
void player_accel_air(taskwk *work, motionwk *motion, playerwk *player);
void player_accel_ground(taskwk *twp, motionwk *mwp, playerwk *pwp);
void player_turn_to_touch(taskwk *twp, motionwk *mwp, playerwk *pwp);
void player_turn_to_target_ahead(taskwk *work, motionwk *motion, playerwk *player);
void player_turn_to_landed_target(taskwk *work, motionwk *motion, playerwk *player);
void player_turn_to_target(taskwk *work, motionwk *motion, playerwk *player);

task *player_last_side_touch(taskwk *work, playerwk *playerWork);
void player_shake_touched(taskwk *twp, motionwk *mwp, playerwk *pwp);
s32 player_touches_shakable(taskwk *work, motionwk *motion, playerwk *player);
void player_finish_step(taskwk *work,motionwk *motion,playerwk *player);
int CheckPlayerForcedStop(s32 playerNumber);
#endif

/* Preserve all existing game-state views while exposing Native's 0x78 word. */
size_assert(Sa2GameState, 0xF0);
static_assert(OFFSET_OF(Sa2GameState, savedMissionRingTarget) == 0x70);
static_assert(OFFSET_OF(Sa2GameState, savedMissionRingTargetAlias) == 0x70);
static_assert(OFFSET_OF(Sa2GameState, menuAndFrameBytes) == 0x72);
static_assert(OFFSET_OF(Sa2GameState, previousEmblemCountBytes) == 0x72);
static_assert(OFFSET_OF(Sa2GameState, menuRepeat) == 0x74);
static_assert(OFFSET_OF(Sa2GameState, gameFrameCountBytes) == 0x78);
static_assert(OFFSET_OF(Sa2GameState, gameFrameCount) == 0x78);
static_assert(OFFSET_OF(Sa2GameState, stageFrameCount) == 0x7C);
