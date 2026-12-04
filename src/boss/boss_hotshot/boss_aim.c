/** Big Foot, Flying Dog and Hot Shot share a ground aiming target that tracks the player within each boss's turn limits. */
#include "assets/boss_hotshotD/boss_aim.inc"

#include "assets/boss_hotshotD/grobo_aim_mode.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[28];
    Uint32 end;
} CnkNormalStream28;

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[48];
    Uint32 end;
} CnkNormalStream48;

size_assert(CnkNormalStream28, 684);
size_assert(CnkNormalStream48, 1164);

Sint16 hot_shot_grobo_aim_models_chunk_object_model_polygons[44] = {
ASSET_hot_shot_grobo_aim_models_chunk_object_model_polygons
};

CnkNormalStream28 hot_shot_grobo_aim_models_chunk_object_model_vertices = {
ASSET_hot_shot_grobo_aim_models_chunk_object_model_vertices
};

NJS_CNK_MODEL hot_shot_grobo_aim_models_chunk_object_model = {
#include "assets/boss_hotshotD/hot_shot_grobo_aim_models_chunk_object_model.inc"
    hot_shot_grobo_aim_models_chunk_object_model_fields_0((Sint32 *)&hot_shot_grobo_aim_models_chunk_object_model_vertices, hot_shot_grobo_aim_models_chunk_object_model_polygons)
};

NJS_CNK_OBJECT hot_shot_grobo_aim_models_chunk_object = {
#include "assets/boss_hotshotD/hot_shot_grobo_aim_models_chunk_object.inc"
    hot_shot_grobo_aim_models_chunk_object_fields_0(&hot_shot_grobo_aim_models_chunk_object_model)
};

Sint16 hot_shot_grobo_aim_models_chunk_model_2_polygons[76] = {
ASSET_hot_shot_grobo_aim_models_chunk_model_2_polygons
};

CnkNormalStream48 hot_shot_grobo_aim_models_chunk_model_2_vertices = {
ASSET_hot_shot_grobo_aim_models_chunk_model_2_vertices
};

NJS_CNK_MODEL hot_shot_grobo_aim_models_chunk_model_2 = {
#include "assets/boss_hotshotD/hot_shot_grobo_aim_models_chunk_model_2.inc"
    hot_shot_grobo_aim_models_chunk_model_2_fields_0((Sint32 *)&hot_shot_grobo_aim_models_chunk_model_2_vertices, hot_shot_grobo_aim_models_chunk_model_2_polygons)
};

NJS_CNK_OBJECT AimModel = {
#include "assets/boss_hotshotD/A/imModel.inc"
    imModel_fields_0(&hot_shot_grobo_aim_models_chunk_model_2, &hot_shot_grobo_aim_models_chunk_object)
};

#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"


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
extern CCL_INFO hot_shot_boss_aim_collision_shapes[];
void GroboAimDestroy(task *);
void AimDisplay(task *);
void GroboAimExecutor(task *);

typedef struct {
    motionwk motion;
    const NJS_POINT3 *target;
    const Angle3 *orientation;
} BossAimWork;
size_assert(BossAimWork, 0x48);
#define AIM_ANCHOR(aim) ((const NJS_POINT3 *)(aim)->motion.work.ptr)

task *CreateGroboAim(task *parent, const BossAimConfig *setup)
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
    CCL_Init(tp, hot_shot_boss_aim_collision_shapes, 1, 3);
    tp->twp->cwp->flag &= ~0x40;
    tp->disp = AimDisplay;
    tp->dest = GroboAimDestroy;
    return tp;
}

void GroboAimDestroy(task *tp) {}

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

void SetGroboAimMode(task *tp, u8 mode)
{
    taskwk *work = tp->twp;
    work->mode = mode;
    work->smode = 0;
}

Angle3 *GetGroboAimAngles(task *tp) { return &tp->twp->ang; }

const NJS_VECTOR shared_aim_collision_update_vector_records={1,0.5f,0};

const float shared_aim_collision_update_float_values_1[]={65536.0f};

const float shared_aim_collision_update_float_values_2[]={0.000030517578125f};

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
        NJS_VECTOR direction = shared_aim_collision_update_vector_records;
        NJS_VECTOR velocity;
        njPushMatrix(&nj_unit_matrix);
        njRotateY(0, (int)(shared_aim_collision_update_float_values_1[0] * (shared_aim_collision_update_float_values_2[0] * rand())));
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

CCL_INFO hot_shot_boss_aim_collision_shapes[1] = {
ASSET_hot_shot_boss_aim_collision_shapes
};
