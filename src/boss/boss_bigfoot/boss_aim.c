/** Big Foot, Flying Dog and Hot Shot share a ground aiming target that tracks the player within each boss's turn limits. */
#include "assets/boss_bigfootD/boss_aim.inc"

#include "src/boss/boss_bigfoot/assets/aim_chunk_models.inc"

#include <samt/core.h>
#include <samt/sonic/c_colli/ccl_info.h>






#include <common/boss_aim.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/misc.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmath.h>
#include <samt/shinobi/sg_maloc.h>
#include <MAIN/ninja_unit_matrix_api.h>
#include <MAIN/c_colli_local.h>

f32 atan2f(f32, f32);
f32 sqrtf(f32);
s32 SubAngle(s32, s32);
f32 njDistanceP2L(const NJS_POINT3 *, const NJS_LINE *, NJS_POINT3 *);
extern CCL_INFO big_foot_boss_aim_collision_shapes[];
void AimDestroy(task *);
void AimDisplay(task *);
void GroboAimExecutor(task *);

typedef struct {
    motionwk motion;
    const NJS_POINT3 *target;
    const Angle3 *orientation;
} BossAimWork;
size_assert(BossAimWork, 0x48);
#define AIM_ANCHOR(aim) ((const NJS_POINT3 *)(aim)->motion.work.ptr)

task *AimCreate(task *parent, const BossAimConfig *setup)
{
    task *tp;
    taskwk *work;
    BossAimWork *aim;
    if (!parent)
        return NULL;
    tp = CreateChildTask(2, GroboAimExecutor, parent);
    if (!tp)
        return NULL;
    work = tp->twp;
    aim = syCalloc(1, sizeof(*aim));
    if (!aim) {
        FreeTask(tp);
        return NULL;
    }
    tp->mwp = &aim->motion;
    aim->motion.player_position = &playertwp[0]->pos;
    aim->motion.work.ptr = &parent->twp->pos;
    aim->orientation = &parent->twp->ang;
    aim->motion.accel = setup->radius;
    aim->motion.held_rotation = setup->turnStep;
    aim->motion.ang_aim = setup->maximum;
    aim->motion.ang_spd = setup->minimum;
    aim->target = setup->target;
    work->ang.y = 0;
    work->ang.z = 0;
    work->id = 6;
    CCL_Init(tp, big_foot_boss_aim_collision_shapes, 1, 3);
    tp->twp->cwp->flag &= ~0x40;
    tp->disp = AimDisplay;
    tp->dest = AimDestroy;
    return tp;
}

void AimDestroy(task *tp) {}

s8 GroboAimPlayerInRange(task *tp)
{
    taskwk *work = tp->twp;
    BossAimWork *effect = (BossAimWork *)tp->mwp;
    NJS_LINE segment;
    NJS_POINT3 nearest;
    if (effect->target->y < playertwp[0]->pos.y)
        return 0;
    segment.px = work->pos.x;
    segment.py = 0.f;
    segment.pz = work->pos.z;
    segment.vx = effect->target->x - work->pos.x;
    segment.vy = effect->target->y;
    segment.vz = effect->target->z - work->pos.z;
    if (njDistanceP2L(&playertwp[0]->pos, &segment, &nearest) < 10.f)
        return 1;
    return 0;
}

void ReturnGroboAimToCenter(task *tp)
{
    taskwk *work = tp->twp;
    BossAimWork *effect = (BossAimWork *)tp->mwp;
    float displacement;

    int heading;
    if (work->ang.y)
        work->ang.y = AdjustAngle(work->ang.y, 0, effect->motion.held_rotation);
    if (work->ang.z) {
        work->ang.z = AdjustAngle(work->ang.y, 0, effect->motion.held_rotation);
        displacement = effect->motion.accel * njCos(work->ang.z);
    } else
        displacement = effect->motion.accel;

    {
        NJS_POINT3 origin = {0.f, 0.f, 0.f};
        NJS_VECTOR left = {-1.f, 0.f, 0.f};
        NJS_POINT3 offset = {0.f, 0.f, 0.f};
        NJS_POINT3 direction;
        offset.x = displacement;
        njPushMatrix(&nj_unit_matrix);
        njPushMatrixEx();
        njRotateY(0, effect->orientation->y);
        njCalcVector(0, &left, &direction);
        njRotateY(0, 0x4000);
        heading = (int)((65536.0 / (2.0 * NJD_PI)) * atan2f(direction.x, direction.z));
        njPopMatrixEx();
        njTranslate(0, AIM_ANCHOR(effect)->x, 0.f, AIM_ANCHOR(effect)->z);
        njRotateY(0, heading);
        njRotateY(0, work->ang.y);
        njTranslateV(0, &offset);
        njCalcPoint(0, &origin, &work->pos);
        njPopMatrix(1);
        work->pos.y = 1.f;
    }
}

