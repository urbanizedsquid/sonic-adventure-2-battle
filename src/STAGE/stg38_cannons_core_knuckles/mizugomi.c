/** Underwater specks drift around the player and respawn at the edges of the visible field. */
#include "assets/stg38D/mizugomi.inc"

/* Mizugomi particle groups follow the primary player/camera center. */
#include <common/mizugomi_field.h>

extern MizugomiHarmonic CannonsCoreKnucklesMizugomiWaves[3];
extern NJS_TEXLIST CannonsCoreKnucklesMiuTextureNamesTextureList;
extern char MizugomiExecTaskName[13];
extern f32 CannonsCoreKnucklesMizugomiSceneControlsFloatValue_01;
extern f32 CannonsCoreKnucklesMizugomiSceneControlsFloatValue_02;
extern f32 CannonsCoreKnucklesMizugomiSceneControlsFloatValue_03;
extern f32 CannonsCoreKnucklesMizugomiSceneControlsFloatValue_04;
extern f32 CannonsCoreKnucklesMizugomiSceneControlsFloatValue_05;
extern f32 CannonsCoreKnucklesMizugomiSceneControlsFloatValue_06;
extern f32 CannonsCoreKnucklesMizugomiSceneControlsFloatValue_07;
extern f32 CannonsCoreKnucklesMizugomiSceneControlsFloatValue_08;
extern f32 CannonsCoreKnucklesMizugomiSceneControlsFloatValue_09;
extern f32 CannonsCoreKnucklesMizugomiSceneControlsFloatValue_10;
extern u32 CannonsCoreKnucklesMizugomiUnsignedWord;
void GolemPolarPosition(int, f32, f32 *, f32 *);
void RotateStageVectorXZ(f32, f32, int, NJS_VECTOR *);
#include <stdlib.h>

void MizugomiGetCenter(NJS_POINT3 *position)
{
    if (pCameraLocations[0]) {
        position->x = 0.5f * (playertwp[0]->pos.x + pCameraLocations[0]->pos.x);
        position->y = 0.5f * (playertwp[0]->pos.y + pCameraLocations[0]->pos.y);
        position->z = 0.5f * (playertwp[0]->pos.z + pCameraLocations[0]->pos.z);
    } else *position = playertwp[0]->pos;
}

f32 MizugomiEvaluateWaves(const MizugomiHarmonic *harmonic, int count, u32 phase)
{
    f32 value = 0.0f;
    phase &= 0xFFFF;
    while (count--) {
        value += harmonic->amplitude * njSin((Angle)((u32)harmonic->frequency * phase));
        ++harmonic;
    }
    return value;
}

void MizugomiRandomPoint(NJS_POINT3 *point, f32 radius, u8 edge)
{
    if (edge) {
        point->x = 0.0f;
        point->y = radius - 5.0f * (0.000030517578125f * (f32)rand());
        point->z = 0.0f;
    } else {
        point->x = 0.0f;
        point->y = radius * (0.000030517578125f * (f32)rand());
        point->z = 0.0f;
    }
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njRotateZ(NULL, (Angle)(182.04445f * (360.0f * (0.000030517578125f * (f32)rand()))));
    njRotateX(NULL, (Angle)(182.04445f * (360.0f * (0.000030517578125f * (f32)rand()))));
    njCalcPoint(NULL, point, point);
    njPopMatrix(1);
}

task *MizugomiCreate(int player, int count, task **owner)
{
    task *tp;
    taskwk *work;
    int i;
    if (!playertwp[player]) return NULL;
    tp = CreateElementalTask(2, LEV_1, MizugomiExec, MizugomiExecTaskName);
    if (tp) {
        work = tp->twp;
        MizugomiGetCenter(&tp->twp->pos);
        work->btimer = (u8)player;
        tp->mwp = (struct motionwk *)syCalloc(1, sizeof(MizugomiFieldWork));
        if (!tp->mwp) {
            DestroyTask(tp);
            return NULL;
        }
        ((MizugomiWork *)tp->mwp)->points = syCalloc((u32)count, sizeof(NJS_VECTOR));
        if (!((MizugomiWork *)tp->mwp)->points) {
            syFree(tp->mwp);
            tp->mwp = NULL;
            DestroyTask(tp);
            return NULL;
        }
        tp->disp_dely = MizugomiDisplay;
        tp->exec = MizugomiExec;
        tp->dest = MizugomiDestroy;
        ((MizugomiWork *)tp->mwp)->count = count;
        for (i = 0; i < count; ++i)
            MizugomiRandomPoint(&((MizugomiWork *)tp->mwp)->points[i], CannonsCoreKnucklesMizugomiSceneControlsFloatValue_01, 0);
        ((MizugomiWork *)tp->mwp)->owner = owner;
        if (owner) *owner = tp;
        return tp;
    }
    return NULL;
}

