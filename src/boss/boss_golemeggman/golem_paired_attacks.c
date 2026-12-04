/** Both Egg Golem fights share turn and strike selection by player heading, low-health sector attacks, and defeat. */
#include "assets/Boss_GolemED/golem_paired_attacks.inc"

#include "src/boss/boss_golemeggman/assets/attack_motion_settings.inc"


#define SecondImpactSound 8
#define CenterImpactSound 9

#include <include/boss/boss_golem/attack_api.h>
#include <include/boss/boss_golem/boss252_owner.h>
#include <samt/sonic/motion.h>
#include <samt/shinobi/sg_pad.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/sound.h>
#include <MAIN/sound_voice_api.h>
#include <samt/sonic/player.h>
#include <samt/ninja/njcollision.h>
#include <samt/ninja/njmath.h>

extern Boss *egg_golem_eggman_golem;
extern task_exec egg_golem_eggman_state_handlers[11];
extern PDS_PERIPHERAL *playerPeripheralPorts[8];
void SetControllerPayload(task *, int);
void CreateBossOmochaoHint(int, int, void *);

void InitializeGolemState(task *tp, int state)
{
    egg_golem_eggman_golem->state = state;
    egg_golem_eggman_golem->nextState = -1;
    egg_golem_eggman_golem->attackState = 0;
    egg_golem_eggman_golem->timer = 0;
}

void DispatchGolemState(task *tp)
{
    int *next = &egg_golem_eggman_golem->nextState;
    if (*next != -1) {
        egg_golem_eggman_golem->state = *next;
        egg_golem_eggman_golem->nextState = -1;
        egg_golem_eggman_golem->attackState = 0;
        egg_golem_eggman_golem->timer = 0;
    }
    egg_golem_eggman_state_handlers[egg_golem_eggman_golem->state](tp);
    ++egg_golem_eggman_golem->timer;
}

void ChangeGolemMode(task *tp, int state)
{
    egg_golem_eggman_golem->nextState = state;
}

void GolemIntro(task *tp)
{
    anywk *work = tp->awp;
    if (egg_golem_eggman_golem->elapsed >= 360 || (playerPeripheralPorts[0]->press & PDD_DGT_TA) ||
        (playerPeripheralPorts[0]->press & PDD_DGT_TB) || (playerPeripheralPorts[0]->press & PDD_DGT_TX) ||
        (playerPeripheralPorts[0]->press & PDD_DGT_TY)) {
        SetControllerPayload(tp, 1);
        ChangeGolemMode(tp, 1);
        SetMotionSkip(work->work.ptr[3], 1);
        CreateBossOmochaoHint(0, 3, tp);
    }
}

void GolemAwaitMotion(task *);
void GolemChooseAttack(task *);
void GolemTurnClockwise(task *);
void GolemTurnCounterclockwise(task *);
void GolemClockwiseAttack(task *);
void GolemCounterclockwiseAttack(task *);
void GolemNegativeTurnAttack(task *);
void GolemPositiveTurnAttack(task *);
void GolemSectorImpact(task *);
void GolemDefeat(task *);

/* Each handler selects its own sound volume before starting a voice. */
s32 egg_golem_eggman_golem_state_dispatch_word_data_1 = 25;
s32 egg_golem_eggman_golem_state_dispatch_word_data_2 = 125;
s32 egg_golem_eggman_golem_state_dispatch_word_data_3 = 125;
s32 egg_golem_eggman_golem_turn_volume = 75;
s32 egg_golem_eggman_golem_state_dispatch_word_data_4 = 100;
s32 egg_golem_eggman_golem_state_dispatch_word_data_5 = 25;
s32 egg_golem_eggman_golem_state_dispatch_word_data_6 = 75;

task_exec egg_golem_eggman_state_handlers[11] = {
    GolemIntro,
    GolemAwaitMotion,
    GolemChooseAttack,
    GolemTurnClockwise,
    GolemTurnCounterclockwise,
    GolemClockwiseAttack,
    GolemCounterclockwiseAttack,
    GolemNegativeTurnAttack,
    GolemPositiveTurnAttack,
    GolemSectorImpact,
    GolemDefeat
};

/* Settings used by the health transition and the impact states in this table. */
unsigned int egg_golem_eggman_golem_defeat_motion_step = 20;
f32 boss_golem_e_golem_paired_attacks_float_value = 150.0f;

struct Task;

s32 egg_golem_eggman_impact_count = 3;
extern f32 boss_golem_e_golem_paired_attacks_float_value;

extern Boss *egg_golem_eggman_golem;
extern NJS_POINT3 egg_golem_eggman_golem_joint_state_points_2;
extern NJS_POINT3 egg_golem_eggman_golem_joint_state_points_3;
extern s32 egg_golem_eggman_clockwise_motions[5][4];
extern s32 egg_golem_eggman_counterclockwise_motions[5][4];
extern f32 eggGolemEggmanAttackImpactFrame;
extern f32 eggGolemEggmanAttackSoundFrame;
extern s32 egg_golem_eggman_golem_state_dispatch_word_data_1;
extern s32 egg_golem_eggman_golem_state_dispatch_word_data_2;
extern s32 egg_golem_eggman_golem_state_dispatch_word_data_5;

int GetAshibaPhase(int);
void LowerAshiba(int);
void GolemImpactFeedback(const NJS_POINT3 *, f32, s32);
void GolemUpdateAttackYaw(struct Task *);
struct Task *GolemCreateImpactRing(struct Task *, int);
void GolemSetAttackSector(struct Task *, int, int);

