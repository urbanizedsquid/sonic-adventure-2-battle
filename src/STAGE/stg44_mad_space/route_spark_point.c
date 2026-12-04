#include "src/STAGE/stg44_mad_space/assets/mad_space_scene_miu128_meh001_texture.inc"

#include "assets/stg44D/route_spark_point.inc"

#include <common/wrapped_route_point.h>


s32 GetRouteSparkPathPoint(PATH_TABLE *table, s32 count, s32 index, NJS_POINT3 *position,
                         Angle *angleX, Angle *angleZ)
{
    const RoutePoint *points = (const RoutePoint *)table;

    while (index < 0) {
        index += count;
    }
    while (index >= count) {
        index -= count;
    }

    *position = points[index].position;
    *angleX = points[index].slangx;
    *angleZ = points[index].slangz;
    return index;
}






#include <common/wrapped_route.h>

#include <stdlib.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/shinobi/sg_maloc.h>
#include <common/debris_velocity.h>
#include <MAIN/scene_draw_api.h>
#include <OBJECT/particle_gc_phase_local.h>

typedef struct RouteSparkWork {
    f32 fraction;
    s32 segment;
} RouteSparkWork;
size_assert(RouteSparkWork, 8);

s32 CheckRangeOut(task *);
task *CCL_IsHitPlayer(task *);
void DeadOut(task *);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
u32 InterpolatePackedColors(u32, u32, f32);
void DrawChunkModelColorMultiply(NJS_CNK_MODEL *, u32);
s8 SE_CallAtPoint(s32, const void *, s32, s16, const NJS_POINT3 *);
GC_FLOAT_PHASE_PARTICLE *AL_CreateFastAnimatedParticle(const NJS_POINT3 *, const NJS_VECTOR *, f32, f32);
extern DebrisVelocityCreator EfCrash3DExplicitNoSpin;

extern NJS_TEXLIST mad_space_scene_texture_list_09_01;
extern NJS_TEXLIST mad_space_scene_texture_list_12_01;
extern NJS_TEXLIST mad_space_scene_texture_list_11_01;
extern NJS_TEXLIST mad_space_scene_texture_list_10_01;
extern NJS_CNK_OBJECT mad_space_scene_object_227;
extern NJS_CNK_OBJECT mad_space_scene_object_229;
extern NJS_CNK_OBJECT mad_space_scene_object_230;
extern NJS_CNK_OBJECT mad_space_scene_object_228;
extern u32 MadSpaceMadSpaceRouteAndCollisionSignedWord;
extern f32 MadSpaceMadSpaceRouteAndCollisionFloatValue_01;
extern f32 MadSpaceMadSpaceRouteAndCollisionFloatValue_02;
extern CCL_INFO MadSpaceSceneCollisionShapes_01[];
extern CCL_INFO MadSpaceMadSpaceRouteAndCollisionCollisionShapes_01[];
extern CCL_INFO MadSpaceMadSpaceRouteAndCollisionCollisionShapes_02[];

void ObjectFireballDest(task *);
void ObjectFireballDisp(task *);
void ObjectFireballExec(task *);
void DestroyRouteSpark(task *);
void DrawRouteSpark(task *);
void UpdateRouteSpark(task *);

#define SPARK_RANDOM() (0.000030517578125f * (f32)rand())

/* A type-1 route wraps both endpoints as it advances to the next segment. */

