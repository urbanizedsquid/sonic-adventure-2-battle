#include <MAIN/camera_request_api.h>
#include <MAIN/stage_number_api.h>
#ifndef MAIN_PLAYER_SUB_LOCAL_H
#define MAIN_PLAYER_SUB_LOCAL_H
#include <MAIN/player_state_api.h>
#include <sa2b_types.h>
#include <stddef.h>
#include <stdlib.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include "MAIN/c_colli_local.h"
#include <samt/sonic/sound.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/misc.h>
#include <samt/shinobi/sg_pad.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njcollision.h>
#include <samt/sonic/njctrl.h>
#include <fabsf.h>

typedef struct SpeedFlameWork {
    u8 active;
    s8 player;
    s16 timer;
    NJS_POINT3 position;
    NJS_VECTOR direction;
    NJS_CNK_OBJECT *object;
    NJS_MOTION *motion;
    f32 opacity;
    u8 flameWorkTail[4]; /* allocated tail; no access recovered here */
} SpeedFlameWork;

typedef struct ParticleDragWork {
    u8 state;
    s8 player;
    s16 timer;
    NJS_POINT3 position;
    NJS_VECTOR velocity;
    f32 scale;
    f32 opacity;
    NJS_VECTOR variation;
} ParticleDragWork;

typedef struct ModelAfterimageWork {
    NJS_MATRIX matrix;
    s8 player;
    f32 opacity;
    NJS_CNK_OBJECT *object;
    NJS_MOTION *motion;
    NJS_TEXLIST *textures;
    f32 frame;
} ModelAfterimageWork;

typedef struct ControllerParameters {
    union {
        int values[12];
        struct {
            Angle centerXMax;
            Angle centerXMin;
            Angle centerZMax;
            Angle centerZMin;
            Angle leftYMax;
            Angle leftYMin;
            /* A second copy of the side-Z limits in each retail record. */
            Angle copiedSideZMax;
            Angle copiedSideZMin;
            Angle rightYMax;
            Angle rightYMin;
            Angle sideZMax;
            Angle sideZMin;
        };
    };
} ControllerParameters;
typedef struct ControllerWork {
    u8 mode;
    s8 player;
    Angle targetX;
    Angle targetZ;
    Angle currentX;
    Angle currentZ;
    Angle targetY;
    Angle targetSideZ;
    Angle leftY;
    Angle leftZ;
    Angle rightY;
    Angle rightZ;
    ControllerParameters parameters;
    NJS_OBJECT *objects[3];
    Angle3 originalAngles[3];
} ControllerWork;

typedef struct ModeSound {
    int tone;
    int player;
    int mode;
} ModeSound;
typedef struct DelayedSound {
    int tone;
    int timer;
} DelayedSound;
typedef struct MainCharacterVoice {
    s16 character;
    s16 first;
    s16 second;
} MainCharacterVoice;
typedef struct MainStageVoice {
    s8 character;
    u8 stage;
    s16 first;
    s16 second;
} MainStageVoice;
typedef struct MainEventCharacter {
    s32 action;
    const NJS_MOTION *camera_motion;
    f32 camera_speed;
    s32 voice_default;
    s32 voice_same_character;
    s32 voice_other_character;
} MainEventCharacter;


/* Existing Original data symbols include their actual Ninja data records. */
typedef struct PlayerEventObjectAsset {
    NJS_CNK_MODEL model;
    NJS_CNK_OBJECT object;
} PlayerEventObjectAsset;
typedef struct PlayerEventMotionAsset {
    NJS_MDATA2 data[3];
    NJS_MOTION motion;
} PlayerEventMotionAsset;
typedef struct PlayerEventCameraAsset {
    NJS_MDATA4 data;
    NJS_MOTION motion;
} PlayerEventCameraAsset;