void MizugomiExec(task *tp)
{
    taskwk *work;
    NJS_POINT3 center;
    f32 distanceSquared;
    NJS_VECTOR offset;
    f32 dx;
    f32 dy;
    f32 dz;
    int i;
    int count;
    NJS_VECTOR *point;
    Angle angle;

    work = tp->twp;
    if (!playertwp[work->btimer]) { DestroyTask(tp); return; }
    if (sa2GameState.timeStopMask) return;
    MizugomiGetCenter(&center);
    dx = -center.x + work->pos.x;
    dy = -center.y + work->pos.y;
    dz = -center.z + work->pos.z;
    work->pos = center;
    if (work->mode != 1) {
        angle = (Angle)((f32)sa2GameState.stageFrameCount * CannonsCoreKnucklesMizugomiSceneControlsFloatValue_10);
        offset.x = 0.0f;
        offset.y = fabsf(MizugomiEvaluateWaves(CannonsCoreKnucklesMizugomiWaves, 3, sa2GameState.stageFrameCount));
        offset.z = 0.0f;
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njRotateX(NULL, (Angle)((u32)angle * 2));
        njRotateZ(NULL, angle);
        njCalcVector(NULL, &offset, &offset);
        njPopMatrix(1);
        dx += offset.x;
        dy += 0.5f * offset.y;
        dz += offset.z;
        count = ((MizugomiWork *)tp->mwp)->count;
        point = ((MizugomiWork *)tp->mwp)->points;
        for (i = 0; i < count; ++i, ++point) {
            f32 x = point->x;
            f32 y = point->y;
            f32 z = point->z;
            x += dx; y += dy; z += dz;
            distanceSquared = z * z + (x * x + y * y);
            if (distanceSquared > CannonsCoreKnucklesMizugomiSceneControlsFloatValue_01 * CannonsCoreKnucklesMizugomiSceneControlsFloatValue_01)
                MizugomiRandomPoint(point, CannonsCoreKnucklesMizugomiSceneControlsFloatValue_01 - 0.000030517578125f * (f32)rand(), 1);
            else { point->x = x; point->y = y; point->z = z; }
        }
    }
}

void MizugomiDisplay(task *tp)
{
    if (!tp->twp->mode) {
        njDisableFog();
        gjSetFog();
        njPushMatrixEx();
        njTranslateV(NULL, &tp->twp->pos);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 10);
        njSetTexture(&CannonsCoreKnucklesMiuTextureNamesTextureList);
        njSetTextureNum(0);
        late_BeginParticleQuads(1);
        late_DrawParticleList(((MizugomiWork *)tp->mwp)->points,
                    ((MizugomiWork *)tp->mwp)->count, 0.0f,
                    CannonsCoreKnucklesMizugomiSceneControlsFloatValue_02, CannonsCoreKnucklesMizugomiSceneControlsFloatValue_02, CannonsCoreKnucklesMizugomiUnsignedWord, 0);
        late_EndParticleQuads();
        njPopMatrix(1);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        njEnableFog();
        gjSetFog();
    }
}

void MizugomiDestroy(task *tp)
#define MIZUGOMI_DESTROY_OWNER ((MizugomiWork *)tp->mwp)->owner
#define MIZUGOMI_DESTROY_POINTS ((MizugomiWork *)tp->mwp)->points
{
    if (MIZUGOMI_DESTROY_OWNER && *MIZUGOMI_DESTROY_OWNER == tp)
        *MIZUGOMI_DESTROY_OWNER = NULL;
    syFree(MIZUGOMI_DESTROY_POINTS);
    syFree(tp->mwp);
    tp->mwp = NULL;
}
#undef MIZUGOMI_DESTROY_POINTS
#undef MIZUGOMI_DESTROY_OWNER

void DestroyOffsetField(task *tp)
{
    if (((MizugomiFieldWork *)(tp)->mwp)->base.owner && *((MizugomiFieldWork *)(tp)->mwp)->base.owner == tp)
        *((MizugomiFieldWork *)(tp)->mwp)->base.owner = NULL;
    syFree(((MizugomiFieldWork *)(tp)->mwp)->base.points);
    syFree(((MizugomiFieldWork *)(tp)->mwp)->offsets);
    syFree(tp->mwp);
    tp->mwp = NULL;
}

