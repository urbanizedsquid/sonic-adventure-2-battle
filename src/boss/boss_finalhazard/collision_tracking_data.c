#include "common/boss_contact_point_extension.h"

#include "assets/Boss_Last2D/collision_tracking_data.inc"

#include <MAIN/c_colli_local.h>
#include <include/boss/boss_finalhazard/controller.h>
#include <include/boss/boss_finalhazard/collision_tracking.h>
#include <samt/sonic/move.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/njmath.h>
#include <common/title_text.h>

struct Last2BossOuter {
    s8 engineStateFirstByte;
    s8 engineStateSecondByte;
    s8 engineStateThirdByte;
    s8 engineStateFourthByte;
    s32 engineStateWord;
    MOVE_WORK *movement;
    MOTION_CTRL *motion;
    Last2BossControl *control;
    task *effect14;
    task *effect18;
    NJS_POINT3 position;
    f32 health;
};
size_assert(Last2BossOuter, 0x2C);
static_assert(offsetof(Last2BossOuter, movement) == 8);
static_assert(offsetof(Last2BossOuter, motion) == 0xC);
static_assert(offsetof(Last2BossOuter, control) == 0x10);
static_assert(offsetof(Last2BossOuter, position) == 0x1C);
static_assert(offsetof(Last2BossOuter, health) == 0x28);
size_assert(motionwk, 0x40);
size_assert(MOTION_TABLE, 0x1C);

task *collision_tracking_data_task_pointer;
extern s8 boss_last2_boss_tracking_state_signed_byte_storage;

void AddVectors(const NJS_VECTOR *, const NJS_VECTOR *, NJS_VECTOR *);
void SubtractVectors(const NJS_VECTOR *, const NJS_VECTOR *, NJS_VECTOR *);
f32 PointDistance(const NJS_POINT3 *, const NJS_POINT3 *);
void CCL_SetInfoCenter(task *, s32, const NJS_POINT3 *);
void CCL_SetRange(task *, f32);
void FinishStageRun(s32);
void PlacePlayerPreservingStageStatus(s32);
s32 GetStageSubprogram(void);
void DisablePlayerPadRead(s32);
void EnablePlayerPadRead(s32);
void SetPlayerRumble(s32, s32, s32, s32);
void ClearPlayerVelocities(motionwk *, playerwk *);
void ClearCameraTaskLevel(s32, s32);
s32 GetActiveCameraTaskLevel(s32);
int rand(void);

struct Task;
CCL_HIT_INFO *CCL_IsHitPlayerEx(task *);
task *BossGaugeGCCreate(task *, f32 *);
task *MessengerActorCreate(NJS_POINT3 *, Angle, s32, s32, s32, task *);

task *CreateBL2TimedEffect(task *, NJS_POINT3 *);
s32 BL2IsModeLocked(void);
void *BL2StartResetTimer(void);
void BL2StartCameraMotion(s32, f32, s32);
void BL2SetCameraAdjust(void);
void BL2MirrorCameraTarget(const NJS_POINT3 *, NJS_POINT3 *, s32);
void BL2FollowCameraTarget(NJS_POINT3 *);
void BL2SetCameraPlayer(s32);
s32 BossAttackExceedsDefense(task *, const CCL_HIT_INFO *);
void BL2ApplyPlayerImpulse(NJS_VECTOR *, f32);
task *CreateBL2WeakPoint(task *, s8);
void BL2HideWeakPoint(task *);
s32 BL2IsWeakPointHit(task *);
void BL2ResetWeakPointCollision(task *);
task *CreateBL2RandomWeakParticleEmitter(task *);
void BL2EmitRandomWeakParticle(void);
void BL2StartPlayerSwitch(void);
task *CreateBossDefendCtl(const NJS_POINT3 *, const NJS_VECTOR *);
Last2BossOuter *CreateBossAuxiliaryWork(task *, s32, s32);
void *AllocateBossState(Last2BossOuter *, u32);
void DestroyBossTaskWork(task *);
struct Task *CreateBossTitle(struct Task *, struct TextData *);
int StartBossTitleFade(float);

