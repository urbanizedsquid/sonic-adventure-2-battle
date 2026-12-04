#include <include/STAGE/stg16_wild_canyon/particle.h>
#include <samt/sonic/player.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <stdlib.h>

typedef struct ParticleSplitSeed {
    NJS_POINT3 position;
    u32 kind;
} ParticleSplitSeed;
size_assert(ParticleSplitSeed, 16);
static_assert(offsetof(ParticleSplitSeed, kind) == 12);
extern ParticleSplitSeed wild_canyon_2p_canyon_prop_and_stage_models_particle_split_seed_values[5];
extern NJS_POINT3 wild_canyon_2p_canyon_prop_and_stage_models_positions;
extern f32 wild_canyon_2p_sdk_scene_float_value[];
extern f32 wild_canyon_2p_sdk_scene_float_value_2[];
extern f32 wild_canyon_stone_chunk_models_float_values_1[];
extern f32 wild_canyon_stone_chunk_models_float_values_2[];
extern f32 wild_canyon_2p_sdk_scene_float_value_3;
extern f32 wild_canyon_spawn_canyon_particle_fragment_float_four;

Stg16Particle *AllocateParticleChainChild(task *owner);
void RemoveForceFieldParticle(Stg16Particle *particle);
void UpdateParticleChainMatrix(Stg16Particle *particle);
s32 IsCanyonPointOnScreen(NJS_POINT3 *position);
struct GC_FLOAT_PHASE_PARTICLE;
struct GC_FLOAT_PHASE_PARTICLE *SpawnOutwardParticle(const NJS_POINT3 *, const NJS_VECTOR *, f32);
struct GC_FLOAT_PHASE_PARTICLE *EmitOutwardParticle(const NJS_POINT3 *, const NJS_VECTOR *, f32, f32);
void UpdateForceFieldParticle(Stg16Particle *particle);
void SplitParticleChain(Stg16Particle *particle);
void SplitParticleChainSingle(Stg16Particle *particle);
#include <common/planar_variant_chunk.h>
#include <MAIN/constant_material_api.h>
#include <samt/sonic/njctrl.h>

void *MAlloc(u32 bytes);
void syFree(void *);

Stg16Particle *AllocateChainParticle(task *tp)
{
    NJS_MATRIX *matrix;
    NJS_MATRIX *previousMatrix;
    Stg16Particle *particle;

    matrix = MAlloc(sizeof(*matrix));
    if (!matrix)
        return NULL;
    previousMatrix = MAlloc(sizeof(*previousMatrix));
    if (!previousMatrix) {
        syFree(matrix);
        return NULL;
    }
    particle = MAlloc(sizeof(*particle));
    if (!particle) {
        syFree(matrix);
        syFree(previousMatrix);
        return NULL;
    }

    particle->previousMatrixValid = 0;
    particle->matrix = matrix;
    particle->previousMatrix = previousMatrix;
    particle->previous = NULL;
    particle->next = (Stg16Particle *)tp->fwp;
    if (particle->next)
        particle->next->previous = particle;
    particle->owner = tp;
    tp->fwp = (struct forcewk *)particle;
    ++tp->twp->wtimer;
    particle->isChild = 0;
    particle->fadeRemaining = 1.0f;
    return particle;
}