size_assert(Boss, 0xFC);
static_assert(sizeof(egg_golem_eggman_clockwise_motions) == 0x50 && sizeof(egg_golem_eggman_counterclockwise_motions) == 0x50);
static_assert(OFFSET_OF(Boss, impactActive) == 0x50);
static_assert(OFFSET_OF(Boss, sectorHeights) == 0x88);
static_assert(OFFSET_OF(MOTION_CTRL, multi_spd) == 0xC);

extern f32 fabsf(f32);

int GolemIsAttackReady(struct Task *);
int GolemPlayerInsideTrackingRadius(struct Task *);
int GolemCameraAngleDelta(void);
int GolemIsPlayerHeadingNegative(void);
void GolemSetAttackBehavior(struct Task *, int);
void GolemChooseAttackSector(struct Task *, int);
void GolemUpdateAttackYaw(struct Task *);
int AngleDelta(int, int);
int GetAshibaPhase(int);
int CheckNeighboringPlatforms(int);
extern s32 egg_golem_eggman_turn_threshold;
extern s32 egg_golem_eggman_attack_threshold;
extern s32 egg_golem_eggman_special_motions[4][4];
extern s32 egg_golem_eggman_positive_turn_motions[3][4];
extern s32 egg_golem_eggman_negative_turn_motions[3][4];

static_assert(OFFSET_OF(Boss, specialMotionIndex) == 0xEC);

void GolemAwaitMotion(task *tp)
{
    MOTION_CTRL *motion;
    s32 difference;
    f32 magnitude;
    f32 limit;

    anywk *work = tp->awp;
    motion = work->work.ptr[3];
    if (IsMotionEnd(motion) != 0) {
        if (GolemIsAttackReady((struct Task *)tp) != 0) {
            difference = GolemCameraAngleDelta();
            magnitude = fabsf((f32)difference);
            limit = (f32)egg_golem_eggman_turn_threshold;
            if (magnitude >= limit) {
                if (difference > 0) {
                    ChangeGolemMode(tp, 8);
                    SetMotionLink(motion, egg_golem_eggman_positive_turn_motions[0][egg_golem_eggman_golem->opaqueWordBeforeSpecialMotionIndex]);
                } else {
                    ChangeGolemMode(tp, 7);
                    SetMotionLink(motion, egg_golem_eggman_negative_turn_motions[0][egg_golem_eggman_golem->opaqueWordBeforeSpecialMotionIndex]);
                }
            } else if (GolemPlayerInsideTrackingRadius((struct Task *)tp) == 0) {
                magnitude = fabsf((f32)difference);
                limit = (f32)egg_golem_eggman_attack_threshold;
                if (magnitude >= limit || egg_golem_eggman_golem->health <= 2.0f) {
                    ChangeGolemMode(tp, 2);
                    GolemSetAttackBehavior((struct Task *)tp, 0);
                    egg_golem_eggman_golem->bounceTimer = 0;
                } else {
                    if (GolemIsPlayerHeadingNegative() == 0) {
                        ChangeGolemMode(tp, 3);
                        GolemSetAttackBehavior((struct Task *)tp, 1);
                    } else {
                        ChangeGolemMode(tp, 4);
                        GolemSetAttackBehavior((struct Task *)tp, 2);
                    }
                    egg_golem_eggman_golem->bounceTimer = 0;
                }
            }
        } else if (egg_golem_eggman_golem->attackTimer > egg_golem_eggman_golem->attackInterval / 2 && !GolemPlayerInsideTrackingRadius((struct Task *)tp)) {
            ChangeGolemMode(tp, 2);
            GolemSetAttackBehavior((struct Task *)tp, 0);
            egg_golem_eggman_golem->bounceTimer = 0;
        }
    }
    CheckGolemHealthDepletion(tp);
}

void GolemChooseAttack(task *tp)
{
    MOTION_CTRL *motion;
    s32 difference;

    motion = tp->awp->work.ptr[3];
    difference = GolemCameraAngleDelta();
    GolemUpdateAttackYaw((struct Task *)tp);
    if (GolemIsAttackReady((struct Task *)tp) != 0) {
        if (fabsf((f32)difference) >= (f32)egg_golem_eggman_turn_threshold) {
            if (difference > 0) {
                ChangeGolemMode(tp, 8);
                SetMotionLink(motion, egg_golem_eggman_positive_turn_motions[0][egg_golem_eggman_golem->opaqueWordBeforeSpecialMotionIndex]);
            } else {
                ChangeGolemMode(tp, 7);
                SetMotionLink(motion, egg_golem_eggman_negative_turn_motions[0][egg_golem_eggman_golem->opaqueWordBeforeSpecialMotionIndex]);
            }
        } else if (egg_golem_eggman_golem->health <= 2.0f) {
            if (fabsf((f32)difference) < (f32)egg_golem_eggman_attack_threshold) {
                GolemChooseAttackSector((struct Task *)tp, 0);
                egg_golem_eggman_golem->specialMotionIndex = CheckNeighboringPlatforms(egg_golem_eggman_golem->sector);
                ChangeGolemMode(tp, 9);
                GolemSetAttackBehavior((struct Task *)tp, 3);
                SetMotionLink(motion, egg_golem_eggman_special_motions[0][egg_golem_eggman_golem->specialMotionIndex]);
            }
        } else if (fabsf((f32)difference) < (f32)egg_golem_eggman_attack_threshold) {
            if (GolemIsPlayerHeadingNegative() == 0) {
                ChangeGolemMode(tp, 3);
                GolemSetAttackBehavior((struct Task *)tp, 1);
            } else {
                ChangeGolemMode(tp, 4);
                GolemSetAttackBehavior((struct Task *)tp, 2);
            }
            egg_golem_eggman_golem->bounceTimer = 0;
        }
    } else if (GolemPlayerInsideTrackingRadius((struct Task *)tp) != 0) {
        ChangeGolemMode(tp, 1);
        GolemSetAttackBehavior((struct Task *)tp, 4);
    }
    CheckGolemHealthDepletion(tp);
}

