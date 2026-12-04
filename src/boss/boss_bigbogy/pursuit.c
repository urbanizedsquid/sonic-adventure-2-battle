#include "assets/boss_bigbogyD/pursuit.inc"

#include <samt/core.h>
#include <samt/ninja/njcommon.h>

#include <include/boss/boss_bigbogy/state_context.h>
#include <MAIN/c_colli_local.h>
#include <samt/sonic/misc.h>

extern Angle king_boom_boo_pursuit_angles;
extern s32 king_boom_boo_pursuit_signed_words[10];
extern s8 king_boom_boo_pursuit_byte_state[];

s32 GetBigBogyVariant(void);
Angle GetBigBogyArenaAngleDifference(const NJS_POINT3 *first, const NJS_POINT3 *second);
void CreateBigBogyPursuitChild(task *tp);
void DestroyBigBogyPursuitTask(task *tp);
void BigBogyPursuitExec(task *tp);
s8 TryBigBogyPursuitHit(task *tp);
void ObjectEGhost(task *tp);

task *CreateBigBogyPursuitTask(task *parent)
{
    task *child = CreateChildTask(2, BigBogyPursuitExec, parent);
    MOVE_WORK *move;

    if (child == NULL) {
        return NULL;
    }
    move = MOV_Init(child);
    if (move == NULL) {
        FreeTask(child);
        return NULL;
    }
    move->HomePos.y = 5.0f + king_boom_boo_stage_main_points_1.y;
    child->twp->mode = 2;
    child->dest = DestroyBigBogyPursuitTask;
    return child;
}

task *InitBigBogyPursuitChild(task *tp)
{
    taskwk *work;
    taskwk *childWork;
    task *parent;
    MOVE_WORK *movement;
    u8 framePadding
        [56]; // stack padding
    NJS_POINT3 position;

    CreateChildTask(IM_TWK, ObjectEGhost, tp);
    if (tp->ctp == NULL)
        return NULL;
    tp->ctp->twp->scl.x = 6.0f;
    movement = GET_MOVE_WORK(tp);
    parent = tp->ptp;
    work = parent->twp;
    childWork = tp->ctp->twp;
    RotateBigBogyArenaPoint(parent, &work->pos, king_boom_boo_pursuit_angles, &position);
    childWork->pos.x = position.x;
    childWork->pos.y = movement->HomePos.y;
    childWork->pos.z = position.z;

    work = tp->twp;
    movement = GET_MOVE_WORK(tp);
    if (work->mode != 2) {
        work->mode = 0;
        movement->HomePos.y = 5.0f + king_boom_boo_stage_main_points_1.y;
    }
    work->smode = 0;
    work->wtimer = 0;
    movement->Velo.x *= 0.0f;
    movement->Velo.y *= 0.0f;
    movement->Velo.z *= 0.0f;
    movement->Acc.x *= 0.0f;
    movement->Acc.y *= 0.0f;
    movement->Acc.z *= 0.0f;
    work->flag = 0;
    return tp->ctp;
}

void CreateBigBogyPursuitChild(task *tp)
{
    InitBigBogyPursuitChild(tp);
}



void DestroyBigBogyPursuitTask(task *tp)
{
}


void BounceBigBogyPursuitChild(task *tp, NJS_POINT3 *position, f32 bounce, f32 gravity)
{
    MOVE_WORK *movement = (MOVE_WORK *)tp->mwp;
    f32 fallingAcceleration;

    if (position->y <= movement->HomePos.y) {
        movement->Acc.y = bounce;
        movement->Velo.y = 0.0f;
        SE_CallAtPoint(0x4023, NULL, 0, 0, &tp->ctp->twp->pos);
    }
    fallingAcceleration = movement->Acc.y - gravity;
    movement->Acc.y = fallingAcceleration;
    movement->Velo.y += movement->Acc.y;
    position->y += movement->Velo.y;
    movement->Acc.y = 0.0f;
}

void PositionBigBogyPursuitChild(task *tp)
{
    taskwk *child = tp->ctp->twp;
    task *parent = tp->ptp;
    const NJS_POINT3 *parentPosition = &tp->ptp->twp->pos;
    NJS_POINT2 offset;
    NJS_POINT3 point;
    Angle heading;
    RotateBigBogyArenaPoint(parent, parentPosition, king_boom_boo_pursuit_angles, &point);
    child->pos.x = point.x;
    child->pos.z = point.z;
    if ((s8)GetBigBogyMode() == 9) {
        offset.x = parent->twp->pos.x - child->pos.x;
        offset.y = parent->twp->pos.z - child->pos.z;
        heading = (Angle)(10430.38043493439 * atan2f(offset.x, offset.y)) - 0x4000;
        child->ang.y = AdjustAngle(child->ang.y, heading, 0x200);
        return;
    }
    heading = (Angle)(10430.38043493439 * atan2f(playertwp[0]->pos.x - child->pos.x,
                                                 playertwp[0]->pos.z - child->pos.z)) -
              0x4000;
    child->ang.y = AdjustAngle(child->ang.y, heading, 0x200);
}