Stg16Particle *CreateParentChainParticle(task *tp, NJS_VECTOR *position)
{
    Stg16Particle *particle;
    s32 children = tp->work.l;
    u16 count;
    f32 choice;
    f32 size;
    f32 baseScale;
    f32 rotationAmplitude = 1.0f;

    if ((s32)((u32)(count = tp->twp->wtimer) - (u32)children) >= 100)
        return NULL;
    if (count >= 250)
        return NULL;
    particle = AllocateChainParticle(tp);
    if (particle == NULL)
        return NULL;

    choice = 0.000030517578125f * (f32)rand();
    if (choice < 0.4) {
        size = 0.25f;
        particle->kind = 5;
    } else if (choice < 0.7) {
        size = 0.675f;
        particle->kind = 4;
    } else if (choice < 0.85) {
        size = 0.875f;
        particle->kind = 3;
    } else if (choice < 0.9) {
        size = 0.925f;
        particle->kind = 2;
    } else if (choice < 0.95) {
        size = 0.965f;
        particle->kind = 1;
    } else {
        size = 1.2f;
        particle->kind = 1;
    }
    particle->scale.x = (f64)(baseScale = 2.0f * size) * (1.0 - 0.5 *
        (f64)(0.000030517578125f * (f32)rand()));
    particle->scale.y = (f64)baseScale * (1.0 - 0.5 *
        (f64)(0.000030517578125f * (f32)rand()));
    particle->scale.z = (f64)baseScale * (1.0 - 0.5 *
        (f64)(0.000030517578125f * (f32)rand()));
    particle->position = *position;
    particle->velocity.x = 0.0f;
    particle->velocity.y = 0.02f;
    particle->velocity.z = 0.0f;
    particle->acceleration.x = particle->acceleration.y = particle->acceleration.z = 0.0f;
    particle->rotation.x = (s32)(65536.0f * (0.000030517578125f * (f32)rand()));
    particle->rotation.y = (s32)(65536.0f * (0.000030517578125f * (f32)rand()));
    particle->rotation.z = (s32)(65536.0f * (0.000030517578125f * (f32)rand()));
    particle->rotationStep.x = (s32)(rotationAmplitude * (640.0f * wild_canyon_2p_sdk_scene_float_value_2[particle->kind]) *
              (1.0f - 0.1f * (0.000030517578125f * (f32)rand())));
    particle->rotationStep.y = (s32)(rotationAmplitude * (128.0f * wild_canyon_2p_sdk_scene_float_value_2[particle->kind]) *
              (1.0f - 0.1f * (0.000030517578125f * (f32)rand())));
    particle->rotationStep.z = (s32)(rotationAmplitude * (96.0f * wild_canyon_2p_sdk_scene_float_value_2[particle->kind]) *
              (1.0f - 0.1f * (0.000030517578125f * (f32)rand())));
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(&particle->position);
    njRotateXYZ(NULL, particle->rotation.x, particle->rotation.y, particle->rotation.z);
    njGetMatrix(particle->matrix);
    njPopMatrixEx();
    if (particle->isChild == 0 && particle->previousMatrixValid == 0) {
        njSetMatrix(particle->previousMatrix, particle->matrix);
        particle->previousMatrixValid = 1;
    }
    return particle;
}

Stg16Particle *AllocateParticleChainChild(task *tp)
{
    Stg16Particle *particle;

    if (tp->work.l >= 150)
        return NULL;
    if (tp->twp->wtimer >= 250)
        return NULL;

    particle = AllocateChainParticle(tp);
    if (!particle)
        return NULL;
    particle->isChild = 1;
    ++tp->work.l;
    return particle;
}

void RemoveForceFieldParticle(Stg16Particle *particle)
{
    if (particle) {
        if (particle->matrix)
            syFree(particle->matrix);
        if (particle->previousMatrix)
            syFree(particle->previousMatrix);
        if (particle->next)
            particle->next->previous = particle->previous;
        if (particle->previous)
            particle->previous->next = particle->next;
        else if (particle->owner)
            particle->owner->fwp = (struct forcewk *)particle->next;
        if (particle->owner) {
            --particle->owner->twp->wtimer;
            if (particle->isChild)
                --particle->owner->work.l;
        }
        syFree(particle);
    }
}

void UpdateParticleChainMatrix(Stg16Particle *particle)
{
    if (!particle->isChild && particle->previousMatrixValid)
        njSetMatrix(particle->previousMatrix, particle->matrix);

    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(&particle->position);
    njRotateXYZ(NULL, particle->rotation.x, particle->rotation.y, particle->rotation.z);
    njGetMatrix(particle->matrix);
    njPopMatrixEx();

    if (!particle->isChild && !particle->previousMatrixValid) {
        njSetMatrix(particle->previousMatrix, particle->matrix);
        particle->previousMatrixValid = 1;
    }
}

