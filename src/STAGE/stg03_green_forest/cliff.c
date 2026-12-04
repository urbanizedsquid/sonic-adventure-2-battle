/** The collapsing Green Forest cliff, split into six independently moving sections. */
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <OBJECT/ef_tsuchi.h>
#include <common/phase_particle_api.h>
#include <MAIN/set_user_flag.h>
#include <stdlib.h>
#include <stddef.h>
#include "include/STAGE/stg03_green_forest/cliff_profile.h"
typedef struct {
    f32 offset;
    f32 shake;
    f32 velocity;
    s32 timer;
} CliffMotion;
typedef struct {
    NJS_OBJECT objects[6];
    CliffMotion phases[6];
} CliffWork;
size_assert(CliffWork, 0x1B0);
size_assert(CliffMotion, 0x10);
static_assert(offsetof(CliffWork, phases) == 0x150);
#define CLIFF_WORK(tp) ((CliffWork *)(tp)->awp)
extern CliffProfile green_forest_jungle_prop_geometry_cliff_profile_records_1[6],
    green_forest_jungle_prop_geometry_cliff_profile_records_2[6],
    green_forest_jungle_prop_geometry_cliff_profile_records_3[6];
extern NJS_OBJECT *green_forest_jungle_prop_geometry_object_table[6];
extern GJS_OBJECT *green_forest_jungle_prop_geometry_ginja_object_table[6];
extern s32 green_forest_jungle_prop_geometry_signed_words;
void ObjectGakeDest(task *);
void ObjectGakeExec(task *);
void GakeSectionInit(task *);
void GakeSectionExec(task *);
void GakeSectionDest(task *);
void GakeSectionDisp(task *);
s32 CheckRangeOutWithR(task *, f32);
void *MAlloc(u32);
void syFree(void *);
void SetConditionFlag(task *, s8);
s8 GetSetObjectUserFlag(task *);
s8 SE_CallAtPoint(s32, const void *, s32, s16, const NJS_POINT3 *);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
void SetPlayerRumble(s32, s32, s32, s32);
void LandAddMobileEntry(u32, task *, void *);
void LandRemoveMobileEntry(task *, void *);
f32 fabsf(f32);
f32 sqrtf(f32);

void ObjectGake(task *tp)
{
    taskwk *twp = tp->twp;
    s32 i;
    task *child;
    if (!CheckRangeOutWithR(tp, 25000010.0f)) {
        tp->exec = ObjectGakeExec;
        tp->dest = ObjectGakeDest;
        tp->awp = MAlloc(sizeof(CliffWork));
        for (i = 0; i < 6; ++i) {
            child = CreateChildTask(6, GakeSectionInit, tp);
            if (child)
                child->twp->btimer = (u8)i;
        }
        twp->wtimer = 0;
        twp->mode = 0;
        if (tp->ocp)
            SetConditionFlag(tp, 1);
    }
}

void ObjectGakeDest(task *tp)
{
    FreeTaskC(tp);
    syFree(tp->awp);
    tp->awp = 0;
}

f32 IsPlayerNearGakeTrigger(const NJS_POINT3 *a, const NJS_POINT3 *b)
{
    f32 dx = a->x - b->x;
    f32 dz = a->z - b->z;
    if (sqrtf(dx * dx + dz * dz) < 1000.0f && a->x > 9900.0f && a->x < 10790.0f)
        return 1.0f;
    return 0.0f;
}

/** Starts the cliff collapse when a player nears the trigger and rumbles during the sequence. */
void ObjectGakeExec(task *tp)
{
    u8 framePad[40]; // stack padding
    NJS_POINT3 activationCenter;
    taskwk *work;

    work = tp->twp;
    if (CheckRangeOutWithR(tp, 25000010.0f) == 0) {
        if ((tp->ocp != NULL) && (GetSetObjectUserFlag(tp) == 0)) {
            FreeTask(tp);
        }
        if ((s8)work->mode != 0) {
            if (tp->work.l || !sa2GameState.timeStopMask) {
                ++work->wtimer;
                if (sa2GameState.stageFrameCount % 13 == 0 && work->smode != 0x3F) {
                    if (playertwp[0] != NULL &&
                        IsPlayerNearGakeTrigger(&playertwp[0]->pos, &work->pos)) {
                        SetPlayerRumble(0, 1, 0xF, 1);
                    }
                    if (playertwp[1] != NULL &&
                        IsPlayerNearGakeTrigger(&playertwp[1]->pos, &work->pos)) {
                        SetPlayerRumble(1, 1, 0xF, 1);
                    }
                }
            }
        } else {
            (activationCenter = work->pos,
             activationCenter.y +=
             520.0f + green_forest_jungle_prop_geometry_cliff_profile_records_3->start);
            if (EitherPlayerWithinSphere(&activationCenter, fabsf(work->scl.x)) != 0) {
                work->mode = 1;
                tp->work.l = 0;
            }
        }
    }
}