void GolemTurnClockwise(task *tp)
{
    MOTION_CTRL *motion;
    s32 difference;

    motion = tp->awp->work.ptr[3];
    difference = GolemCameraAngleDelta();
    if (fabsf((f32)difference) >= (f32)egg_golem_eggman_turn_threshold) {
        if (difference > 0) {
            ChangeGolemMode(tp, 8);
            SetMotionLink(motion, egg_golem_eggman_positive_turn_motions[0][egg_golem_eggman_golem->opaqueWordBeforeSpecialMotionIndex]);
        } else {
            ChangeGolemMode(tp, 7);
            SetMotionLink(motion, egg_golem_eggman_negative_turn_motions[0][egg_golem_eggman_golem->opaqueWordBeforeSpecialMotionIndex]);
        }
    } else {
        GolemChooseAttackSector((struct Task *)tp, 0);
        GolemUpdateAttackYaw((struct Task *)tp);
        if (fabsf((f32)AngleDelta(egg_golem_eggman_golem->yaw, egg_golem_eggman_golem->targetYaw)) < (f32)egg_golem_eggman_attack_threshold) {
            ChangeGolemMode(tp, 5);
            egg_golem_eggman_golem->sectorHeights[0] = GetAshibaPhase(egg_golem_eggman_golem->sector);
            SetMotionLink(motion, egg_golem_eggman_clockwise_motions[0][egg_golem_eggman_golem->sectorHeights[0]]);
        }
    }
    CheckGolemHealthDepletion(tp);
}

void GolemTurnCounterclockwise(task *tp)
{
    MOTION_CTRL *motion;
    s32 difference;

    motion = tp->awp->work.ptr[3];
    difference = GolemCameraAngleDelta();
    if (fabsf((f32)difference) >= (f32)egg_golem_eggman_turn_threshold) {
        if (difference > 0) {
            ChangeGolemMode(tp, 8);
            SetMotionLink(motion, egg_golem_eggman_positive_turn_motions[0][egg_golem_eggman_golem->opaqueWordBeforeSpecialMotionIndex]);
        } else {
            ChangeGolemMode(tp, 7);
            SetMotionLink(motion, egg_golem_eggman_negative_turn_motions[0][egg_golem_eggman_golem->opaqueWordBeforeSpecialMotionIndex]);
        }
    } else {
        GolemChooseAttackSector((struct Task *)tp, 1);
        GolemUpdateAttackYaw((struct Task *)tp);
        if (fabsf((f32)AngleDelta(egg_golem_eggman_golem->yaw, egg_golem_eggman_golem->targetYaw)) < (f32)egg_golem_eggman_attack_threshold) {
            ChangeGolemMode(tp, 6);
            egg_golem_eggman_golem->sectorHeights[1] = GetAshibaPhase(egg_golem_eggman_golem->sector);
            SetMotionLink(motion, egg_golem_eggman_counterclockwise_motions[0][egg_golem_eggman_golem->sectorHeights[1]]);
        }
    }
    CheckGolemHealthDepletion(tp);
}