void UpdateForceFieldParticle(Stg16Particle *particle)
{
    u8 framePad[4]; // stack padding
    f32 limit;
    if (particle->position.y > particle->owner->twp->scl.y) {
        particle->fadeRemaining -= 0.06666667f;
        if (particle->fadeRemaining < 0.0f) {
            RemoveForceFieldParticle(particle);
            return;
        }
    }
    particle->velocity.x += particle->acceleration.x;
    particle->velocity.y += particle->acceleration.y;
    particle->velocity.z += particle->acceleration.z;
    particle->velocity.x *= 0.995f;
    particle->velocity.y *= 0.995f;
    particle->velocity.z *= 0.995f;
    if (particle->velocity.x > (limit = wild_canyon_2p_sdk_scene_float_value[particle->kind]))
        particle->velocity.x = limit;
    if (particle->velocity.y > (limit = wild_canyon_2p_sdk_scene_float_value[particle->kind]))
        particle->velocity.y = limit;
    if (particle->velocity.z > (limit = wild_canyon_2p_sdk_scene_float_value[particle->kind]))
        particle->velocity.z = limit;
    particle->position.x += particle->velocity.x;
    particle->position.y += particle->velocity.y;
    particle->position.z += particle->velocity.z;
    particle->rotation.x = (Angle)((u32)particle->rotation.x + (u32)particle->rotationStep.x);
    particle->rotation.y = (Angle)((u32)particle->rotation.y + (u32)particle->rotationStep.y);
    particle->rotation.z = (Angle)((u32)particle->rotation.z + (u32)particle->rotationStep.z);
    particle->acceleration.x = 0.0f;
    particle->acceleration.y = -0.08f + (0.06f * wild_canyon_stone_chunk_models_float_values_2[particle->kind]) / wild_canyon_stone_chunk_models_float_values_1[particle->kind];
    particle->acceleration.z = 0.0f;
    UpdateParticleChainMatrix(particle);
    if (!particle->isChild && (s32)particle->kind == 1 && particle->position.y > 35.0f &&
        0.000030517578125f * (f32)rand() < 0.025 &&
        particle->owner->work.l + 5 <= 150 && IsCanyonPointOnScreen(&particle->position)) {
        SplitParticleChain(particle);
        RemoveForceFieldParticle(particle);
        return;
    }
    if (!sa2GameState.TWO_PLAYER && !particle->isChild &&
        ((s32)particle->kind == 1 || (s32)particle->kind == 2) && particle->position.y > 35.0f &&
        0.000030517578125f * (f32)rand() < 0.0125 &&
        particle->owner->work.l + 1 <= 150 && IsCanyonPointOnScreen(&particle->position)) {
        SplitParticleChainSingle(particle);
        return;
    }
    if (!sa2GameState.TWO_PLAYER && !particle->isChild &&
        ((s32)particle->kind == 1 || (u32)(particle->kind - 2) <= 1) && particle->position.y > 35.0f &&
        0.000030517578125f * (f32)rand() < 0.1f && IsCanyonPointOnScreen(&particle->position)) {
        NJS_POINT3 position = particle->position;
        NJS_VECTOR velocity;
        u8 vectorFramePad[12]; // stack padding
        f32 x = njCos((s32)(65536.0f * (0.000030517578125f * (f32)rand())));
        f32 y = njCos((s32)(65536.0f * (0.000030517578125f * (f32)rand())));
        f32 z = njCos((s32)(65536.0f * (0.000030517578125f * (f32)rand())));
        position.x += 2.0f * (x * particle->scale.x);
        position.z += 2.0f * (z * particle->scale.z);
        position.y += 2.0f * (y * particle->scale.y);
        velocity = particle->velocity;
        velocity.x += 0.667f * x;
        velocity.z += 0.667f * z;
        velocity.y *= 1.0f + 0.2f * y;
        SpawnOutwardParticle(&position, &velocity,
                                  particle->scale.y * (10.0f + 5.0f * (0.000030517578125f * (f32)rand())));
    }
}

extern NJS_CNK_MODEL *wild_canyon_2p_canyon_prop_and_stage_models_model_table_03[6];
extern NJS_TEXLIST *wild_canyon_2p_canyon_prop_and_stage_models_texture_list_table_04[6];

void DrawStageChunkScaleColor(NJS_CNK_MODEL *, u32, const NJS_VECTOR *);
void SaveControl3D(void);
void SaveConstantAttr(void);
void LoadConstantAttr(void);
void LoadControl3D(void);

void DrawForceFieldParticle(Stg16Particle *particle)
{
    u32 kind = particle->isChild ? particle->kind : 0;
    f32 fade;

    if (particle->fadeRemaining < 1.0f) {
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220U);
        OnControl3D(0x810U);
        gjSetRenderControlMask(0xFFU, 0xA00U);
        constant_material_set(particle->fadeRemaining, 1.0f, 1.0f, 1.0f);
    }

    njPushMatrixEx();
    njMultiMatrix(NULL, particle->matrix);
    njSetTexture(wild_canyon_2p_canyon_prop_and_stage_models_texture_list_table_04[kind]);
    fade = particle->fadeRemaining;
    if (fade < 1.0f) {
        s32 alpha = (s32)(255.0f * fade);
        u32 color;

        if (alpha > 255) {
            alpha = 255;
        }
        if (alpha < 0) {
            alpha = 0;
        }
        color = ((u32)alpha << 24) + 0xFFFFFFU;
        DrawStageChunkScaleColor(wild_canyon_2p_canyon_prop_and_stage_models_model_table_03[kind], color, &particle->scale);
    } else {
        PlanarVariantChunkDraw(wild_canyon_2p_canyon_prop_and_stage_models_model_table_03[kind], &particle->scale);
    }
    njPopMatrixEx();

    if (particle->fadeRemaining < 1.0f) {
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        LoadConstantAttr();
        LoadControl3D();
    }
}