typedef struct {
    NJS_MKEY_F playerPoseCameraTracks[33];
    NJS_MKEY_F playerEggWalkerTargetKeys[13];
    NJS_MKEY_A1 playerEggWalkerRollKeys[2];
    NJS_MKEY_A1 playerEggWalkerViewAngleKeys[2];
    PlayerEventCameraAsset eggWalkerPoseCamera;

    NJS_MKEY_F playerKnucklesPositionKeys[33];
    NJS_MKEY_F playerKnucklesTargetKeys[2];
    NJS_MKEY_A1 playerKnucklesRollKeys[2];
    NJS_MKEY_A1 playerKnucklesViewAngleKeys[2];
    PlayerEventCameraAsset knucklesPoseCamera;

    NJS_MKEY_F playerRougePositionKeys[25];
    NJS_MKEY_F playerRougeTargetKeys[2];
    NJS_MKEY_A1 playerRougeRollKeys[2];
    NJS_MKEY_A1 playerRougeViewAngleKeys[2];
    PlayerEventCameraAsset rougePoseCamera;

    NJS_MKEY_F playerShadowPositionKeys[49];
    NJS_MKEY_F playerShadowTargetKeys[2];
    NJS_MKEY_A1 playerShadowRollKeys[2];
    NJS_MKEY_A1 playerShadowViewAngleKeys[2];
    PlayerEventCameraAsset shadowPoseCamera;

    NJS_MKEY_F playerSonicPositionKeys[37];
    NJS_MKEY_F playerSonicTargetKeys[22];
    NJS_MKEY_A1 playerSonicRollKeys[2];
    NJS_MKEY_A1 playerSonicViewAngleKeys[22];
    PlayerEventCameraAsset sonicPoseCamera;

    NJS_MKEY_F playerTailsWalkerPositionKeys[25];
    NJS_MKEY_F playerTailsWalkerTargetKeys[2];
    NJS_MKEY_A1 playerTailsWalkerRollKeys[2];
    NJS_MKEY_A1 playerTailsWalkerViewAngleKeys[2];
    PlayerEventCameraAsset tailsWalkerPoseCamera;

    NJS_MKEY_F playerAmyPositionKeys[61];
    NJS_MKEY_F playerAmyTargetKeys[57];
    NJS_MKEY_A1 playerAmyRollKeys[2];
    NJS_MKEY_A1 playerAmyViewAngleKeys[2];
    PlayerEventCameraAsset amyPoseCamera;

    NJS_MKEY_F playerTikalPositionKeys[64];
    NJS_MKEY_F playerTikalTargetKeys[43];
    NJS_MKEY_A1 playerTikalRollKeys[2];
    NJS_MKEY_A1 playerTikalViewAngleKeys[2];
    PlayerEventCameraAsset tikalPoseCamera;

    NJS_MKEY_F playerChaosPositionKeys[65];
    NJS_MKEY_F playerChaosTargetKeys[64];
    NJS_MKEY_A1 playerChaosRollKeys[2];
    NJS_MKEY_A1 playerChaosViewAngleKeys[2];
    PlayerEventCameraAsset chaosPoseCamera;
} PlayerEventCameraTracks;

static_assert(offsetof(PlayerEventCameraTracks, eggWalkerPoseCamera) == 0x300);
static_assert(offsetof(PlayerEventCameraTracks, knucklesPoseCamera) == 0x57C);
static_assert(offsetof(PlayerEventCameraTracks, rougePoseCamera) == 0x778);
static_assert(offsetof(PlayerEventCameraTracks, shadowPoseCamera) == 0xAF4);
static_assert(offsetof(PlayerEventCameraTracks, sonicPoseCamera) == 0xF90);
static_assert(offsetof(PlayerEventCameraTracks, tailsWalkerPoseCamera) == 0x118C);
static_assert(offsetof(PlayerEventCameraTracks, amyPoseCamera) == 0x1938);
static_assert(offsetof(PlayerEventCameraTracks, tikalPoseCamera) == 0x2034);
static_assert(offsetof(PlayerEventCameraTracks, chaosPoseCamera) == 0x2890);
size_assert(PlayerEventCameraTracks, 0x28BC);
extern PlayerEventCameraTracks playerPoseCameraTracks;
typedef struct PlayerEventCharacterAsset {
    PlayerEventObjectAsset asset;
    MainEventCharacter characters[17];
} PlayerEventCharacterAsset;