void GolemClockwiseAttack(task *tp)
{
    MOTION_CTRL *motion;
    struct Task *partsTask;
    /* SE_Call and the volume setter share each per-task sound ID. */
    const void *soundOwner;

    motion = tp->awp->work.ptr[3];
    partsTask = (struct Task *)tp;
    switch (egg_golem_eggman_golem->attackState) {
    case 0:
        SE_Call(6, soundOwner = (const u8 *)tp + 9, 0, 0);
        SE_SetVoiceVolume(soundOwner, -1, (s8)egg_golem_eggman_golem_state_dispatch_word_data_1);
        ++egg_golem_eggman_golem->attackState;
        break;
    case 1:
        GolemUpdateAttackYaw(partsTask);
        if ((GetMotionNum(motion) == egg_golem_eggman_clockwise_motions[1][egg_golem_eggman_golem->sectorHeights[0]]) &&
            (eggGolemEggmanAttackSoundFrame <= GetMotionFrame(motion)) &&
            (GetMotionFrame(motion) < (eggGolemEggmanAttackSoundFrame + motion->multi_spd)) &&
            (GetAshibaPhase(egg_golem_eggman_golem->sector) != 3)) {
            SE_Call(4, tp, 0, 0);
            SE_SetVoiceVolume(tp, -1, (s8)egg_golem_eggman_golem_state_dispatch_word_data_2);
        }
        if ((egg_golem_eggman_clockwise_motions[1][egg_golem_eggman_golem->sectorHeights[0]] == GetMotionNum(motion)) &&
            (GetMotionFrame(motion) >= eggGolemEggmanAttackImpactFrame)) {
            if (GetAshibaPhase(egg_golem_eggman_golem->sector) != 3) {
                GolemImpactFeedback(&egg_golem_eggman_golem_joint_state_points_3, boss_golem_e_golem_paired_attacks_float_value, egg_golem_eggman_impact_count);
                LowerAshiba(egg_golem_eggman_golem->sector);
            }
            ++egg_golem_eggman_golem->attackState;
        }
        break;
    case 2:
        if ((egg_golem_eggman_clockwise_motions[1][egg_golem_eggman_golem->sectorHeights[0]] == GetMotionNum(motion)) && IsMotionEnd(motion)) {
            ++egg_golem_eggman_golem->attackState;
            egg_golem_eggman_golem->bounceTimer = 0;
            SetMotionLink(motion, egg_golem_eggman_clockwise_motions[2][egg_golem_eggman_golem->sectorHeights[0]]);
            if (egg_golem_eggman_golem->sectorHeights[0] != 3) {
                GolemCreateImpactRing(partsTask, egg_golem_eggman_golem->sectorHeights[0]);
                SE_Call(5, soundOwner = (const u8 *)tp + 1, 0, 0);
                SE_SetVoiceVolume(soundOwner, -1, (s8)egg_golem_eggman_golem_state_dispatch_word_data_5);
            }
        }
        break;
    case 3:
        egg_golem_eggman_golem->impactActive = 1;
        if (++egg_golem_eggman_golem->bounceTimer > 30) {
            SE_Call(6, soundOwner = (const u8 *)tp + 9, 0, 0);
            SE_SetVoiceVolume(soundOwner, -1, (s8)egg_golem_eggman_golem_state_dispatch_word_data_1);
            GolemSetAttackSector(partsTask, (egg_golem_eggman_golem->sector + 1) % 12, 1);
            ++egg_golem_eggman_golem->attackState;
        }
        break;
    case 4:
        if (IsMotionEnd(motion)) {
            egg_golem_eggman_golem->sectorHeights[1] = GetAshibaPhase(egg_golem_eggman_golem->sector);
            SetMotionLink(motion, egg_golem_eggman_clockwise_motions[3][egg_golem_eggman_golem->sectorHeights[1]]);
            ++egg_golem_eggman_golem->attackState;
        }
        break;
    case 5:
        GolemUpdateAttackYaw(partsTask);
        if ((eggGolemEggmanAttackSoundFrame <= GetMotionFrame(motion)) &&
            (GetMotionFrame(motion) < (eggGolemEggmanAttackSoundFrame + motion->multi_spd)) &&
            (GetAshibaPhase(egg_golem_eggman_golem->sector) != 3)) {
            SE_Call(4, tp, 0, 0);
            SE_SetVoiceVolume(tp, -1, (s8)egg_golem_eggman_golem_state_dispatch_word_data_2);
        }
        if (GetMotionFrame(motion) >= eggGolemEggmanAttackImpactFrame) {
            if (GetAshibaPhase(egg_golem_eggman_golem->sector) != 3) {
                GolemImpactFeedback(&egg_golem_eggman_golem_joint_state_points_2, boss_golem_e_golem_paired_attacks_float_value, egg_golem_eggman_impact_count);
                LowerAshiba(egg_golem_eggman_golem->sector);
            }
            ++egg_golem_eggman_golem->attackState;
        }
        break;
    case 6:
        if (IsMotionEnd(motion)) {
            ++egg_golem_eggman_golem->attackState;
            egg_golem_eggman_golem->bounceTimer = 0;
            SetMotionLink(motion, egg_golem_eggman_clockwise_motions[4][egg_golem_eggman_golem->sectorHeights[1]]);
            if (egg_golem_eggman_golem->sectorHeights[1] != 3) {
                GolemCreateImpactRing(partsTask, egg_golem_eggman_golem->sectorHeights[1]);
                SE_Call(5, soundOwner = (const u8 *)tp + 1, 0, 0);
                SE_SetVoiceVolume(soundOwner, -1, (s8)egg_golem_eggman_golem_state_dispatch_word_data_5);
            }
        }
        break;
    case 7:
        egg_golem_eggman_golem->impactActive = 1;
        if (++egg_golem_eggman_golem->bounceTimer > 120) {
            ++egg_golem_eggman_golem->attackState;
        }
        /* fallthrough */
    case 8:
        if (IsMotionEnd(motion)) {
            egg_golem_eggman_golem->attackTimer = 0;
            ChangeGolemMode(tp, 1);
            SetMotionLink(motion, 1);
        }
        break;
    }
    CheckGolemHealthDepletion((task *)partsTask);
}