#pragma push
#pragma opt_propagation off
s32 AdvanceRouteSparkPath(PATH_TAG *route, s32 *index, f32 *fraction, f32 distance,
                        NJS_POINT3 *position, NJS_VECTOR *direction, Angle *pitch, Angle *roll)
{
    struct {
        s32 first;
        s32 second;
    } indices;
    NJS_POINT3 pointA;
    NJS_POINT3 pointB;
    Angle pitchA;
    Angle rollA;
    Angle pitchB;
    Angle rollB;
    s32 nextA;
    s32 nextB;
    f32 fractionOnSegment;
    f32 length;
    f32 available;
    f32 weightA;
    f32 weightB;
    s32 count;
    PATH_TABLE *table;
    if (route->pathtype == 1) {
        count = route->points;
        table = route->tblhead;
        if (distance > 0.0f) {
            s32 origin = *index;
            indices.first = origin;
            indices.second = origin + 1;
            fractionOnSegment = *fraction;
            for (;;) {
                nextA = GetRouteSparkPathPoint(table, count, indices.first, &pointA, &pitchA, &rollA);
                nextB = GetRouteSparkPathPoint(table, count, indices.second, &pointB, &pitchB, &rollB);
                length = njDistanceP2P(&pointA, &pointB);
                available = length - length * fractionOnSegment;
                if (available < 0.0f)
                    available = 0.0f;
                if (distance > available) {
                    distance -= available;
                } else {
                    NJS_VECTOR weightedA;
                    NJS_VECTOR weightedB;
                    struct {
                        Angle pitch;
                        Angle roll;
                    } angleDelta;
                    f32 blend;
                    available -= distance;
                    blend = available / length;
                    weightA = blend;
                    weightB = 1.0f - blend;
                    if ((1.0f - blend) < 0.0f) {
                        weightB = 0.0f;
                        weightA = 1.0f;
                    }
                    *index = nextA;
                    *fraction = weightB;
                    weightedA.x = pointA.x * weightA;
                    weightedB.x = pointB.x * weightB;
                    position->x = weightedA.x + weightedB.x;
                    weightedA.y = pointA.y * weightA;
                    weightedB.y = pointB.y * weightB;
                    position->y = weightedA.y + weightedB.y;
                    weightedA.z = pointA.z * weightA;
                    weightedB.z = pointB.z * weightB;
                    position->z = weightedA.z + weightedB.z;
                    {
                        f32 pitchDelta;
                        f32 rollDelta;
                        angleDelta.pitch = (pitchB - pitchA) & 0xffff;
                        pitchDelta = (f32)(s16)angleDelta.pitch;
                        pitchDelta *= weightB;
                        angleDelta.roll = (rollB - rollA) & 0xffff;
                        rollDelta = (f32)(s16)angleDelta.roll;
                        rollDelta *= weightB;
                        *pitch = (s16)pitchDelta + pitchA;
                        *roll = (s16)rollDelta + rollA;
                    }
                    if (direction) {
                        f32 *out = &direction->x;
                        const f32 *from = &pointB.x;
                        const f32 *to = &pointA.x;
                        *out++ = *from++ - *to++;
                        *out++ = *from++ - *to++;
                        *out = *from - *to;
                    }
                    return 0;
                }
                fractionOnSegment = 0.0f;
                indices.first = nextA + 1;
                indices.second = nextB + 1;
            }
        } else {
            s32 origin = *index;
            indices.first = origin;
            indices.second = origin + 1;
            fractionOnSegment = *fraction;
            for (;;) {
                nextA = GetRouteSparkPathPoint(table, count, indices.first, &pointA, &pitchA, &rollA);
                nextB = GetRouteSparkPathPoint(table, count, indices.second, &pointB, &pitchB, &rollB);
                length = njDistanceP2P(&pointA, &pointB);
                {
                    f32 covered = length * fractionOnSegment;
                    available = covered;
                    if (length - covered < 0.0f)
                        available = length;
                }
                if (-distance > available) {
                    distance += available;
                } else {
                    NJS_VECTOR weightedA;
                    NJS_VECTOR weightedB;
                    struct {
                        Angle pitch;
                        Angle roll;
                    } angleDelta;
                    f32 blend;
                    available += distance;
                    blend = available / length;
                    weightB = blend;
                    weightA = 1.0f - blend;
                    if ((1.0f - blend) < 0.0f) {
                        weightB = 1.0f;
                        weightA = 0.0f;
                    }
                    *index = nextA;
                    *fraction = weightB;
                    weightedA.x = pointA.x * weightA;
                    weightedB.x = pointB.x * weightB;
                    position->x = weightedA.x + weightedB.x;
                    weightedA.y = pointA.y * weightA;
                    weightedB.y = pointB.y * weightB;
                    position->y = weightedA.y + weightedB.y;
                    weightedA.z = pointA.z * weightA;
                    weightedB.z = pointB.z * weightB;
                    position->z = weightedA.z + weightedB.z;
                    {
                        f32 pitchDelta;
                        f32 rollDelta;
                        angleDelta.pitch = (pitchB - pitchA) & 0xffff;
                        pitchDelta = (f32)(s16)angleDelta.pitch;
                        pitchDelta *= weightB;
                        angleDelta.roll = (rollB - rollA) & 0xffff;
                        rollDelta = (f32)(s16)angleDelta.roll;
                        rollDelta *= weightB;
                        *pitch = (s16)pitchDelta + pitchA;
                        *roll = (s16)rollDelta + rollA;
                    }
                    if (direction) {
                        f32 *out = &direction->x;
                        const f32 *from = &pointB.x;
                        const f32 *to = &pointA.x;
                        *out++ = *from++ - *to++;
                        *out++ = *from++ - *to++;
                        *out = *from - *to;
                    }
                    return 0;
                }
                fractionOnSegment = 1.0f;
                indices.first = nextA - 1;
                indices.second = nextB - 1;
            }
        }
    }
    return 0;
}
#pragma pop

