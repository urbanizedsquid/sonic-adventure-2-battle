#ifndef CHAO_STG_KARATE_COMBAT_PRIVATE_H
#define CHAO_STG_KARATE_COMBAT_PRIVATE_H

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/task/taskwk.h>
#include <samt/sonic/move.h>
#include <samt/sonic/motion.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/chao/chao.h>
#include <samt/sonic/chao/al_chao_info.h>
#include <samt/sonic/chao/al_global.h>

#include <samt/sonic/sound.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/shinobi/sg_pad.h>
#include <include/chao/shared/al_face.h>
#include <include/chao/shared/al_motion.h>
#include <MAIN/sound_voice_api.h>
#include <stddef.h>
#include <stdlib.h>
#include <string.h>

/* Complete allocations: fighter/animation in fn_72_11038, match in fn_72_3E3C.
 * Unknown members retain their observed offsets; no storage fits compiler frames. */
typedef struct KarateOpponent {
    u16 appearance;
    u16 name;
    s8 skill_set;
    s16 difficulty;
    s8 alternate;
} KarateOpponent;

typedef struct KarateMatch {
    u16 matchControlPrefix;
    s8 phase;
    s8 busy;
    union {
        s8 timerModeByte;
        s8 timerMode;
    };
    s8 two_player;
    u8 competition;
    u8 bout;
    u8 boutStateTail;
    u8 grade;
    s8 choice;
    s8 result;
    union { u32 roundClockWord; struct { u16 roundSeconds, roundClockFlags; }; };
    task *left;
    task *right;
    void *left_entry;
    void *right_entry;
    f32 *left_meter;
    f32 *right_meter;
    f32 *left_lower_meter;
    f32 *right_lower_meter;
    task *menu;
    task *round_timer; /* fn_72_A390: 90-second clock child */
    task *presentation;
    task *hint; /* +0x3C: hint task read by fn_72_8B9C/9050/9D0C */
} KarateMatch;

typedef struct KarateAnimation {
    s8 mode;
    s8 smode;
    s8 phase;
    s8 eye;
    s8 mouth;
    s8 faceFlags;
    u16 timerPrefix;
    u16 timer;
    u16 timerTail;
    s32 motionIndex;
    u32 motionStateWord;
    f32 frame;
    NJS_VECTOR direction;
    MOTION_CTRL *motion;
} KarateAnimation;
typedef struct KarateFighter {
    u16 fighterControlPrefix;
    s16 side;
    u16 flags;
    s16 specialKind;
    task *child;
    KarateAnimation *animation;
    CHAO_PARAM_GC *parameter;
    u32 fighterParameterTail;
    NJS_POINT3 *body;
    NJS_POINT3 *head;
    f32 swim;
    f32 fly;
    f32 run;
    f32 power;
    f32 speed;
    f32 intelligence;
    f32 meter;
    f32 stamina;
    f32 guts;
    f32 maxStamina;
    f32 attack;
} KarateFighter;
typedef struct KarateMotionDefinition {
    u16 step;
    u16 stepCompanion;
    s32 motion;
    s32 motionIndexCompanion;
    s32 eye;
    s32 mouth;
    f32 faceTimingPrefix;
    f32 faceTimes[5];
} KarateMotionDefinition;

typedef struct KarateButtonState {
    u32 on;
    u32 press;
    u32 release;
} KarateButtonState;

