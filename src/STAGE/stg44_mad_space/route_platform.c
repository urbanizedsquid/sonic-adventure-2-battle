#include <common/wrapped_route_point.h>


s32 GetPlatformPathPoint(PATH_TABLE *table, s32 count, s32 index, NJS_POINT3 *position,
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

/* A type-1 route wraps both endpoints as it advances to the next segment. */

#pragma push
#pragma opt_propagation off
s32 AdvancePlatformPath(PATH_TAG *route, s32 *index, f32 *fraction, f32 distance,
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
                nextA = GetPlatformPathPoint(table, count, indices.first, &pointA, &pitchA, &rollA);
                nextB = GetPlatformPathPoint(table, count, indices.second, &pointB, &pitchB, &rollB);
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
                nextA = GetPlatformPathPoint(table, count, indices.first, &pointA, &pitchA, &rollA);
                nextB = GetPlatformPathPoint(table, count, indices.second, &pointB, &pitchB, &rollB);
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
#include <MAIN/angle_matrix_api.h>

#include <OBJECT/gc_mobile_land_api.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/shinobi/sg_maloc.h>

#include <MAIN/chunk_shadow_api.h>
#include <MAIN/game_state.h>
#include <MAIN/scene_draw_api.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/task/forcewk.h>


extern f32 MadSpaceSceneryTextureGroupsFloatValue;
void SetRouteAttachment(task *tp, s32 state);
void GetMatrixAnglesZYX(Angle *x, Angle *y, Angle *z);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *position, f32 radius);

extern NJS_CNK_OBJECT LeadShadow;
extern NJS_CNK_OBJECT TrailingShadow;
extern NJS_TEXLIST LeadTextures;
extern NJS_TEXLIST TrailingTextures;
extern NJS_TEXLIST LightTexture;
extern GJS_OBJECT LeadModel;
extern GJS_OBJECT TrailingModel;
extern NJS_POINT3 LightPositions[2];

void late_DrawModel(GJS_MODEL *);
void late_DrawModelColor(GJS_MODEL *, u32);
u32 InterpolatePackedColors(u32, u32, f32);
void OnControl3D(u32);
void OffControl3D(u32);
void __njColorBlendingMode(s32, s32);

f32 atan2f(f32 y, f32 x);
extern NJS_OBJECT LeadPlatformObject;
extern NJS_OBJECT TrailingPlatformObject;
task *CreateRouteAttachment(task *, NJS_POINT3 *, s8, s8);
void DrawRoutePlatform(task *);
void UpdateRoutePlatform(task *);
void DestroyRoutePlatform(task *);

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

typedef union {
    NJS_VECTOR vector;
    f32 component[3];
} RouteVector;

size_assert(RouteVector, 12);
static_assert(OFFSET_OF(NJS_VECTOR, y) == sizeof(f32));
static_assert(OFFSET_OF(NJS_VECTOR, z) == 2 * sizeof(f32));

/* Sample the path at the platform and 30 units ahead. The midpoint sets its
 * position. Pitch and roll follow the banks, and yaw follows the chord. */
// Retains the two route samples and angle intermediates through lookahead and rotation, as in the neighboring path walker.

#pragma push
#pragma opt_propagation off
s32 AdvanceRoutePlatform(task *tp, f32 distance, NJS_VECTOR *direction)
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
    result = AdvancePlatformPath((PATH_TAG *)tp->work.ptr, &platform->segment, &platform->fraction, distance,
                        &position.vector, &tangent, &pitch, &roll);
    aheadSegment = PLATFORM_WORK(tp)->segment;
    aheadFraction = PLATFORM_WORK(tp)->fraction;
    AdvancePlatformPath((PATH_TAG *)tp->work.ptr, &aheadSegment, &aheadFraction, 30.0f,
                        &lookahead.vector, &aheadTangent, &aheadPitch, &aheadRoll);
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

void CreateRoutePlatform(task *tp)
{
    taskwk *work = tp->twp;
    task *child;
    NJS_OBJECT *object;
    Angle x;
    Angle y;
    Angle z;
    u32 flags;
    f32 radius;

    /* The constructor reserves 0x5C bytes. The known work prefix is 0x44. */
    tp->mwp = syCalloc(1, 0x5C);
    if (tp->mwp) {
        tp->exec = UpdateRoutePlatform;
        tp->disp = DrawRoutePlatform;
        tp->dest = DestroyRoutePlatform;
        PLATFORM_WORK(tp)->fraction = 0.0f;
        PLATFORM_WORK(tp)->segment = 0;
        if ((s8)work->smode)
            AdvanceRoutePlatform(tp, 0.0f, NULL);
        else
            AdvanceRoutePlatform(tp, 80.0f, NULL);

        if (!(s8)work->smode) {
            child = CreateChildTask(6, CreateRoutePlatform, tp);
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

        if ((s8)work->smode)
            PLATFORM_WORK(tp)->object = TrailingPlatformObject;
        else
            PLATFORM_WORK(tp)->object = LeadPlatformObject;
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

void DestroyRoutePlatform(task *tp)
{
    if (((NJS_OBJECT *)tp->mwp)->model)
        LandRemoveMobileEntry(tp, tp->mwp);
    syFree(tp->mwp);
    tp->mwp = NULL;
}

u32 RoutePlatformColor(const NJS_VECTOR *normal, f32 *brightness, u32 *color)
{
    NJS_VECTOR transformed;
    f32 depth;
    s32 alpha;

    njCalcVector(NULL, normal, &transformed);
    depth = transformed.z;
    if (depth < 0.0f)
        depth = 0.0f;
    *brightness = depth;
    if ((alpha = (s32)(255.0f * depth)) < 0)
        alpha = 0;
    if (alpha > 255)
        alpha = 255;
    return *color = ((u32)alpha << 24) + 0x00FFFFFF;
}

void LightRoutePlatform(const NJS_POINT3 *point)
{
    NJS_POINT3 view;
    f32 depthFactor = 0.001f;
    NJS_VECTOR normal;
    f32 brightness;
    u32 color;

    njCalcPoint(NULL, point, &view);
    view.z *= depthFactor;
    njScalor(&view);
    normal.x = 0.0f;
    normal.y = 0.0f;
    normal.z = -1.0f;
    njSetTexture(&LightTexture);
    RoutePlatformColor(&normal, &brightness, &color);
}

void DrawRoutePlatform(task *tp)
{
    f32 blend;
    f32 opacity;
    s32 nextPhase;
    s32 phase;
    s32 ticks;
    GJS_OBJECT *childModel;
    taskwk *work;

    work = tp->twp;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateX(NULL, work->ang.x);
    njRotateY(NULL, work->ang.y);
    if ((s8)work->smode != 0) {
        OnControl3D(0x2400U);
        njCnkDrawModifierObject(&TrailingShadow);
        njSetTexture(&TrailingTextures);
        njTranslateEx(&TrailingModel.pos);
        late_DrawModel(TrailingModel.model);
        OffControl3D(0x2400U);
    } else {
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 10);
        njDisableFog();
        gjSetFog();
        LightRoutePlatform(LightPositions);
        LightRoutePlatform(&LightPositions[1]);
        njEnableFog();
        gjSetFog();
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        njCnkDrawModifierObject(&LeadShadow);
        OnControl3D(0x2400U);
        njSetTexture(&LeadTextures);
        late_DrawModel(LeadModel.model);
        OffControl3D(0x2400U);
        ticks = sa2GameState.stageFrameCount % 15;
        phase = (sa2GameState.stageFrameCount / 15) & 7;
        nextPhase = (phase + 1) % 8;
        if (phase >= 5) {
            phase = 8 - phase;
        }
        if (nextPhase >= 5) {
            nextPhase = 8 - nextPhase;
        }
        childModel = LeadModel.child;
        njPushMatrixEx();
        njTranslate(NULL, 0.0f, 0.0f, 10.0f * (1.15f * (f32)nextPhase));
        late_DrawModel(childModel->model);
        njPopMatrixEx();
        blend = 2.0f * (0.5f - ((f32)ticks / 15.0f));
        opacity = blend;
        if (blend < 0.0f) {
            opacity = 0.0f;
        }
        njTranslate(NULL, 0.0f, 0.0f, 10.0f * (1.15f * (f32)phase));
        late_DrawModelColor(childModel->model, InterpolatePackedColors(0U, -1U, opacity));
    }
    njPopMatrixEx();
}

void UpdateRoutePlatform(task *tp)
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
        work->wtimer = 0;
        break;
    case 2:
        work->mode = 3;
        work->wtimer = 0;
        break;
    case 1:
    case 3:
        work->wtimer += 1;
        if (EitherPlayerWithinSphere(&work->pos, 400.0f) != 0) {
            SE_CallV2_Timer(0, work, 1, 0xA, 0x1E, &work->pos);
            if ((s32)(work->wtimer % 120) == 0) {
                SE_CallV2_Timer(1, tp, 1, -0xA, 0x3C, &work->pos);
            }
            if ((tp->ctp != NULL) && ((u8)tp->ctp->twp->btimer == 0xFF)) {
                SetRouteAttachment(tp->ctp, 1);
            }
        }
        if ((s8)work->mode == 1) {
            distance = PLATFORM_WORK(tp)->speed;
        } else {
            distance = -PLATFORM_WORK(tp)->speed;
        }
        reachedEnd = AdvanceRoutePlatform(tp, distance, &direction);
        PLATFORM_WORK(tp)->speed = MadSpaceSceneryTextureGroupsFloatValue;
        nextMode = work->mode;
        if (((((s8)nextMode == 1) && ((s32)PLATFORM_WORK(tp)->segment > 1)) || (((s8)nextMode == 3) && ((s32)PLATFORM_WORK(tp)->segment <= 0))) && (reachedEnd != 0)) {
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
            childOffset.y = 35.0f;
            childOffset.z = -25.0f;
            njCalcPoint(NULL, &childOffset, &tp->ctp->twp->pos);
        }
        GetMatrixAnglesZYX(&angleX, &angleY, &angleZ);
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
        if (EitherPlayerWithinSphere(&PLATFORM_WORK(tp)->object.pos, 250.0f) != 0) {
            work->flag |= 0x100;
            return;
        }
        work->flag &= 0xFFFFFEFF;
    }
}

#include "src/STAGE/stg44_mad_space/assets/mad_space_scenery_texture.inc"