void ObjectFireball(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->exec = ObjectFireballExec;
        tp->disp = ObjectFireballDisp;
        tp->dest = ObjectFireballDest;
        CCL_Init(tp, MadSpaceSceneCollisionShapes_01, 1, 4);
    }
}

void ObjectFireballDest(task *tp)
{
}

void ObjectFireballDisp(task *tp)
{
    taskwk *work = tp->twp;
    struct {
        Angle phase;
        f32 weight;
    } pulse;
    NJS_COLOR white;
    NJS_COLOR tint;
    njSetTexture(&mad_space_scene_texture_list_09_01);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateEx(&work->ang, 0);
    if (work->wtimer) {
        pulse.phase = work->wtimer * 0x500;
        pulse.weight = njSin(pulse.phase);
        if (pulse.weight < 0.0f)
            pulse.weight = 0.0f;
        white.color = 0xffffffff;
        tint.color = InterpolatePackedColors(white.color, 0xffff2020, pulse.weight);
        DrawChunkModelColorMultiply(mad_space_scene_object_227.model, tint.color);
    } else
        njCnkDrawDirectModel(mad_space_scene_object_227.model);
    njPopMatrixEx();
}

void ObjectFireballExec(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 local;
    NJS_POINT3 position;
    NJS_VECTOR velocity;
    NJS_VECTOR worldVelocity;
    Angle3 angle;
    NJS_POINT3 smokePosition;
    NJS_VECTOR smokeVelocity;
    NJS_CNK_MODEL *model;
    NJS_TEXLIST *textures;
    GC_FLOAT_PHASE_PARTICLE *smoke;
    f32 random;
    s32 i;
    u16 timer;
    if (!CheckRangeOut(tp)) {
        EitherPlayerWithinSphere(&work->pos, 500.0f);
        if (CCL_IsHitPlayer(tp) != NULL || work->wtimer > 120) {
            work->smode = 1;
            local.y = work->cwp->info->a;
            local.x = 0.0f;
            local.z = 0.0f;
            velocity.x = 0.0f;
            velocity.z = 0.0f;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateEx(&work->pos);
            njPushMatrixEx();
            for (i = 0; i < 20; ++i) {
                random = SPARK_RANDOM();
                velocity.y = 1.0f + 2.0f * random;
                local.y = 0.5f * (work->cwp->info->a * (1.0f + random));
                angle.y = 0;
                njRotateZ(NULL, angle.z = (s32)(182.04445f * (720.0f * SPARK_RANDOM())));
                njRotateX(NULL, angle.x = (s32)(182.04445f * (720.0f * SPARK_RANDOM())));
                njCalcPoint(NULL, &local, &position);
                njCalcVector(NULL, &velocity, &worldVelocity);
                if (i < 5) {
                    model = mad_space_scene_object_230.model;
                    textures = &mad_space_scene_texture_list_12_01;
                } else {
                    model = mad_space_scene_object_229.model;
                    textures = &mad_space_scene_texture_list_11_01;
                }
                worldVelocity.y += 0.5f;
                EfCrash3DExplicitNoSpin(&position, &angle, -100000.0f, &worldVelocity, model, NULL, textures, 0x2000);
                SE_CallAtPoint(9, NULL, 0, -45, &work->pos);
                njPopMatrixEx();
                njPushMatrixEx();
            }
            njPopMatrix(2);
            if (tp->ocp != NULL)
                DeadOut(tp);
            else
                FreeTask(tp);
        } else
            CCL_Entry(tp);
        timer = work->wtimer;
        if (timer != 0)
            work->wtimer = timer + 1;
        else if (EitherPlayerWithinSphere(&work->pos, 30.0f + work->scl.x) != 0)
            work->wtimer = 1;
        if (SPARK_RANDOM() < 0.2f) {
            smokeVelocity.x = 2.0f * (SPARK_RANDOM() - 0.5f);
            smokeVelocity.y = SPARK_RANDOM() - 0.2f;
            smokeVelocity.z = 2.0f * (SPARK_RANDOM() - 0.5f);
            smokePosition = work->pos;
            smoke = AL_CreateFastAnimatedParticle(&smokePosition, &smokeVelocity, MadSpaceMadSpaceRouteAndCollisionFloatValue_01 + MadSpaceMadSpaceRouteAndCollisionFloatValue_02 * SPARK_RANDOM(), 0.0f);
            if (smoke != NULL)
                smoke->color = MadSpaceMadSpaceRouteAndCollisionSignedWord;
        }
    }
}

