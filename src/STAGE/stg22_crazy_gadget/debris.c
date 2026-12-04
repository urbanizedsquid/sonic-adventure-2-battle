#include "assets/stg25D/scaled_effect_model.inc"

#include <samt/core.h>

extern const f32 basictest_scaled_effect_model_float_value[2];

#include "common/blended_radius_chunk.h"

extern NJS_CNK_MODEL shared_bombfire_model_chunk_models;
extern NJS_TEXLIST shared_bombfire_model_texture_list;
extern u32 shared_bombfire_model_unsigned_words;
extern u32 shared_bombfire_blend_end_color[2];


void BlendedRadiusChunkDraw(f32 radius, f32 blend)
{
    f32 *modelRadius = &shared_bombfire_model_chunk_models.r;
    f32 scale;
    f32 originalRadius = *modelRadius;

    *modelRadius = basictest_scaled_effect_model_float_value[0] + radius;
    scale = radius / originalRadius;
    njSetTexture(&shared_bombfire_model_texture_list);
    njPushMatrixEx();
    njScale(NULL, scale, scale, scale);
    DrawChunkWithReplacedColors(&shared_bombfire_model_chunk_models,
                                InterpolatePackedColors(shared_bombfire_model_unsigned_words,
                                                        shared_bombfire_blend_end_color[0], blend));
    njPopMatrixEx();
    *modelRadius = originalRadius;
}

const f32 basictest_scaled_effect_model_float_value[2] = {
ASSET_lbl_2_rodata_F8
};

#include "assets/stg22D/bombfire_model.inc"

#include "src/OBJECT/shared/assets/effects/explosions/bombfire_model.inc"

u32 shared_bombfire_model_unsigned_words =
ASSET_shared_bombfire_model_unsigned_words
;
u32 shared_bombfire_blend_end_color[2] __attribute__((aligned(8))) = {
ASSET_shared_bombfire_blend_end_color
};
#include "samt/core.h"
#include "samt/shinobi/sg_xpt.h"


Float crazy_gadget_debris_fragment_drag __attribute__((aligned(8))) = 0.989000022f;

Float crazy_gadget_debris_fragment_gravity =
ASSET_lbl_22_data_C455C
;

Sint32 crazy_gadget_bombfire_model_signed_words =
ASSET_crazy_gadget_bombfire_model_signed_words
;

Float crazy_gadget_debris_fragment_lifetime_variation =
ASSET_lbl_22_data_C4564
;

s32 crazy_gadget_debris_fragment_axis_map[6][3] = {
ASSET_lbl_22_data_C4568
};



#include <common/ef_crash3d_cached_fragments.h>

extern DebrisFragmentWork * crazy_gadget_debris_word_state;
extern task * crazy_gadget_debris_task;
extern char EfCrash3DExecTaskName[14];
extern f32 crazy_gadget_debris_fragment_drag;
extern f32 crazy_gadget_debris_fragment_gravity;
extern f32 crazy_gadget_debris_fragment_lifetime_variation;
extern s32 crazy_gadget_bombfire_model_signed_words;
extern DebrisAxisPermutation crazy_gadget_debris_fragment_axis_map[6];

void SpawnCachedFragments(NJS_POINT3 *, s32, NJS_VECTOR *, Angle, f32, f32, void *, void *, NJS_TEXLIST *, s32);
void CreateSandDebris(NJS_VECTOR *, Angle, ExplosionPiece_t *, s32, f32, f32, f32, NJS_VECTOR *, s32);

s32 GetDebrisGravityAxis(void)
{
    int axis;
    if (activeLandGravityVector.x > 0.9f)
    {
        axis = 1;
    }
    if (activeLandGravityVector.x < (-0.9f))
    {
        axis = 0;
    }
    if (activeLandGravityVector.y > 0.9f)
    {
        axis = 3;
    }
    if (activeLandGravityVector.y < (-0.9f))
    {
        axis = 2;
    }
    if (activeLandGravityVector.z > 0.9f)
    {
        axis = 5;
    }
    if (activeLandGravityVector.z < (-0.9f))
    {
        axis = 4;
    }
    return axis;
}