void GolemCounterclockwiseAttack(task *tp)
{
    MOTION_CTRL *motion;
    struct Task *partsTask;
    /* SE_Call and the volume setter share each per-task sound ID. */
    const void *soundOwner;

    motion = tp->awp->work.ptr[3];
    partsTask = (struct Task *)tp;
    switch (egg_golem_eggman_golem->attackState) {
    case 0:
        SE_Call(6, soundOwner = (const u8 *)tp + 9, 0, 0);
        SE_SetVoiceVolume(soundOwner, -1, (s8)egg_golem_eggman_golem_state_dispatch_word_data_1);
        ++egg_golem_eggman_golem->attackState;
        break;
    case 1:
        GolemUpdateAttackYaw(partsTask);
        if ((GetMotionNum(motion) == egg_golem_eggman_counterclockwise_motions[1][egg_golem_eggman_golem->sectorHeights[1]]) &&
            (eggGolemEggmanAttackSoundFrame <= GetMotionFrame(motion)) &&
            (GetMotionFrame(motion) < (eggGolemEggmanAttackSoundFrame + motion->multi_spd)) &&
            (GetAshibaPhase(egg_golem_eggman_golem->sector) != 3)) {
            SE_Call(4, tp, 0, 0);
            SE_SetVoiceVolume(tp, -1, (s8)egg_golem_eggman_golem_state_dispatch_word_data_2);
        }
        if ((egg_golem_eggman_counterclockwise_motions[1][egg_golem_eggman_golem->sectorHeights[1]] == GetMotionNum(motion)) &&
            (GetMotionFrame(motion) >= eggGolemEggmanAttackImpactFrame)) {
            if (GetAshibaPhase(egg_golem_eggman_golem->sector) != 3) {
                GolemImpactFeedback(&egg_golem_eggman_golem_joint_state_points_2, boss_golem_e_golem_paired_attacks_float_value, egg_golem_eggman_impact_count);
                LowerAshiba(egg_golem_eggman_golem->sector);
            }
            ++egg_golem_eggman_golem->attackState;
        }
        break;
    case 2:
        if ((egg_golem_eggman_counterclockwise_motions[1][egg_golem_eggman_golem->sectorHeights[1]] == GetMotionNum(motion)) && IsMotionEnd(motion)) {
            ++egg_golem_eggman_golem->attackState;
            egg_golem_eggman_golem->bounceTimer = 0;
            SetMotionLink(motion, egg_golem_eggman_counterclockwise_motions[2][egg_golem_eggman_golem->sectorHeights[1]]);
            if (egg_golem_eggman_golem->sectorHeights[1] != 3) {
                GolemCreateImpactRing(partsTask, egg_golem_eggman_golem->sectorHeights[1]);
                SE_Call(5, soundOwner = (const u8 *)tp + 1, 0, 0);
                SE_SetVoiceVolume(soundOwner, -1, (s8)egg_golem_eggman_golem_state_dispatch_word_data_5);
            }
        }
        break;
    case 3:
        egg_golem_eggman_golem->impactActive = 1;
        if (++egg_golem_eggman_golem->bounceTimer > 30) {
            SE_Call(6, soundOwner = (const u8 *)tp + 9, 0, 0);
            SE_SetVoiceVolume(soundOwner, -1, (s8)egg_golem_eggman_golem_state_dispatch_word_data_1);
            GolemSetAttackSector(partsTask, (egg_golem_eggman_golem->sector + 11) % 12, 0);
            ++egg_golem_eggman_golem->attackState;
        }
        break;
    case 4:
        if (IsMotionEnd(motion)) {
            egg_golem_eggman_golem->sectorHeights[0] = GetAshibaPhase(egg_golem_eggman_golem->sector);
            SetMotionLink(motion, egg_golem_eggman_counterclockwise_motions[3][egg_golem_eggman_golem->sectorHeights[0]]);
            ++egg_golem_eggman_golem->attackState;
        }
        break;
    case 5:
        GolemUpdateAttackYaw(partsTask);
        if ((eggGolemEggmanAttackSoundFrame <= GetMotionFrame(motion)) &&
            (GetMotionFrame(motion) < (eggGolemEggmanAttackSoundFrame + motion->multi_spd)) &&
            (GetAshibaPhase(egg_golem_eggman_golem->sector) != 3)) {
            SE_Call(4, tp, 0, 0);
            SE_SetVoiceVolume(tp, -1, (s8)egg_golem_eggman_golem_state_dispatch_word_data_2);
        }
        if (GetMotionFrame(motion) >= eggGolemEggmanAttackImpactFrame) {
            if (GetAshibaPhase(egg_golem_eggman_golem->sector) != 3) {
                GolemImpactFeedback(&egg_golem_eggman_golem_joint_state_points_3, boss_golem_e_golem_paired_attacks_float_value, egg_golem_eggman_impact_count);
                LowerAshiba(egg_golem_eggman_golem->sector);
            }
            ++egg_golem_eggman_golem->attackState;
        }
        break;
    case 6:
        if (IsMotionEnd(motion)) {
            ++egg_golem_eggman_golem->attackState;
            egg_golem_eggman_golem->bounceTimer = 0;
            SetMotionLink(motion, egg_golem_eggman_counterclockwise_motions[4][egg_golem_eggman_golem->sectorHeights[0]]);
            if (egg_golem_eggman_golem->sectorHeights[0] != 3) {
                GolemCreateImpactRing(partsTask, egg_golem_eggman_golem->sectorHeights[0]);
                SE_Call(5, soundOwner = (const u8 *)tp + 1, 0, 0);
                SE_SetVoiceVolume(soundOwner, -1, (s8)egg_golem_eggman_golem_state_dispatch_word_data_5);
            }
        }
        break;
    case 7:
        egg_golem_eggman_golem->impactActive = 1;
        if (++egg_golem_eggman_golem->bounceTimer > 120) {
            ++egg_golem_eggman_golem->attackState;
        }
        /* fallthrough */
    case 8:
        if (IsMotionEnd(motion)) {
            egg_golem_eggman_golem->attackTimer = 0;
            ChangeGolemMode(tp, 1);
            SetMotionLink(motion, 1);
        }
        break;
    }
    CheckGolemHealthDepletion((task *)partsTask);
}

int GolemInAttackFrameWindow(struct Task *);
extern s32 egg_golem_eggman_golem_turn_volume;

