/** Mad Space route platforms, including the motion they pass on to riders and carried hunt pieces. */
#include <common/wrapped_route_point.h>

s32 GetWrappedRoutePoint(PATH_TABLE *table, s32 count, s32 index, NJS_POINT3 *position,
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
#include <MAIN/angle_matrix_api.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/task/forcewk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>

#include <common/capture_callback_api.h>
#include <MAIN/chunk_shadow_api.h>
#include <OBJECT/capture_value_gc_types.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>

extern NJS_TEXLIST mad_space_scene_texture_list_05;
extern GJS_OBJECT mad_space_scene_object_03;
extern NJS_OBJECT mad_space_scene_object_04;
extern NJS_CNK_OBJECT mad_space_scene_object_05;

task *CreateRouteAttachment(task *, NJS_POINT3 *, s8, s8);
void AL_InitShadowCapture(void *, s32);
void AL_FreeShadowCapture(void *);
void AL_EndShadowCapture(void *);
void AL_DrawCapturedShadow(s32, NJS_POINT3 *, f32, void *);
void late_DrawModel(GJS_MODEL *);
void late_DrawModelWithColor(GJS_MODEL *, u32);

void MadSpaceRoutePlatformDest(task *);
void MadSpaceRoutePlatformDisp(task *);
void MadSpaceRoutePlatformShadowDisp(task *);
void MadSpaceRoutePlatformExec(task *);

/* The constructor places the capture state immediately after 0x5C bytes of platform work. */
#define CAPTURE_WORK(tp) ((CaptureState *)((u8 *)(tp)->mwp + 0x5C))

f32 atan2f(f32, f32);

extern f32 mad_space_wrapped_route_speed_step;
extern f32 mad_space_wrapped_route_speed_multiplier;
void SetRouteAttachment(task *, s32);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
s32 UpdateRoutePlatformTransform(task *, f32, NJS_VECTOR *);

typedef struct {
    NJS_OBJECT object;
    f32 fraction;
    s32 segment;
    f32 speed;
} RoutePlatformWork;

size_assert(RoutePlatformWork, 0x44);
static_assert(OFFSET_OF(RoutePlatformWork, fraction) == 0x38);
static_assert(OFFSET_OF(RoutePlatformWork, segment) == 0x3C);
#define PLATFORM_WORK(tp) ((RoutePlatformWork *)(tp)->mwp)

/* A type-1 route wraps both endpoints as it advances to the next segment. */
/* With propagation disabled, both samples keep their native position, pitch and roll stack offsets. */
#pragma push
#pragma opt_propagation off
s32 AdvanceWrappedRoute(PATH_TAG *route, s32 *index, f32 *fraction, f32 distance,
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
                nextA = GetWrappedRoutePoint(table, count, indices.first, &pointA, &pitchA, &rollA);
                nextB = GetWrappedRoutePoint(table, count, indices.second, &pointB, &pitchB, &rollB);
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
                nextA = GetWrappedRoutePoint(table, count, indices.first, &pointA, &pitchA, &rollA);
                nextB = GetWrappedRoutePoint(table, count, indices.second, &pointB, &pitchB, &rollB);
                length = njDistanceP2P(&pointA, &pointB);
                {
                    f32 covered = length * fractionOnSegment;
                    available = covered;
                    if (length - covered < 0.0f)
                        available = length;
                }
                if (- distance > available) {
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
                indices.first = nextA -1;
                indices.second = nextB -1;
            }
        }
    }
    return 0;
}
#pragma pop

typedef union {
    NJS_VECTOR vector;
    f32 component[3];
} RouteVector;

size_assert(RouteVector, 12);
static_assert(OFFSET_OF(NJS_VECTOR, y) == sizeof(f32));
static_assert(OFFSET_OF(NJS_VECTOR, z) == 2 * sizeof(f32));