/* Only the slots consumed by this unit have recovered function contracts.
 * The table starts empty; later provider signatures remain separately unproven. */
/* These opaque tags are retained from the defining effect providers. */
#include <MAIN/player_object_callbacks.h>

#define PLAYER_SUB_ASSERT(name, condition) typedef char player_sub_##name[(condition) ? 1 : -1]
PLAYER_SUB_ASSERT(flame, sizeof(SpeedFlameWork) == 0x2C);
PLAYER_SUB_ASSERT(flame_position, offsetof(SpeedFlameWork, position) == 4);
PLAYER_SUB_ASSERT(flame_direction, offsetof(SpeedFlameWork, direction) == 0x10);
PLAYER_SUB_ASSERT(flame_object, offsetof(SpeedFlameWork, object) == 0x1C);
PLAYER_SUB_ASSERT(flame_motion, offsetof(SpeedFlameWork, motion) == 0x20);
PLAYER_SUB_ASSERT(flame_opacity, offsetof(SpeedFlameWork, opacity) == 0x24);
PLAYER_SUB_ASSERT(particle, sizeof(ParticleDragWork) == 0x30);
PLAYER_SUB_ASSERT(particle_velocity, offsetof(ParticleDragWork, velocity) == 0x10);
PLAYER_SUB_ASSERT(particle_scale, offsetof(ParticleDragWork, scale) == 0x1C);
PLAYER_SUB_ASSERT(particle_opacity, offsetof(ParticleDragWork, opacity) == 0x20);
PLAYER_SUB_ASSERT(particle_variation, offsetof(ParticleDragWork, variation) == 0x24);
PLAYER_SUB_ASSERT(afterimage, sizeof(ModelAfterimageWork) == 0x48);
PLAYER_SUB_ASSERT(afterimage_player, offsetof(ModelAfterimageWork, player) == 0x30);
PLAYER_SUB_ASSERT(afterimage_opacity, offsetof(ModelAfterimageWork, opacity) == 0x34);
PLAYER_SUB_ASSERT(afterimage_object, offsetof(ModelAfterimageWork, object) == 0x38);
PLAYER_SUB_ASSERT(afterimage_frame, offsetof(ModelAfterimageWork, frame) == 0x44);
PLAYER_SUB_ASSERT(controller_limits, sizeof(ControllerParameters) == 0x30);
PLAYER_SUB_ASSERT(controller, sizeof(ControllerWork) == 0x8C);
PLAYER_SUB_ASSERT(controller_target_x, offsetof(ControllerWork, targetX) == 4);
PLAYER_SUB_ASSERT(controller_current_x, offsetof(ControllerWork, currentX) == 0xC);
PLAYER_SUB_ASSERT(controller_parameters, offsetof(ControllerWork, parameters) == 0x2C);
PLAYER_SUB_ASSERT(controller_objects, offsetof(ControllerWork, objects) == 0x5C);
PLAYER_SUB_ASSERT(controller_angles, offsetof(ControllerWork, originalAngles) == 0x68);
PLAYER_SUB_ASSERT(character_voice, sizeof(MainCharacterVoice) == 6);
PLAYER_SUB_ASSERT(voice, sizeof(MainStageVoice) == 6);
PLAYER_SUB_ASSERT(event_character, sizeof(MainEventCharacter) == 0x18);
PLAYER_SUB_ASSERT(camera_input, sizeof(CameraMotionInput) == 0x18);
PLAYER_SUB_ASSERT(callback_table, sizeof(PlayerObjectCallbacks) == 0x30);
PLAYER_SUB_ASSERT(callback_04, offsetof(PlayerObjectCallbacks, callback04) == 4);
PLAYER_SUB_ASSERT(callback_08, offsetof(PlayerObjectCallbacks, callback08) == 8);
PLAYER_SUB_ASSERT(callback_0c, offsetof(PlayerObjectCallbacks, callback0C) == 0xC);
PLAYER_SUB_ASSERT(callback_14, offsetof(PlayerObjectCallbacks, callback14) == 0x14);
PLAYER_SUB_ASSERT(callback_18, offsetof(PlayerObjectCallbacks, callback18) == 0x18);
PLAYER_SUB_ASSERT(callback_20, offsetof(PlayerObjectCallbacks, callback20) == 0x20);
PLAYER_SUB_ASSERT(callback_10, offsetof(PlayerObjectCallbacks, callback10) == 0x10);
PLAYER_SUB_ASSERT(callback_1c, offsetof(PlayerObjectCallbacks, callback1C) == 0x1C);
PLAYER_SUB_ASSERT(callback_24, offsetof(PlayerObjectCallbacks, callback24) == 0x24);
PLAYER_SUB_ASSERT(callback_2c, offsetof(PlayerObjectCallbacks, callback2C) == 0x2C);
PLAYER_SUB_ASSERT(task_motion, offsetof(task, mwp) == 0x38);
PLAYER_SUB_ASSERT(task_any, offsetof(task, awp) == 0x40);
PLAYER_SUB_ASSERT(camera_yaw, offsetof(camposwk, ang.y) == 0x10);
PLAYER_SUB_ASSERT(game_two_player, offsetof(Sa2GameState, TWO_PLAYER) == 0x1E);
PLAYER_SUB_ASSERT(player_speed, offsetof(playerwk, spd) == 0x64);
PLAYER_SUB_ASSERT(player_wait, offsetof(playerwk, waittimer) == 0x18);
PLAYER_SUB_ASSERT(player_request_action, offsetof(playerwk, m.reqaction) == 0x176);
PLAYER_SUB_ASSERT(player_jog_speed, offsetof(playerwk, p.jog_speed) == 0xE4);
PLAYER_SUB_ASSERT(event_object_prefix, sizeof(PlayerEventObjectAsset) == 0x50);
PLAYER_SUB_ASSERT(event_object, offsetof(PlayerEventObjectAsset, object) == 0x18);
PLAYER_SUB_ASSERT(event_motion, sizeof(PlayerEventMotionAsset) == 0x3C);
PLAYER_SUB_ASSERT(event_motion_record, offsetof(PlayerEventMotionAsset, motion) == 0x30);
PLAYER_SUB_ASSERT(event_camera, sizeof(PlayerEventCameraAsset) == 0x2C);
PLAYER_SUB_ASSERT(event_camera_record, offsetof(PlayerEventCameraAsset, motion) == 0x20);
PLAYER_SUB_ASSERT(event_character_owner, sizeof(PlayerEventCharacterAsset) == 0x1E8);
PLAYER_SUB_ASSERT(event_character_table, offsetof(PlayerEventCharacterAsset, characters) == 0x50);
#undef PLAYER_SUB_ASSERT