void LastBoss2Exec(task *);
void LastBoss2Disp(task *);
void LastBoss2Dest(task *);

Glyph boss_last2_collision_tracking_data_glyphs_01[13] = {
ASSET_boss_last2_collision_tracking_data_glyphs_01
};

Glyph boss_last2_collision_tracking_data_glyphs_02[15] = {
ASSET_boss_last2_collision_tracking_data_glyphs_02
};
extern NJS_TEXLIST boss_last2_title_texture_registry_texture_list;

TextData BossLast2CollisionTrackingTextData = {
#include "assets/Boss_Last2D/BossLast2CollisionTrackingTextData.inc"
    BossLast2CollisionTrackingTextData_fields_0(boss_last2_collision_tracking_data_glyphs_02, boss_last2_collision_tracking_data_glyphs_01, &boss_last2_title_texture_registry_texture_list)
};
s8 BossLast2CollisionTrackingSignedByte =
ASSET_BossLast2CollisionTrackingSignedByte
;

Angle BossLast2CollisionTrackingAngles =
ASSET_BossLast2CollisionTrackingAngles
;

s8 BossLast2CollisionTrackingSignedByteValues[24] = {
ASSET_BossLast2CollisionTrackingSignedByteValues
};

CCL_INFO BossLast2CollisionTrackingCollisionShapes[34] = {
ASSET_BossLast2CollisionTrackingCollisionShapes
};

Last2CollisionPoint BossLast2CollisionTrackingLast2CollisionPointValues[34] = {
ASSET_BossLast2CollisionTrackingLast2CollisionPointValues
};

char boss_last2_last_boss2_exec_name[] __attribute__((aligned(4))) = "LastBoss2Exec";

extern NJS_MOTION boss_last2_ninja_motion_03;
extern NJS_MOTION boss_last2_ninja_motion_01;
extern NJS_MOTION boss_last2_ninja_motion_04;
extern NJS_MOTION boss_last2_ninja_motion_02;
const NJS_POINT3 BossLast2CollisionTrackingPositions = {
ASSET_BossLast2CollisionTrackingPositions
};
const MOTION_TABLE BossLast2CollisionTrackingMotionTable[4] = {
#include "assets/Boss_Last2D/BossLast2CollisionTrackingMotionTable.inc"
    { BossLast2CollisionTrackingMotionTable_fields_0(&boss_last2_ninja_motion_03) },
    { BossLast2CollisionTrackingMotionTable_fields_1(&boss_last2_ninja_motion_01) },
    { BossLast2CollisionTrackingMotionTable_fields_2(&boss_last2_ninja_motion_04) },
    { BossLast2CollisionTrackingMotionTable_fields_3(&boss_last2_ninja_motion_02) },
};

task *LastBoss2(void)
{
    task *tp;
    taskwk *work;
    Last2BossOuter *outer;
    Last2BossControl *control;
    motionwk *movement;
    s8 initialHealth;

    tp = CreateElementalTask(2, LEV_2, LastBoss2Exec, boss_last2_last_boss2_exec_name);
    if (tp == NULL)
        return NULL;
    work = tp->twp;
    tp->disp = LastBoss2Disp;
    tp->dest = LastBoss2Dest;
    outer = CreateBossAuxiliaryWork(tp, 0, 1);
    control = AllocateBossState(outer, sizeof(*control));
    if (control == NULL) {
        DestroyTask(tp);
        return NULL;
    }
    movement = syCalloc(sizeof(*movement), 1);
    if (movement == NULL) {
        DestroyTask(tp);
        return NULL;
    }
    tp->mwp = movement;
    work->pos = BossLast2CollisionTrackingPositions;
    work->ang.y = BossLast2CollisionTrackingAngles;
    work->scl.x = work->scl.y = work->scl.z = 1.0f;
    initialHealth = BossLast2CollisionTrackingSignedByte;
    outer->health = initialHealth;
    CCL_Init(tp, BossLast2CollisionTrackingCollisionShapes, 0x22, 3);
    tp->twp->cwp->flag &= ~0x40;
    CCL_SetRange(tp, 400.0f);
    MotionInit(outer->motion, (MOTION_TABLE *)BossLast2CollisionTrackingMotionTable);
    collision_tracking_data_task_pointer = tp;
    CreateBL2TimedEffect(tp, NULL);
    boss_last2_boss_tracking_state_signed_byte_storage = 0;
    outer->position = work->pos;
    BL2FollowCameraTarget(&outer->position);
    control->fields.actor = CreateBL2WeakPoint(tp, BossLast2TransitionTaskLast2TransitionPointer->player);
    return tp;
}