void SampleRisingPoint(NJS_POINT3 *point, f32 height, f32 radius)
{
    GolemPolarPosition((int)(65536.0f * (0.000030517578125f * (f32)rand())),
                        0.8f * (radius * (0.000030517578125f * (f32)rand())),
                        &point->x, &point->z);
    point->y = height * (0.000030517578125f * (f32)rand());
}

task *CreateRisingField(task *parent, s32 player, s32 count, task **owner)
{
    task *tp;

    if (!playertwp[player])
        return NULL;
    tp = CreateChildTask(2, UpdateRisingField, parent);
    if (tp) {
        taskwk *work = tp->twp;
        int i;

        tp->mwp = syCalloc(1, sizeof(MizugomiFieldWork));
        if (!tp->mwp) {
            DestroyTask(tp);
            return NULL;
        }
        ((MizugomiFieldWork *)(tp)->mwp)->base.points = syCalloc(count, sizeof(NJS_POINT3));
        if (!((MizugomiFieldWork *)(tp)->mwp)->base.points) {
            syFree(tp->mwp);
            tp->mwp = NULL;
            DestroyTask(tp);
            return NULL;
        }
        tp->disp_dely = DrawPointField;
        tp->exec = UpdateRisingField;
        tp->dest = MizugomiDestroy;
        work->pos = parent->twp->pos;
        ((MizugomiFieldWork *)(tp)->mwp)->base.count = count;
        for (i = 0; i < count; ++i)
            SampleRisingPoint(&((MizugomiFieldWork *)(tp)->mwp)->base.points[i], parent->twp->scl.y, parent->twp->scl.x);
        ((MizugomiFieldWork *)(tp)->mwp)->base.owner = owner;
        if (owner)
            *owner = tp;
        tp->twp->mode = 0;
        return tp;
    }
    return NULL;
}

void UpdateRisingField(task *tp)
{
    MizugomiFieldWork *field;
    s32 i;
    s32 count;
    NJS_POINT3 *point;

    if (!sa2GameState.timeStopMask) {
        field = ((MizugomiFieldWork *)(tp)->mwp);
        count = field->base.count;
        point = field->base.points;
        for (i = 0; i < count; ++i, ++point) {
            f32 rise;
            f32 height;

            rise = CannonsCoreKnucklesMizugomiSceneControlsFloatValue_05 + CannonsCoreKnucklesMizugomiSceneControlsFloatValue_04 * (0.000030517578125f * (f32)rand());
            point->y += rise;
            height = tp->ptp->twp->scl.y;
            if ((point->y > height && 0.000030517578125f * (f32)rand() < CannonsCoreKnucklesMizugomiSceneControlsFloatValue_08) ||
                point->y > tp->ptp->twp->scl.y + CannonsCoreKnucklesMizugomiSceneControlsFloatValue_09)
                point->y = 0.0f;
        }
    }
}

void DrawPointField(task *tp)
{
    if (!tp->twp->mode) {
        njDisableFog();
        gjSetFog();
        njPushMatrixEx();
        njTranslateV(NULL, &tp->twp->pos);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 10);
        njSetTexture(&CannonsCoreKnucklesMiuTextureNamesTextureList);
        njSetTextureNum(0);
        late_BeginParticleQuads(1);
        late_DrawParticleList(((MizugomiFieldWork *)(tp)->mwp)->base.points, ((MizugomiFieldWork *)(tp)->mwp)->base.count,
                    0.0f, CannonsCoreKnucklesMizugomiSceneControlsFloatValue_03, CannonsCoreKnucklesMizugomiSceneControlsFloatValue_03, CannonsCoreKnucklesMizugomiUnsignedWord, 0);
        late_EndParticleQuads();
        njPopMatrixEx();
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        njEnableFog();
        gjSetFog();
    }
}