void SplitParticleChain(Stg16Particle *particle)
{
    NJS_POINT3 previousPoint;
    NJS_VECTOR displacement;
    NJS_POINT3 burstPosition;
    Stg16Particle *children[5];
    const ParticleSplitSeed *seeds = wild_canyon_2p_canyon_prop_and_stage_models_particle_split_seed_values;
    NJS_POINT3 point;
    s32 count;
    s32 i;
    if (sa2GameState.TWO_PLAYER)
        count = 3;
    else
        count = 5;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njMultiMatrix(NULL, particle->matrix);
    njScale(NULL, particle->scale.x, particle->scale.y, particle->scale.z);
    for (i = 0; i < count; ++i) {
        njCalcPoint(NULL, &seeds[i].position, &point);
        children[i] = AllocateParticleChainChild(particle->owner);
        if (children[i] == NULL) {
            if (i == 0) {
                break;
            }
            continue;
        }
        children[i]->kind = seeds[i].kind;
        children[i]->position = point;
    }
    njPopMatrixEx();
    if (i != 0) {
        f32 scale;
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njMultiMatrix(NULL, particle->previousMatrix);
        njGetTranslation(NULL, &previousPoint);
        displacement.x = particle->position.x - previousPoint.x;
        displacement.y = particle->position.y - previousPoint.y;
        displacement.z = particle->position.z - previousPoint.z;
        njScale(NULL, particle->scale.x, particle->scale.y, particle->scale.z);
        for (i = 0; i < count; ++i) {
            if (children[i]) {
                njCalcPoint(NULL, &seeds[i].position, &previousPoint);
                children[i]->velocity.x = children[i]->position.x - previousPoint.x;
                children[i]->velocity.y = children[i]->position.y - previousPoint.y;
                children[i]->velocity.z = children[i]->position.z - previousPoint.z;
            }
        }
        njPopMatrixEx();
        scale = particle->scale.x > particle->scale.y ? particle->scale.x : particle->scale.y;
        scale = scale > particle->scale.z ? scale : particle->scale.z;
        burstPosition = particle->position;
        burstPosition.y += 0.33f * (7.5f * scale);
        for (i = 0; i < 4; ++i) {
            f32 size = scale * (wild_canyon_2p_sdk_scene_float_value_3 * (1.0f - 0.2f * (0.000030517578125f * (f32)rand())));
            EmitOutwardParticle(&burstPosition, &displacement,
                                (7.5f * scale) * (0.9f + 0.2f * (0.000030517578125f * (f32)rand())), size);
        }
        for (i = 0; i < count; ++i) {
            if (children[i]) {
                Stg16Particle *child;
                f64 drag;
                drag = 1.0 - 0.2 * (f64)(0.000030517578125f * (f32)rand());
                child = children[i];
                child->velocity.x = (f32)((f64)child->velocity.x * drag);
                drag = 1.0 - 0.2 * (f64)(0.000030517578125f * (f32)rand());
                child = children[i];
                child->velocity.y = (f32)((f64)child->velocity.y * drag);
                drag = 1.0 - 0.2 * (f64)(0.000030517578125f * (f32)rand());
                child = children[i];
                child->velocity.z = (f32)((f64)child->velocity.z * drag);
                children[i]->acceleration.x = 0.0f;
                children[i]->acceleration.y = 0.1f;
                children[i]->acceleration.z = 0.0f;
                children[i]->rotationStep.x = (s32)(640.0f * wild_canyon_2p_sdk_scene_float_value_2[children[i]->kind] * (1.0f - 0.1f * (0.000030517578125f * (f32)rand())));
                children[i]->rotationStep.y = (s32)(128.0f * wild_canyon_2p_sdk_scene_float_value_2[children[i]->kind] * (1.0f - 0.1f * (0.000030517578125f * (f32)rand())));
                children[i]->rotationStep.z = (s32)(96.0f * wild_canyon_2p_sdk_scene_float_value_2[children[i]->kind] * (1.0f - 0.1f * (0.000030517578125f * (f32)rand())));
                children[i]->rotation = particle->rotation;
                children[i]->scale = particle->scale;
                UpdateParticleChainMatrix(children[i]);
            }
        }
    }
}