void GolemNegativeTurnAttack(task *tp)
{
    MOTION_CTRL *motion = tp->awp->work.ptr[3];

    switch (egg_golem_eggman_golem->attackState) {
    case 0:
        SE_Call(6, (const u8 *)tp + 9, 0, 0);
        SE_SetVoiceVolume((const u8 *)tp + 9, -1, (s8)egg_golem_eggman_golem_state_dispatch_word_data_1);
        GolemSetAttackBehavior((struct Task *)tp, 0);
        ++egg_golem_eggman_golem->attackState;
        CheckGolemHealthDepletion(tp);
        break;
    case 1:
        GolemUpdateAttackYaw((struct Task *)tp);
        if (GetMotionNum(motion) == egg_golem_eggman_negative_turn_motions[0][egg_golem_eggman_golem->opaqueWordBeforeSpecialMotionIndex] && IsMotionEnd(motion)) {
            SetMotionLink(motion, egg_golem_eggman_negative_turn_motions[1][egg_golem_eggman_golem->opaqueWordBeforeSpecialMotionIndex]);
            ++egg_golem_eggman_golem->attackState;
        }
        CheckGolemHealthDepletion(tp);
        break;
    case 2:
        if (GolemInAttackFrameWindow((struct Task *)tp) && sa2GameState.stageFrameCount % 30 == 0) {
            SE_Call(7, (const u8 *)tp + 2, 0, 0);
            SE_SetVoiceVolume((const u8 *)tp + 2, -1, (s8)egg_golem_eggman_golem_turn_volume);
        }
        if (GetMotionNum(motion) == egg_golem_eggman_negative_turn_motions[1][egg_golem_eggman_golem->opaqueWordBeforeSpecialMotionIndex] && IsMotionEnd(motion)) {
            SetMotionLink(motion, egg_golem_eggman_negative_turn_motions[2][egg_golem_eggman_golem->opaqueWordBeforeSpecialMotionIndex]);
            ++egg_golem_eggman_golem->attackState;
        }
        break;
    case 3:
        GolemUpdateAttackYaw((struct Task *)tp);
        if (GetMotionNum(motion) == egg_golem_eggman_negative_turn_motions[2][egg_golem_eggman_golem->opaqueWordBeforeSpecialMotionIndex] && IsMotionEnd(motion)) {
            ChangeGolemMode(tp, 1);
            SetMotionLink(motion, 1);
        }
        break;
    }
}

void GolemPositiveTurnAttack(task *tp)
{
    MOTION_CTRL *motion = tp->awp->work.ptr[3];

    switch (egg_golem_eggman_golem->attackState) {
    case 0:
        SE_Call(6, (const u8 *)tp + 9, 0, 0);
        SE_SetVoiceVolume((const u8 *)tp + 9, -1, (s8)egg_golem_eggman_golem_state_dispatch_word_data_1);
        GolemSetAttackBehavior((struct Task *)tp, 0);
        ++egg_golem_eggman_golem->attackState;
        CheckGolemHealthDepletion(tp);
        break;
    case 1:
        GolemUpdateAttackYaw((struct Task *)tp);
        if (GetMotionNum(motion) == egg_golem_eggman_positive_turn_motions[0][egg_golem_eggman_golem->opaqueWordBeforeSpecialMotionIndex] && IsMotionEnd(motion)) {
            SetMotionLink(motion, egg_golem_eggman_positive_turn_motions[1][egg_golem_eggman_golem->opaqueWordBeforeSpecialMotionIndex]);
            ++egg_golem_eggman_golem->attackState;
        }
        CheckGolemHealthDepletion(tp);
        break;
    case 2:
        if (GolemInAttackFrameWindow((struct Task *)tp) && sa2GameState.stageFrameCount % 30 == 0) {
            SE_Call(7, (const u8 *)tp + 2, 0, 0);
            SE_SetVoiceVolume((const u8 *)tp + 2, -1, (s8)egg_golem_eggman_golem_turn_volume);
        }
        if (GetMotionNum(motion) == egg_golem_eggman_positive_turn_motions[1][egg_golem_eggman_golem->opaqueWordBeforeSpecialMotionIndex] && IsMotionEnd(motion)) {
            SetMotionLink(motion, egg_golem_eggman_positive_turn_motions[2][egg_golem_eggman_golem->opaqueWordBeforeSpecialMotionIndex]);
            ++egg_golem_eggman_golem->attackState;
        }
        break;
    case 3:
        GolemUpdateAttackYaw((struct Task *)tp);
        if (GetMotionNum(motion) == egg_golem_eggman_positive_turn_motions[2][egg_golem_eggman_golem->opaqueWordBeforeSpecialMotionIndex] && IsMotionEnd(motion)) {
            egg_golem_eggman_golem->attackTimer = 0;
            ChangeGolemMode(tp, 1);
            SetMotionLink(motion, 1);
        }
        break;
    }
}

extern NJS_POINT3 egg_golem_eggman_golem_joint_state_points_1;
extern f32 eggGolemEggmanAttackFirstHitFrame;
extern f32 eggGolemEggmanAttackFirstHitSoundFrame;
extern f32 eggGolemEggmanAttackSecondHitFrame;
extern f32 eggGolemEggmanAttackSecondHitSoundFrame;
extern f32 eggGolemEggmanAttackCenterHitFrame;
extern f32 eggGolemEggmanAttackCenterHitSoundFrame;
extern s32 egg_golem_eggman_golem_state_dispatch_word_data_4;
extern s32 egg_golem_eggman_golem_state_dispatch_word_data_3;
void BreakEvenAshiba(int);