void EfCrash3DWithFlags(NJS_POINT3 *center, s32 mode, NJS_VECTOR *scale, Angle yaw, f32 speed, f32 floor, void *model, NJS_TEXLIST *texture, u32 flags)
{
    SpawnCachedFragments(center, mode, scale, yaw, speed, floor, model, 0, texture, flags);
}




void SpawnCachedFragments(NJS_POINT3 *center, s32 mode, NJS_VECTOR *scale, Angle yaw, f32 speed, f32 floor, void *model, void *unused, NJS_TEXLIST *texture, s32 flags)
{
    DebrisFragmentWork *debris;
    NJS_VECTOR direction;
    if (!crazy_gadget_debris_task)
    {
        task *task = CreateElementalTask(2, 3, EfCrash3DExec, EfCrash3DExecTaskName);
        if (task)
        {
            task->disp = EfCrash3DExec_Display;
            task->dest = EfCrash3DExec_Destroy;
            crazy_gadget_debris_task = task;
        }
    }
    if (crazy_gadget_debris_task)
    {
        debris = syCalloc(1, sizeof(DebrisFragmentWork));
        if (debris)
        {
            flags &= ~7;
            if (flags & 0x4000)
            {
                int axis = GetDebrisGravityAxis();
                flags |= axis;
                switch (axis)
                {
                case 1:

                case 3:

                case 5:
                    floor = -floor;
                    break;

                }

            }
            if (sa2GameState.timeStopMask)
            {
                flags |= 0x80000000;
            }
            debris->flags = flags;
            debris->lifetime = (s32)(((u32)crazy_gadget_bombfire_model_signed_words) + ((u32)((s32)(crazy_gadget_debris_fragment_lifetime_variation * (0.000030517578125f * rand())))));
            debris->opacity = 1.0f;
            debris->angularVelocity.x = (float)((flags & 0x80) ? (0) : ((int)(182.04444885253906f * (0.1f * ((0.000030517578125f * rand()) - 0.5f)))));
            debris->angularVelocity.y = (float)((flags & 0x100) ? (0) : ((int)(182.04444885253906f * (0.06f * ((0.000030517578125f * rand()) - 0.5f)))));
            debris->angularVelocity.z = (float)((flags & 0x200) ? (0) : ((int)(182.04444885253906f * (0.05f * ((0.000030517578125f * rand()) - 0.5f)))));
            if (flags & 0x8000)
            {
                debris->ginja = model;
            }
            else
            {
                debris->chunk = model;
            }
            debris->textures = texture;
            debris->floorHeight = floor;
            switch (mode)
            {
            case 1:
                debris->angle.x = (int)(182.04444885253906f * (90.0f * ((float)((int)(36.0f * (2.0f * ((0.000030517578125f * rand()) - 0.5f)))))));
                debris->angle.y = (Angle)(((u32)yaw) + ((u32)((s32)(182.04444885253906f * (90.0f * ((float)((int)(36.0f * (2.0f * ((0.000030517578125f * rand()) - 0.5f))))))))));
                debris->angle.z = 0;
                direction.x = 0.0f;
                direction.y = 1.0f;
                direction.z = 0.0f;
                njPushMatrix(0);
                njUnitMatrix(0);
                if (!(flags & 0x1000))
                    {
                    njTranslateV(0, center);
                    njRotateY(0, yaw);
                }
                njScale(0, scale->x, scale->y, scale->z);
                njRotateY(0, ((int)(182.04444885253906f * (30.0f * (2.0f * ((0.000030517578125f * rand()) - 0.5f))))) + (((u32)((s32)(180.0f * ((0.000030517578125f * rand()) - 0.5f)))) << 14));
                njRotateX(0, ((int)(182.04444885253906f * (30.0f * (2.0f * ((0.000030517578125f * rand()) - 0.5f))))) + (((u32)((s32)(180.0f * ((0.000030517578125f * rand()) - 0.5f)))) << 14));
                njTranslateV(0, &direction);
                if (flags & 0x8000)
                    {
                    njCalcPoint(0, &debris->ginja->center, &debris->position.v);
                }
                    else
                    {
                    njCalcPoint(0, &debris->chunk->center, &debris->position.v);
                }
                njPopMatrix(1);
                break;

            case 2:

            default:
                debris->angle.x = (int)(182.04444885253906f * (360.0f * (2.0f * ((0.000030517578125f * rand()) - 0.5f))));
                debris->angle.y = (int)(182.04444885253906f * (360.0f * (2.0f * ((0.000030517578125f * rand()) - 0.5f))));
                debris->angle.z = 0;
                direction.x = 0.0f;
                direction.y = 1.0f;
                direction.z = 0.0f;
                njPushMatrix(0);
                njUnitMatrix(0);
                if (!(flags & 0x1000))
                    {
                    njTranslateV(0, center);
                    njRotateY(0, yaw);
                }
                njScale(0, scale->x, scale->y, scale->z);
                njRotateY(0, (int)(182.04444885253906f * (360.0f * (2.0f * ((0.000030517578125f * rand()) - 0.5f)))));
                njRotateX(0, (int)(182.04444885253906f * (360.0f * (2.0f * ((0.000030517578125f * rand()) - 0.5f)))));
                njTranslateV(0, &direction);
                if (flags & 0x8000)
                    {
                    njCalcPoint(0, &debris->ginja->center, &debris->position.v);
                }
                    else
                    {
                    njCalcPoint(0, &debris->chunk->center, &debris->position.v);
                }
                njPopMatrix(1);
                break;

            }

            direction.x = debris->position.v.x - center->x;
            direction.y = debris->position.v.y - center->y;
            direction.z = debris->position.v.z - center->z;
            {
                float factor = speed / njScalor(&direction);
                direction.x *= factor;
                direction.y *= factor;
                direction.z *= factor;
            }
            debris->velocity.v = direction;
            debris->next = crazy_gadget_debris_word_state;
            crazy_gadget_debris_word_state = debris;
        }
    }
}