void TrackGroboAimPlayer(task *tp)
{
    taskwk *work = tp->twp;
    BossAimWork *effect = (BossAimWork *)tp->mwp;
    const NJS_POINT3 *position;
    NJS_POINT3 player;

    int delta;
    int heading;
    float distance;
    float displacement;
    position = &playertwp[0]->pos;
    player = *position;
    delta = SubAngle(effect->orientation->y + work->ang.y,
                     (int)((65536.0 / (2.0 * NJD_PI)) * atan2f(player.x - AIM_ANCHOR(effect)->x,
                                                               player.z - AIM_ANCHOR(effect)->z)));
    if (effect->motion.held_rotation) {
        if (delta > effect->motion.held_rotation)
            delta = effect->motion.held_rotation;
        else if (delta < -effect->motion.held_rotation)
            delta = -effect->motion.held_rotation;
    }
    work->ang.y += delta;
    if (work->ang.y > effect->motion.ang_aim.y)
        work->ang.y = effect->motion.ang_aim.y;
    else if (work->ang.y < effect->motion.ang_spd.y)
        work->ang.y = effect->motion.ang_spd.y;
    distance = sqrtf((player.x - AIM_ANCHOR(effect)->x) * (player.x - AIM_ANCHOR(effect)->x) +
                     (player.z - AIM_ANCHOR(effect)->z) * (player.z - AIM_ANCHOR(effect)->z));
    if (distance < effect->motion.accel) {
        int pitch = (int)((65536.0 / (2.0 * NJD_PI)) * atan2f(AIM_ANCHOR(effect)->y, distance));
        if (pitch > effect->motion.ang_aim.z) {
            work->ang.z = effect->motion.ang_aim.z;
            displacement = effect->motion.accel;
        } else {
            work->ang.z = pitch;
            displacement = effect->motion.accel * njCos(work->ang.z);
        }
    } else {
        work->ang.z = 0;
        displacement = effect->motion.accel;
    }
    {
        NJS_POINT3 origin = {0.f, 0.f, 0.f};
        NJS_VECTOR left = {-1.f, 0.f, 0.f};
        NJS_POINT3 offset = {0.f, 0.f, 0.f};
        NJS_POINT3 direction;
        offset.x = displacement;
        njPushMatrix(&nj_unit_matrix);
        njPushMatrixEx();
        njRotateY(0, effect->orientation->y);
        njCalcVector(0, &left, &direction);
        heading = (int)((65536.0 / (2.0 * NJD_PI)) * atan2f(direction.x, direction.z));
        njRotateY(0, 0x4000);
        njPopMatrixEx();
        njTranslate(0, AIM_ANCHOR(effect)->x, 0.f, AIM_ANCHOR(effect)->z);
        njRotateY(0, heading);
        njRotateY(0, work->ang.y);
        njTranslateV(0, &offset);
        njCalcPoint(0, &origin, &work->pos);
        njPopMatrix(1);
        work->pos.y = 1.f;
    }
}

void AimSetMode(task *tp, s8 mode)
{
    taskwk *work = tp->twp;
    work->mode = mode;
    work->smode = 0;
}

Angle3 *AimGetAngles(task *tp) { return &tp->twp->ang; }


#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njmatrix.h>

extern taskwk *playertwp[];

extern void ReturnGroboAimToCenter(task *);
extern void TrackGroboAimPlayer(task *);
extern task *CCL_GetObjectHitTask(task *);
extern signed char GroboAimPlayerInRange(task *);
extern void CreateSparkStreaks(int, NJS_POINT3 *, NJS_VECTOR *);
extern task *CreateGroboBeamFlash(task *, const NJS_POINT3 *, const Angle3 *);
extern int rand(void);