extern PlayerObjectCallbacks stagePlayerEffectCallbacks;
extern SpeedFlameWork *currentNoteEmitterWork;
extern ControllerParameters playerLookControllerSettings[];
extern MainStageVoice playerIdleVoicesByStage[];
extern s32 twoPlayerStartActions[];
extern MainCharacterVoice playerIdleVoicesByCharacter[];
extern CCL_INFO start_player_chao_pet_collision_shapes;
extern const camposwk *pCameraLocations[];
extern s32 CurrentCameraNumber;
extern NJS_CNK_OBJECT player_note_emitter_root;
extern PlayerEventObjectAsset playerNotePlayerOneAsset;
extern PlayerEventObjectAsset playerNotePlayerTwoAsset;
extern NJS_MATRIX noteEmitterInverseMatrix;
#include <MAIN/ninja_unit_matrix_api.h>
extern NJS_VECTOR activeLandGravityVector;
extern playermot playerMotionCatalog[];
extern PDS_PERIPHERAL pds_peripheral_table[];
extern u32 playerHoldObjectButtonMask;
extern s8 playerActionButtonPressed[2];
extern s8 playerActionButtonHeld[2];
extern s32 activeGravityYaw;
extern s32 activeGravityPitch;
extern s32 versusIntroPoseCountdown;
extern s32 versusIntroMusicPhase;
extern s32 versusIntroMusicFrame;
extern s8 ginjaFogEnabled;
typedef struct {
    NJS_MDATA2 nodes[1];
    NJS_MOTION motion;
} PlayerEffectMotionAsset;
size_assert(PlayerEffectMotionAsset, 0x1C);
extern PlayerEffectMotionAsset playerFluteDefaultMotion;
extern PlayerEffectMotionAsset playerFluteBaseCharacterSevenMotion;
extern PlayerEffectMotionAsset playerFluteBaseCharacterSixMotion;
extern const char player_sub_psexecuteflute_text[];
extern const char player_sub_psexecutenote_text[];
extern const char player_sub_poseeffect2pstartman_text[];
extern const char player_sub_poseeffectman_text[];
extern const char player_sub_chaonadeexec_text[];
extern const char player_sub_loopsecallforthemode_text[];
extern const char player_sub_psubcallsewithwait_text[];
extern const char player_sub_executeplayerdrawmotionwithalphareducing_text[];