void GakeSectionInit(task *tp)
{
    taskwk *work;
    task *parent;
    NJS_OBJECT *object;
    f32 radius;
    f32 initialOffset;
    CliffWork *ownerWork;
    u32 flags;

    work = tp->twp;
    parent = tp->ptp;
    tp->disp = GakeSectionDisp;
    tp->exec = GakeSectionExec;
    tp->dest = GakeSectionDest;

    work->pos = parent->twp->pos;
    work->ang = parent->twp->ang;
    object = &CLIFF_WORK(parent)->objects[work->btimer];
    *object = *green_forest_jungle_prop_geometry_object_table[work->btimer];
    object->evalflags &= ~3u;
    njPushMatrix(NULL);
    njUnitMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    njCalcPoint(NULL, &green_forest_jungle_prop_geometry_object_table[work->btimer]->pos,
                &object->pos);
    njPopMatrix(1U);
    object->ang.y =
        work->ang.y + green_forest_jungle_prop_geometry_object_table[work->btimer]->ang.y;
    flags = 0x08000001;
    radius = object->model->r;
    if (!(radius > 20.0f)) {
        if (radius > 10.0f) {
            flags |= 0x20000000;
        } else if (radius > 3.0f) {
            flags |= 0x40000000;
        } else {
            flags |= 0x60000000;
        }
    }
    LandAddMobileEntry(flags, tp, object);
    if ((s32)(work->ang.x & 1) != 0) {
        initialOffset =
            green_forest_jungle_prop_geometry_cliff_profile_records_3[work->btimer].start;
    } else if (sa2GameState.missionIndex == 4) {
        initialOffset =
            green_forest_jungle_prop_geometry_cliff_profile_records_2[work->btimer].start;
    } else {
        initialOffset =
            green_forest_jungle_prop_geometry_cliff_profile_records_1[work->btimer].start;
    }
    ownerWork = CLIFF_WORK(parent);
    ownerWork->phases[work->btimer].offset = initialOffset;
    {
        CliffWork *state = CLIFF_WORK(parent);
        state->phases[work->btimer].velocity = 0.0f;
    }
    ownerWork = CLIFF_WORK(parent);
    ownerWork->phases[work->btimer].timer = 0;
    ownerWork = CLIFF_WORK(parent);
    ownerWork->phases[work->btimer].shake = 0.0f;
}

void GakeSectionDest(task *tp)
{
    taskwk *w = tp->twp;
    NJS_OBJECT *objects = CLIFF_WORK(tp->ptp)->objects;
    LandRemoveMobileEntry(tp, &objects[w->btimer]);
}

