#include "assets/stg39D/legacy_debris.inc"

#include <common/legacy_debris.h>

extern LegacyDebrisFragment * Mission2pLegacyDebrisLegacyDebrisFragmentPointer;
extern f32 Mission2pLegacyDebrisFloatValue_01;
extern f32 Mission2pLegacyDebrisFloatValue_02;
extern f32 Mission2pLegacyDebrisFloatValue_03;
extern f32 Mission2pLegacyDebrisFloatValue_04;
extern f32 Mission2pLegacyDebrisFloatValue_05;
extern task * Mission2pLegacyDebrisTask;
extern char EfMsPaper3DExecTaskName [ ];
extern s32 Mission2pLegacyDebrisSignedWord_01;
extern s32 Mission2pLegacyDebrisSignedWord_02;
#include <stdlib.h>

#define DEBRIS_RANDOM() ((1.0f / 32768.0f) * rand())

void CatalogEmitFragment(NJS_POINT3 *position, Angle3 *angle, f32 floorHeight,
                        NJS_VECTOR *velocity, Angle3 *spin, NJS_CNK_MODEL *model,
                        NJS_TEXLIST *texture, s16 flags)
{
    LegacyDebrisFragment *piece;
    NJS_POINT3 center;

    if (Mission2pLegacyDebrisTask == NULL) {
        task *tp = CreateElementalTask(2, 3, EfMsPaper3DExec, EfMsPaper3DExecTaskName);
        if (tp != NULL) {
            tp->disp = DrawLegacyDebris;
            tp->dest = DestroyLegacyDebris;
            Mission2pLegacyDebrisTask = tp;
        }
    }
    if (Mission2pLegacyDebrisTask != NULL) {
        piece = syCalloc(1, sizeof(*piece));
        if (piece != NULL) {
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateV(NULL, position);
            njRotateZ(NULL, angle->z);
            njRotateY(NULL, angle->y);
            njRotateZ(NULL, angle->x);
            njCalcPoint(NULL, &model->center, &center);
            njPopMatrix(1);
            piece->flags = flags;
            piece->alpha = 1.0f;
            piece->life = Mission2pLegacyDebrisSignedWord_01 + (s32)(Mission2pLegacyDebrisSignedWord_02 * DEBRIS_RANDOM());
            if (spin) {
                piece->spin.x = spin->x;
                piece->spin.y = spin->y;
                piece->spin.z = spin->z;
            } else {
                piece->spin.x = (flags & 8) ? 0 : (s32)(182.04445f * (0.1f * (DEBRIS_RANDOM() - 0.5f)));
                piece->spin.y = (flags & 16) ? 0 : (s32)(182.04445f * (0.06f * (DEBRIS_RANDOM() - 0.5f)));
                piece->spin.z = (flags & 32) ? 0 : (s32)(182.04445f * (0.05f * (DEBRIS_RANDOM() - 0.5f)));
            }
            piece->model = model;
            piece->texture = texture;
            piece->floor = floorHeight;
            piece->position = center;
            piece->angle = *angle;
            piece->velocity = *velocity;
            piece->next = Mission2pLegacyDebrisLegacyDebrisFragmentPointer;
            Mission2pLegacyDebrisLegacyDebrisFragmentPointer = piece;
        }
    }
}

void DestroyLegacyDebris(task *tp)
{
    if (tp == Mission2pLegacyDebrisTask)
        Mission2pLegacyDebrisTask = NULL;
    while (Mission2pLegacyDebrisLegacyDebrisFragmentPointer != NULL) {
        LegacyDebrisFragment *piece = Mission2pLegacyDebrisLegacyDebrisFragmentPointer;
        Mission2pLegacyDebrisLegacyDebrisFragmentPointer = piece->next;
        syFree(piece);
    }
}

#undef DEBRIS_RANDOM