void SampleDirectionalPoint(NJS_POINT3 *point, f32 distance, f32 spread, int angle, f32 *offset)
{
    f32 x;
    f32 z;
    f32 sample;
    f32 radialX;
    s32 direction;

    sample = 0.000030517578125f * (f32)rand();
    direction = (s32)(65536.0f * sample);
    sample = (spread * njCos(direction)) * (0.000030517578125f * (f32)rand());
    radialX = point->x = 0.8f * sample;
    point->y = 0.8f * ((spread * njSin(direction)) * (0.000030517578125f * (f32)rand()));
    RotateStageVectorXZ(radialX, 0.0f, angle, point);
    *offset = -(distance * (0.000030517578125f * (f32)rand()));
    GolemPolarPosition(angle, *offset, &x, &z);
    point->x += x;
    point->z += z;
}

task *CreateDirectionalField(task *parent, s32 player, s32 count, task **owner)
{
    task *tp;
    taskwk *work;
    MizugomiFieldWork *field;
    s32 i;

    if (!playertwp[player])
        return NULL;
    tp = CreateChildTask(2, UpdateDirectionalField, parent);
    if (tp) {
        work = tp->twp;
        tp->mwp = syCalloc(1, sizeof(MizugomiFieldWork));
        if (!tp->mwp) {
            DestroyTask(tp);
            return NULL;
        }
        ((MizugomiFieldWork *)(tp)->mwp)->base.points = syCalloc(count, sizeof(NJS_POINT3));
        field = ((MizugomiFieldWork *)(tp)->mwp);
        if (!field->base.points) {
            syFree(field);
            tp->mwp = NULL;
            DestroyTask(tp);
            return NULL;
        }
        ((MizugomiFieldWork *)(tp)->mwp)->offsets = syCalloc(count, sizeof(f32));
        field = ((MizugomiFieldWork *)(tp)->mwp);
        if (!field->offsets) {
            syFree(field->base.points);
            syFree(tp->mwp);
            tp->mwp = NULL;
            DestroyTask(tp);
            return NULL;
        }
        tp->disp_dely = DrawPointField;
        tp->exec = UpdateDirectionalField;
        tp->dest = DestroyOffsetField;
        work->pos = parent->twp->pos;
        work->ang.z = 0;
        work->ang.x = 0;
        work->ang.y = parent->twp->ang.y;
        ((MizugomiFieldWork *)(tp)->mwp)->base.count = count;
        for (i = 0; i < count; ++i) {
            work = parent->twp;
            field = ((MizugomiFieldWork *)(tp)->mwp);
            SampleDirectionalPoint(&field->base.points[i], work->scl.y, work->scl.x,
                                   work->ang.y, &field->offsets[i]);
        }
        ((MizugomiFieldWork *)(tp)->mwp)->base.owner = owner;
        if (owner)
            *owner = tp;
        tp->twp->mode = 0;
        return tp;
    }
    return NULL;
}

void UpdateDirectionalField(task *tp)
{
    taskwk *work = tp->twp;
    f32 x;
    f32 z;
    f32 delta;
    MizugomiFieldWork *field;
    s32 i;
    s32 count;
    NJS_POINT3 *point;

    if (!sa2GameState.timeStopMask) {
        field = ((MizugomiFieldWork *)(tp)->mwp);
        count = field->base.count;
        point = field->base.points;
        for (i = 0; i < count; ++i, ++point) {
            delta = -(CannonsCoreKnucklesMizugomiSceneControlsFloatValue_07 + CannonsCoreKnucklesMizugomiSceneControlsFloatValue_06 * (0.000030517578125f * (f32)rand()));
            ((MizugomiFieldWork *)(tp)->mwp)->offsets[i] += delta;
            GolemPolarPosition(work->ang.y, delta, &x, &z);
            point->x += x;
            point->z += z;
            if ((fabsf(((MizugomiFieldWork *)(tp)->mwp)->offsets[i]) > tp->ptp->twp->scl.y &&
                 0.000030517578125f * (f32)rand() < CannonsCoreKnucklesMizugomiSceneControlsFloatValue_08) ||
                fabsf(((MizugomiFieldWork *)(tp)->mwp)->offsets[i]) > tp->ptp->twp->scl.y + CannonsCoreKnucklesMizugomiSceneControlsFloatValue_09) {
                GolemPolarPosition(work->ang.y, -((MizugomiFieldWork *)(tp)->mwp)->offsets[i], &x, &z);
                point->x += x;
                point->z += z;
                ((MizugomiFieldWork *)(tp)->mwp)->offsets[i] = 0.0f;
            }
        }
    }
}


#include "samt/core.h"

u32 CannonsCoreKnucklesMizugomiUnsignedWord =
ASSET_CannonsCoreKnucklesMizugomiUnsignedWord
;