void GroboAimExecutor(task *tp)
{
    taskwk *work = tp->twp;
    task *hit;

    if (sa2GameState.timeStopMask)
        return;
    switch (work->mode) {
    case 0:
        ReturnGroboAimToCenter(tp);
        break;
    case 1:
        TrackGroboAimPlayer(tp);
        break;
    }
    hit = CCL_GetObjectHitTask(tp);
    if (hit)
        hit->twp->cwp->flag |= 0x20;
    CCL_Entry(tp);
    if (GroboAimPlayerInRange(tp))
        playertwp[0]->flag |= 4;
    {
        NJS_VECTOR direction = {1.f, .5f, 0.f};
        NJS_VECTOR velocity;
        njPushMatrix(&nj_unit_matrix);
        njRotateY(0, (int)(65536.f * (0.000030517578f * rand())));
        njCalcVector(0, &direction, &velocity);
        njPopMatrix(1);
        CreateSparkStreaks(5, &work->pos, &velocity);
        if (work->wtimer++ >= 5) {
            CreateGroboBeamFlash(tp, &work->pos, &work->ang);
            work->wtimer = 0;
        }
    }
}

#include <MAIN/scene_draw_api.h>

extern NJS_CNK_OBJECT AimModel;
// Draw the cached aim model at the task position.
void AimDisplay(task *tp)
{
    taskwk *work = tp->twp;
    njPushMatrixEx();
    njTranslateV(NULL, &work->pos);
    njCnkDrawCachedObject(&AimModel);
    njPopMatrixEx();
}

size_assert(CCL_INFO, 48);

CCL_INFO big_foot_boss_aim_collision_shapes[1] = {
ASSET_big_foot_boss_aim_collision_shapes
};

#include "assets/boss_fdogD/boss_joint_control.inc"

#include <include/boss/boss_flyingdog/aim_api.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/njmatrix.h>
f32 atan2f(f32 y, f32 x);

void ApplyCurrentJoint(FdogAimState *state);

FdogAimState *CreateJointControl(GJS_OBJECT *object, const NJS_POINT3 *anchor)
{
    FdogAimState *state;

    if (!object)
        return NULL;
    state = syCalloc(1, sizeof(FdogAimState));
    if (!state)
        return NULL;
    state->model = object;
    state->anchor = anchor;
    state->rest.x = state->model->ang[0];
    state->rest.y = state->model->ang[1];
    state->rest.z = state->model->ang[2];
    return state;
}

void FreeJointControl(FdogAimState *state)
{
    syFree( state );
}


void SetJointLimits(FdogAimState *state, const FdogAimSettings *settings)
{
    state->step = settings->step;
    state->maximum = settings->maximum;
    state->minimum = settings->minimum;
}


int ReturnJointToRest(FdogAimState *state)
{
    state->current.x = AdjustAngle(state->current.x, state->rest.x, state->step.x);
    state->current.y = AdjustAngle(state->current.y, state->rest.y, state->step.y);
    state->current.z = AdjustAngle(state->current.z, state->rest.z, state->step.z);
    ApplyCurrentJoint(state);
    if (state->current.x == 0 && state->current.y == 0 && state->current.z == 0)
        return 1;
    return 0;
}

void ApplyCurrentJoint(FdogAimState *state)
{
    state->model->ang[0] = state->current.x;
    state->model->ang[1] = state->current.y;
    state->model->ang[2] = state->current.z;
}

void ApplyLimitedJoint(FdogAimState *state, const Angle3 *angles)
{
    state->model->ang[0] = angles->x;
    state->model->ang[1] = angles->y;
    if (angles->z > state->maximum.z)
        state->model->ang[2] = state->maximum.z;
    else if (angles->z < state->minimum.z)
        state->model->ang[2] = state->minimum.z;
    else
        state->model->ang[2] = angles->z;
}

void RestoreJoint(FdogAimState *state)
{
    state->model->ang[0] = state->rest.x;
    state->model->ang[1] = state->rest.y;
    state->model->ang[2] = state->rest.z;
}
