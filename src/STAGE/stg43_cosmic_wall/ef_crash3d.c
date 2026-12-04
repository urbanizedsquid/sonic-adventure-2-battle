#include <include/STAGE/stg43_cosmic_wall/debris_private.h>

int GetDebrisGravityAxis(void)
{
    int axis;
    /* Original leaves the return value unspecified if no component exceeds a threshold. */
    if (activeLandGravityVector.x > 0.9f)
        axis = 1;
    if (activeLandGravityVector.x < -0.9f)
        axis = 0;
    if (activeLandGravityVector.y > 0.9f)
        axis = 3;
    if (activeLandGravityVector.y < -0.9f)
        axis = 2;
    if (activeLandGravityVector.z > 0.9f)
        axis = 5;
    if (activeLandGravityVector.z < -0.9f)
        axis = 4;
    return axis;
}

void EfCrash3DWithFlags(Vector *center, int mode, Vector *scale, int yaw, float speed, float floor,
                        void *model, void *texture, int flags)
{
    SpawnCachedFragments( center ,  mode ,  scale , yaw, speed,  floor ,
               model,  0 ,  texture , flags);
}


void DebrisCreateChunkFragment(Vector *center, int mode, Vector *scale, int yaw, float speed,
                               float floor, void *model, void *texture)
{
    DebrisCreateChunkFragmentDefaultFlags( center ,  mode ,  scale , yaw, speed,  floor , model, 0,  texture );
}


void EfCrash3DExplicitDefault(Vector *origin, Angles *angle, f32 scalar, Vector *velocity,
                              void *model, void *textures, u32 flags)
{
    EfCrash3DExplicitNoSpin(origin, angle, scalar, velocity, model, 0U, textures, flags);
}

void EfCrash3DWithSpin(Vector *origin, Angles *angle, f32 scalar, Vector *velocity, Angles *spin,
                       void *model, void *textures, u32 flags)
{
    EfCrash3DExplicit(origin, angle, scalar, velocity,  spin , model,  0U , textures, flags);
}


void DebrisCreateChunkFragmentDefaultFlags(Vector *center, int mode, Vector *scale, int yaw,
                                           float speed, float floor, void *model, int unused,
                                           void *texture)
{
     SpawnCachedFragments ( center ,  mode ,  scale , yaw, speed,  floor , model,  unused ,  texture , 0);
}