void GolemSectorImpact(task *tp)
{
    MOTION_CTRL *motion = tp->awp->work.ptr[3];
    int first;
    int second;
    int changed;
    f32 nearDistance;
    f32 farDistance;
    struct {
        NJS_POINT3 *point;
        f32 radius;
    } impact;
    // In state 1 both hits write nearDistance and only a hit sets changed.
    switch (egg_golem_eggman_golem->attackState) {
    case 0:
        SE_Call(6, (const u8 *)tp + 9, 0, 0);
        SE_SetVoiceVolume((const u8 *)tp + 9, -1, (s8)egg_golem_eggman_golem_state_dispatch_word_data_1);
        ++egg_golem_eggman_golem->attackState;
        break;
    case 1:
        nearDistance = farDistance = 99999.9f;
        GolemUpdateAttackYaw((struct Task *)tp);
        if (GetMotionNum(motion) == egg_golem_eggman_special_motions[1][egg_golem_eggman_golem->specialMotionIndex] &&
            eggGolemEggmanAttackFirstHitSoundFrame <= GetMotionFrame(motion) &&
            GetMotionFrame(motion) < eggGolemEggmanAttackFirstHitSoundFrame + motion->multi_spd) {
            first = (egg_golem_eggman_golem->sector + 2) % 12;
            second = (egg_golem_eggman_golem->sector + 10) % 12;
            if ((GetAshibaPhase(second) != 3 && GetAshibaPhase(second) < egg_golem_eggman_golem->specialMotionIndex) ||
                (GetAshibaPhase(first) != 3 && GetAshibaPhase(first) < egg_golem_eggman_golem->specialMotionIndex)) {
                SE_Call(4, tp, 0, 0);
                SE_SetVoiceVolume(tp, -1, (s8)egg_golem_eggman_golem_state_dispatch_word_data_2);
            }
        }
        if (GetMotionNum(motion) == egg_golem_eggman_special_motions[1][egg_golem_eggman_golem->specialMotionIndex] &&
            GetMotionFrame(motion) >= eggGolemEggmanAttackFirstHitFrame) {
            first = (egg_golem_eggman_golem->sector + 2) % 12;
            second = (egg_golem_eggman_golem->sector + 10) % 12;
            if (GetAshibaPhase(second) != 3 && GetAshibaPhase(second) < egg_golem_eggman_golem->specialMotionIndex) {
                nearDistance = njDistanceP2P(&egg_golem_eggman_golem_joint_state_points_3, &playertwp[0]->pos);
                LowerAshiba(second);
                changed = 1;
            }
            if (GetAshibaPhase(first) != 3 && GetAshibaPhase(first) < egg_golem_eggman_golem->specialMotionIndex) {
                nearDistance = njDistanceP2P(&egg_golem_eggman_golem_joint_state_points_2, &playertwp[0]->pos);
                LowerAshiba(first);
                changed = 1;
            }
            if (changed) {
                impact.point = nearDistance < farDistance ? &egg_golem_eggman_golem_joint_state_points_3 : &egg_golem_eggman_golem_joint_state_points_2;
                impact.radius = boss_golem_e_golem_paired_attacks_float_value;
                GolemImpactFeedback(impact.point, impact.radius, egg_golem_eggman_impact_count);
            }
            ++egg_golem_eggman_golem->attackState;
        }
        break;
    case 2:
        nearDistance = farDistance = 99999.9f;
        GolemUpdateAttackYaw((struct Task *)tp);
        if (GetMotionNum(motion) == egg_golem_eggman_special_motions[1][egg_golem_eggman_golem->specialMotionIndex] &&
            eggGolemEggmanAttackSecondHitSoundFrame <= GetMotionFrame(motion) &&
            GetMotionFrame(motion) < eggGolemEggmanAttackSecondHitSoundFrame + motion->multi_spd) {
            first = (egg_golem_eggman_golem->sector + 1) % 12;
            second = (egg_golem_eggman_golem->sector + 11) % 12;
            if ((GetAshibaPhase(second) != 3 && egg_golem_eggman_golem->specialMotionIndex == GetAshibaPhase(second)) ||
                (GetAshibaPhase(first) != 3 && egg_golem_eggman_golem->specialMotionIndex == GetAshibaPhase(first))) {
                SE_Call(SecondImpactSound, tp, 0, 0);
                SE_SetVoiceVolume(tp, -1, (s8)egg_golem_eggman_golem_state_dispatch_word_data_3);
            }
        }
        if (GetMotionNum(motion) == egg_golem_eggman_special_motions[1][egg_golem_eggman_golem->specialMotionIndex] &&
            GetMotionFrame(motion) >= eggGolemEggmanAttackSecondHitFrame) {
            first = (egg_golem_eggman_golem->sector + 1) % 12;
            second = (egg_golem_eggman_golem->sector + 11) % 12;
            changed = 0;
            if (GetAshibaPhase(second) != 3 && egg_golem_eggman_golem->specialMotionIndex == GetAshibaPhase(second)) {
                nearDistance = njDistanceP2P(&egg_golem_eggman_golem_joint_state_points_3, &playertwp[0]->pos);
                LowerAshiba(second);
                changed = 1;
            }
            if (GetAshibaPhase(first) != 3 && egg_golem_eggman_golem->specialMotionIndex == GetAshibaPhase(first)) {
                farDistance = njDistanceP2P(&egg_golem_eggman_golem_joint_state_points_2, &playertwp[0]->pos);
                LowerAshiba(first);
                changed = 1;
            }
            if (changed) {
                impact.point = nearDistance < farDistance ? &egg_golem_eggman_golem_joint_state_points_3 : &egg_golem_eggman_golem_joint_state_points_2;
                impact.radius = boss_golem_e_golem_paired_attacks_float_value;
                GolemImpactFeedback(impact.point, impact.radius, egg_golem_eggman_impact_count);
            }
            ++egg_golem_eggman_golem->attackState;
        }
        break;
    case 3:
        if (GetMotionNum(motion) == egg_golem_eggman_special_motions[2][egg_golem_eggman_golem->specialMotionIndex] &&
            eggGolemEggmanAttackCenterHitSoundFrame <= GetMotionFrame(motion) &&
            GetMotionFrame(motion) < eggGolemEggmanAttackCenterHitSoundFrame + motion->multi_spd &&
            GetAshibaPhase(egg_golem_eggman_golem->sector) != 3 &&
            egg_golem_eggman_golem->specialMotionIndex == GetAshibaPhase(egg_golem_eggman_golem->sector)) {
            SE_Call(CenterImpactSound, (const u8 *)tp + 4, 0, 0);
            SE_SetVoiceVolume((const u8 *)tp + 4, -1, (s8)egg_golem_eggman_golem_state_dispatch_word_data_4);
        }
        if (GetMotionNum(motion) == egg_golem_eggman_special_motions[2][egg_golem_eggman_golem->specialMotionIndex] &&
            GetMotionFrame(motion) >= eggGolemEggmanAttackCenterHitFrame) {
            if (GetAshibaPhase(egg_golem_eggman_golem->sector) != 3 &&
                egg_golem_eggman_golem->specialMotionIndex == GetAshibaPhase(egg_golem_eggman_golem->sector)) {
                SE_Call(CenterImpactSound, (const u8 *)tp + 4, 0, 0);
                SE_SetVoiceVolume((const u8 *)tp + 4, -1, (s8)egg_golem_eggman_golem_state_dispatch_word_data_4);
                if (egg_golem_eggman_golem->sector % 2 == 0)
                    BreakEvenAshiba(egg_golem_eggman_golem->sector);
                else
                    LowerAshiba(egg_golem_eggman_golem->sector);
                impact.point = &egg_golem_eggman_golem_joint_state_points_1;
                impact.radius = boss_golem_e_golem_paired_attacks_float_value;
                GolemImpactFeedback(impact.point, impact.radius, egg_golem_eggman_impact_count);
            }
            ++egg_golem_eggman_golem->attackState;
        }
        break;
    }
    if (GetMotionNum(motion) == egg_golem_eggman_special_motions[3][egg_golem_eggman_golem->specialMotionIndex] && IsMotionEnd(motion)) {
        egg_golem_eggman_golem->attackTimer = 0;
        ChangeGolemMode(tp, 1);
        SetMotionLink(motion, 1);
    }
    CheckGolemHealthDepletion(tp);
}