void MoveBigBogyPursuitChild(task *tp)
{
    task *child;
    taskwk *work;
    task *parent;
    taskwk *parent_work;
    taskwk *child_work;
    MOVE_WORK *movement;
    NJS_VECTOR first_delta;
    NJS_POINT3 first_target;
    NJS_POINT3 second_target;
    NJS_VECTOR second_delta;
    NJS_POINT3 final_target;
    s8 *damage;
    movement = (MOVE_WORK *)tp->mwp;
    parent = tp->ptp;
    parent_work = parent->twp;
    child = tp->ctp;
    child_work = child->twp;
    work = tp->twp;
    switch ((s8)work->smode) {
    case 0:
        damage = &child_work->cwp->info->damage;
        *damage = ((u8)*damage & ~0xC) | 0xC;
        voice_play_priority_2(0x887);
        ++work->smode;
        /* fall through */
    case 1:
        GetBigBogyHorizontalDistance(&child_work->pos, &movement->AimPos, &first_delta);
        if (sqrtf(first_delta.x * first_delta.x + first_delta.z * first_delta.z) < 50.0f) {
            RotateBigBogyArenaPoint(parent, &parent_work->pos, king_boom_boo_pursuit_angles,
                                    &first_target);
            movement->AimPos.x = first_target.x;
            movement->AimPos.z = first_target.z;
            ++work->smode;
        } else {
            njUnitVector(&first_delta);
            movement->Acc.x = 0.16f * first_delta.x;
            movement->Acc.z = 0.16f * first_delta.z;
            movement->Velo.x *= 0.9f;
            movement->Velo.z *= 0.9f;
            movement->Velo.x += movement->Acc.x;
            movement->Velo.z += movement->Acc.z;
        }
        break;
    case 2:
        RotateBigBogyArenaPoint(parent, &parent_work->pos, king_boom_boo_pursuit_angles,
                                &second_target);
        movement->AimPos.x = second_target.x;
        movement->AimPos.z = second_target.z;
        GetBigBogyHorizontalDistance(&child_work->pos, &movement->AimPos, &second_delta);
        if (sqrtf(second_delta.x * second_delta.x + second_delta.z * second_delta.z) < 40.0f) {
            work->flag &= ~0x100;
            movement->Velo.x = 0.0f;
            movement->Velo.z = 0.0f;
            {
                const NJS_POINT3 *liveParentPosition = &tp->ptp->twp->pos;
                RotateBigBogyArenaPoint(parent, liveParentPosition, king_boom_boo_pursuit_angles,
                                        &final_target);
            }
            child_work->pos.x = final_target.x;
            child_work->pos.z = final_target.z;
            voice_play_priority_2(0x888);
            damage = &child->twp->cwp->info->damage;
            *damage = (u8)*damage & ~0xC;
            work->mode = 0;
            work->smode = 0;
        } else {
            njUnitVector(&second_delta);
            movement->Acc.x = 0.16f * second_delta.x;
            movement->Acc.z = 0.16f * second_delta.z;
            movement->Velo.x *= 0.9f;
            movement->Velo.z *= 0.9f;
            movement->Velo.x += movement->Acc.x;
            movement->Velo.z += movement->Acc.z;
        }
        break;
    }
    {
        Angle aim = (s32)(10430.38043493439 * atan2f(playertwp[0]->pos.x - child_work->pos.x,
                                                     playertwp[0]->pos.z - child_work->pos.z)) -
                    0x4000;
        child_work->ang.y = AdjustAngle(child_work->ang.y, aim, 0x200);
    }
    {
        NJS_POINT3 *position = &child_work->pos;
        position->x += movement->Velo.x;
        position->y += movement->Velo.y;
        position->z += movement->Velo.z;
    }
    movement->Acc.x = 0.0f;
    movement->Acc.y = 0.0f;
    movement->Acc.z = 0.0f;
}

void WaitBigBogyPursuitChild(task *tp)
{
    taskwk *work = tp->twp;
    taskwk *child;
    MOVE_WORK *move = (MOVE_WORK *)tp->mwp;
    taskwk *parent = tp->ptp->twp;
    child = tp->ctp->twp;

    switch (work->smode) {
    case 0:
        child->ang.y = parent->ang.y + 0x4000;
        work->wtimer = parent->wtimer;
        work->smode++;
        /* fall through */
    case 1:
        if (move->HomePos.y < 5.0f + king_boom_boo_stage_main_points_1.y) {
            move->HomePos.y -= 0.25f;
        }
        if (work->wtimer-- < 60) {
            child->ang.y -= 0x4000;
            move->HomePos.y = 5.0f + king_boom_boo_stage_main_points_1.y;
            work->mode = 0;
            work->smode = 0;
        }
        break;
    }
}