void SpawnCachedFragments(Vector *center, int mode, Vector *scale, int yaw, float speed,
                          float floor, void *model, int unused, void *texture,
                          DebrisCreatorFlags flags)
{
    Debris *debris;
    Vector direction;
    if (!cosmic_wall_debris_task_and_list_state_task_pointer) {
        Task *task = CreateElementalTask(2, LEV_3, EfCrash3DExec, debrisFragmentEffectTaskName);
        if (task) {
            task->disp = EfCrash3DExec_Display;
            task->dest = EfCrash3DExec_Destroy;
            cosmic_wall_debris_task_and_list_state_task_pointer = task;
        }
    }
    if (cosmic_wall_debris_task_and_list_state_task_pointer) {
        debris = syCalloc(1, sizeof(Debris));
        if (debris) {
            flags &= ~7;
            if (flags & 0x4000) {
                int axis = GetDebrisGravityAxis();
                flags |= axis;
                switch (axis) {
                case 1:
                case 3:
                case 5:
                    floor = -floor;
                    break;
                }
            }
            if (sa2GameState.timeStopMask)
                flags |= 0x80000000;
            debris->flags = flags;
            debris->lifetime =
                (s32)((u32)debrisFragmentBaseLifetime +
                      (u32)(s32)(debrisFragmentLifetimeVariation * (0.000030517578125f * rand())));
            debris->opacity = 1.0f;
            debris->angularVelocity.x =
                (float)((flags & 0x80) ? 0
                                       : (int)(182.04444885253906f *
                                               (0.1f * (0.000030517578125f * rand() - 0.5f))));
            debris->angularVelocity.y =
                (float)((flags & 0x100) ? 0
                                        : (int)(182.04444885253906f *
                                                (0.06f * (0.000030517578125f * rand() - 0.5f))));
            debris->angularVelocity.z =
                (float)((flags & 0x200) ? 0
                                        : (int)(182.04444885253906f *
                                                (0.05f * (0.000030517578125f * rand() - 0.5f))));
            if (flags & 0x8000)
                debris->ginja = model;
            else
                debris->chunk = model;
            debris->textures = texture;
            debris->floor = floor;
            switch (mode) {
            case 1:
                debris->angle.x =
                    (int)(182.04444885253906f *
                          (90.0f *
                           (float)(int)(36.0f * (2.0f * (0.000030517578125f * rand() - 0.5f)))));
                debris->angle.y =
                    (Angle)((u32)yaw +
                            (u32)(s32)(182.04444885253906f *
                                       (90.0f *
                                        (float)(int)(36.0f * (2.0f * (0.000030517578125f * rand() -
                                                                      0.5f))))));
                debris->angle.z = 0;
                direction.x = 0.0f;
                direction.y = 1.0f;
                direction.z = 0.0f;
                njPushMatrix(0);
                njUnitMatrix(0);
                if (!(flags & 0x1000)) {
                    njTranslateV(0, center);
                    njRotateY(0, yaw);
                }
                njScale(0, scale->x, scale->y, scale->z);
                njRotateY(0, (int)(182.04444885253906f *
                                   (30.0f * (2.0f * (0.000030517578125f * rand() - 0.5f)))) +
                                 ((u32)(s32)(180.0f * (0.000030517578125f * rand() - 0.5f)) << 14));
                njRotateX(0, (int)(182.04444885253906f *
                                   (30.0f * (2.0f * (0.000030517578125f * rand() - 0.5f)))) +
                                 ((u32)(s32)(180.0f * (0.000030517578125f * rand() - 0.5f)) << 14));
                njTranslateV(0, &direction);
                if (flags & 0x8000)
                    njCalcPoint(0, &debris->ginja->center, &debris->position.vector);
                else
                    njCalcPoint(0, &debris->chunk->center, &debris->position.vector);
                njPopMatrix(1);
                break;
            case 2:
            default:
                debris->angle.x = (int)(182.04444885253906f *
                                        (360.0f * (2.0f * (0.000030517578125f * rand() - 0.5f))));
                debris->angle.y = (int)(182.04444885253906f *
                                        (360.0f * (2.0f * (0.000030517578125f * rand() - 0.5f))));
                debris->angle.z = 0;
                direction.x = 0.0f;
                direction.y = 1.0f;
                direction.z = 0.0f;
                njPushMatrix(0);
                njUnitMatrix(0);
                if (!(flags & 0x1000)) {
                    njTranslateV(0, center);
                    njRotateY(0, yaw);
                }
                njScale(0, scale->x, scale->y, scale->z);
                njRotateY(0, (int)(182.04444885253906f *
                                   (360.0f * (2.0f * (0.000030517578125f * rand() - 0.5f)))));
                njRotateX(0, (int)(182.04444885253906f *
                                   (360.0f * (2.0f * (0.000030517578125f * rand() - 0.5f)))));
                njTranslateV(0, &direction);
                if (flags & 0x8000)
                    njCalcPoint(0, &debris->ginja->center, &debris->position.vector);
                else
                    njCalcPoint(0, &debris->chunk->center, &debris->position.vector);
                njPopMatrix(1);
                break;
            }
            direction.x = debris->position.vector.x - center->x;
            direction.y = debris->position.vector.y - center->y;
            direction.z = debris->position.vector.z - center->z;
            {
                float factor = speed / njScalor(&direction);
                direction.x *= factor;
                direction.y *= factor;
                direction.z *= factor;
            }
            debris->velocity.vector = direction;
            debris->next = cosmic_wall_debris_task_and_list_state_stage43_debris_pointer;
            cosmic_wall_debris_task_and_list_state_stage43_debris_pointer = debris;
        }
    }
}

void EmitDebrisPieces(NJS_POINT3 *center, int yaw, DebrisPiece *pieces, int count, float speed,
                      float spread, NJS_POINT3 *drift, float floor)
{
    EmitDebrisPiecesWithFlags(center, yaw, pieces, count, speed, spread, floor, drift, 0);
}