/** Shakes one cliff section before dropping it and updating the matching ground collision. */
void GakeSectionExec(task *tp)
{
    taskwk *work;
    NJS_OBJECT *object;
    u16 vertexCount;
    NJS_POINT3 *vertexPos;
    NJS_POINT3 *vertex;
    CliffMotion *motion;
    CliffProfile *profile;
    task *parent;
    s32 effect;
    GJS_ARRAY *positions;
    taskwk *parentWork;
    NJS_MODEL *model;
    f32 end;
    f32 maxVelocity;
    f32 phase;
    f32 amplitude;
    s32 i;
    s32 timer;
    taskwk *owner;
    CliffWork *sectionState;
    NJS_VECTOR fallPosition;
    NJS_VECTOR shakePosition;
    NJS_POINT3 clipCenter;
    NJS_POINT3 previousPosition;
    NJS_VECTOR particlePosition;
    GJS_MODEL *mesh;
    NJS_POINT3 dustVelocity;
    forcewk *force;
    NJS_POINT3 effectVelocity;

    work = tp->twp;
    parentWork = (parent = tp->ptp)->twp;
    effect = 0;
    {
        s32 sectionFlags = work->ang.x;
        if ((sectionFlags & 1) != 0) {
            profile = &green_forest_jungle_prop_geometry_cliff_profile_records_3[work->btimer];
        } else if (sa2GameState.missionIndex == 4) {
            profile = &green_forest_jungle_prop_geometry_cliff_profile_records_2[work->btimer];
        } else {
            profile = &green_forest_jungle_prop_geometry_cliff_profile_records_1[work->btimer];
        }
    }
    sectionState = CLIFF_WORK(parent);
    motion = &sectionState->phases[work->btimer];
    if ((((s32)parent->work.l != 0) || (sa2GameState.timeStopMask == 0)) &&
        ((s32)parentWork->wtimer > (s32)profile->delay)) {
        motion->timer += 1;
        timer = motion->timer;
        if (timer > 0x5A) {
            motion->offset += motion->velocity;
            end = profile->end;
            if (end > motion->offset) {
                motion->offset = end;
                owner = parent->twp;
                owner->smode = (u8)owner->smode | (1 << work->btimer);
            } else {
                njPushMatrix(NULL);
                njUnitMatrix(NULL);
                njTranslate(NULL, work->pos.x, motion->shake + (work->pos.y + motion->offset),
                            work->pos.z);
                njRotateY(NULL, work->ang.y);
                {
                    GJS_OBJECT *model =
                        green_forest_jungle_prop_geometry_ginja_object_table[work->btimer];
                    njCalcPoint(NULL, &model->pos, &fallPosition);
                }
                njPopMatrixEx();
                fallPosition.y += 500.0f;
                SE_CallV2_Timer(8, work, 1, (s16)green_forest_jungle_prop_geometry_signed_words,
                                0x1E, &fallPosition);
                effect = 2;
            }
            motion->velocity += 0.003f * profile->speed;
            if (motion->velocity < (maxVelocity = profile->speed)) {
                motion->velocity = maxVelocity;
            }
            motion->shake =
                0.18f * njSin((s32)(182.04445f * (48.0f * (f32)(motion->timer - 0x5A))));
        } else {
            phase = (f32)timer / 90.0f;
            effect = 1;
            if ((1.5f * phase) > 1.0f) {
                amplitude = 0.0f;
            } else {
                amplitude = njSin((s32)(182.04445f * (90.0f + ((1.5f * phase) * 90.0f))));
            }
            phase = njSin((s32)(182.04445f * (40.0f * (f32)motion->timer)));
            motion->shake = phase * (4.0f * amplitude);
            if ((s32)motion->timer == 2) {
                njPushMatrix(NULL);
                njUnitMatrix(NULL);
                njTranslate(NULL, work->pos.x, motion->shake + (work->pos.y + motion->offset),
                            work->pos.z);
                njRotateY(NULL, work->ang.y);
                {
                    GJS_OBJECT *model =
                        green_forest_jungle_prop_geometry_ginja_object_table[work->btimer];
                    njCalcPoint(NULL, &model->pos, &shakePosition);
                }
                njPopMatrixEx();
                shakePosition.y += 500.0f;
                SE_CallAtPoint(5, NULL, 0, 0x32, &shakePosition);
            }
        }
    }
    sectionState = CLIFF_WORK(parent);
    object = &sectionState->objects[work->btimer];
    previousPosition = object->pos;
    njPushMatrix(NULL);
    njUnitMatrix(NULL);
    njTranslate(NULL, work->pos.x, motion->shake + (work->pos.y + motion->offset), work->pos.z);
    njRotateY(NULL, work->ang.y);
    njCalcPoint(NULL, &green_forest_jungle_prop_geometry_object_table[work->btimer]->pos,
                &object->pos);
    njPopMatrix(1U);
    model = object->model;
    clipCenter = model->center;
    njPushMatrix(NULL);
    njUnitMatrix(NULL);
    njTranslateV(NULL, &object->pos);
    njRotateY(NULL, object->ang.y);
    njCalcPoint(NULL, &clipCenter, &clipCenter);
    force = tp->fwp;
    force->pos_spd.y = object->pos.y - previousPosition.y;
    tp->fwp[1].pos_spd.y = (f32)(object->pos.y - previousPosition.y);
    if (((s32)parent->work.l != 0) || (sa2GameState.timeStopMask == 0)) {
        mesh = green_forest_jungle_prop_geometry_ginja_object_table[work->btimer]->model;
        positions = mesh->arrays;
        vertexCount = positions->count;
        vertexPos = (NJS_POINT3 *)positions->base_ptr;
        switch (effect) {
        case 1:
            if ((s32)motion->timer == 1) {
                for (i = 0; i < vertexCount; i++, ++vertexPos) {
                    vertex = vertexPos;
                    if (vertex->y >= 500.0f) {
                        njCalcPoint(NULL, vertex, &particlePosition);
                        particlePosition.y -= 10.0f;
                        dustVelocity.x = 0.1f * (0.000030517578125f * (f32)rand());
                        dustVelocity.y = tp->fwp->pos_spd.y +
                                         (0.02f + (0.1f * (0.000030517578125f * (f32)rand())));
                        dustVelocity.z = 0.1f * (0.000030517578125f * (f32)rand());
                        SpawnFadingPhaseParticle(&particlePosition, &dustVelocity,
                                                 18.0f +
                                                     (3.0f * (0.000030517578125f * (f32)rand())));
                    }
                }
            }
            break;
        case 2:
            for (i = 0; i < vertexCount; i++, ++vertexPos) {
                vertex = vertexPos;
                if (vertex->y >= 500.0f) {
                    if ((0.000030517578125f * (f32)rand()) < 0.01f) {
                        njCalcPoint(NULL, vertex, &particlePosition);
                        particlePosition.y -= 10.0f;
                        effectVelocity.x = 0.01f * (0.000030517578125f * (f32)rand());
                        effectVelocity.y =
                            tp->fwp->pos_spd.y + (0.01f * (0.000030517578125f * (f32)rand()));
                        effectVelocity.z = 0.01f * (0.000030517578125f * (f32)rand());
                        SpawnFadingPhaseParticle(&particlePosition, &effectVelocity,
                                                 6.0f +
                                                     (0.4f * (0.000030517578125f * (f32)rand())));
                    } else if ((0.000030517578125f * (f32)rand()) < 0.06f) {
                        njCalcPoint(NULL, vertex, &particlePosition);
                        particlePosition.y -= 10.0f;
                        effectVelocity.x = 1.5f * ((0.000030517578125f * (f32)rand()) - 0.5f);
                        effectVelocity.y = tp->fwp->pos_spd.y;
                        effectVelocity.z = 1.5f * ((0.000030517578125f * (f32)rand()) - 0.5f);
                        SpinningParticleCreate(&particlePosition, &effectVelocity,
                                               1.5f + (2.0f * (0.000030517578125f * (f32)rand())));
                    }
                }
            }
            break;
        }
    }
    njPopMatrix(1U);
    if (EitherPlayerWithinSphere(&clipCenter, 32.0f + object->model->r) != 0) {
        work->flag |= 0x100;
        return;
    }
    work->flag &= ~0x100;
}