void BigBogyPursuitExec(task *tp)
{
    taskwk *work = tp->twp;
    task *child;
    task *parent;
    u8 frame_padding
        [28]; // stack padding
    NJS_VECTOR delta;
    taskwk *childWork;
    NJS_POINT3 position;
    NJS_VECTOR velocity;
    NJS_POINT3 *child_position;
    f32 distance;
    f32 bounce;
    f32 gravity;
    Angle random_angle;
    if (sa2GameState.timeStopMask == 0 && (s8)sa2GameState.stopped39 == 0) {
        child = tp->ctp;
        if (child != NULL) {
            parent = tp->ptp;
            if (parent != NULL) {
                switch ((s8)work->mode) {
                case 2:
                    break;
                case 1:
                    ((MOVE_WORK *)tp->mwp)->HomePos.y = 4.0f + king_boom_boo_stage_main_points_1.y;
                    break;
                default:
                    ((MOVE_WORK *)tp->mwp)->HomePos.y =
                        5.0f + ((MOVE_WORK *)parent->mwp)->HomePos.y;
                    break;
                }
                switch ((s8)work->mode) {
                case 0:
                    PositionBigBogyPursuitChild(tp);
                    break;
                case 1:
                    MoveBigBogyPursuitChild(tp);
                    break;
                case 2:
                    WaitBigBogyPursuitChild(tp);
                    break;
                }
                childWork = child->twp;
                child_position = &childWork->pos;
                GetBigBogyHorizontalDistance(child_position, &playertwp[0]->pos, &delta);
                distance = sqrtf(delta.x * delta.x + delta.z * delta.z);
                if ((s8)work->mode != 1) {
                    if (distance <= 400.0f) {
                        bounce = 1.4f;
                        gravity = 0.08f;
                    } else {
                        bounce = 1.0f;
                        gravity = 0.04f;
                    }
                } else {
                    bounce = 1.0f;
                    gravity = 0.1f;
                }
                BounceBigBogyPursuitChild(tp, child_position, bounce, gravity);
                if ((sa2GameState.stageFrameCount & (s32)(s8)king_boom_boo_pursuit_bytes) == 0) {
                    position = child->twp->pos;
                    random_angle = (s32)(65536.0f * (3.05175781e-05f * (f32)rand()));
                    velocity.x = 0.5f * njSin(random_angle);
                    velocity.y = 0.5f;
                    velocity.z = 0.5f * njCos(random_angle);
                    SineParticleCreate(&position, &velocity, 1.5f);
                }
            }
        }
    }
}

s8 TryBigBogyPursuitHit(task *tp)
{
    u8 frameReserve
        [32]; // stack padding
    taskwk *work = tp->twp;
    task *child = tp->ctp;
    taskwk *childWork;
    taskwk *parentWork;
    const NJS_POINT3 *player;
    Angle separation;
    s8 phase;
    const Angle *limits;

    if (child == NULL)
        return -1;
    childWork = child->twp;
    parentWork = tp->ptp->twp;
    player = &playertwp[0]->pos;
    separation = GetBigBogyArenaAngleDifference(&childWork->pos, player);
    phase = (s8)GetBigBogyVariant();
    if (phase < 0)
        return 0;
    limits = king_boom_boo_pursuit_signed_words;
    if (separation < (&limits[king_boom_boo_pursuit_byte_state[0] * 4])[phase - 1]) {
        if (separation > GetBigBogyArenaAngleDifference(&parentWork->pos, player))
            return 0;
    } else {
        return 0;
    }
    work->flag |= 0x100;
    GET_MOVE_WORK(tp)->AimPos = tp->ptp->twp->pos;
    work->mode = 1;
    work->smode = 0;
    return 1;
}

s32 StopBigBogyPursuitIfIdle(task *tp)
{
    taskwk *work = tp->twp;
    motionwk *motion = tp->mwp;

    if (work->mode == 0) {
        motion->spd.x = 0.0f;
        motion->spd.z = 0.0f;
        work->flag &= ~0x100;
        return 1;
    }
    return 0;
}

s32 IsBigBogyPursuitHitActive(task *tp)
{
    if (tp->twp->flag & 0x100)
        return 1;
    return 0;
}

Angle king_boom_boo_pursuit_angles = ASSET_king_boom_boo_pursuit_angles;
u8 king_boom_boo_pursuit_bytes = ASSET_king_boom_boo_pursuit_bytes;

s32 king_boom_boo_pursuit_signed_words[10] = {ASSET_king_boom_boo_pursuit_signed_words};

s8 king_boom_boo_pursuit_byte_state[8] ATTRIBUTE_ALIGN(8);