void EmitDebrisPiecesWithFlags(NJS_POINT3 *center, int yaw, DebrisPiece *pieces, int count,
                               float speed, float spread, float floor, NJS_POINT3 *drift, int flags)
{
    NJS_POINT3 direction;
    Debris *debris;
    DebrisPiece *piece;
    int i;

    if (!cosmic_wall_debris_task_and_list_state_task_pointer) {
        task *effect = CreateElementalTask(2, 3, EfCrash3DExec, debrisFragmentEffectTaskName);
        if (effect) {
            effect->disp = EfCrash3DExec_Display;
            effect->dest = EfCrash3DExec_Destroy;
            cosmic_wall_debris_task_and_list_state_task_pointer = effect;
        }
    }
    if (cosmic_wall_debris_task_and_list_state_task_pointer) {
        njPushMatrixEx();
        njUnitMatrix(0);
        if (!(flags & 0x1000)) {
            njTranslateV(0, center);
            njRotateY(0, yaw);
        }
        if (sa2GameState.timeStopMask)
            flags |= (s32)0x80000000u;
        piece = pieces;
        for (i = 0; i < count; i++, piece++) {
            debris = syCalloc(1, sizeof(Debris));
            if (debris) {
                debris->flags = flags;
                debris->opacity = 1.0f;
                debris->lifetime =
                    (s32)((u32)debrisFragmentBaseLifetime +
                          (u32)(s32)(debrisFragmentLifetimeVariation * (0.000030517578125f * rand())));
                debris->angularVelocity.x =
                    (float)((flags & 0x80) ? 0
                                           : (int)(182.04444885253906f *
                                                   (0.1f * (0.000030517578125f * rand() - 0.5f))));
                debris->angularVelocity.y =
                    (float)((flags & 0x100)
                                ? 0
                                : (int)(182.04444885253906f *
                                        (0.06f * (0.000030517578125f * rand() - 0.5f))));
                debris->angularVelocity.z =
                    (float)((flags & 0x200)
                                ? 0
                                : (int)(182.04444885253906f *
                                        (0.05f * (0.000030517578125f * rand() - 0.5f))));
                if (flags & 0x8000)
                    debris->ginja = piece->model;
                else
                    debris->chunk = piece->model;
                debris->textures = piece->texture;
                debris->floor = floor;
                debris->angle = piece->angle;
                njPushMatrixEx();
                njTranslateV(0, &piece->position);
                njRotateZ(0, debris->angle.z);
                njRotateY(0, debris->angle.y);
                njRotateX(0, debris->angle.x);
                if (flags & 0x8000)
                    njCalcPoint(0, &debris->ginja->center, &debris->position.vector);
                else
                    njCalcPoint(0, &debris->chunk->center, &debris->position.vector);
                GetMatrixAnglesZYX(&debris->angle.x, &debris->angle.y, &debris->angle.z);
                njPopMatrix(1);
                direction.x = debris->position.vector.x - center->x;
                direction.y = debris->position.vector.y - center->y;
                direction.z = debris->position.vector.z - center->z;
                if (!(flags & 0x1000)) {
                    direction.x = debris->position.vector.x - center->x;
                    direction.y = debris->position.vector.y - center->y;
                    direction.z = debris->position.vector.z - center->z;
                    {
                        float distance = njScalor(&direction);
                        float factor = (speed + spread * (0.000030517578125f * rand())) / distance;
                        direction.x *= factor;
                        direction.y *= factor;
                        direction.z *= factor;
                    }
                    direction.x += drift->x;
                    direction.y += drift->y;
                    direction.z += drift->z;
                } else {
                    direction.x = debris->position.vector.x - center->x;
                    direction.y = debris->position.vector.y - center->y;
                    direction.z = debris->position.vector.z - center->z;
                    {
                        float factor = speed / njScalor(&direction);
                        direction.x *= factor;
                        direction.y *= factor;
                        direction.z *= factor;
                    }
                    direction.x += 2.0f * (spread * (0.000030517578125f * rand() - 0.5f));
                    direction.y += 2.0f * (spread * (0.000030517578125f * rand() - 0.5f));
                    direction.z += 2.0f * (spread * (0.000030517578125f * rand() - 0.5f));
                    direction.x += drift->x;
                    direction.y += drift->y;
                    direction.z += drift->z;
                }
                debris->velocity.vector = direction;
                debris->next = cosmic_wall_debris_task_and_list_state_stage43_debris_pointer;
                cosmic_wall_debris_task_and_list_state_stage43_debris_pointer = debris;
            }
        }
        njPopMatrix(1);
    }
}