Angle SubAngle(Angle, Angle);
s32 VectorAngle(const NJS_VECTOR *, const NJS_VECTOR *, const NJS_VECTOR *);
f32 atan2f(f32, f32);
void *MAlloc(u32);
void gjSetFog(void);
void njDisableFog(void);
void AddMechHP(s32, f32);
void __njColorBlendingMode(int, int);
void njSetChunkMotionCallback(void (*)(NJS_CNK_OBJECT *));
void njCnkDrawCachedMotion(NJS_CNK_OBJECT *, NJS_MOTION *, f32);
void njCnkDrawCachedObject(const NJS_CNK_OBJECT *);
void gjScaleCurrentMatrix(const NJS_VECTOR *);
void constant_material_set(f32, f32, f32, f32);
f32 ApproachFloat(f32, f32, f32);
void LoadControl3D(void);
void SaveControl3D(void);
void LoadConstantAttr(void);
void SaveConstantAttr(void);
void OffConstantAttr(u32, u32);
void SetConstantAttrBits(u32, u32);
void VectorToRelativeAngles(const NJS_VECTOR *, const NJS_VECTOR *, NJS_ANGLE3 *);
void voice_play_priority_2(s32);
void Serif_StopNum(s32);
s32 voice_play(s32, s32);
s32 CanUseVoiceChannel(s32, s32);

void KillPlayer(s32);
s32 GetStageSubprogramStep(void);
void PlacePlayerForStageEvent(s32);
void RestorePlayerCheckpoint(s32);
s32 FindOtherLivePlayer(s32);
#include <MAIN/player_motion_api.h>
void player_anim_step(mtnwk *);
void PlayerVectorToWorld(taskwk *, NJS_VECTOR *);
Bool PlayerVectorToLocal(taskwk *, NJS_VECTOR *);
void ClearPlayerVelocities(motionwk *, playerwk *);
s32 HasPlayerTarget(s32);
s32 IsPlayerPadReadEnabled(s32);
s32 player_read_stick(taskwk *, playerwk *, Angle *, f32 *);
s32  player_stick_into_offer(taskwk *, playerwk *);
s32 player_face_wall(taskwk *, playerwk *);
s32 player_stick_into_wall(taskwk *, playerwk *);
s32 player_jump_pressed(taskwk *, playerwk *);
s32 player_approach_touched(taskwk *, motionwk *, playerwk *);
s32 player_face_offer(taskwk *, motionwk *, playerwk *);
u32 player_normal_kind_flag(taskwk *, playerwk *);
s32 GetPlayerInteractionNormal(taskwk *, playerwk *, NJS_VECTOR *);