void LastBoss2Dest(task *tp)
{
    u8 framePad[8]; // stack padding

    if (tp->mwp != NULL) {
        syFree(tp->mwp);
        tp->mwp = NULL;
    }
    DestroyBossTaskWork(tp);
    collision_tracking_data_task_pointer = NULL;
}

DEFINE_BOSS_CONTACT_POINT_EXTENSION()

void BL2HandlePlayerContact(task *tp)
{
    taskwk *work = tp->twp;
    Last2BossOuter *outer = (Last2BossOuter *)tp->awp;
    Last2BossControl *control = outer->control;
    CCL_HIT_INFO *hit;
    CCL_INFO *info;
    NJS_POINT3 impact;
    NJS_VECTOR direction;
    u8 framePad[12]; // stack padding

    if ((s8)BL2IsWeakPointHit(control->fields.actor) == 1 && work->mode != 3) {
        outer->health -= 1.0f;
        if (outer->health > 0.0f)
            BL2ChangeMode(tp, 3);
        else
            BL2ChangeMode(tp, 13);
        work->flag |= 4;
        return;
    }
    hit = CCL_IsHitPlayerEx(tp);
    if (hit != NULL) {
        if ((info = tp->twp->cwp->info + hit->my_num) != NULL) {
            ExtendBossContactPoint(&info->center, &playertwp[BossLast2TransitionTaskLast2TransitionPointer->player]->pos,
                10.0f, &impact);
            SubtractVectors(&impact, &info->center, &direction);
            if (BossAttackExceedsDefense(tp, hit) == 1) {
                BL2ApplyPlayerImpulse(NULL, 5.0f);
                BL2StartResetTimer();
            } else {
                BL2ApplyPlayerImpulse(&direction, 10.0f);
                SetPlayerRumble(0, 1, 5, 0);
            }
            CreateBossDefendCtl(&impact, &direction);
            SE_CallTimed(9, tp, 1, 0, 30);
            SE_SetVoiceVolume(tp, 9, 30);
        }
    }
}

void BL2UpdateBodyCollision(task *tp)
{
    Last2CollisionPoint *entry = BossLast2CollisionTrackingLast2CollisionPointValues;
    s32 i;

    for (i = 0; (s8)i < 34; ++entry, ++i) {
        if (entry->trackedPoint > 0) {
            AddVectors(&boss_last2_model_tracking_positions[entry->trackedPoint], &entry->offset,
                                &entry->position);
            CCL_SetInfoCenter(tp, (s8)i, &entry->position);
        }
    }
    CCL_Entry(tp);
}

task *GetCurrentBossTask(void)
{
    if (collision_tracking_data_task_pointer == NULL)
        return NULL;
    return collision_tracking_data_task_pointer;
}

void *BL2GetBossActor(void)
{
    task *tp = GetCurrentBossTask();
    Last2BossControl *control;
    if (tp == NULL)
        return NULL;
    control = LAST2_LINK_CONTROL(tp->awp);
    if (control->fields.actor == NULL)
        return NULL;
    return control->fields.actor;
}