s32 MoveRouteSpark(task *tp, f32 distance)
{
    taskwk *work = tp->twp;
    taskwk *parent = tp->ptp->twp;
    RouteSparkWork *state = (RouteSparkWork *)tp->mwp;
    NJS_POINT3 point;
    NJS_VECTOR direction;
    Angle pitch;
    Angle roll;
    s32 result;
    f32 scale;
    result = AdvanceRouteSparkPath(tp->ptp->work.ptr, &state->segment, &state->fraction, distance, &point, &direction, &pitch, &roll);
    scale = 1.0f + tp->ptp->twp->scl.y;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(&parent->pos);
    njRotateEx(&parent->ang, 0);
    njScale(NULL, scale, scale, scale);
    njCalcPoint(NULL, &point, &work->pos);
    njPopMatrixEx();
    return result;
}

void ObjectFb2ChildInit(task *tp)
{
    tp->mwp = syCalloc(1, sizeof(RouteSparkWork));
    if (tp->mwp) {
        tp->exec = UpdateRouteSpark;
        tp->disp = DrawRouteSpark;
        tp->dest = DestroyRouteSpark;
        ((RouteSparkWork *)tp->mwp)->fraction = 0.0f;
        ((RouteSparkWork *)tp->mwp)->segment = 0;
        tp->work = tp->ptp->work;
        MoveRouteSpark(tp, 0.0f);
        if (tp->ptp->twp->scl.z >= 1.0f)
            CCL_Init(tp, MadSpaceMadSpaceRouteAndCollisionCollisionShapes_01, 1, 4);
        else
            CCL_Init(tp, MadSpaceMadSpaceRouteAndCollisionCollisionShapes_02, 1, 4);
    }
}

void DestroyRouteSpark(task *tp)
{
    syFree(tp->mwp);
    tp->mwp = NULL;
}

void DrawRouteSpark(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture(&mad_space_scene_texture_list_10_01);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateX(NULL, work->ang.x);
    njRotateY(NULL, work->ang.y);
    njCnkDrawDirectModel(mad_space_scene_object_228.model);
    njPopMatrixEx();
}

void UpdateRouteSpark(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 position;
    NJS_VECTOR velocity;
    GC_FLOAT_PHASE_PARTICLE *particle;
    CCL_Entry(tp);
    if (SPARK_RANDOM() < 0.2f) {
        velocity.x = 2.0f * (SPARK_RANDOM() - 0.5f);
        velocity.y = 2.0f * (SPARK_RANDOM() - 0.5f);
        velocity.z = 2.0f * (SPARK_RANDOM() - 0.5f);
        position = work->pos;
        particle = AL_CreateFastAnimatedParticle(&position, &velocity, MadSpaceMadSpaceRouteAndCollisionFloatValue_01 + MadSpaceMadSpaceRouteAndCollisionFloatValue_02 * SPARK_RANDOM(), 0.0f);
        if (particle)
            particle->color = MadSpaceMadSpaceRouteAndCollisionSignedWord;
    }
    work->ang.x += 0xb6;
    work->ang.y += 0x7f;
    work->ang.z += 0x12;
    MoveRouteSpark(tp, 0.5f + tp->ptp->twp->scl.x);
    EitherPlayerWithinSphere(&work->pos, 500.0f);
}

#undef SPARK_RANDOM

/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>
typedef char VerifyCollisionSize[sizeof(CCL_INFO)==48?1:-1];
typedef char VerifyCollisionForm[offsetof(CCL_INFO,form)==1?1:-1];
typedef char VerifyCollisionAttr[offsetof(CCL_INFO,attr)==4?1:-1];
typedef char VerifyCollisionCenter[offsetof(CCL_INFO,center)==8?1:-1];
typedef char VerifyCollisionDimension[offsetof(CCL_INFO,a)==20?1:-1];
typedef char VerifyCollisionAngles[offsetof(CCL_INFO,angx)==36?1:-1];

CCL_INFO MadSpaceSceneCollisionShapes_01[1] = {
ASSET_MadSpaceSceneCollisionShapes_01
};

#include <common/wrapped_route.h>
#include <samt/sonic/task.h>

extern PATH_TAG MadSpaceMadSpaceRouteAndCollisionPath;
s32 CheckRangeOut(task *tp);
void ObjectFb2ChildInit(task *tp);

void ObjectFb2(task *tp)
{
    u8 pad[8]; // stack padding

    if (CheckRangeOut(tp) == 0) {
        tp->work.ptr = &MadSpaceMadSpaceRouteAndCollisionPath;
        if (tp->ctp == NULL) {
            CreateChildTask(IM_TWK | IM_FWK, ObjectFb2ChildInit, tp);
        }
    }
}


#include "src/STAGE/stg44_mad_space/assets/mad_space_route_and_collision.inc"