void EfMsPaper3DExec(task *tp)
{
    s32 spawnDust;
    LegacyDebrisFragment *particle = Mission2pLegacyDebrisLegacyDebrisFragmentPointer;
    LegacyDebrisFragment *previous = NULL;

    while (particle) {
        particle->position.x += particle->velocity.x;
        particle->position.y += particle->velocity.y;
        particle->position.z += particle->velocity.z;
        if (particle->floor >= particle->position.y) {
            particle->velocity.x *= Mission2pLegacyDebrisFloatValue_01;
            particle->velocity.z *= Mission2pLegacyDebrisFloatValue_01;
            if (particle->flags & 0x80) {
                particle->velocity.y *= Mission2pLegacyDebrisFloatValue_01;
            } else {
                particle->position.y = particle->floor;
                if (fabsf(particle->velocity.y) < 5.0f * Mission2pLegacyDebrisFloatValue_03) {
                    particle->velocity.y = 0.0f;
                    particle->velocity.x *= Mission2pLegacyDebrisFloatValue_02;
                    particle->velocity.z *= Mission2pLegacyDebrisFloatValue_02;
                    particle->spin.x = 0.0f;
                    particle->spin.y = 0.0f;
                    particle->spin.z = 0.0f;
                    if (particle->alpha < 0.06666667f)
                        particle->alpha = 0.0f;
                    else
                        particle->alpha -= 0.06666667f;
                } else {
                    particle->velocity.y *= -Mission2pLegacyDebrisFloatValue_02;
                    particle->spin.x *= Mission2pLegacyDebrisFloatValue_02;
                    particle->spin.y *= Mission2pLegacyDebrisFloatValue_02;
                    particle->spin.z *= Mission2pLegacyDebrisFloatValue_02;
                }
            }
            if (particle->flags & 2) {
                NJS_VECTOR zero;
                f32 scale;
                f32 radius;
                zero.x = 0.0f;
                zero.y = 0.0f;
                zero.z = 0.0f;
                particle->flags &= ~2;
                scale = (particle->flags & 0x40) ? 0.9f : 0.3f;
                radius = particle->model->r;
                AL_CreateSlowAnimatedParticle(&particle->position, &zero, radius * scale, 1.0f + radius);
            }
            if (particle->flags & 4)
                particle->alpha = 0.0f;
        } else {
            spawnDust = particle->flags & 1;
            if (spawnDust &&
                0.000030517578125f * (f32)rand() < 0.1f) {
                NJS_VECTOR trailVelocity;
                f32 scale;
                f32 radius;
                trailVelocity.x = 0.7f * particle->velocity.x;
                trailVelocity.y = 0.7f * particle->velocity.y;
                trailVelocity.z = 0.7f * particle->velocity.z;
                scale = (particle->flags & 0x40) ? 0.9f : 0.3f;
                radius = particle->model->r;
                CreateVerticalGravitySmokeParticle(&particle->position, &trailVelocity,
                                         radius * scale, 1.0f + radius);
            }
            if ((particle->flags & 0x400) &&
                0.000030517578125f * (f32)rand() < Mission2pLegacyDebrisFloatValue_04) {
                particle->velocity.x += Mission2pLegacyDebrisFloatValue_05 *
                                        (0.000030517578125f * (f32)rand() - 0.5f);
                particle->velocity.z += Mission2pLegacyDebrisFloatValue_05 *
                                        (0.000030517578125f * (f32)rand() - 0.5f);
            }
            particle->velocity.x *= Mission2pLegacyDebrisFloatValue_01;
            particle->velocity.y = particle->velocity.y * Mission2pLegacyDebrisFloatValue_01 - Mission2pLegacyDebrisFloatValue_03;
            particle->velocity.z *= Mission2pLegacyDebrisFloatValue_01;
        }
        /* Engine angles keep the low 32 bits when accumulated. */
        particle->angle.x = (Angle)((u32)particle->angle.x +
                                    (u32)(s32)(182.04445f * particle->spin.x));
        particle->angle.y = (Angle)((u32)particle->angle.y +
                                    (u32)(s32)(182.04445f * particle->spin.y));
        particle->angle.z = (Angle)((u32)particle->angle.z +
                                    (u32)(s32)(182.04445f * particle->spin.z));
        particle->spin.x *= Mission2pLegacyDebrisFloatValue_01;
        particle->spin.y *= Mission2pLegacyDebrisFloatValue_01;
        particle->spin.z *= Mission2pLegacyDebrisFloatValue_01;
        if (particle->life != 0)
            --particle->life;
        else
            particle->alpha -= 0.06666667f;
        if (particle->alpha <= 0.0f) {
            LegacyDebrisFragment *next = particle->next;
            if (previous)
                previous->next = next;
            else
                Mission2pLegacyDebrisLegacyDebrisFragmentPointer = next;
            syFree(particle);
            particle = next;
        } else {
            previous = particle;
            particle = particle->next;
        }
    }
    if (Mission2pLegacyDebrisLegacyDebrisFragmentPointer == NULL)
        DestroyTask(tp);
}