void SplitParticleChainSingle(Stg16Particle *particle)
{
    // Each loop processes one child particle.
    NJS_POINT3 previousPoint;
    NJS_VECTOR displacement;
    NJS_POINT3 burstPosition;
    Stg16Particle *children[1];
    NJS_POINT3 point;
    s32 i;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njMultiMatrix(NULL, particle->matrix);
    njScale(NULL, particle->scale.x, particle->scale.y, particle->scale.z);
    for (i = 0; i < 1; ++i) {
        njCalcPoint(NULL, &wild_canyon_2p_canyon_prop_and_stage_models_positions, &point);
        children[i] = AllocateParticleChainChild(particle->owner);
        if (children[i] == NULL) {
            if (i == 0) {
                break;
            }
            continue;
        }
        children[i]->kind = 5;
        children[i]->position = point;
    }
    njPopMatrixEx();
    if (i != 0) {
        f32 scale;
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njMultiMatrix(NULL, particle->previousMatrix);
        njGetTranslation(NULL, &previousPoint);
        displacement.x = 2.0f * (particle->position.x - previousPoint.x);
        displacement.y = 2.0f * (particle->position.y - previousPoint.y);
        displacement.z = 2.0f * (particle->position.z - previousPoint.z);
        njScale(NULL, particle->scale.x, particle->scale.y, particle->scale.z);
        for (i = 0; i < 1; ++i) {
            if (children[i]) {
                njCalcPoint(NULL, &wild_canyon_2p_canyon_prop_and_stage_models_positions, &previousPoint);
                children[i]->velocity.x = children[i]->position.x - previousPoint.x;
                children[i]->velocity.y = children[i]->position.y - previousPoint.y;
                children[i]->velocity.z = children[i]->position.z - previousPoint.z;
            }
        }
        njPopMatrixEx();
        scale = particle->scale.x > particle->scale.y ? particle->scale.x : particle->scale.y;
        scale = scale > particle->scale.z ? scale : particle->scale.z;
        burstPosition = particle->position;
        burstPosition.y += 7.5f * scale;
        for (i = 0; i < 1; ++i) {
            f32 size = scale * (wild_canyon_spawn_canyon_particle_fragment_float_four * (1.0f - 0.2f * (0.000030517578125f * (f32)rand())));
            EmitOutwardParticle(&burstPosition, &displacement,
                                (7.5f * scale) * (0.9f + 0.2f * (0.000030517578125f * (f32)rand())), size);
        }
        for (i = 0; i < 1; ++i) {
            if (children[i]) {
                Stg16Particle *child;
                f64 drag;
                drag = 1.0 - 0.2 * (f64)(0.000030517578125f * (f32)rand());
                child = children[i];
                child->velocity.x = (f32)((f64)child->velocity.x * drag);
                drag = 1.0 - 0.2 * (f64)(0.000030517578125f * (f32)rand());
                child = children[i];
                child->velocity.y = (f32)((f64)child->velocity.y * drag);
                drag = 1.0 - 0.2 * (f64)(0.000030517578125f * (f32)rand());
                child = children[i];
                child->velocity.z = (f32)((f64)child->velocity.z * drag);
                children[i]->acceleration.x = 0.0f;
                children[i]->acceleration.y = 0.1f;
                children[i]->acceleration.z = 0.0f;
                children[i]->rotationStep.x = (s32)(640.0f * wild_canyon_2p_sdk_scene_float_value_2[children[i]->kind] * (1.0f - 0.1f * (0.000030517578125f * (f32)rand())));
                children[i]->rotationStep.y = (s32)(128.0f * wild_canyon_2p_sdk_scene_float_value_2[children[i]->kind] * (1.0f - 0.1f * (0.000030517578125f * (f32)rand())));
                children[i]->rotationStep.z = (s32)(96.0f * wild_canyon_2p_sdk_scene_float_value_2[children[i]->kind] * (1.0f - 0.1f * (0.000030517578125f * (f32)rand())));
                children[i]->rotation = particle->rotation;
                children[i]->scale = particle->scale;
                UpdateParticleChainMatrix(children[i]);
            }
        }
    }
}