void EmitCrashExplosionPieces(NJS_VECTOR *center, Angle yaw, ExplosionPiece_t *pieces, int count, f32 speed, f32 spread, f32 floor, NJS_VECTOR *drift)
{
    CreateSandDebris(center, yaw, pieces, count, speed, spread, floor, drift, 0);
}


void CreateSandDebris(NJS_VECTOR *center, Angle yaw, ExplosionPiece_t *pieces, s32 count, f32 speed, f32 spread, f32 floor, NJS_VECTOR *drift, s32 flags)
{
    NJS_POINT3 direction;
    DebrisFragmentWork *debris;
    ExplosionPiece_t *piece;
    int i;
    if (!crazy_gadget_debris_task)
    {
        task *effect = CreateElementalTask(2, 3, EfCrash3DExec, EfCrash3DExecTaskName);
        if (effect)
        {
            effect->disp = EfCrash3DExec_Display;
            effect->dest = EfCrash3DExec_Destroy;
            crazy_gadget_debris_task = effect;
        }
    }
    if (crazy_gadget_debris_task)
    {
        njPushMatrixEx();
        njUnitMatrix(0);
        if (!(flags & 0x1000))
        {
            njTranslateV(0, center);
            njRotateY(0, yaw);
        }
        if (sa2GameState.timeStopMask)
        {
            flags |= (s32)0x80000000u;
        }
        piece = pieces;
        for (i = 0; i < count; i++, piece++)
        {
            debris = syCalloc(1, sizeof(DebrisFragmentWork));
            if (debris)
            {
                debris->flags = flags;
                debris->opacity = 1.0f;
                debris->lifetime = (s32)(((u32)crazy_gadget_bombfire_model_signed_words) + ((u32)((s32)(crazy_gadget_debris_fragment_lifetime_variation * (0.000030517578125f * rand())))));
                debris->angularVelocity.x = (float)((flags & 0x80) ? (0) : ((int)(182.04444885253906f * (0.1f * ((0.000030517578125f * rand()) - 0.5f)))));
                debris->angularVelocity.y = (float)((flags & 0x100) ? (0) : ((int)(182.04444885253906f * (0.06f * ((0.000030517578125f * rand()) - 0.5f)))));
                debris->angularVelocity.z = (float)((flags & 0x200) ? (0) : ((int)(182.04444885253906f * (0.05f * ((0.000030517578125f * rand()) - 0.5f)))));
                if (flags & 0x8000)
                {
                    debris->ginja = (GJS_MODEL *)piece->mdl;
                }
                else
                {
                    debris->chunk = piece->mdl;
                }
                debris->textures = piece->tex;
                debris->floorHeight = floor;
                debris->angle = piece->orientation;
                njPushMatrixEx();
                njTranslateV(0, &piece->offset);
                njRotateZ(0, debris->angle.z);
                njRotateY(0, debris->angle.y);
                njRotateX(0, debris->angle.x);
                if (flags & 0x8000)
                {
                    njCalcPoint(0, &debris->ginja->center, &debris->position.v);
                }
                else
                {
                    njCalcPoint(0, &debris->chunk->center, &debris->position.v);
                }
                GetMatrixAnglesZYX(&debris->angle.x, &debris->angle.y, &debris->angle.z);
                njPopMatrix(1);
                direction.x = debris->position.v.x - center->x;
                direction.y = debris->position.v.y - center->y;
                direction.z = debris->position.v.z - center->z;
                if (!(flags & 0x1000))
                {
                    direction.x = debris->position.v.x - center->x;
                    direction.y = debris->position.v.y - center->y;
                    direction.z = debris->position.v.z - center->z;
                    {
                        float distance = njScalor(&direction);
                        float factor = (speed + (spread * (0.000030517578125f * rand()))) / distance;
                        direction.x *= factor;
                        direction.y *= factor;
                        direction.z *= factor;
                    }
                    direction.x += drift->x;
                    direction.y += drift->y;
                    direction.z += drift->z;
                }
                else
                {
                    direction.x = debris->position.v.x - center->x;
                    direction.y = debris->position.v.y - center->y;
                    direction.z = debris->position.v.z - center->z;
                    {
                        float factor = speed / njScalor(&direction);
                        direction.x *= factor;
                        direction.y *= factor;
                        direction.z *= factor;
                    }
                    direction.x += 2.0f * (spread * ((0.000030517578125f * rand()) - 0.5f));
                    direction.y += 2.0f * (spread * ((0.000030517578125f * rand()) - 0.5f));
                    direction.z += 2.0f * (spread * ((0.000030517578125f * rand()) - 0.5f));
                    direction.x += drift->x;
                    direction.y += drift->y;
                    direction.z += drift->z;
                }
                debris->velocity.v = direction;
                debris->next = crazy_gadget_debris_word_state;
                crazy_gadget_debris_word_state = debris;
            }
        }

        njPopMatrix(1);
    }
}