void DrawLegacyDebris(task *tp)
{
    LegacyDebrisFragment *particle = Mission2pLegacyDebrisLegacyDebrisFragmentPointer;

    njPushMatrixEx();
    while (particle) {
        njSetTexture(particle->texture);
        njTranslateV(NULL, &particle->position);
        njRotateZ(NULL, particle->angle.z);
        njRotateY(NULL, particle->angle.y);
        njRotateX(NULL, particle->angle.x);
        if (particle->alpha < 1.0f) {
            SaveControl3D();
            SaveConstantAttr();
            OffControl3D(0x220);
            OnControl3D(0x810);
            gjSetRenderControlMask(255, 0xA00);
            constant_material_set(particle->alpha, 1.0f, 1.0f, 1.0f);
        }
        njTranslate(NULL, -particle->model->center.x, -particle->model->center.y,
                    -particle->model->center.z);
        if ((particle->flags & 0x200) && particle->alpha < 1.0f) {
            s32 alpha = (s32)(255.0f * particle->alpha);
            u32 color;
            if (alpha > 255) alpha = 255;
            if (alpha < 0) alpha = 0;
            color = ((u32)alpha << 24) + 0xFFFFFF;
            DrawChunkModelColorMultiply(particle->model, color);
        } else {
            njCnkDrawDirectModel(particle->model);
        }
        if (particle->alpha < 1.0f) {
            constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
            LoadConstantAttr();
            LoadControl3D();
        }
        njPopMatrixEx();
        njPushMatrixEx();
        particle = particle->next;
    }
    njPopMatrixEx();
}

#include <sa2b_types.h>
#include <samt/sonic/task.h>

struct LegacyDebrisFragment;

struct LegacyDebrisFragment *Mission2pLegacyDebrisLegacyDebrisFragmentPointer;
task *Mission2pLegacyDebrisTask;

#include <sa2b_types.h>

f32 Mission2pLegacyDebrisFloatValue_01 =
ASSET_Mission2pLegacyDebrisFloatValue_01
;

f32 Mission2pLegacyDebrisFloatValue_02 =
ASSET_Mission2pLegacyDebrisFloatValue_02
;

f32 Mission2pLegacyDebrisFloatValue_03 =
ASSET_Mission2pLegacyDebrisFloatValue_03
;

s32 Mission2pLegacyDebrisSignedWord_01 =
ASSET_Mission2pLegacyDebrisSignedWord_01
;

s32 Mission2pLegacyDebrisSignedWord_02 =
ASSET_Mission2pLegacyDebrisSignedWord_02
;

f32 Mission2pLegacyDebrisFloatValue_04 =
ASSET_Mission2pLegacyDebrisFloatValue_04
;

f32 Mission2pLegacyDebrisFloatValue_05 =
ASSET_Mission2pLegacyDebrisFloatValue_05
;

char EfMsPaper3DExecTaskName[16] __attribute__((aligned(4))) = "EfMsPaper3DExec";