void *BL2GetBossControl(void)
{
    task *tp = GetCurrentBossTask();
    Last2BossOuter *outer;
    if (tp == NULL)
        return NULL;
    outer = (Last2BossOuter *)tp->awp;
    if (outer == NULL)
        return NULL;
    return LAST2_LINK_CONTROL(outer);
}

s32 BL2IsModeLocked(void)
{
    task *tp = GetCurrentBossTask();
    taskwk *work;

    if (tp == NULL)
        return -1;
    work = tp->twp;
    if (work->mode == 13)
        return 1;
    if (work->flag & 4)
        return 1;
    return 0;
}

void BL2PlayProximitySound(task *tp)
{
    f32 random;
    s16 pitch;

    if (PointDistance(&playertwp[BossLast2TransitionTaskLast2TransitionPointer->player]->pos,
                    &boss_last2_model_tracking_positions[18]) < 300.0f) {
        random = (1.0f / 32768.0f) * (f32)rand();
        if (random < 0.005f) {
            SE_CallV2_Timer(17, tp, 1, 90, 240, &boss_last2_model_tracking_positions[18]);
            random = (1.0f / 32768.0f) * (f32)rand();
            pitch = (s16)(16383.0f * njSin((Angle)(65536.0f * random)));
            SE_SetVoicePitch(tp, 17, pitch);
        }
    }
}

s32 BL2GetResetFlag(void)
{
    Last2BossControl *control = BL2GetBossControl();
    if (control == NULL)
        return -1;
    return (s8)control->fields.reset;
}

void *BL2StartResetTimer(void)
{
    Last2BossControl *control;
    if (GetCurrentBossTask() == NULL)
        return (void *)-1;
    if ((s8)BL2IsModeLocked() == 1)
        return (void *)-1;
    control = BL2GetBossControl();
    if (control == NULL)
        return (void *)-1;
    control->fields.reset_timer = 180;
    control->fields.reset = 1;
    return control;
}

void *BL2ClearResetTimer(void)
{
    Last2BossControl *control = BL2GetBossControl();
    if (control == NULL)
        return (void *)-1;
    control->fields.reset_timer = 0;
    control->fields.reset = 0;
    return control;
}

u8 BL2AdvanceAttackSequence(task *tp)
{
    Last2BossOuter *outer = (Last2BossOuter *)tp->awp;
    Last2BossControl *control = outer->control;
    s8 cursor;
    s8 row;

    cursor = control->fields.cursor;
    ++cursor;
    row = (s8)((s8)(s32)outer->health - 1);

    if ((BossLast2CollisionTrackingSignedByteValues + row * 4)[(s8)cursor] < 0)
        cursor = 0;
    control->fields.cursor = cursor;
    return (BossLast2CollisionTrackingSignedByteValues + row * 4)[(s8)cursor];
}

void BL2ChangeMode(task *tp, s8 mode)
{
    u8 framePad[12]; // stack padding
    taskwk *work = tp->twp;

    if ((s8)BL2IsModeLocked() != 0 && (mode != 3 || mode != 13))
        return;
    work->mode = mode;
    work->smode = 0;
}