void CreateCrashDebrisWithoutSpin(const NJS_POINT3 *origin, const Angle3 *angle, f32 floorHeight,
                             const NJS_VECTOR *velocity, void *model, GJS_MODEL *cachedModel,
                             NJS_TEXLIST *textures, u32 flags)
{
    EfCrash3DExplicit(origin, angle, floorHeight, velocity, NULL, model, cachedModel, textures, flags);
}



void EfCrash3DExplicit(const NJS_POINT3 *origin, const Angle3 *angle, f32 scalar3C,
                       const NJS_VECTOR *velocity, const Angle3 *angularVelocityOverride,
                       void *model, GJS_MODEL *cachedModel, NJS_TEXLIST *textures, u32 flags)
{
    NJS_VECTOR point;
    task *effectTask;
    DebrisFragmentWork *fragment;
    s32 isGinja;
    s32 spinX;
    s32 spinY;
    s32 spinZ;
    if (((task *)crazy_gadget_debris_task) == NULL)
    {
        effectTask = CreateElementalTask(2U, 3, EfCrash3DExec, EfCrash3DExecTaskName);
        if (effectTask != NULL)
        {
            effectTask->disp = EfCrash3DExec_Display;
            effectTask->dest = EfCrash3DExec_Destroy;
            crazy_gadget_debris_task = effectTask;
        }
    }
    if (((task *)crazy_gadget_debris_task) != NULL)
    {
        if (((s8)((u8)sa2GameState.timeStopMask)) != 0)
        {
            flags |= 0x80000000;
        }
        fragment = syCalloc(1U, 0x50U);
        if (fragment != NULL)
        {
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateV(NULL, origin);
            njRotateZ(NULL, angle->z);
            njRotateY(NULL, angle->y);
            njRotateX(NULL, angle->x);
            isGinja = flags & 0x8000;
            if (isGinja != 0)
            {
                njCalcPoint(NULL, &((GJS_MODEL *)model)->center, &point);
            }
            else
            {
                njCalcPoint(NULL, &((NJS_CNK_MODEL *)model)->center, &point);
            }
            njPopMatrix(1);
            fragment->flags = flags;
            fragment->opacity = 1.0f;
            fragment->lifetime = (s32)(((u32)crazy_gadget_bombfire_model_signed_words) + ((u32)((s32)(crazy_gadget_debris_fragment_lifetime_variation * (0.000030517578125f * ((f32)rand()))))));
            if (angularVelocityOverride != NULL)
            {
                fragment->angularVelocity.x = (f32)angularVelocityOverride->x;
                fragment->angularVelocity.y = (f32)angularVelocityOverride->y;
                fragment->angularVelocity.z = (f32)angularVelocityOverride->z;
            }
            else
            {
                if (((s32)(flags & 0x80)) != 0)
                {
                    spinX = 0;
                }
                else
                {
                    spinX = (s32)(182.04444885253906f * (0.1f * ((0.000030517578125f * ((f32)rand())) - 0.5f)));
                }
                fragment->angularVelocity.x = (f32)spinX;
                if (((s32)(flags & 0x100)) != 0)
                {
                    spinY = 0;
                }
                else
                {
                    spinY = (s32)(182.04444885253906f * (0.06f * ((0.000030517578125f * ((f32)rand())) - 0.5f)));
                }
                fragment->angularVelocity.y = (f32)spinY;
                if (((s32)(flags & 0x200)) != 0)
                {
                    spinZ = 0;
                }
                else
                {
                    spinZ = (s32)(182.04444885253906f * (0.05f * ((0.000030517578125f * ((f32)rand())) - 0.5f)));
                }
                fragment->angularVelocity.z = (f32)spinZ;
            }
            if (isGinja != 0)
            {
                fragment->ginja = model;
            }
            else
            {
                fragment->chunk = model;
            }
            fragment->textures = textures;
            fragment->floorHeight = scalar3C;
            fragment->position.v = point;
            fragment->angle = *angle;
            fragment->velocity.v = *velocity;
            fragment->next = (DebrisFragmentWork *)crazy_gadget_debris_word_state;
            crazy_gadget_debris_word_state = fragment;
        }
    }
}