size_assert(KarateOpponent, 10);
size_assert(KarateMatch, 0x40);
size_assert(KarateFighter, 0x4c);
size_assert(KarateAnimation, 0x28);
size_assert(KarateMotionDefinition, 0x2c);
size_assert(KarateButtonState, 12);
static_assert(offsetof(KarateOpponent, alternate) == 0x8);
static_assert(offsetof(KarateMatch, phase) == 0x2);
static_assert(offsetof(KarateMatch, busy) == 0x3);
static_assert(offsetof(KarateMatch, timerModeByte) == 0x4);
static_assert(offsetof(KarateMatch, result) == 0xb);
static_assert(offsetof(KarateMatch, left) == 0x10);
static_assert(offsetof(KarateMatch, right) == 0x14);
static_assert(offsetof(KarateMatch, left_meter) == 0x20);
static_assert(offsetof(KarateMatch, hint) == 0x3c);
static_assert(offsetof(KarateFighter, side) == 0x2);
static_assert(offsetof(KarateFighter, flags) == 0x4);
static_assert(offsetof(KarateFighter, specialKind) == 0x6);
static_assert(offsetof(KarateFighter, child) == 0x8);
static_assert(offsetof(KarateFighter, animation) == 0xc);
static_assert(offsetof(KarateFighter, parameter) == 0x10);
static_assert(offsetof(KarateFighter, body) == 0x18);
static_assert(offsetof(KarateFighter, head) == 0x1c);
static_assert(offsetof(KarateFighter, swim) == 0x20);
static_assert(offsetof(KarateFighter, fly) == 0x24);
static_assert(offsetof(KarateFighter, run) == 0x28);
static_assert(offsetof(KarateFighter, power) == 0x2c);
static_assert(offsetof(KarateFighter, speed) == 0x30);
static_assert(offsetof(KarateFighter, intelligence) == 0x34);
static_assert(offsetof(KarateFighter, meter) == 0x38);
static_assert(offsetof(KarateFighter, stamina) == 0x3c);
static_assert(offsetof(KarateFighter, guts) == 0x40);
static_assert(offsetof(KarateFighter, maxStamina) == 0x44);
static_assert(offsetof(KarateFighter, attack) == 0x48);
static_assert(offsetof(KarateAnimation, mode) == 0x0);
static_assert(offsetof(KarateAnimation, smode) == 0x1);
static_assert(offsetof(KarateAnimation, phase) == 0x2);
static_assert(offsetof(KarateAnimation, eye) == 0x3);
static_assert(offsetof(KarateAnimation, mouth) == 0x4);
static_assert(offsetof(KarateAnimation, faceFlags) == 0x5);
static_assert(offsetof(KarateAnimation, timer) == 0x8);
static_assert(offsetof(KarateAnimation, motionIndex) == 0xc);
static_assert(offsetof(KarateAnimation, frame) == 0x14);
static_assert(offsetof(KarateAnimation, direction) == 0x18);
static_assert(offsetof(KarateAnimation, motion) == 0x24);
static_assert(offsetof(KarateMotionDefinition, step) == 0x0);
static_assert(offsetof(KarateMotionDefinition, motion) == 0x4);
static_assert(offsetof(KarateMotionDefinition, eye) == 0xc);
static_assert(offsetof(KarateMotionDefinition, mouth) == 0x10);
static_assert(offsetof(KarateMotionDefinition, faceTimes) == 0x18);
static_assert(offsetof(KarateButtonState, press) == 0x4);
static_assert(offsetof(chaowk, MotionCtrl) == 0xac);
static_assert(offsetof(chaowk, Shape) + offsetof(AL_SHAPE, BodyPos) == 0x5c0);
static_assert(offsetof(chaowk, Shape) + offsetof(AL_SHAPE, HeadPos) == 0x5cc);
static_assert(offsetof(CHAO_GLOBAL, SkillWalk) == 0x126);
static_assert(offsetof(CHAO_PARAM_GC, body) + offsetof(AL_BODY_INFO, ObakeBody) == 0xd6);
static_assert(offsetof(PDS_PERIPHERAL, press) == 0x10);