/* The shadow platform samples 20 units ahead and ignores the route bank angles. */
#pragma push
#pragma opt_propagation off
s32 UpdateRoutePlatformTransform(task *tp, f32 distance, NJS_VECTOR *direction)
{
    RouteVector position;
    RouteVector lookahead;
    NJS_VECTOR tangent;
    NJS_VECTOR aheadTangent;
    RouteVector segment;
    f32 halfPitch;
    f32 halfRoll;
    s32 pitch;
    s32 roll;
    s32 aheadPitch;
    s32 aheadRoll;

    struct {
        s16 pitch;
        s16 roll;
    } bank;
    s32 aheadSegment;
    f32 aheadFraction;
    struct {
        u16 x;
        u16 z;
    } tiltDelta;
    u16 yawDelta;
    Angle3 targetAngles;
    RoutePlatformWork *platform;
    taskwk *work;
    s32 result;

    work = tp->twp;
    platform = PLATFORM_WORK(tp);
    result = AdvanceWrappedRoute((PATH_TAG *)tp->work.ptr, &platform->segment, &platform->fraction, distance,
                        &position.vector, &tangent, &pitch, &roll);
    pitch = roll = 0;
    aheadSegment = PLATFORM_WORK(tp)->segment;
    aheadFraction = PLATFORM_WORK(tp)->fraction;
    AdvanceWrappedRoute((PATH_TAG *)tp->work.ptr, &aheadSegment, &aheadFraction, 20.0f,
                        &lookahead.vector, &aheadTangent, &aheadPitch, &aheadRoll);
    aheadPitch = aheadRoll = 0;
    {
        f32 *out = segment.component;
        const f32 *ahead = lookahead.component;
        const f32 *start = position.component;

        *out++ = *ahead++ - *start++;
        *out++ = *ahead++ - *start++;
        *out = *ahead - *start;
    }
    if (direction != NULL) {
        *direction = segment.vector;
        njUnitVector(direction);
    }
    {
        f32 *component = segment.component;
        *component++ *= 0.5f;
        *component++ *= 0.5f;
        *component *= 0.5f;
    }
    {
        f32 *destination = work->posComponent;
        const f32 *half = segment.component;
        const f32 *start = position.component;

        *destination++ = *half++ + *start++;
        *destination++ = *half++ + *start++;
        *destination = *half + *start;
    }
    {
        u16 pitchDifference;
        u16 rollDifference;
        pitchDifference = (u32)aheadPitch - (u32)pitch;
        rollDifference = (u32)aheadRoll - (u32)roll;
        halfPitch = (f32)(s16)(pitchDifference & 0xffff);
        halfPitch *= 0.5f;
        halfRoll = (f32)(s16)(rollDifference & 0xffff);
        halfRoll *= 0.5f;
    }
    bank.pitch = (s16)halfPitch;
    targetAngles.x = (Angle)((u32)pitch + bank.pitch);
    bank.roll = (s16)halfRoll;
    targetAngles.z = (Angle)((u32)roll + bank.roll);
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njRotateX(NULL, (Angle)(0u - (u32)targetAngles.x));
    njRotateZ(NULL, (Angle)(0u - (u32)targetAngles.z));
    njCalcVector(NULL, &segment.vector, &segment.vector);
    njPopMatrixEx();
    targetAngles.y = (Angle)((65536.0 / (2.0 * NJD_PI)) * atan2f(segment.vector.x, segment.vector.z));
    if (distance == 0.0f) {
        work->ang = targetAngles;
    } else {
        NJS_VECTOR turn;
        tiltDelta.x = ((u32)targetAngles.x - (u32)work->ang.x) & 0xffff;
        turn.x = (f32)(s16)tiltDelta.x;
        turn.x *= 0.3f;
        yawDelta = ((u32)targetAngles.y - (u32)work->ang.y) & 0xffff;
        turn.y = (f32)(s16)yawDelta;
        turn.y *= 0.3f;
        tiltDelta.z = ((u32)targetAngles.z - (u32)work->ang.z) & 0xffff;
        turn.z = (f32)(s16)tiltDelta.z;
        turn.z *= 0.3f;
        work->ang.x = (Angle)((u32)work->ang.x + (s16)turn.x);
        work->ang.y = (Angle)((u32)work->ang.y + (s16)turn.y);
        work->ang.z = (Angle)((u32)work->ang.z + (s16)turn.z);
    }
    return result;
}
#pragma pop