void CatalogEmitDebris(Vector *origin, int yaw, RadiusDebrisPiece *pieces, int count, f32 speed,
                       f32 dispersion, f32 floorHeight, Vector *extraVelocity, int flags,
                       f32 radiusDenominator)
{
    Vector delta;
    u8 *cursor;
    Task *effectTask;
    Debris *fragment;
    f32 zero;
    f32 launchScale;
    f32 radialScale;
    f32 distance;
    f32 angularScale;
    s32 isGinja;
    s32 spinX;
    s32 spinY;
    s32 spinZ;
    s32 index;

    if ((Task *)cosmic_wall_debris_task_and_list_state_task_pointer == NULL) {
        effectTask = CreateElementalTask(2U, 3, EfCrash3DExec, debrisFragmentEffectTaskName);
        if (effectTask != NULL) {
            effectTask->disp = EfCrash3DExec_Display;
            effectTask->dest = EfCrash3DExec_Destroy;
            cosmic_wall_debris_task_and_list_state_task_pointer = effectTask;
        }
    }
    if ((Task *)cosmic_wall_debris_task_and_list_state_task_pointer != NULL) {
        njPushMatrixEx();
        njUnitMatrix(NULL);
        if ((s32)(flags & 0x1000) == 0) {
            njTranslateV(NULL, origin);
            njRotateY(NULL, yaw);
        }
        if ((s8)(u8)sa2GameState.timeStopMask != 0) {
            flags |= 0x80000000;
        }
        cursor = (u8 *)(void *)pieces;
        index = 0;
        isGinja = flags & 0x8000;
        while (index < count) {
            fragment = syCalloc(1U, 0x50U);
            if (fragment != NULL) {
                DebrisPiece *piece = (DebrisPiece *)(void *)cursor;
                fragment->flags = flags;
                fragment->opacity = 1.0f;
                if (isGinja != 0) {
                    fragment->ginja = (void *)piece->model;
                } else {
                    fragment->chunk = (void *)piece->model;
                }
                fragment->textures = (void *)piece->texture;
                fragment->floor = floorHeight;
                fragment->angle = piece->angle;
                if (radiusDenominator < 0.1f) {
                    fragment->lifetime = (s32)((u32)debrisFragmentBaseLifetime +
                                               (u32)(s32)(debrisFragmentLifetimeVariation *
                                                          (0.000030517578125f * (f32)rand())));
                    if ((s32)(flags & 0x80) != 0) {
                        spinX = 0;
                    } else {
                        spinX = (s32)(182.04445f *
                                      (0.1f * ((0.000030517578125f * (f32)rand()) - 0.5f)));
                    }
                    fragment->angularVelocity.x = (f32)spinX;
                    if ((s32)(flags & 0x100) != 0) {
                        spinY = 0;
                    } else {
                        spinY = (s32)(182.04445f *
                                      (0.06f * ((0.000030517578125f * (f32)rand()) - 0.5f)));
                    }
                    fragment->angularVelocity.y = (f32)spinY;
                    if ((s32)(flags & 0x200) != 0) {
                        spinZ = 0;
                    } else {
                        spinZ = (s32)(182.04445f *
                                      (0.05f * ((0.000030517578125f * (f32)rand()) - 0.5f)));
                    }
                    fragment->angularVelocity.z = (f32)spinZ;
                } else {
                    if (isGinja != 0) {
                        angularScale = 1.0f - (fragment->ginja->r / radiusDenominator);
                    } else {
                        angularScale = 1.0f - (fragment->chunk->r / radiusDenominator);
                    }
                    if (angularScale > 1.0f) {
                        angularScale = 1.0f;
                    }
                    zero = 0.0f;
                    if (angularScale < zero) {
                        angularScale = zero;
                    }
                    fragment->lifetime = (s32)((u32)debrisFragmentBaseLifetime +
                                               (u32)(s32)(debrisFragmentLifetimeVariation *
                                                          (0.000030517578125f * (f32)rand())));
                    if ((s32)(flags & 0x80) != 0) {
                        spinX = 0;
                    } else {
                        spinX = (s32)(182.04445f *
                                      (angularScale *
                                       (0.4f * ((0.000030517578125f * (f32)rand()) - 0.5f))));
                    }
                    fragment->angularVelocity.x = (f32)spinX;
                    if ((s32)(flags & 0x100) != 0) {
                        spinY = 0;
                    } else {
                        spinY = (s32)(182.04445f *
                                      (angularScale *
                                       (0.24f * ((0.000030517578125f * (f32)rand()) - 0.5f))));
                    }
                    fragment->angularVelocity.y = (f32)spinY;
                    if ((s32)(flags & 0x200) != 0) {
                        spinZ = 0;
                    } else {
                        spinZ = (s32)(182.04445f *
                                      (angularScale *
                                       (0.2f * ((0.000030517578125f * (f32)rand()) - 0.5f))));
                    }
                    fragment->angularVelocity.z = (f32)spinZ;
                }
                njPushMatrixEx();
                njTranslateV(NULL, &piece->position);
                njRotateZ(NULL, fragment->angle.z);
                njRotateY(NULL, fragment->angle.y);
                njRotateX(NULL, fragment->angle.x);
                if (isGinja != 0) {
                    njCalcPoint(NULL, &fragment->ginja->center, &fragment->position.vector);
                } else {
                    njCalcPoint(NULL, &fragment->chunk->center, &fragment->position.vector);
                }
                GetMatrixAnglesZYX(&fragment->angle.x, &fragment->angle.y, &fragment->angle.z);
                njPopMatrix(1);
                if ((s32)(flags & 0x1000) == 0) {
                    delta.x = fragment->position.vector.x - origin->x;
                    delta.y = fragment->position.vector.y - origin->y;
                    delta.z = fragment->position.vector.z - origin->z;
                    distance = njScalor(&delta);
                    launchScale =
                        (speed + (dispersion * (0.000030517578125f * (f32)rand()))) / distance;
                    delta.x *= launchScale;
                    delta.y *= launchScale;
                    delta.z *= launchScale;
                    delta.x += extraVelocity->x;
                    delta.y += extraVelocity->y;
                    delta.z += extraVelocity->z;
                } else {
                    delta.x = fragment->position.vector.x - origin->x;
                    delta.y = fragment->position.vector.y - origin->y;
                    delta.z = fragment->position.vector.z - origin->z;
                    radialScale = speed / njScalor(&delta);
                    delta.x *= radialScale;
                    delta.y *= radialScale;
                    delta.z *= radialScale;
                    delta.x = delta.x +
                              (2.0f * (dispersion * ((0.000030517578125f * (f32)rand()) - 0.5f)));
                    delta.y = delta.y +
                              (2.0f * (dispersion * ((0.000030517578125f * (f32)rand()) - 0.5f)));
                    delta.z = delta.z +
                              (2.0f * (dispersion * ((0.000030517578125f * (f32)rand()) - 0.5f)));
                    delta.x += extraVelocity->x;
                    delta.y += extraVelocity->y;
                    delta.z += extraVelocity->z;
                }
                fragment->velocity.vector = delta;
                fragment->next =
                    (Debris *)cosmic_wall_debris_task_and_list_state_stage43_debris_pointer;
                cosmic_wall_debris_task_and_list_state_stage43_debris_pointer = (Debris *)fragment;
            }
            index += 1;
            cursor += STAGE43_RADIUS_ROW_STRIDE;
        }
        njPopMatrix(1);
    }
}