void BL2Appear(task *tp)
{
    taskwk *work = tp->twp;
    Last2BossOuter *outer = (Last2BossOuter *)tp->awp;
    Last2BossControl *control = outer->control;
    MOTION_CTRL *motion = outer->motion;
    f32 frame;
    s32 index;

    switch (work->smode) {
    case 0:
        DisablePlayerPadRead(3);
        BL2StartCameraMotion(0, BossLast2CollisionTrackingMotionTable[0].spd, 0);
        SetMotionSkip(motion, 0);
        BossGaugeGCCreate(tp, &outer->health);
        CreateBossTitle((struct Task *)tp, &BossLast2CollisionTrackingTextData);
        ++work->smode;
        /* fall through */
    case 1:
        frame = motion->minfo[0].frame;
        if (frame > 77.0f && (f64)frame < 78.0) {
            SE_CallTimed(15, tp, 1, 0, 150);
            SE_SetVoiceVolume(tp, 3, 127);
        }
        if (IsMotionStop(motion)) {
            EnablePlayerPadRead(BossLast2TransitionTaskLast2TransitionPointer->player);
            SetMotionLink(motion, 1);
            control->fields.cursor_state = -1;
            StartBossTitleFade(0.05f);
            index = GetStageSubprogram();
            if (index > 3)
                index = 3;
            MessengerActorCreate(&work->pos, 0, 0, index, 1, tp);
            BL2ChangeMode(tp, 2);
            SE_CallTimed(3, tp, 1, 0, 150);
            SE_SetVoiceVolume(tp, 3, 120);
        }
        break;
    }
    BossLast2TransitionTaskLast2TransitionPointer->ring_timer = 0;
}

void BL2WaitForNextAttack(task *tp)
{
    u8 pad[8]; // stack padding
    taskwk *twp = tp->twp;
    Last2BossControl *control = LAST2_LINK_CONTROL(tp->awp);
    switch (twp->smode) {
    case 0:
        twp->wtimer = 60;
        BL2MoveWeakPoint(control->fields.actor, (u8)BossLast2TransitionTaskLast2TransitionPointer->player);
        ++twp->smode;
        /* fall through */
    case 1:
        if (--twp->wtimer == 0)
            BL2ChangeMode(tp, (s8)BL2AdvanceAttackSequence(tp));
        break;
    }
}

void BL2Idle(task *tp)
{
}

void BL2Damage(task *tp)
{
    taskwk *twp = tp->twp;
    Last2BossOuter *outer = (Last2BossOuter *)tp->awp;
    Last2BossControl *control = outer->control;
    MOTION_CTRL *motion = outer->motion;
    f32 frame;
    switch (twp->smode) {
    case 0:
        if (control->fields.pursuit != NULL) {
            FreeTask(control->fields.pursuit);
            control->fields.pursuit = NULL;
        }
        if (control->fields.beam != NULL) {
            FreeTask(control->fields.beam);
            control->fields.beam = NULL;
        }
        SetMotionLinkStep(motion, 2, 90);
        SetPlayerRumble(0, 3, 24, 2);
        ++twp->smode;
        break;
    case 1:
        if (!(motion->flag & 2)) {
            BL2StartCameraMotion(1, BossLast2CollisionTrackingMotionTable[2].spd, 0);
            BL2HideWeakPoint(control->fields.actor);
            SetPlayerRumble(0, 3, 24, 4);
            DisablePlayerPadRead(3);
            ClearPlayerVelocities(playermwp[0], playerpwp[0]);
            PlacePlayerPreservingStageStatus(0);
            ClearPlayerVelocities(playermwp[1], playerpwp[1]);
            PlacePlayerPreservingStageStatus(1);
            ++twp->smode;
        }
        break;
    case 2:
        frame = motion->minfo[0].frame;
        if (frame > 10.0f && frame < 11.0f) {
            SE_CallTimed(16, tp, 1, 0, 180);
            SE_SetVoiceVolume(tp, 16, 127);
        }
        if (IsMotionEnd(motion)) {
            twp->flag &= ~4;
            BL2ResetWeakPointCollision(control->fields.actor);
            control->fields.cursor_state = -1;
            SetMotionLinkStep(motion, 1, 60);
            BL2ChangeMode(tp, 1);
            BossLast2TransitionTaskLast2TransitionPointer->damage = 1;
            BL2StartPlayerSwitch();
        }
        break;
    }
    BossLast2TransitionTaskLast2TransitionPointer->ring_timer = 0;
}