void InitMadSpaceRoutePlatform(task *tp)
{
    taskwk *work = tp->twp;
    task *child;
    NJS_OBJECT *object;
    Angle x;
    Angle y;
    Angle z;
    u32 flags;
    f32 radius;

    tp->mwp = syCalloc(1, 0x5C + sizeof(CaptureState));
    if (tp->mwp) {
        tp->exec = MadSpaceRoutePlatformExec;
        tp->disp = MadSpaceRoutePlatformDisp;
        tp->dest = MadSpaceRoutePlatformDest;
        tp->disp_shad = MadSpaceRoutePlatformShadowDisp;
        AL_InitShadowCapture(CAPTURE_WORK(tp), 64);
        PLATFORM_WORK(tp)->fraction = 0.0f;
        PLATFORM_WORK(tp)->segment = 0;
        if ((s8)work->smode)
            UpdateRoutePlatformTransform(tp, 0.0f, NULL);
        else
            UpdateRoutePlatformTransform(tp, 180.0f, NULL);

        if (!(s8)work->smode) {
            child = CreateChildTask(6, InitMadSpaceRoutePlatform, tp);
            if (child) {
                task *attachment;

                child->twp->smode = 1;
                child->twp->pos = work->pos;
                child->twp->ang = work->ang;
                child->twp->btimer = work->btimer;
                if (work->btimer) {
                    attachment = CreateRouteAttachment(child, &work->pos, 7, work->btimer - 1);
                    if (attachment)
                        attachment->twp->btimer = 255;
                }
                child->work.ptr = tp->work.ptr;
            }
        }

        PLATFORM_WORK(tp)->object = mad_space_scene_object_04;
        object = &PLATFORM_WORK(tp)->object;
        object->evalflags &= ~3u;

        njPushMatrixEx();
        njUnitMatrix(NULL);
        njRotateZ(NULL, work->ang.z);
        njRotateX(NULL, work->ang.x);
        njRotateY(NULL, work->ang.y);
        GetMatrixAnglesZXY(&x, &y, &z);
        njPopMatrixEx();
        object->ang.z = z;
        object->ang.x = x;
        object->ang.y = y;
        object->pos.x = work->pos.x;
        object->pos.y = work->pos.y;
        object->pos.z = work->pos.z;

        flags = 0x08000001;
        radius = 15.0f + object->model->r;
        if (!(radius > 200.0f)) {
            if (radius > 100.0f)
                flags |= 0x20000000;
            else if (radius > 30.0f)
                flags |= 0x40000000;
            else
                flags |= 0x60000000;
        }
        LandAddMobileEntry(flags, tp, object);
    }
}

void MadSpaceRoutePlatformDest(task *tp)
{
    if (((NJS_OBJECT *)tp->mwp)->model)
        LandRemoveMobileEntry(tp, tp->mwp);
    AL_FreeShadowCapture(CAPTURE_WORK(tp));
    syFree(tp->mwp);
    tp->mwp = NULL;
}

void MadSpaceRoutePlatformDisp(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;

    njSetTexture(&mad_space_scene_texture_list_05);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateX(NULL, work->ang.x);
    njRotateY(NULL, work->ang.y);
    njCnkDrawModifierObject(&mad_space_scene_object_05);
    object = &mad_space_scene_object_03;
    njTranslateEx(&object->pos);
    late_DrawModel(object->model);
    njPopMatrixEx();
}

void MadSpaceRoutePlatformShadowDisp(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;
    CaptureState *capture = CAPTURE_WORK(tp);
    f32 extent = 2.0f;
    f32 offset = 0.0f;

    BeginStageObjectShadowCapture(capture, &work->pos, 0, 0, extent, offset);
    njSetTexture(&mad_space_scene_texture_list_05);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateX(NULL, work->ang.x);
    njRotateY(NULL, work->ang.y);
    object = &mad_space_scene_object_03;
    njTranslateEx(&object->pos);
    late_DrawModelWithColor(object->model, 0xff000000);
    njPopMatrixEx();
    AL_EndShadowCapture(CAPTURE_WORK(tp));
    AL_DrawCapturedShadow(2, &work->pos, 90.0f, CAPTURE_WORK(tp));
}