void EfCrash3DExplicitNoSpin(Vector *origin, Angles *angle, f32 scalar3C, Vector *velocity,
                             void *model, u32 reserved, NJS_TEXLIST *textures, u32 flags)
{
    EfCrash3DExplicit(origin, angle,  scalar3C , velocity, NULL, model,  reserved , textures, flags);
}


void EfCrash3DExplicit(Vector *origin, Angles *angle, f32 scalar3C, Vector *velocity,
                       Angles *angularVelocityOverride, void *model, u32 reserved, void *textures,
                       u32 flags)
{
    Vector point;
    Task *effectTask;
    Debris *fragment;
    s32 isGinja;
    s32 spinX;
    s32 spinY;
    s32 spinZ;

    if ((Task *)cosmic_wall_debris_task_and_list_state_task_pointer == NULL) {
        effectTask = CreateElementalTask(2U, 3, EfCrash3DExec, debrisFragmentEffectTaskName);
        if (effectTask != NULL) {
            effectTask->disp = EfCrash3DExec_Display;
            effectTask->dest = EfCrash3DExec_Destroy;
            cosmic_wall_debris_task_and_list_state_task_pointer = effectTask;
        }
    }
    if ((Task *)cosmic_wall_debris_task_and_list_state_task_pointer != NULL) {
        if ((s8)(u8)sa2GameState.timeStopMask != 0) {
            flags |= 0x80000000;
        }
        fragment = syCalloc(1U, 0x50U);
        if (fragment != NULL) {
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateV(NULL, origin);
            njRotateZ(NULL, angle->z);
            njRotateY(NULL, angle->y);
            njRotateX(NULL, angle->x);
            isGinja = flags & 0x8000;
            if (isGinja != 0) {
                njCalcPoint(NULL, &((GinjaModel *)model)->center, &point);
            } else {
                njCalcPoint(NULL, &((ChunkModel *)model)->center, &point);
            }
            njPopMatrix(1);
            fragment->flags = flags;
            fragment->opacity = 1.0f;
            fragment->lifetime =
                (s32)((u32)debrisFragmentBaseLifetime +
                      (u32)(s32)(debrisFragmentLifetimeVariation * (0.000030517578125f * (f32)rand())));
            if (angularVelocityOverride != NULL) {
                fragment->angularVelocity.x = (f32)angularVelocityOverride->x;
                fragment->angularVelocity.y = (f32)angularVelocityOverride->y;
                fragment->angularVelocity.z = (f32)angularVelocityOverride->z;
            } else {
                if ((s32)(flags & 0x80) != 0) {
                    spinX = 0;
                } else {
                    spinX = (s32)(182.04444885253906f *
                                  (0.1f * ((0.000030517578125f * (f32)rand()) - 0.5f)));
                }
                fragment->angularVelocity.x = (f32)spinX;
                if ((s32)(flags & 0x100) != 0) {
                    spinY = 0;
                } else {
                    spinY = (s32)(182.04444885253906f *
                                  (0.06f * ((0.000030517578125f * (f32)rand()) - 0.5f)));
                }
                fragment->angularVelocity.y = (f32)spinY;
                if ((s32)(flags & 0x200) != 0) {
                    spinZ = 0;
                } else {
                    spinZ = (s32)(182.04444885253906f *
                                  (0.05f * ((0.000030517578125f * (f32)rand()) - 0.5f)));
                }
                fragment->angularVelocity.z = (f32)spinZ;
            }
            if (isGinja != 0) {
                fragment->ginja = model;
            } else {
                fragment->chunk = model;
            }
            fragment->textures = textures;
            fragment->floor = scalar3C;
            fragment->position.vector = point;
            fragment->angle = *angle;
            fragment->velocity.vector = *velocity;
            fragment->next =
                (Debris *)cosmic_wall_debris_task_and_list_state_stage43_debris_pointer;
            cosmic_wall_debris_task_and_list_state_stage43_debris_pointer = fragment;
        }
    }
}