#include <chao/shared/al_parameter_skill.h>
void AL_IconResetPos(task *);
void MOV_SetGravity(task *, f32);
Angle SubAngle(Angle, Angle);
void AL_InitPartsAndItems(task *);
f32 AL_KarateAbs(f32);
f32 AL_KaratePointDistance(const NJS_POINT3 *, const NJS_POINT3 *, NJS_VECTOR *);
f32 AL_KarateGetFighterDistance(void);
s16 AL_KarateCompareFighterStamina(void);
u8 *AL_KarateGetBankName(s8, s8 *);
task *AL_KaratePlayRepeatedSound(task *, s16, u8, s32);
extern void AL_KarateSetAnimationMode(task *, s32);
void AL_KarateBindFighterMotion(task *);
void AL_KarateUpdateBasicMotion(task *);
void AL_KarateUpdateMotionUntilStop(task *);
void AL_KarateUpdateFlaggedMotion(task *);
void AL_KarateUpdateDefaultFaceMotion(task *);
void CCL_SetInfoCenter(task *, s32, const NJS_POINT3 *);
void CCL_SetRange(task *, f32);
s32 MOV_TurnToAimPos(task *, s32);
s8 SE_CallTimed(s32, const void *, s32, s32, s16);
extern KarateButtonState al_select_menu_pad_table[4];
extern KarateMatch *al_karate_arena_scenery_word_state;
extern task *al_karate_arena_scenery_task_pointer;
extern u16 ChaostgkarateAlKarateCompetitorSetupUnsignedShortValues[][8];
extern AL_SHAPE_ELEMENT ChaostgkarateAlKarateCompetitorSetupAlShapeElementValues[];
extern f32 karateFighterBaseStamina;
extern f32 karateFighterStaminaStatScale;
extern f32 karateFighterBaseSwim;
extern f32 karateFighterSwimStatScale;
extern f32 karateFighterBaseFly;
extern f32 karateFighterFlyStatScale;
extern f32 karateFighterRunStatBias;
extern f32 karateFighterRunStatDivisor;
extern f32 karateFighterRunStatScale;
extern f32 karateFighterBasePower;
extern f32 karateFighterPowerStatScale;
extern f32 karateFighterBaseSpeed;
extern f32 karateFighterSpeedRunDivisor;
extern f32 karateFighterSpeedPowerDivisor;
extern f32 karateFighterIntelligenceStatScale;
extern f32 karateFighterAttackThreshold;
extern f32 ChaostgkarateAlKarateChaoFloatValue_17;
extern f32 ChaostgkarateAlKarateChaoFloatValue_18;
extern f32 karateFighterAttackResultMeterBonus;
extern f32 karateFighterAttackResultBaseMeterLoss;
extern f32 karateFighterAttackResultGutsMitigation;
extern f32 karateFighterAttackResultGutsDivisor;
extern f32 karateFighterCheerChanceMeterReference;
extern f32 ChaostgkarateAlKarateChaoFloatValue_24;
extern f32 ChaostgkarateAlKarateChaoFloatValue_25;
extern f32 karateFighterBaseCheerMeterGain;
extern f32 karateFighterCheerMeterGutsGain;
extern f32 karateFighterCheerMeterGutsDivisor;
extern f32 karateFighterDamageToMeterLossDivisor;
extern f32 ChaostgkarateAlKarateChaoFloatValue_30;
extern f32 ChaostgkarateAlKarateChaoFloatValue_31;
extern f32 karateFighterMinimumDamagePerThousandStamina;
extern f32 karateFighterAttackThresholdMultiplier;
extern f32 karateFighterTimedApproachAcceleration;
extern f32 karateFighterTurningApproachAcceleration;
extern f32 karateFighterAttackRunStatScale;
extern f32 karateFighterHitReactionAttackRunStatScale;
extern f32 ChaostgkarateAlKarateChaoFloatValue_38;
extern f32 ChaostgkarateAlKarateChaoFloatValue_39;
extern f32 ChaostgkarateAlKarateChaoFloatValue_40;
extern f32 ChaostgkarateAlKarateChaoFloatValue_41;
extern f32 ChaostgkarateAlKarateChaoFloatValue_42;
extern f32 ChaostgkarateAlKarateChaoFloatValue_43;
extern f32 ChaostgkarateAlKarateChaoFloatValue_44;
extern f32 ChaostgkarateAlKarateChaoFloatValue_45;
extern f32 ChaostgkarateAlKarateChaoFloatValue_46;
extern f32 ChaostgkarateAlKarateChaoFloatValue_47;
extern f32 ChaostgkarateAlKarateChaoFloatValue_48;
extern KarateMotionDefinition ChaostgkarateAlKarateChaoKarateMotionDefinitionValues[];
extern char KarateChaoExecTaskName[];
extern const CCL_INFO ChaostgkarateAlKarateChaoCollisionShapes[2];
extern PDS_PERIPHERAL *playerPeripheralPorts[8];
void AL_KarateUpdateFighterChainedAttackMotion(task *tp);
void AL_KarateUpdateFighterAttackRecoveryMotion(task *tp);
void AL_KarateUpdateFighterVariableSpeedMotion(task *tp);
void AL_KarateUpdateFighterApproachMotion(task *tp);
void AL_KarateUpdateFighterCyclicFaceMotion(task *tp);
void AL_KarateUpdateFighterTimedApproach(task *tp);
void AL_KarateUpdateFighterApproachAndTurn(task *tp);
void AL_KarateBlendFighterPose(task *tp);
void AL_KarateUpdateFighterFacePose(task *tp);
void AL_KarateChooseRandomFighterPose(task *tp);
void AL_KarateUpdateFighterDirectedMovement(task *tp);
void AL_KarateUpdateFighterFaceHold(task *tp);
void AL_KarateUpdateFighterPhasedPose(task *tp);
int AL_KarateUpdateFighterRepeatingMotion(task *tp);
void AL_KarateUpdateFighterAnimation(task *tp);
task *AL_KarateGetOpponent(s16 kind);
s32 AL_KarateGetFighterMotionIndex(task *tp);
int AL_KarateRollHitReaction(task *tp, f32 intensity);
s32 AL_KarateApplyPendingHitReaction(task *tp);
f32 AL_KarateGetFighterPowerBySide(s16 kind);
void AL_KarateUpdateFighterCheerMeter(task *tp);
s16 AL_KarateDetermineBoutResult(void);
int AL_KarateCheckRingBoundary(task *tp);
void AL_KarateWaitForBoutStart(task *tp);
void AL_KarateBuildFighterAttackGauge(task *tp);
void AL_KarateSelectAttackMotion(task *tp);
void AL_KarateResolveFighterAttack(task *tp);
void AL_KarateUpdateFighterHitReaction(task *tp);
void AL_KarateUpdateFighterRest(task *tp);
void AL_KarateUpdateFighterKnockbackRecovery(task *tp);
void AL_KarateUpdateFighterResultPose(task *tp);
void AL_KarateRegisterFighterCollision(task *tp);
void KarateChaoExec(task *tp);
void KarateChaoExec_Display(task *tp);
void AL_KarateChaoDestroy(task *tp);
task *AL_KarateCreateFighter(void *entry, NJS_POINT3 *position, Angle angle, int side, int player);
f32 *AL_KarateGetFighterStaminaWork(task *tp);
f32 AL_KarateGetFighterStaminaRatio(task *tp);
f32 *AL_KarateGetFighterCheerMeterWork(task *tp);
void AL_KarateSetFighterPose(task *tp, NJS_POINT3 *position, int angle);
task *AL_KarateGetFighterChao(task *tp);
void AL_KaratePlayFighterVoice(s8 player);

#endif