void BL2PursuitAttack(task *tp)
{
    u8 pad[8]; // stack padding
    taskwk *twp = tp->twp;
    Last2BossControl *control = LAST2_LINK_CONTROL(tp->awp);
    s32 variant;
    BL2PlayProximitySound(tp);
    switch (twp->smode) {
    case 0:
        /* Called for modes 5..7 by LastBoss2Exec. Retail leaves variant
         * uninitialized for a direct call with another mode. */
        switch (twp->mode) {
        case 5: variant = 0;
        break;
        case 6: variant = 1;
        break;
        case 7: variant = 2;
        break;
        }
        control->fields.pursuit = CreateBL2PursuitPool(tp, 0, 0, variant);
        twp->wtimer = 60;
        ++twp->smode;
        /* fall through */
    case 1:
        if (--twp->wtimer == 0) {
            BL2StartPursuitPool(control->fields.pursuit);
            ++twp->smode;
        }
        break;
    case 2:
        if (BL2FinishPursuitPool(control->fields.pursuit) == 1) {
            if (control->fields.pursuit != NULL) {
                FreeTask(control->fields.pursuit);
                control->fields.pursuit = NULL;
            }
            BL2ChangeMode(tp, (s8)BL2AdvanceAttackSequence(tp));
        }
        break;
    }
}

void BL2BeamAttack(task *tp)
{
    u8 pad[8]; // stack padding
    taskwk *twp = tp->twp;
    Last2BossControl *control = LAST2_LINK_CONTROL(tp->awp);
    LastBossBeamRequest request;
    BL2PlayProximitySound(tp);
    switch (twp->smode) {
    case 0:
        /* Only modes 8..10 dispatch here. Preserve retail's undefined
         * request for other direct-call modes rather than supply defaults. */
        switch (twp->mode) {
        case 8:
            request.side = 0;
            request.count = 1;
            request.first = &boss_last2_model_tracking_positions[5];
            request.second = &boss_last2_model_tracking_positions[6];
            request.actor = control->fields.actor;
            break;
        case 9:
            request.side = 1;
            request.count = 1;
            request.first = &boss_last2_model_tracking_positions[5];
            request.second = &boss_last2_model_tracking_positions[6];
            request.actor = control->fields.actor;
            break;
        case 10:
            request.side = 1;
            request.count = 2;
            request.first = &boss_last2_model_tracking_positions[5];
            request.second = &boss_last2_model_tracking_positions[6];
            request.actor = control->fields.actor;
            break;
        }
        control->fields.beam = CreateBL2BeamControl(tp, &request);
        twp->wtimer = 60;
        ++twp->smode;
        /* fall through */
    case 1:
        if (--twp->wtimer == 0) {
            twp->wtimer = 600;
            ++twp->smode;
        }
        break;
    case 2:
        if (--twp->wtimer == 0) {
            BL2StopBeamChildren(control->fields.beam);
            ++twp->smode;
        }
        break;
    case 3:
        if ((s8)BL2GetLastBeamStatus(control->fields.beam) == 1) {
            if (control->fields.beam != NULL) {
                FreeTask(control->fields.beam);
                control->fields.beam = NULL;
            }
            BL2ChangeMode(tp, (s8)BL2AdvanceAttackSequence(tp));
        }
        break;
    }
}