#include <STAGE/stage_camera_math_api.h>

void OnControl3D(u32);
void OffControl3D(u32);
void late_DrawModel(GJS_MODEL *);
void gjScaleCurrentMatrix(const NJS_VECTOR *);
s32 njCnkDrawModifierModel(const NJS_CNK_MODEL *);
extern NJS_TEXLIST *green_forest_jungle_prop_geometry_texture_lists[6];
extern NJS_VECTOR green_forest_jungle_prop_geometry_vectors_1;
extern NJS_VECTOR green_forest_jungle_prop_geometry_vectors_2;
extern NJS_CNK_MODEL green_forest_chunk_object_models_chunk_models;

/* Ginja stores three Angle values at the Ninja rotation ABI offset. */
typedef char gate_rotation_size[sizeof(((GJS_OBJECT *)0)->ang) == sizeof(NJS_ANGLE3) ? 1 : -1];
typedef char gate_rotation_offset[offsetof(GJS_OBJECT, ang) == 0x14 ? 1 : -1];

// TODO: Stack frame size still differs from the original.
void GakeSectionDisp(task *tp)
{
    u8 stackPadding[8]; // stack padding
    taskwk *work = tp->twp;
    task *parent = tp->ptp;
    CliffMotion *phase;
    CliffWork *gateWork;
    GJS_OBJECT *object;

    OnControl3D(0x2400);
    gateWork = CLIFF_WORK(parent);
    phase = &gateWork->phases[work->btimer];
    njSetTexture(green_forest_jungle_prop_geometry_texture_lists[work->btimer]);
    njPushMatrix(NULL);
    njTranslate(NULL, work->pos.x, phase->shake + (work->pos.y + phase->offset), work->pos.z);
    njRotateY(NULL, work->ang.y);
    object = green_forest_jungle_prop_geometry_ginja_object_table[work->btimer];
    njTranslateEx(&object->pos);
    njRotateEx((const NJS_ANGLE3 *)object->ang, 0);
    late_DrawModel(object->model);

    object = object->child;
    OffControl3D(0x2400);
    njPushMatrixEx();
    while (object) {
        njTranslateEx(&object->pos);
        njRotateEx((const NJS_ANGLE3 *)object->ang, 0);
        late_DrawModel(object->model);
        if (fabsf(object->model->r - 120.0f) < 5.0f) {
            njTranslateEx(&green_forest_jungle_prop_geometry_vectors_1);
            gjScaleCurrentMatrix(&green_forest_jungle_prop_geometry_vectors_2);
            njCnkDrawModifierModel(&green_forest_chunk_object_models_chunk_models);
        }
        njPopMatrixEx();
        njPushMatrixEx();
        object = object->sibling;
    }
    njPopMatrix(2);
    OffControl3D(0x2400);
}