void EfCrash3DExec_Destroy(Task *task)
{
    if (task == cosmic_wall_debris_task_and_list_state_task_pointer)
        cosmic_wall_debris_task_and_list_state_task_pointer = 0;
    while (cosmic_wall_debris_task_and_list_state_stage43_debris_pointer) {
        Debris *debris = cosmic_wall_debris_task_and_list_state_stage43_debris_pointer;
        cosmic_wall_debris_task_and_list_state_stage43_debris_pointer = debris->next;
        syFree(debris);
    }
}

void EfCrash3DExec(task *tp)
{
    s32 running = !sa2GameState.timeStopMask;
    Stage43Debris **head = &cosmic_wall_debris_task_and_list_state_stage43_debris_pointer;
    Stage43Debris *fragment = *head;
    Stage43Debris *previous = NULL;
    u32 count = 0;
    while (fragment != NULL) {
        int flags;
        ++count;
        flags = fragment->flags;
        if ((flags & (int)0x80000000) || running) {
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
            if (running) {
                flags &= 0x7FFFFFFF;
                fragment->flags = flags;
            }
            mapped = flags & 0x4000;
            if (mapped) {
                const s32 *axis = debrisFragmentAxisMap[flags & 7];
                f32 *position = fragment->position.components;

                ix = *axis++;
                iy = *axis++;
                iz = *axis;
                x = ix >= 0 ? position[ix] : -position[-ix];
                y = iy >= 0 ? position[iy] : -position[-iy];
                z = iz >= 0 ? position[iz] : -position[-iz];
                position = fragment->velocity.components;
                vx = ix >= 0 ? position[ix] : -position[-ix];
                vy = iy >= 0 ? position[iy] : -position[-iy];
                vz = iz >= 0 ? position[iz] : -position[-iz];
            } else {
                f32 *component = fragment->position.components;
                x = *component++;
                y = *component++;
                z = *component;
                component = fragment->velocity.components;
                vx = *component++;
                vy = *component++;
                vz = *component;
                if (flags & 0x20000) {
                    StageHitRegionResult contact;
                    QueryStageHitRegion(&fragment->position.vector, &contact);
                    if ((s32)contact.flags & 2) {
                        vx += 0.2f * (contact.velocity.x - vx);
                        vy += 0.2f * (contact.velocity.y - vy);
                        vz += 0.2f * (contact.velocity.z - vz);
                    }
                }
            }
            x += vx;
            y += vy;
            z += vz;
            if (fragment->floor >= y) {
                vx *= debrisFragmentDrag;
                vz *= debrisFragmentDrag;
                if (flags & 0x40800) {
                    vy *= debrisFragmentDrag;
                } else {
                    y = fragment->floor;
                    if (fabsf(vy) < 5.0f * debrisFragmentGravity) {
                        vy = 0.0f;
                        vx *= 0.6f;
                        vz *= 0.6f;
                        fragment->angularVelocity.x = 0.0f;
                        fragment->angularVelocity.y = 0.0f;
                        fragment->angularVelocity.z = 0.0f;
                        if (fragment->opacity < 0.05f)
                            fragment->opacity = 0.0f;
                        else
                            fragment->opacity -= 0.05f;
                    } else {
                        vy *= -0.6f;
                        fragment->angularVelocity.x *= 0.6f;
                        fragment->angularVelocity.y *= 0.6f;
                        fragment->angularVelocity.z *= 0.6f;
                    }
                }
                if (flags & 0x20) {
                    NJS_VECTOR zero;
                    zero.x = 0.0f;
                    zero.y = 0.0f;
                    zero.z = 0.0f;
                    fragment->flags &= ~0x20;
                    if (fragment->flags & 0x8000) {
                        f32 scale = (fragment->flags & 0x400) ? 0.9f : 0.3f;
                        f32 radius = fragment->ginja->r;
                        AL_CreateSlowAnimatedParticle(&fragment->position.vector, &zero,
                                                      radius * scale, 1.0f + radius);
                    } else {
                        f32 scale = (fragment->flags & 0x400) ? 0.9f : 0.3f;
                        f32 radius = fragment->chunk->r;
                        AL_CreateSlowAnimatedParticle(&fragment->position.vector, &zero,
                                                      radius * scale, 1.0f + radius);
                    }
                }
                if (flags & 0x40)
                    fragment->opacity = 0.0f;
            } else {
                if ((flags & 0x10) && 0.000030517578125f * rand() < 0.1f) {
                    NJS_VECTOR emissionVelocity;
                    emissionVelocity.x = 0.7f * fragment->velocity.vector.x;
                    emissionVelocity.y = 0.7f * fragment->velocity.vector.y;
                    emissionVelocity.z = 0.7f * fragment->velocity.vector.z;
                    if (flags & 0x8000) {
                        if (mapped) {
                            f32 scale = (fragment->flags & 0x400) ? 0.9f : 0.3f;
                            f32 radius = fragment->ginja->r;
                            ParticleGCPhaseForcePhaseSpawn(&fragment->position.vector,
                                                           &emissionVelocity, radius * scale,
                                                           1.0f + radius);
                        } else {
                            f32 scale = (fragment->flags & 0x400) ? 0.9f : 0.3f;
                            f32 radius = fragment->ginja->r;
                            CreateVerticalGravitySmokeParticle(&fragment->position.vector,
                                                               &emissionVelocity, radius * scale,
                                                               1.0f + radius);
                        }
                    } else {
                        if (mapped) {
                            f32 scale = (fragment->flags & 0x400) ? 0.9f : 0.3f;
                            f32 radius = fragment->chunk->r;
                            ParticleGCPhaseForcePhaseSpawn(&fragment->position.vector,
                                                           &emissionVelocity, radius * scale,
                                                           1.0f + radius);
                        } else {
                            f32 scale = (fragment->flags & 0x400) ? 0.9f : 0.3f;
                            f32 radius = fragment->chunk->r;
                            CreateVerticalGravitySmokeParticle(&fragment->position.vector,
                                                               &emissionVelocity, radius * scale,
                                                               1.0f + radius);
                        }
                    }
                }
                vx *= debrisFragmentDrag;
                if (flags & 0x40000)
                    vy *= debrisFragmentDrag;
                else
                    vy = vy * debrisFragmentDrag - debrisFragmentGravity;
                vz *= debrisFragmentDrag;
            }
            if (mapped) {
                f32 *position = fragment->position.components;

                if (ix >= 0)
                    position[ix] = x;
                else
                    position[-ix] = -x;
                if (iy >= 0)
                    position[iy] = y;
                else
                    position[-iy] = -y;
                if (iz >= 0)
                    position[iz] = z;
                else
                    position[-iz] = -z;
                position = fragment->velocity.components;
                if (ix >= 0)
                    position[ix] = vx;
                else
                    position[-ix] = -vx;
                if (iy >= 0)
                    position[iy] = vy;
                else
                    position[-iy] = -vy;
                if (iz >= 0)
                    position[iz] = vz;
                else
                    position[-iz] = -vz;
            } else {
                f32 *component = fragment->position.components;
                *component++ = x;
                *component++ = y;
                *component = z;
                component = fragment->velocity.components;
                *component++ = vx;
                *component++ = vy;
                *component = vz;
            }
            fragment->angle.x =
                (Angle)((u32)fragment->angle.x +
                        (u32)(s32)(182.04444885253906f * fragment->angularVelocity.x));
            fragment->angle.y =
                (Angle)((u32)fragment->angle.y +
                        (u32)(s32)(182.04444885253906f * fragment->angularVelocity.y));
            fragment->angle.z =
                (Angle)((u32)fragment->angle.z +
                        (u32)(s32)(182.04444885253906f * fragment->angularVelocity.z));
            fragment->angularVelocity.x *= debrisFragmentDrag;
            fragment->angularVelocity.y *= debrisFragmentDrag;
            fragment->angularVelocity.z *= debrisFragmentDrag;
            fragment->lifetime = (s32)((u32)fragment->lifetime - 1u);
        }
        if (fragment->opacity <= 0.0f) {
            Stage43Debris *next = fragment->next;
            if (previous != NULL)
                previous->next = next;
            else
                *head = next;
            syFree(fragment);
            fragment = next;
        } else {
            if (fragment->lifetime < 10) {
                if (fragment->opacity < 0.1f)
                    fragment->opacity = 0.0f;
                else
                    fragment->opacity -= 0.1f;
            }
            previous = fragment;
            fragment = fragment->next;
        }
    }
    tp->twp->wtimer = (u16)count;
    if (cosmic_wall_debris_task_and_list_state_stage43_debris_pointer == NULL)
        DestroyTask(tp);
}