void BL2CombinedAttack(task *tp)
{
    u8 pad[8]; // stack padding
    taskwk *twp = tp->twp;
    Last2BossControl *control = LAST2_LINK_CONTROL(tp->awp);
    LastBossBeamRequest request;
    u16 timer;
    BL2PlayProximitySound(tp);
    switch (twp->smode) {
    case 0:
        request.side = 1;
        request.count = 2;
        request.first = &boss_last2_model_tracking_positions[5];
        request.second = &boss_last2_model_tracking_positions[6];
        request.actor = control->fields.actor;
        control->fields.beam = CreateBL2BeamControl(tp, &request);
        control->fields.pursuit = CreateBL2PursuitPool(tp, 0, 0, 2);
        twp->wtimer = 60;
        ++twp->smode;
        /* fall through */
    case 1:
        if (--twp->wtimer == 0) {
            BL2StartPursuitPool(control->fields.pursuit);
            if (twp->mode == 11) {
                ++twp->smode;
            } else {
                BL2ArmPursuitPool(control->fields.pursuit);
                control->fields.beam_timer = 600;
                twp->smode = 4;
            }
        }
        break;
    case 2:
        if (BL2FinishPursuitPool(control->fields.pursuit) == 1) {
            if (control->fields.pursuit != NULL) {
                FreeTask(control->fields.pursuit);
                control->fields.pursuit = NULL;
            }
            BL2StopBeamChildren(control->fields.beam);
            ++twp->smode;
        }
        break;
    case 3:
        if ((s8)BL2GetLastBeamStatus(control->fields.beam) == 1) {
            if (control->fields.beam != NULL) {
                FreeTask(control->fields.beam);
                control->fields.beam = NULL;
            }
            BL2ChangeMode(tp, (s8)BL2AdvanceAttackSequence(tp));
        }
        break;
    case 4:
        timer = (u16)(control->fields.beam_timer - 1);
        control->fields.beam_timer = timer;
        if (timer == 0) {
            BL2MoveWeakPoint(control->fields.actor, (u8)BossLast2TransitionTaskLast2TransitionPointer->player);
            control->fields.beam_timer = 600;
        }
        break;
    }
}

void BL2Defeat(task *tp)
{
    taskwk *work = tp->twp;
    Last2BossOuter *outer = (Last2BossOuter *)tp->awp;
    Last2BossControl *control = outer->control;
    MOTION_CTRL *motion = outer->motion;
    f32 frame;
    void *soundOwner;

    switch (work->smode) {
    case 0:
        if (control->fields.pursuit != NULL) {
            FreeTask(control->fields.pursuit);
            control->fields.pursuit = NULL;
        }
        if (control->fields.beam != NULL) {
            FreeTask(control->fields.beam);
            control->fields.beam = NULL;
        }
        SetMotionSkip(motion, 3);
        BL2StartCameraMotion(2, BossLast2CollisionTrackingMotionTable[3].spd, 0);
        BL2HideWeakPoint(control->fields.actor);
        work->flag &= ~4;
        DisablePlayerPadRead(3);
        ++work->smode;
        /* fall through */
    case 1:
        frame = motion->minfo[0].frame;
        if (frame < 100.0f && sa2GameState.stageFrameCount % 45U == 0) {
            SE_Call(1, NULL, 0, 0);
            SE_SetVoiceVolume(NULL, 0, 100);
        }
        if (frame > 25.0f && frame < 26.0f) {
            SE_CallTimed(16, tp, 1, 0, 180);
            SE_SetVoiceVolume(tp, 16, 127);
        }
        if (frame > 40.0f && frame < 41.0f) {
            SE_CallTimed(16, soundOwner = (u8 *)tp + 1, 1, 0, 180);
            SE_SetVoiceVolume(soundOwner, 16, 127);
            SE_SetVoicePitch(soundOwner, 16, 0x3FFF);
        }
        if (frame > 80.0f && frame < 81.0f) {
            SE_CallTimed(18, tp, 1, 0, 240);
            SE_SetVoiceVolume(tp, 18, 127);
        }
        if (sa2GameState.stageFrameCount % 30U == 0 && motion->minfo[0].frame < 120.0f)
            CreateBL2RandomWeakParticleEmitter(tp);
        if (sa2GameState.stageFrameCount % 10U == 0 && motion->minfo[0].frame < 120.0f) {
            SetPlayerRumble(0, 3, 10, 1);
            BL2EmitRandomWeakParticle();
        }
        if (IsMotionEnd(motion)) {
            ClearCameraTaskLevel(0, GetActiveCameraTaskLevel(0));
            FinishStageRun(BossLast2TransitionTaskLast2TransitionPointer->player);
            ++work->smode;
        }
        break;
    case 2:
        break;
    }
    BossLast2TransitionTaskLast2TransitionPointer->ring_timer = 0;
}