void PushPlayerOutsideObject(taskwk *, taskwk *, playerwk *);
void player_face_along(s32, f32, f32, f32);
void SetPlayerRumblePulsed(s32, s32, s32, s32);
void CreatePlayerBurstStars(s32);
void CreatePowderEffects(s32, s32, const NJS_POINT3 *, const NJS_VECTOR *);
s8 SE_CallAtPoint(s32, const void *, s32, s16, const NJS_POINT3 *);
void ClearCameraShake(s32);
void ClearCameraTaskLevel(s32, s32);
s32 GetActiveCameraTaskLevel(s32);
void SkipCameraIntro(void);
void RestartCameraTask(void);
f32 njDistanceP2L(const NJS_POINT3 *, const NJS_LINE *, NJS_POINT3 *);
f32 njDistanceP2PL(const NJS_POINT3 *, const NJS_PLANE *, NJS_POINT3 *);

/* Shared declarations for the recovered functions in this unit. */
extern const f32 player_sub_float_zero;
extern const f32 player_sub_float_one;
extern const f32 player_sub_float_one_over_32768;
extern const f32 player_sub_float_two;
extern const f32 fluteEffectOpacityToAlphaScale;
extern const f32 playerNoteParticleMinimumDrift;
extern const f32 player_sub_float_minus_one;
extern const f32 playerNoteVelocityDragScale;
extern const f32 playerNoteVelocityRetention;
extern const f32 player_sub_float_half;
extern const f32 playerRippleBaseVelocityX;
extern const f32 playerRippleVerticalSpeedScale;
extern const f32 playerMotionAfterimageStartingOpacity;
extern const f32 playerChaoPetDefaultApproachThreshold;
extern const f32 playerFallFloorGravityAlignmentThreshold;
extern const f32 playerFallVerticalClearance;
extern const f32 playerFallInvertedGravityThreshold;
extern const f32 playerRunAnimationTractionScale;
extern const f32 playerStandAnimationRandomChoiceScale;
extern const f32 playerLedgeSharedForwardOffset;
extern const f32 playerLedgeEggmanForwardOffset;
extern const f32 playerLedgeTailsForwardOffset;
extern const f32 playerLedgeGrabRadiusScale;
extern const f32 playerWalkerHealthWarningThreshold;
extern const f32 playerContactNegativeVelocityTolerance;
extern const f32 playerContactPositiveVelocityTolerance;
extern const f32 playerVersusContactDamageMultiplier;
extern const f32 playerLedgeMinimumNormalY;
extern const f32 playerPoseEffectInitialMotionSpeed;
extern NJS_MDATA2 amy_pose_effect_tracks[3];
extern NJS_MOTION amy_pose_effect_motion;
extern NJS_MDATA2 chaos_pose_effect_tracks[3];
extern NJS_MOTION chaos_pose_effect_motion;
extern NJS_MDATA2 chaoWalker_pose_effect_tracks[3];
extern NJS_MOTION chaoWalker_pose_effect_motion;
extern NJS_MDATA2 darkWalker_pose_effect_tracks[3];
extern NJS_MOTION darkWalker_pose_effect_motion;
extern NJS_MDATA2 eggWalker_pose_effect_tracks[3];
extern NJS_MOTION eggWalker_pose_effect_motion;
extern NJS_MDATA2 knuckles_pose_effect_tracks[3];
extern NJS_MOTION knuckles_pose_effect_motion;
extern NJS_MDATA2 rouge_pose_effect_tracks[3];
extern NJS_MOTION rouge_pose_effect_motion;
extern NJS_MDATA2 shadow_pose_effect_tracks[3];
extern NJS_MOTION shadow_pose_effect_motion;
extern NJS_MDATA2 sonic_pose_effect_tracks[3];
extern NJS_MOTION sonic_pose_effect_motion;
extern NJS_MDATA2 tikal_pose_effect_tracks[3];
extern NJS_MOTION tikal_pose_effect_motion;
extern NJS_MDATA2 tailsWalker_pose_effect_tracks[3];
extern NJS_MOTION tailsWalker_pose_effect_motion;
extern NJS_CNK_MODEL amy_pose_effect_root_model;
extern NJS_CNK_OBJECT amy_pose_effect_root;
extern NJS_CNK_MODEL chaos_pose_effect_root_model;
extern NJS_CNK_OBJECT chaos_pose_effect_root;
extern NJS_CNK_MODEL chaoWalker_pose_effect_root_model;
extern NJS_CNK_OBJECT chaoWalker_pose_effect_root;
extern NJS_CNK_MODEL darkWalker_pose_effect_root_model;
extern NJS_CNK_OBJECT darkWalker_pose_effect_root;
extern NJS_CNK_MODEL eggWalker_pose_effect_root_model;
extern NJS_CNK_OBJECT eggWalker_pose_effect_root;
extern NJS_CNK_MODEL knuckles_pose_effect_root_model;
extern NJS_CNK_OBJECT knuckles_pose_effect_root;
extern NJS_CNK_MODEL rouge_pose_effect_root_model;
extern NJS_CNK_OBJECT rouge_pose_effect_root;
extern NJS_CNK_MODEL shadow_pose_effect_root_model;
extern NJS_CNK_OBJECT shadow_pose_effect_root;
extern NJS_CNK_MODEL sonic_pose_effect_root_model;
extern NJS_CNK_OBJECT sonic_pose_effect_root;
extern NJS_CNK_MODEL tikal_pose_effect_root_model;
extern NJS_CNK_OBJECT tikal_pose_effect_root;
extern NJS_CNK_MODEL tailsWalker_pose_effect_root_model;
extern NJS_CNK_OBJECT tailsWalker_pose_effect_root;
extern MainEventCharacter playerResultEvents[17];
void CreatePlayerFluteEffect(s32 player);
void psExecuteFlute(task *effect);
void psExecuteFlute_Display(task *effect);
void UpdateNoteEmitterTransform(NJS_CNK_OBJECT *model);
void CreatePlayerNoteParticle(s32 player,const NJS_POINT3 *position,const NJS_VECTOR *direction);
void psExecuteNote(task *object);
void psExecuteNote_Display(task *tp);
void PlayPlayerIdleVoice(taskwk *work, playerwk *player, s32 voiceFlags);
void CreateTwoPlayerStartPose(void);
void PoseEffect2PStartMan(task *event);
void StartPlayerResultCamera(taskwk *work, playerwk *player, s32 mode);
void CreatePlayerPoseEffect(s32 player, s32 action);
void PoseEffectMan(task *event);
void PoseEffectMan_Display(task *event);
void ChaonadeExec(task *tp);
void CreatePlayerModeLoopSound(int tone,int player,int mode);
void LoopSECallForTheMode(task *tp);
void CreateDelayedPlayerSound(int tone,int timer);
void PSubCallSEWithWait(task *tp);
void player_splash(s32 index,const NJS_POINT3 *position,const Angle3 *angle);
void player_ripple(s32 index,const NJS_POINT3 *position, const Angle3 *unusedAngle);
void CreatePlayerMotionAfterimageIfSingle(NJS_CNK_OBJECT *model, NJS_MOTION *motion, NJS_TEXLIST *textures, Float frame, NJS_MATRIX *matrix, int player);
void CreatePlayerMotionAfterimage(NJS_CNK_OBJECT *model,NJS_MOTION *motion,NJS_TEXLIST *textures,NJS_MATRIX *matrix,int player,Float frame);
void ExecutePlayerDrawMotionWithAlphaReducing(task *object);
void ExecutePlayerDrawMotionWithAlphaReducing_Display(task *object);
void PlayerLookControllerExec(task *controller);
void RestorePlayerLookObjectAngles(task *tp);
s32 CreatePlayerLookController(s32 player,NJS_CNK_OBJECT **objects);
void UpdatePlayerLookSideObjects(ControllerWork *work);
void UpdatePlayerLookCenterObject(ControllerWork *work);
void StartPlayerChaoPet(taskwk *taskwork,playerwk *work);
void player_pull_heavy(taskwk *work, playerwk *player);
void player_call(taskwk *work, playerwk *player);
void player_release_and_stand(taskwk *work,motionwk *motion,playerwk *state);
void StartPlayerPutDown(taskwk *work,motionwk *motion,playerwk *state);
void StartPlayerThrowChaoOnMachine(taskwk *work,playerwk *state);
void StartPlayerGroundThrow(taskwk *work,playerwk *state);
void StartPlayerAirThrow(taskwk *work,playerwk *state);
void StartPlayerGrabReverse(taskwk *work,playerwk *state);
void player_pull_buried(taskwk *work,playerwk *state);
void StartPlayerPickUp(taskwk *work,playerwk *state);
void StartPlayerGrabObject(taskwk *work,playerwk *state);
void StartPlayerFall(taskwk *work,playerwk *state);
void StartPlayerShrineLook(taskwk *work,playerwk *state);
void StartPlayerMelodyLoop(taskwk *work,playerwk *state);
void StartPlayerMelody(taskwk *work,playerwk *state);
void StartPlayerMonitorLook(taskwk *work,playerwk *state);
void StartPlayerPush(taskwk *work,motionwk *motion,playerwk *state);
int OfferPlayerWhistle(taskwk *work,playerwk *state);
int OfferPlayerHeldActions(taskwk *work,playerwk *state);
int OfferPlayerGrabRelease(taskwk *work,playerwk *state);
int OfferPlayerObjectActions(taskwk *work,motionwk *motion,playerwk *state);
int QueuePlayerMelodyAction(taskwk *work, playerwk *state);
int RegisterSelectedGroundAction(taskwk *work,playerwk *state);
int MovePlayerToChaoPetTarget(taskwk *work,motionwk *motion,playerwk *state);
int CheckPlayerHoldWait(taskwk *work,playerwk *player);
int CheckHeldObjectMoveInput(taskwk *work,playerwk *player);
int AdvancePlayerWaitAction(taskwk *work,motionwk *motion,playerwk *player);
void ReleasePlayerHeldTask(taskwk *work,motionwk *motion,playerwk *player);
int CheckPlayerHoldingLost(taskwk *work,motionwk *motion,playerwk *player);
int TryPlayerPushOffer(taskwk *work,motionwk *motion,playerwk *player);
int EndPlayerSkidAtLowSpeed(taskwk *work, motionwk *motion, playerwk *player);
s32 TryPlayerFall(taskwk *work, motionwk *motion, playerwk *player);
int TryPlayerStopMoving(taskwk *work,motionwk *motion,playerwk *player);
void player_run_anim(taskwk *work,motionwk *motion,playerwk *player);
void player_hold_stand_anim(taskwk *work, motionwk *motion, playerwk *player);
void player_stand_anim(taskwk *work, motionwk *motion, playerwk *player);

int TryPlayerLedgeMove(taskwk *work,motionwk *motion,playerwk *player);
void MovePlayerOntoLedge(taskwk *work,motionwk *motion,playerwk *state);
void StartPlayerLedgeGrab(taskwk *work,motionwk *motion,playerwk *player);
int CanPlayerGrabLedge(taskwk *work,motionwk *motion,playerwk *player);
s32 CheckPlayerDamage(taskwk *twp,playerwk *pwp);
void UpdatePlayerContactActions(task *playerTask, taskwk *work, motionwk *motion, playerwk *player);
void CheckVersusPlayerContactDamage(taskwk *work, playerwk *player);
int CheckPlayerLedgeClearance(taskwk *work,playerwk *player);
#endif