void EfCrash3DExec_Destroy(task *task)
{
    if (task == crazy_gadget_debris_task)
    {
        crazy_gadget_debris_task = 0;
    }
    while (crazy_gadget_debris_word_state)
    {
        DebrisFragmentWork *debris = crazy_gadget_debris_word_state;
        crazy_gadget_debris_word_state = debris->next;
        syFree(debris);
    }

}

void EfCrash3DExec(task *tp)
{
    s32 running = !sa2GameState.timeStopMask;
    DebrisFragmentWork **head = &crazy_gadget_debris_word_state;
    DebrisFragmentWork *fragment = *head;
    DebrisFragmentWork *previous = NULL;
    u32 count = 0;
    while (fragment != NULL)
    {
        int flags;
        ++count;
        flags = fragment->flags;
        if ((flags & ((int)0x80000000)) || running)
        {
            int mapped;
            s32 ix;
            s32 iy;
            s32 iz;
            f32 x;
            f32 y;
            f32 z;
            f32 vx;
            f32 vy;
            f32 vz;
            if (running)
            {
                flags &= 0x7FFFFFFF;
                fragment->flags = flags;
            }
            mapped = flags & 0x4000;
            if (mapped)
            {
                const s32 *axis = crazy_gadget_debris_fragment_axis_map[flags & 7];
                f32 *position = fragment->position.component;
                ix = *(axis++);
                iy = *(axis++);
                iz = *axis;
                x = (ix >= 0) ? (position[ix]) : (-position[-ix]);
                y = (iy >= 0) ? (position[iy]) : (-position[-iy]);
                z = (iz >= 0) ? (position[iz]) : (-position[-iz]);
                position = fragment->velocity.component;
                vx = (ix >= 0) ? (position[ix]) : (-position[-ix]);
                vy = (iy >= 0) ? (position[iy]) : (-position[-iy]);
                vz = (iz >= 0) ? (position[iz]) : (-position[-iz]);
            }
            else
            {
                f32 *component = fragment->position.component;
                x = *(component++);
                y = *(component++);
                z = *component;
                component = fragment->velocity.component;
                vx = *(component++);
                vy = *(component++);
                vz = *component;
                if (flags & 0x20000)
                {
                    DebrisRegionContact contact;
                    F017_QUERY(&fragment->position.v, &contact);
                    if (((s32)contact.flags) & 2)
                    {
                        vx += 0.2f * (F017_CONTACT_TARGET(contact).x - vx);
                        vy += 0.2f * (F017_CONTACT_TARGET(contact).y - vy);
                        vz += 0.2f * (F017_CONTACT_TARGET(contact).z - vz);
                    }
                }
            }
            x += vx;
            y += vy;
            z += vz;
            if (fragment->floorHeight >= y)
            {
                vx *= crazy_gadget_debris_fragment_drag;
                vz *= crazy_gadget_debris_fragment_drag;
                if (flags & 0x40800)
                {
                    vy *= crazy_gadget_debris_fragment_drag;
                }
                else
                {
                    y = fragment->floorHeight;
                    if (fabsf(vy) < (5.0f * crazy_gadget_debris_fragment_gravity))
                    {
                        vy = 0.0f;
                        vx *= 0.6f;
                        vz *= 0.6f;
                        fragment->angularVelocity.x = 0.0f;
                        fragment->angularVelocity.y = 0.0f;
                        fragment->angularVelocity.z = 0.0f;
                        if (fragment->opacity < 0.05f)
                        {
                            fragment->opacity = 0.0f;
                        }
                        else
                        {
                            fragment->opacity -= 0.05f;
                        }
                    }
                    else
                    {
                        vy *= -0.6f;
                        fragment->angularVelocity.x *= 0.6f;
                        fragment->angularVelocity.y *= 0.6f;
                        fragment->angularVelocity.z *= 0.6f;
                    }
                }
                if (flags & 0x20)
                {
                    NJS_VECTOR zero;
                    zero.x = 0.0f;
                    zero.y = 0.0f;
                    zero.z = 0.0f;
                    fragment->flags &= ~0x20;
                    if (fragment->flags & 0x8000)
                    {
                        f32 scale = (fragment->flags & 0x400) ? (0.9f) : (0.3f);
                        f32 radius = fragment->ginja->r;
                        AL_CreateSlowAnimatedParticle(&fragment->position.v, &zero, radius * scale, 1.0f + radius);
                    }
                    else
                    {
                        f32 scale = (fragment->flags & 0x400) ? (0.9f) : (0.3f);
                        f32 radius = fragment->chunk->r;
                        AL_CreateSlowAnimatedParticle(&fragment->position.v, &zero, radius * scale, 1.0f + radius);
                    }
                }
                if (flags & 0x40)
                {
                    fragment->opacity = 0.0f;
                }
            }
            else
            {
                if ((flags & 0x10) && ((0.000030517578125f * rand()) < 0.1f))
                {
                    NJS_VECTOR emissionVelocity;
                    emissionVelocity.x = 0.7f * fragment->velocity.v.x;
                    emissionVelocity.y = 0.7f * fragment->velocity.v.y;
                    emissionVelocity.z = 0.7f * fragment->velocity.v.z;
                    if (flags & 0x8000)
                    {
                        if (mapped)
                        {
                            f32 scale = (fragment->flags & 0x400) ? (0.9f) : (0.3f);
                            f32 radius = fragment->ginja->r;
                            ParticleGCPhaseForcePhaseSpawn(&fragment->position.v, &emissionVelocity, radius * scale, 1.0f + radius);
                        }
                        else
                        {
                            f32 scale = (fragment->flags & 0x400) ? (0.9f) : (0.3f);
                            f32 radius = fragment->ginja->r;
                            F017_PHASE_EMITTER(&fragment->position.v, &emissionVelocity, radius * scale, 1.0f + radius);
                        }
                    }
                    else
                    {
                        if (mapped)
                        {
                            f32 scale = (fragment->flags & 0x400) ? (0.9f) : (0.3f);
                            f32 radius = fragment->chunk->r;
                            ParticleGCPhaseForcePhaseSpawn(&fragment->position.v, &emissionVelocity, radius * scale, 1.0f + radius);
                        }
                        else
                        {
                            f32 scale = (fragment->flags & 0x400) ? (0.9f) : (0.3f);
                            f32 radius = fragment->chunk->r;
                            F017_PHASE_EMITTER(&fragment->position.v, &emissionVelocity, radius * scale, 1.0f + radius);
                        }
                    }
                }
                vx *= crazy_gadget_debris_fragment_drag;
                if (flags & 0x40000)
                {
                    vy *= crazy_gadget_debris_fragment_drag;
                }
                else
                {
                    vy = (vy * crazy_gadget_debris_fragment_drag) - crazy_gadget_debris_fragment_gravity;
                }
                vz *= crazy_gadget_debris_fragment_drag;
            }
            if (mapped)
            {
                f32 *position = fragment->position.component;
                if (ix >= 0)
                {
                    position[ix] = x;
                }
                else
                {
                    position[-ix] = -x;
                }
                if (iy >= 0)
                {
                    position[iy] = y;
                }
                else
                {
                    position[-iy] = -y;
                }
                if (iz >= 0)
                {
                    position[iz] = z;
                }
                else
                {
                    position[-iz] = -z;
                }
                position = fragment->velocity.component;
                if (ix >= 0)
                {
                    position[ix] = vx;
                }
                else
                {
                    position[-ix] = -vx;
                }
                if (iy >= 0)
                {
                    position[iy] = vy;
                }
                else
                {
                    position[-iy] = -vy;
                }
                if (iz >= 0)
                {
                    position[iz] = vz;
                }
                else
                {
                    position[-iz] = -vz;
                }
            }
            else
            {
                f32 *component = fragment->position.component;
                *(component++) = x;
                *(component++) = y;
                *component = z;
                component = fragment->velocity.component;
                *(component++) = vx;
                *(component++) = vy;
                *component = vz;
            }
            fragment->angle.x = (Angle)(((u32)fragment->angle.x) + ((u32)((s32)(182.04444885253906f * fragment->angularVelocity.x))));
            fragment->angle.y = (Angle)(((u32)fragment->angle.y) + ((u32)((s32)(182.04444885253906f * fragment->angularVelocity.y))));
            fragment->angle.z = (Angle)(((u32)fragment->angle.z) + ((u32)((s32)(182.04444885253906f * fragment->angularVelocity.z))));
            fragment->angularVelocity.x *= crazy_gadget_debris_fragment_drag;
            fragment->angularVelocity.y *= crazy_gadget_debris_fragment_drag;
            fragment->angularVelocity.z *= crazy_gadget_debris_fragment_drag;
            fragment->lifetime = (s32)(((u32)fragment->lifetime) - 1u);
        }
        if (fragment->opacity <= 0.0f)
        {
            DebrisFragmentWork *next = fragment->next;
            if (previous != NULL)
            {
                previous->next = next;
            }
            else
            {
                *head = next;
            }
            syFree(fragment);
            fragment = next;
        }
        else
        {
            if (fragment->lifetime < 10)
            {
                if (fragment->opacity < 0.1f)
                {
                    fragment->opacity = 0.0f;
                }
                else
                {
                    fragment->opacity -= 0.1f;
                }
            }
            previous = fragment;
            fragment = fragment->next;
        }
    }

    tp->twp->wtimer = (u16)count;
    if (crazy_gadget_debris_word_state == NULL)
    {
        DestroyTask(tp);
    }
}