extern s32 egg_golem_eggman_golem_state_dispatch_word_data_6;
extern s32 egg_golem_eggman_defeat_frequency;
extern f32 golem_paired_attacks_defeat_duration;
extern f32 egg_golem_eggman_golem_defeat_float_quarter;
extern u32 egg_golem_eggman_defeat_sound_period;
void LiftLoweredPlatforms(void);
void RestoreBrokenPlatforms(void);
void FinishStageRun(s32);


#pragma push
#pragma dont_inline off
#pragma inline_depth(1)
static inline s32 CanFinishDefeat(playerwk *player)
{
    return !(player->item & 0x4000);
}

static inline s32 GetDefeatSoundGain(MOTION_CTRL *motion, f32 duration)
{
    return (s32)(0.6f + 0.4f * ((duration - GetMotionFrame(motion)) / duration));
}

void GolemDefeat(task *tp)
{
    taskwk *work = tp->twp;
    MOTION_CTRL *motion = tp->awp->work.ptr[3];
    const void *owner;
    s32 volume;

    work->pos.y -= egg_golem_eggman_golem_defeat_float_quarter * fabsf(njCos(sa2GameState.stageFrameCount * egg_golem_eggman_defeat_frequency));
    switch (egg_golem_eggman_golem->attackState) {
    case 0:
        LiftLoweredPlatforms();
        ++egg_golem_eggman_golem->attackState;
        break;
    case 1:
        if (sa2GameState.stageFrameCount % egg_golem_eggman_defeat_sound_period == 0) {
            volume = GetDefeatSoundGain(motion, golem_paired_attacks_defeat_duration);
            SE_Call(1, owner = (const u8 *)tp + 1, 0, 0);
            SE_SetVoiceVolume(owner, -1, volume * (s8)egg_golem_eggman_golem_state_dispatch_word_data_6);
        }
        if (GetMotionFrame(motion) > golem_paired_attacks_defeat_duration) {
            ++egg_golem_eggman_golem->attackState;
        }
        break;
    case 2:
        if (CanFinishDefeat(playerpwp[0])) {
            FinishStageRun(0);
            RestoreBrokenPlatforms();
        }
        ++egg_golem_eggman_golem->attackState;
        break;
    case 3:
        break;
    }
}

#pragma pop

extern unsigned int egg_golem_eggman_golem_defeat_motion_step;

void CheckGolemHealthDepletion(task *tp)
{
    MOTION_CTRL *motion = tp->awp->work.ptr[3];
    float *health = &egg_golem_eggman_golem->health;

    if (*health <= 0.0f) {
        *health = 0.0f;
        ChangeGolemMode(tp, 10);
        SetMotionLinkStep(motion, 63, (uint16_t)egg_golem_eggman_golem_defeat_motion_step);
    }
}


f32 golem_paired_attacks_defeat_duration =
ASSET_lbl_88_data_3EBC
;
s32 egg_golem_eggman_defeat_frequency =
ASSET_egg_golem_eggman_defeat_frequency
;
f32 egg_golem_eggman_golem_defeat_float_quarter =
ASSET_egg_golem_eggman_golem_defeat_float_quarter
;
u32 egg_golem_eggman_defeat_sound_period =
ASSET_egg_golem_eggman_defeat_sound_period
;