void LastBoss2Exec(task *tp)
{
    taskwk *twp = tp->twp;
    Last2BossOuter *outer = (Last2BossOuter *)tp->awp;
    Last2BossControl *control = outer->control;
    task *actor;
    control->mode = twp->mode;
    if (sa2GameState.timeStopMask != 0)
        return;
    if ((s8)sa2GameState.stopped39 != 0) {
        MotionControl(outer->motion);
        return;
    }
    if (BossLast2TransitionTaskLast2TransitionPointer->phase != 0) {
        if (control->fields.last_player != BossLast2TransitionTaskLast2TransitionPointer->player) {
            if (control->fields.pursuit != NULL) {
                FreeTask(control->fields.pursuit);
                control->fields.pursuit = NULL;
            }
            if (control->fields.beam != NULL) {
                FreeTask(control->fields.beam);
                control->fields.beam = NULL;
            }
        }
        MotionControl(outer->motion);
        return;
    }
    if (control->fields.last_player != BossLast2TransitionTaskLast2TransitionPointer->player) {
        BL2ClearResetTimer();
        BL2SetCameraPlayer((u8)BossLast2TransitionTaskLast2TransitionPointer->player);
        control->fields.cursor_state = -1;
        BL2ChangeMode(tp, 2);
    }
    if (control->fields.reset == 1) {
        if (--control->fields.reset_timer == 0)
            BL2ClearResetTimer();
    } else {
        switch (twp->mode) {
        case 0: BL2Appear(tp);
        break;
        case 1: BL2Idle(tp);
        break;
        case 2: BL2WaitForNextAttack(tp);
        break;
        case 3: BL2Damage(tp);
        break;
        case 5: case 6: case 7: BL2PursuitAttack(tp);
        break;
        case 8: case 9: case 10: BL2BeamAttack(tp);
        break;
        case 11: case 12: BL2CombinedAttack(tp);
        break;
        case 13: BL2Defeat(tp);
        break;
        }
    }
    MotionControl(outer->motion);
    actor = control->fields.actor;
    if (actor != NULL) {
        BL2MirrorCameraTarget(&actor->twp->pos, &outer->position, (u8)BossLast2TransitionTaskLast2TransitionPointer->player);
        if (twp->flag & 0x100) {
            BL2SetCameraAdjust();
            twp->flag &= ~0x100;
        }
    }
    BL2HandlePlayerContact(tp);
    BL2UpdateBodyCollision(tp);
    control->fields.last_player = BossLast2TransitionTaskLast2TransitionPointer->player;
}

void LastBoss2Disp(task *tp)
{
    taskwk *twp = tp->twp;
    Last2BossOuter *outer = (Last2BossOuter *)tp->awp;
    NJS_TEXLIST *textures;
    MOTION_CTRL *motion;

    OnControl3D(0x2400);
    njPushMatrixEx();
    BL2BeginModelCapture();
    njTranslateEx(&twp->pos);
    njRotateZ(NULL, twp->ang.z);
    njRotateX(NULL, twp->ang.x);
    njRotateY(NULL, twp->ang.y);
    njRotateY(NULL, 0x4000);
    gjScaleCurrentMatrix(&twp->scl);
    textures = &boss_last2_model_texture_registry_texture_list;
    njSetTexture(textures);
    ApplyIndexedLight(8);
    motion = LAST2_LINK_MOTION(outer);
    DrawChunkMotionControl(&boss_last2_ninja_vertex_object_46, motion);
    ApplyIndexedLight(defaultObjectLightIndex);
    njSetChunkMotionCallback(NULL);
    njPopMatrixEx();
    OffControl3D(0x2400);
}