/** Reverses the platform at the route ends and carries any riders and attached hunt piece with it. */
void MadSpaceRoutePlatformExec(task *tp)
{
    RoutePlatformWork *platform;
    f32 distance;
    s32 reachedEnd;
    s32 player;
    taskwk *work;
    u8 mode;
    u8 nextMode;

    u8 framePad[16]; // stack padding
    NJS_VECTOR direction;
    Angle angleX;
    Angle angleY;
    Angle angleZ;
    NJS_POINT3 riderPoints[2];

    work = tp->twp;
    mode = work->mode;
    switch ((s8)mode) {
    case 0:
        work->mode = 1;
        break;
    case 2:
        work->mode = 3;
        break;
    case 1:
    case 3:
        if (EitherPlayerWithinSphere(&work->pos, 400.0f) != 0) {
            SE_CallV2_Timer(0, work, 1, 0, 0x1E, &work->pos);
            if ((tp->ctp != NULL) && ((u8)tp->ctp->twp->btimer == 0xFF)) {
                SetRouteAttachment(tp->ctp, 1);
            }
        }
        if ((s8)work->mode == 1) {
            distance = PLATFORM_WORK(tp)->speed;
        } else {
            distance = -PLATFORM_WORK(tp)->speed;
        }
        reachedEnd = UpdateRoutePlatformTransform(tp, distance, &direction);
        PLATFORM_WORK(tp)->speed += mad_space_wrapped_route_speed_step;
        PLATFORM_WORK(tp)->speed *= mad_space_wrapped_route_speed_multiplier;
        if (PLATFORM_WORK(tp)->speed < 1.0f) {
            PLATFORM_WORK(tp)->speed = 1.0f;
        }
        if (PLATFORM_WORK(tp)->speed > 13.0f) {
            PLATFORM_WORK(tp)->speed = 13.0f;
        }
        nextMode = work->mode;
        if (((((s8)nextMode == 1) && (PLATFORM_WORK(tp)->segment > 1)) ||
             (((s8)nextMode == 3) && (PLATFORM_WORK(tp)->segment <= 0))) &&
            reachedEnd != 0) {
            if ((s8)nextMode == 1) {
                work->mode = 2;
            } else {
                work->mode = 0;
            }
        }
        break;
    }
    if (PLATFORM_WORK(tp)->object.model != NULL) {
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateEx(&work->pos);
        njRotateZ(NULL, work->ang.z);
        njRotateX(NULL, work->ang.x);
        njRotateY(NULL, work->ang.y);
        if (((s8)work->smode == 1) && (tp->ctp != NULL)) {
            NJS_POINT3 childOffset;
            childOffset.x = 0.0f;
            childOffset.y = 15.0f;
            childOffset.z = 0.0f;
            njCalcPoint(NULL, &childOffset, &tp->ctp->twp->pos);
        }
        GetMatrixAnglesZXY(&angleX, &angleY, &angleZ);
        njRotateX(NULL, -PLATFORM_WORK(tp)->object.ang.x);
        njRotateY(NULL, -PLATFORM_WORK(tp)->object.ang.y);
        njRotateZ(NULL, -PLATFORM_WORK(tp)->object.ang.z);
        platform = PLATFORM_WORK(tp);
        njTranslate(NULL, -platform->object.pos.x, -platform->object.pos.y, -platform->object.pos.z);
        for (player = 0; player < 2; player++) {
            if (playertwp[player])
                njCalcPoint(NULL, &playertwp[player]->pos, &riderPoints[player]);
        }
        njPopMatrixEx();
        for (player = 0; player < 2; ++player) {
            if (playertwp[player] != NULL) {
                tp->fwp[player].pos_spd.x = riderPoints[player].x - playertwp[player]->pos.x;
                tp->fwp[player].pos_spd.y = riderPoints[player].y - playertwp[player]->pos.y;
                tp->fwp[player].pos_spd.z = riderPoints[player].z - playertwp[player]->pos.z;
                tp->fwp[player].ang_spd.x = angleX - PLATFORM_WORK(tp)->object.ang.x;
                tp->fwp[player].ang_spd.y = -(angleY - PLATFORM_WORK(tp)->object.ang.y);
                tp->fwp[player].ang_spd.z = angleZ - PLATFORM_WORK(tp)->object.ang.z;
            }
        }
        PLATFORM_WORK(tp)->object.pos.x = work->pos.x;
        PLATFORM_WORK(tp)->object.pos.y = work->pos.y;
        PLATFORM_WORK(tp)->object.pos.z = work->pos.z;
        PLATFORM_WORK(tp)->object.ang.x = angleX;
        PLATFORM_WORK(tp)->object.ang.y = angleY;
        PLATFORM_WORK(tp)->object.ang.z = angleZ;
        if (EitherPlayerWithinSphere(&PLATFORM_WORK(tp)->object.pos, 100.0f) != 0) {
            work->flag |= 0x100;
            return;
        }
        work->flag &= 0xFFFFFEFF;
    }
}

#include "src/STAGE/stg44_mad_space/assets/mad_space_scene_opaque_mesh.inc"