void EfCrash3DExec_Display(task *tp)
{
    Stage43Debris *fragment = cosmic_wall_debris_task_and_list_state_stage43_debris_pointer;
    njPushMatrixEx();
    while (fragment != NULL) {
        njSetTexture(fragment->textures);
        if (fragment->flags & 0x4000)
            njTranslateV(NULL, &fragment->position.vector);
        else
            njTranslateV(NULL, &fragment->position.vector);
        njRotateEx(&fragment->angle, 0);
        if (fragment->opacity < 1.0f) {
            SaveControl3D();
            SaveConstantAttr();
            OffControl3D(0x220);
            OnControl3D(0x810);
            gjSetRenderControlMask(0xFF, 0xA00);
            constant_material_set(fragment->opacity, 1.0f, 1.0f, 1.0f);
        }
        if (fragment->flags & 0x8000) {
            njTranslate(NULL, -fragment->ginja->center.x, -fragment->ginja->center.y,
                        -fragment->ginja->center.z);
        } else {
            njTranslate(NULL, -fragment->chunk->center.x, -fragment->chunk->center.y,
                        -fragment->chunk->center.z);
        }
        if (fragment->flags & 0x80000)
            ApplyIndexedLight(3);
        if ((fragment->flags & 0x2000) && fragment->opacity < 1.0f) {
            s32 alpha = (s32)(255.0f * fragment->opacity);
            u32 color;
            if (alpha > 255)
                alpha = 255;
            if (alpha < 0)
                alpha = 0;
            color = ((u32)alpha << 24) + 0xFFFFFF;
            if (fragment->flags & 0x8000)
                DrawTintedGinjaModel(fragment->ginja, color);
            else
                DrawChunkModelColorMultiply(fragment->chunk, color);
        } else {
            if (fragment->flags & 0x8000)
                gjDrawModel(fragment->ginja);
            else if (fragment->flags & 0x10000)
                njCnkCacheDrawModel(fragment->chunk);
            else
                njCnkDrawDirectModel(fragment->chunk);
            __njColorBlendingMode(0, 8);
            __njColorBlendingMode(1, 6);
        }
        if (fragment->flags & 0x80000)
            ApplyIndexedLight(defaultObjectLightIndex);
        if (fragment->opacity < 1.0f) {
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

#include <include/STAGE/stg43_cosmic_wall/debris_private.h>

Stage43Debris *cosmic_wall_debris_task_and_list_state_stage43_debris_pointer;
task *cosmic_wall_debris_task_and_list_state_task_pointer;