void EfCrash3DExec_Display(task *tp)
{
    DebrisFragmentWork *fragment = crazy_gadget_debris_word_state;
    njPushMatrixEx();
    while (fragment != NULL)
    {
        njSetTexture(fragment->textures);
        if (fragment->flags & 0x4000)
        {
            njTranslateV(NULL, &fragment->position.v);
        }
        else
        {
            njTranslateV(NULL, &fragment->position.v);
        }
        njRotateEx(&fragment->angle, 0);
        if (fragment->opacity < 1.0f)
        {
            SaveControl3D();
            SaveConstantAttr();
            OffControl3D(0x220);
            OnControl3D(0x810);
            gjSetRenderControlMask(0xFF, 0xA00);
            constant_material_set(fragment->opacity, 1.0f, 1.0f, 1.0f);
        }
        if (fragment->flags & 0x8000)
        {
            njTranslate(NULL, -fragment->ginja->center.x, -fragment->ginja->center.y, -fragment->ginja->center.z);
        }
        else
        {
            njTranslate(NULL, -fragment->chunk->center.x, -fragment->chunk->center.y, -fragment->chunk->center.z);
        }
        if (fragment->flags & 0x80000)
        {
            ApplyIndexedLight(3);
        }
        if ((fragment->flags & 0x2000) && (fragment->opacity < 1.0f))
        {
            s32 alpha = (s32)(255.0f * fragment->opacity);
            u32 color;
            if (alpha > 255)
            {
                alpha = 255;
            }
            if (alpha < 0)
            {
                alpha = 0;
            }
            color = (((u32)alpha) << 24) + 0xFFFFFF;
            if (fragment->flags & 0x8000)
            {
                DrawGinjaModelWithVertexColor(fragment->ginja, color);
            }
            else
            {
                DrawChunkModelColorMultiply(fragment->chunk, color);
            }
        }
        else
        {
            if (fragment->flags & 0x8000)
            {
                gjDrawModel(fragment->ginja);
            }
            else
            if (fragment->flags & 0x10000)
            {
                njCnkCacheDrawModel(fragment->chunk);
            }
            else
            {
                njCnkDrawDirectModel(fragment->chunk);
            }
            __njColorBlendingMode(0, 8);
            __njColorBlendingMode(1, 6);
        }
        if (fragment->flags & 0x80000)
        {
            ApplyIndexedLight(defaultObjectLightIndex);
        }
        if (fragment->opacity < 1.0f)
        {
            constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
            LoadConstantAttr();
            LoadControl3D();
        }
        njPopMatrixEx();
        njPushMatrixEx();
        fragment = fragment->next;
    }

    njPopMatrixEx();
}

DebrisFragmentWork *crazy_gadget_debris_word_state;
task *crazy_gadget_debris_task;

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

extern char EfCrash3DExecTaskName[14];

char EfCrash3DExecTaskName[14] ATTRIBUTE_ALIGN(4) = "EfCrash3DExec";
