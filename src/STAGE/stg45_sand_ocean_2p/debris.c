#include <common/ef_crash3d_cached_fragments.h>

extern DebrisFragmentWork * stg45_debris_word_storage_02;
extern task * stg45_debris_word_storage_01;
extern char SandOcean2pCosmicWallBombfireModelEfcrash3dexecName[];
extern f32 sand_ocean_2p_debris_fragment_drag;
extern f32 sand_ocean_2p_debris_fragment_gravity;
extern f32 sand_ocean_2p_debris_fragment_lifetime_random_range;
extern s32 stg45_bombfire_model_word_resource_storage;
extern DebrisAxisPermutation sand_ocean_2p_debris_fragment_axis_map[6];

void SpawnCachedFragments(NJS_POINT3 *, s32, NJS_VECTOR *, Angle, f32, f32, void *, void *, NJS_TEXLIST *, s32);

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



void DebrisCreateChunkFragment(NJS_POINT3 *center, s32 mode, NJS_VECTOR *scale, Angle yaw, f32 speed, f32 floor, NJS_CNK_MODEL *model, NJS_TEXLIST *texture)
{
    DebrisCreateChunkFragmentDefaultFlags(center, mode, scale, yaw, speed, floor, model, 0, texture);
}



void DebrisCreateChunkFragmentDefaultFlags(NJS_POINT3 *center, s32 mode, NJS_VECTOR *scale, Angle yaw, f32 speed, f32 floor, NJS_CNK_MODEL *model, NJS_CNK_MODEL *unused, NJS_TEXLIST *texture)
{
    SpawnCachedFragments(center, mode, scale, yaw, speed, floor, model, unused, texture, 0);
}


void SpawnCachedFragments(NJS_POINT3 *center, s32 mode, NJS_VECTOR *scale, Angle yaw, f32 speed, f32 floor, void *model, void *unused, NJS_TEXLIST *texture, s32 flags)
{
    DebrisFragmentWork *debris;
    NJS_VECTOR direction;
    if (!stg45_debris_word_storage_01)
    {
        task *task = CreateElementalTask(2, 3, EfCrash3DExec, SandOcean2pCosmicWallBombfireModelEfcrash3dexecName);
        if (task)
        {
            task->disp = EfCrash3DExec_Display;
            task->dest = EfCrash3DExec_Destroy;
            stg45_debris_word_storage_01 = task;
        }
    }
    if (stg45_debris_word_storage_01)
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
            debris->lifetime = (s32)(((u32)stg45_bombfire_model_word_resource_storage) + ((u32)((s32)(sand_ocean_2p_debris_fragment_lifetime_random_range * (0.000030517578125f * rand())))));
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
            debris->next = stg45_debris_word_storage_02;
            stg45_debris_word_storage_02 = debris;
        }
    }
}


void CreatePlacementBreakPieces(NJS_VECTOR *center, Angle yaw, ExplosionPiece_t *pieces, s32 count, f32 speed, f32 spread, f32 floor, NJS_VECTOR *drift, s32 flags)
{
    NJS_POINT3 direction;
    DebrisFragmentWork *debris;
    ExplosionPiece_t *piece;
    int i;
    if (!stg45_debris_word_storage_01)
    {
        task *effect = CreateElementalTask(2, 3, EfCrash3DExec, SandOcean2pCosmicWallBombfireModelEfcrash3dexecName);
        if (effect)
        {
            effect->disp = EfCrash3DExec_Display;
            effect->dest = EfCrash3DExec_Destroy;
            stg45_debris_word_storage_01 = effect;
        }
    }
    if (stg45_debris_word_storage_01)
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
                debris->lifetime = (s32)(((u32)stg45_bombfire_model_word_resource_storage) + ((u32)((s32)(sand_ocean_2p_debris_fragment_lifetime_random_range * (0.000030517578125f * rand())))));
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
                debris->next = stg45_debris_word_storage_02;
                stg45_debris_word_storage_02 = debris;
            }
        }

        njPopMatrix(1);
    }
}



void EfCrash3DExec_Destroy(task *task)
{
    if (task == stg45_debris_word_storage_01)
    {
        stg45_debris_word_storage_01 = 0;
    }
    while (stg45_debris_word_storage_02)
    {
        DebrisFragmentWork *debris = stg45_debris_word_storage_02;
        stg45_debris_word_storage_02 = debris->next;
        syFree(debris);
    }

}

void EfCrash3DExec(task *tp)
{
    s32 running = !sa2GameState.timeStopMask;
    DebrisFragmentWork **head = &stg45_debris_word_storage_02;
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
                const s32 *axis = sand_ocean_2p_debris_fragment_axis_map[flags & 7];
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
                vx *= sand_ocean_2p_debris_fragment_drag;
                vz *= sand_ocean_2p_debris_fragment_drag;
                if (flags & 0x40800)
                {
                    vy *= sand_ocean_2p_debris_fragment_drag;
                }
                else
                {
                    y = fragment->floorHeight;
                    if (fabsf(vy) < (5.0f * sand_ocean_2p_debris_fragment_gravity))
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
                            CreateDirectionalGravitySmokeParticle(&fragment->position.v, &emissionVelocity, radius * scale, 1.0f + radius);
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
                            CreateDirectionalGravitySmokeParticle(&fragment->position.v, &emissionVelocity, radius * scale, 1.0f + radius);
                        }
                        else
                        {
                            f32 scale = (fragment->flags & 0x400) ? (0.9f) : (0.3f);
                            f32 radius = fragment->chunk->r;
                            F017_PHASE_EMITTER(&fragment->position.v, &emissionVelocity, radius * scale, 1.0f + radius);
                        }
                    }
                }
                vx *= sand_ocean_2p_debris_fragment_drag;
                if (flags & 0x40000)
                {
                    vy *= sand_ocean_2p_debris_fragment_drag;
                }
                else
                {
                    vy = (vy * sand_ocean_2p_debris_fragment_drag) - sand_ocean_2p_debris_fragment_gravity;
                }
                vz *= sand_ocean_2p_debris_fragment_drag;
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
            fragment->angularVelocity.x *= sand_ocean_2p_debris_fragment_drag;
            fragment->angularVelocity.y *= sand_ocean_2p_debris_fragment_drag;
            fragment->angularVelocity.z *= sand_ocean_2p_debris_fragment_drag;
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
    if (stg45_debris_word_storage_02 == NULL)
    {
        DestroyTask(tp);
    }
}

void EfCrash3DExec_Display(task *tp)
{
    DebrisFragmentWork *fragment = stg45_debris_word_storage_02;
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
                DrawModelWithMultipliedColors(fragment->ginja, color);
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

DebrisFragmentWork *stg45_debris_word_storage_02;
task *stg45_debris_word_storage_01;
