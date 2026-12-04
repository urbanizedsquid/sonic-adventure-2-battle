#include <include/STAGE/stg32_meteor_herd/debris_private.h>

DebrisFragmentWork *MeteorHerdEfCrash3dExtendedF017FragmentPointer;
task *MeteorHerdEfCrash3dExtendedTaskPointer;

/* Debris creation, simulation and rendering. */



extern NJS_VECTOR activeLandGravityVector;

// DEV: Retail returns the incoming r3 if no gravity component crosses a threshold.
s32 GetDebrisGravityAxis(void)
{
    int axis;
    // Retail returns the incoming r3 if no gravity component crosses a threshold.
    if (activeLandGravityVector.x > 0.9f) axis = 1;
    if (activeLandGravityVector.x < -0.9f) axis = 0;
    if (activeLandGravityVector.y > 0.9f) axis = 3;
    if (activeLandGravityVector.y < -0.9f) axis = 2;
    if (activeLandGravityVector.z > 0.9f) axis = 5;
    if (activeLandGravityVector.z < -0.9f) axis = 4;
    return axis;
}

void SpawnChunkFragments(NJS_POINT3 *origin, s32 distribution,
                        NJS_VECTOR *extent, Angle yaw, f32 speed,
                        f32 floorHeight, void *model,
                        NJS_TEXLIST *textures, u32 flags)
{
    SpawnCachedFragments( origin ,  distribution ,  extent , yaw, speed,  floorHeight ,
               model,  NULL ,  textures , flags);
}


void DebrisCreateChunkFragment(NJS_POINT3 *origin, s32 distribution, NJS_VECTOR *extent, Angle yaw, f32 speed, f32 floorHeight, NJS_CNK_MODEL *model, NJS_TEXLIST *textures)
{
    DebrisCreateChunkFragmentDefaultFlags( origin ,  distribution ,  extent , yaw, speed,  floorHeight , model, 0,  textures );
}


void DebrisCreateChunkFragmentDefaultFlags(NJS_POINT3 *origin, s32 distribution, NJS_VECTOR *extent, Angle yaw, f32 speed, f32 floorHeight, NJS_CNK_MODEL *model, NJS_CNK_MODEL *convertedModel, NJS_TEXLIST *textures)
{
     SpawnCachedFragments ( origin ,  distribution ,  extent , yaw, speed,  floorHeight , model,  convertedModel ,  textures , 0);
}


void SpawnCachedFragments(NJS_POINT3 *origin, s32 distribution, NJS_VECTOR *extent, Angle yaw, f32 speed, f32 floorHeight, void *model, void *convertedModel, NJS_TEXLIST *textures, u32 flags)
{
    NJS_POINT3 delta;
    task *effectTask;
    s32 isGinja;
    DebrisFragmentWork *fragment;
    f32 velocityScale;
    f32 signedFloorHeight;
    s32 axis;
    s32 spinX;
    s32 spinY;
    s32 spinZ;

    signedFloorHeight = floorHeight;
    if ((task *) MeteorHerdEfCrash3dExtendedTaskPointer == NULL) {
        effectTask = CreateElementalTask(2U, 3, EfCrash3DExec, EfCrash3DExecTaskName);
        if (effectTask != NULL) {
            effectTask->disp = EfCrash3DExec_Display;
            effectTask->dest = EfCrash3DExec_Destroy;
            MeteorHerdEfCrash3dExtendedTaskPointer = effectTask;
        }
    }
    if ((task *) MeteorHerdEfCrash3dExtendedTaskPointer != NULL) {
        fragment = syCalloc(1U, sizeof(*fragment));
        if (fragment != NULL) {
            flags &= 0xFFFFFFF8U;
            if ((s32) (flags & 0x4000) != 0) {
                axis = GetDebrisGravityAxis();
                flags |= axis;
                switch (axis) {
                case 1: case 3: case 5:
                    signedFloorHeight = -signedFloorHeight;
                    break;
                }
            }
            if ((s8) (u8) sa2GameState.timeStopMask != 0) {
                flags |= 0x80000000;
            }
            fragment->flags = flags;
            fragment->lifetime = (s32) ((u32) MeteorHerdBombfireMotionSettingsSignedWord + (u32) (s32) (MeteorHerdBombfireMotionSettingsFloatValue_03 * (0.000030517578125f * (f32) rand())));
            fragment->opacity = 1.0f;
            if ((s32) (flags & 0x80) != 0) {
                spinX = 0;
            } else {
                spinX = (s32) (182.04445f * (0.1f * ((0.000030517578125f * (f32) rand()) - 0.5f)));
            }
            fragment->angularVelocity.x = (f32) spinX;
            if ((s32) (flags & 0x100) != 0) {
                spinY = 0;
            } else {
                spinY = (s32) (182.04445f * (0.06f * ((0.000030517578125f * (f32) rand()) - 0.5f)));
            }
            fragment->angularVelocity.y = (f32) spinY;
            if ((s32) (flags & 0x200) != 0) {
                spinZ = 0;
            } else {
                spinZ = (s32) (182.04445f * (0.05f * ((0.000030517578125f * (f32) rand()) - 0.5f)));
            }
            fragment->angularVelocity.z = (f32) spinZ;
            isGinja = flags & 0x8000;
            if (isGinja != 0) {
                fragment->ginja = model;
            } else {
                fragment->chunk = model;
            }
            fragment->textures = textures;
            fragment->floorHeight = signedFloorHeight;
            switch (distribution) {
            case 1:
                fragment->angle.x = (s32) (182.04445f * (90.0f * (f32) (s32) (36.0f * (2.0f * ((0.000030517578125f * (f32) rand()) - 0.5f)))));
                fragment->angle.y = (s32) ((u32) yaw + (u32) (s32) (182.04445f * (90.0f * (f32) (s32) (36.0f * (2.0f * ((0.000030517578125f * (f32) rand()) - 0.5f))))));
                fragment->angle.z = 0;
                delta.x = 0.0f;
                delta.y = 1.0f;
                delta.z = 0.0f;
                njPushMatrix(NULL);
                njUnitMatrix(NULL);
                if ((s32) (flags & 0x1000) == 0) {
                    njTranslateV(NULL, origin);
                    njRotateY(NULL, yaw);
                }
                njScale(NULL, extent->x, extent->y, extent->z);
                njRotateY(NULL, (s32) ((u32) (s32) (182.04445f * (30.0f * (2.0f * ((0.000030517578125f * (f32) rand()) - 0.5f)))) + (u32) ((s32) ((u32) (s32) (180.0f * ((0.000030517578125f * (f32) rand()) - 0.5f)) << 14))));
                njRotateX(NULL, (s32) ((u32) (s32) (182.04445f * (30.0f * (2.0f * ((0.000030517578125f * (f32) rand()) - 0.5f)))) + (u32) ((s32) ((u32) (s32) (180.0f * ((0.000030517578125f * (f32) rand()) - 0.5f)) << 14))));
                njTranslateV(NULL, &delta);
                if (isGinja != 0) {
                    njCalcPoint(NULL, &fragment->ginja->center, &fragment->position.v);
                } else {
                    njCalcPoint(NULL, &fragment->chunk->center, &fragment->position.v);
                }
                njPopMatrix(1);
                break;
            default:
            case 2:
                fragment->angle.x = (s32) (182.04445f * (360.0f * (2.0f * ((0.000030517578125f * (f32) rand()) - 0.5f))));
                fragment->angle.y = (s32) (182.04445f * (360.0f * (2.0f * ((0.000030517578125f * (f32) rand()) - 0.5f))));
                fragment->angle.z = 0;
                delta.x = 0.0f;
                delta.y = 1.0f;
                delta.z = 0.0f;
                njPushMatrix(NULL);
                njUnitMatrix(NULL);
                if ((s32) (flags & 0x1000) == 0) {
                    njTranslateV(NULL, origin);
                    njRotateY(NULL, yaw);
                }
                njScale(NULL, extent->x, extent->y, extent->z);
                njRotateY(NULL, (s32) (182.04445f * (360.0f * (2.0f * ((0.000030517578125f * (f32) rand()) - 0.5f)))));
                njRotateX(NULL, (s32) (182.04445f * (360.0f * (2.0f * ((0.000030517578125f * (f32) rand()) - 0.5f)))));
                njTranslateV(NULL, &delta);
                if (isGinja != 0) {
                    njCalcPoint(NULL, &fragment->ginja->center, &fragment->position.v);
                } else {
                    njCalcPoint(NULL, &fragment->chunk->center, &fragment->position.v);
                }
                njPopMatrix(1);
                break;
            }
            delta.x = fragment->position.v.x - origin->x;
            delta.y = fragment->position.v.y - origin->y;
            delta.z = fragment->position.v.z - origin->z;
            velocityScale = speed / njScalor(&delta);
            delta.x *= velocityScale;
            delta.y *= velocityScale;
            delta.z *= velocityScale;
            fragment->velocity.v = delta;
            fragment->next = (DebrisFragmentWork *) MeteorHerdEfCrash3dExtendedF017FragmentPointer;
            MeteorHerdEfCrash3dExtendedF017FragmentPointer = (DebrisFragmentWork *) fragment;
        }
    }
}

void EmitCrashDebrisPieces(NJS_VECTOR *origin, s32 yaw, DebrisPiece *pieces, int count, f32 speed, f32 dispersion, f32 floorHeight, NJS_VECTOR *extraVelocity)
{
    CreateSandDebris( origin , yaw, pieces, count, speed,  dispersion ,  floorHeight ,  extraVelocity , 0);
}


void CreateSandDebris(NJS_VECTOR *origin, s32 yaw, DebrisPiece *pieces, s32 count, f32 speed, f32 dispersion, f32 floorHeight, NJS_VECTOR *extraVelocity, s32 flags)
{
    NJS_POINT3 delta;
    s32 pieceCount;
    DebrisPiece *piece;
    task *effectTask;
    DebrisFragmentWork *fragment;
    f32 velocityScale;
    f32 radialScale;
    f32 distance;
    s32 isGinja;
    s32 spinX;
    s32 spinY;
    s32 spinZ;
    s32 index;
    u32 creationFlags;

    pieceCount = count;
    creationFlags = flags;
    if ((task *)MeteorHerdEfCrash3dExtendedTaskPointer == NULL) {
        effectTask = CreateElementalTask(2U, 3, EfCrash3DExec, EfCrash3DExecTaskName);
        if (effectTask != NULL) {
            effectTask->disp = EfCrash3DExec_Display;
            effectTask->dest = EfCrash3DExec_Destroy;
            MeteorHerdEfCrash3dExtendedTaskPointer = effectTask;
        }
    }
    if ((task *)MeteorHerdEfCrash3dExtendedTaskPointer != NULL) {
        njPushMatrixEx();
        njUnitMatrix(NULL);
        if ((s32)(creationFlags & 0x1000) == 0) {
            njTranslateV(NULL, origin);
            njRotateY(NULL, yaw);
        }
        if ((s8)(u8)sa2GameState.timeStopMask != 0) {
            creationFlags |= 0x80000000;
        }
        piece = pieces;
        index = 0;
        while (index < pieceCount) {
            fragment = syCalloc(1U, 0x50U);
            if (fragment != NULL) {
                fragment->flags = creationFlags;
                fragment->opacity = 1.0f;
                fragment->lifetime = (s32)((u32)MeteorHerdBombfireMotionSettingsSignedWord + (u32)(s32)(MeteorHerdBombfireMotionSettingsFloatValue_03 * (0.000030517578125f * (f32)rand())));
                if ((s32)(creationFlags & 0x80) != 0) {
                    spinX = 0;
                } else {
                    spinX = (s32)(182.04445f * (0.1f * ((0.000030517578125f * (f32)rand()) - 0.5f)));
                }
                fragment->angularVelocity.x = (f32)spinX;
                if ((s32)(creationFlags & 0x100) != 0) {
                    spinY = 0;
                } else {
                    spinY = (s32)(182.04445f * (0.06f * ((0.000030517578125f * (f32)rand()) - 0.5f)));
                }
                fragment->angularVelocity.y = (f32)spinY;
                if ((s32)(creationFlags & 0x200) != 0) {
                    spinZ = 0;
                } else {
                    spinZ = (s32)(182.04445f * (0.05f * ((0.000030517578125f * (f32)rand()) - 0.5f)));
                }
                fragment->angularVelocity.z = (f32)spinZ;
                isGinja = creationFlags & 0x8000;
                if (isGinja != 0) {
                    fragment->ginja = (GJS_MODEL *)piece->model;
                } else {
                    fragment->chunk = piece->model;
                }
                fragment->textures = piece->texture;
                fragment->floorHeight = floorHeight;
                fragment->angle = piece->angle;
                njPushMatrixEx();
                njTranslateV(NULL, &piece->position);
                njRotateZ(NULL, fragment->angle.z);
                njRotateY(NULL, fragment->angle.y);
                njRotateX(NULL, fragment->angle.x);
                if (isGinja != 0) {
                    njCalcPoint(NULL, &fragment->ginja->center, &fragment->position.v);
                } else {
                    njCalcPoint(NULL, &fragment->chunk->center, &fragment->position.v);
                }
                GetMatrixAnglesZYX(&fragment->angle.x, &fragment->angle.y, &fragment->angle.z);
                njPopMatrix(1);
                delta.x = fragment->position.v.x - origin->x;
                delta.y = fragment->position.v.y - origin->y;
                delta.z = fragment->position.v.z - origin->z;
                if ((s32)(creationFlags & 0x1000) == 0) {
                    delta.x = fragment->position.v.x - origin->x;
                    delta.y = fragment->position.v.y - origin->y;
                    delta.z = fragment->position.v.z - origin->z;
                    distance = njScalor(&delta);
                    velocityScale = (speed + (dispersion * (0.000030517578125f * (f32)rand()))) / distance;
                    delta.x *= velocityScale;
                    delta.y *= velocityScale;
                    delta.z *= velocityScale;
                    delta.x += extraVelocity->x;
                    delta.y += extraVelocity->y;
                    delta.z += extraVelocity->z;
                } else {
                    delta.x = fragment->position.v.x - origin->x;
                    delta.y = fragment->position.v.y - origin->y;
                    delta.z = fragment->position.v.z - origin->z;
                    radialScale = speed / njScalor(&delta);
                    delta.x *= radialScale;
                    delta.y *= radialScale;
                    delta.z *= radialScale;
                    delta.x = delta.x + (2.0f * (dispersion * ((0.000030517578125f * (f32)rand()) - 0.5f)));
                    delta.y = delta.y + (2.0f * (dispersion * ((0.000030517578125f * (f32)rand()) - 0.5f)));
                    delta.z = delta.z + (2.0f * (dispersion * ((0.000030517578125f * (f32)rand()) - 0.5f)));
                    delta.x += extraVelocity->x;
                    delta.y += extraVelocity->y;
                    delta.z += extraVelocity->z;
                }
                fragment->velocity.v = delta;
                fragment->next = (DebrisFragmentWork *)MeteorHerdEfCrash3dExtendedF017FragmentPointer;
                MeteorHerdEfCrash3dExtendedF017FragmentPointer = (DebrisFragmentWork *)fragment;
            }
            index += 1;
            piece++;
        }
        njPopMatrix(1);
    }
}

void CatalogEmitDebris(NJS_POINT3 *origin, s32 yaw, void *records, s32 count, f32 speed, f32 dispersion, f32 floorHeight, NJS_POINT3 *extraVelocity, s32 flags, f32 radiusDenominator) {
    NJS_POINT3 delta;
    RadiusDebrisRecord36 *piece;
    task *effectTask;
    DebrisFragmentWork *fragment;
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



    if ((task *)MeteorHerdEfCrash3dExtendedTaskPointer == NULL) {
        effectTask = CreateElementalTask(2U, 3, EfCrash3DExec, EfCrash3DExecTaskName);
        if (effectTask != NULL) {
            effectTask->disp = EfCrash3DExec_Display;
            effectTask->dest = EfCrash3DExec_Destroy;
            MeteorHerdEfCrash3dExtendedTaskPointer = effectTask;
        }
    }
    if ((task *)MeteorHerdEfCrash3dExtendedTaskPointer != NULL) {
        njPushMatrixEx();
        njUnitMatrix(NULL);
        if ((s32)(flags & 0x1000) == 0) {
            njTranslateV(NULL, origin);
            njRotateY(NULL, yaw);
        }
        if ((s8)(u8)sa2GameState.timeStopMask != 0) {
            flags |= 0x80000000;
        }
        piece = records;
        index = 0;
        isGinja = flags & 0x8000;
        while (index < count) {
            fragment = syCalloc(1U, 0x50U);
            if (fragment != NULL) {
                fragment->flags = flags;
                fragment->opacity = 1.0f;
                if (isGinja != 0) {
                    fragment->ginja = (void *)RADIUS_PIECE(piece)->model;
                } else {
                    fragment->chunk = (void *)RADIUS_PIECE(piece)->model;
                }
                fragment->textures = (void *)RADIUS_PIECE(piece)->texture;
                fragment->floorHeight = floorHeight;
                fragment->angle = RADIUS_PIECE(piece)->angle;
                if (radiusDenominator < 0.1f) {
                    fragment->lifetime = (s32)((u32)MeteorHerdBombfireMotionSettingsSignedWord + (u32)(s32)(MeteorHerdBombfireMotionSettingsFloatValue_03 * (0.000030517578125f * (f32)rand())));
                    if ((s32)(flags & 0x80) != 0) {
                        spinX = 0;
                    } else {
                        spinX = (s32)(182.04445f * (0.1f * ((0.000030517578125f * (f32)rand()) - 0.5f)));
                    }
                    fragment->angularVelocity.x = (f32)spinX;
                    if ((s32)(flags & 0x100) != 0) {
                        spinY = 0;
                    } else {
                        spinY = (s32)(182.04445f * (0.06f * ((0.000030517578125f * (f32)rand()) - 0.5f)));
                    }
                    fragment->angularVelocity.y = (f32)spinY;
                    if ((s32)(flags & 0x200) != 0) {
                        spinZ = 0;
                    } else {
                        spinZ = (s32)(182.04445f * (0.05f * ((0.000030517578125f * (f32)rand()) - 0.5f)));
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
                    fragment->lifetime = (s32)((u32)MeteorHerdBombfireMotionSettingsSignedWord + (u32)(s32)(MeteorHerdBombfireMotionSettingsFloatValue_03 * (0.000030517578125f * (f32)rand())));
                    if ((s32)(flags & 0x80) != 0) {
                        spinX = 0;
                    } else {
                        spinX = (s32)(182.04445f * (angularScale * (0.4f * ((0.000030517578125f * (f32)rand()) - 0.5f))));
                    }
                    fragment->angularVelocity.x = (f32)spinX;
                    if ((s32)(flags & 0x100) != 0) {
                        spinY = 0;
                    } else {
                        spinY = (s32)(182.04445f * (angularScale * (0.24f * ((0.000030517578125f * (f32)rand()) - 0.5f))));
                    }
                    fragment->angularVelocity.y = (f32)spinY;
                    if ((s32)(flags & 0x200) != 0) {
                        spinZ = 0;
                    } else {
                        spinZ = (s32)(182.04445f * (angularScale * (0.2f * ((0.000030517578125f * (f32)rand()) - 0.5f))));
                    }
                    fragment->angularVelocity.z = (f32)spinZ;
                }
                njPushMatrixEx();
                njTranslateV(NULL, &RADIUS_PIECE(piece)->position);
                njRotateZ(NULL, fragment->angle.z);
                njRotateY(NULL, fragment->angle.y);
                njRotateX(NULL, fragment->angle.x);
                if (isGinja != 0) {
                    njCalcPoint(NULL, &fragment->ginja->center, &fragment->position.v);
                } else {
                    njCalcPoint(NULL, &fragment->chunk->center, &fragment->position.v);
                }
                GetMatrixAnglesZYX(&fragment->angle.x, &fragment->angle.y, &fragment->angle.z);
                njPopMatrix(1);
                if ((s32)(flags & 0x1000) == 0) {
                    delta.x = fragment->position.v.x - origin->x;
                    delta.y = fragment->position.v.y - origin->y;
                    delta.z = fragment->position.v.z - origin->z;
                    distance = njScalor(&delta);
                    launchScale = (speed + (dispersion * (0.000030517578125f * (f32)rand()))) / distance;
                    delta.x *= launchScale;
                    delta.y *= launchScale;
                    delta.z *= launchScale;
                    delta.x += extraVelocity->x;
                    delta.y += extraVelocity->y;
                    delta.z += extraVelocity->z;
                } else {
                    delta.x = fragment->position.v.x - origin->x;
                    delta.y = fragment->position.v.y - origin->y;
                    delta.z = fragment->position.v.z - origin->z;
                    radialScale = speed / njScalor(&delta);
                    delta.x *= radialScale;
                    delta.y *= radialScale;
                    delta.z *= radialScale;
                    delta.x = delta.x + (2.0f * (dispersion * ((0.000030517578125f * (f32)rand()) - 0.5f)));
                    delta.y = delta.y + (2.0f * (dispersion * ((0.000030517578125f * (f32)rand()) - 0.5f)));
                    delta.z = delta.z + (2.0f * (dispersion * ((0.000030517578125f * (f32)rand()) - 0.5f)));
                    delta.x += extraVelocity->x;
                    delta.y += extraVelocity->y;
                    delta.z += extraVelocity->z;
                }
                fragment->velocity.v = delta;
                fragment->next = (DebrisFragmentWork *)MeteorHerdEfCrash3dExtendedF017FragmentPointer;
                MeteorHerdEfCrash3dExtendedF017FragmentPointer = (DebrisFragmentWork *)fragment;
            }
            index += 1;
            piece++;
        }
        njPopMatrix(1);
    }
}

void EfCrash3DExplicitNoSpin(NJS_POINT3 *origin, NJS_ANGLE3 *angle, f32 floorHeight, NJS_VECTOR *velocity,
                 void *model, u32 clipHandle, NJS_TEXLIST *textures, u32 flags)
{
    EfCrash3DExplicit(origin, angle,  floorHeight , velocity, NULL, model,  clipHandle , textures, flags);
}


void EfCrash3DExplicit(NJS_POINT3 *origin, NJS_ANGLE3 *angle, f32 scalar3C, NJS_POINT3 *velocity, NJS_ANGLE3 *angularVelocityOverride, void *model, u32 reserved, NJS_TEXLIST *textures, u32 flags)
{
    NJS_POINT3 point;
    task *effectTask;
    DebrisFragmentWork *fragment;
    s32 isGinja;
    s32 spinX;
    s32 spinY;
    s32 spinZ;

    if ((task *)MeteorHerdEfCrash3dExtendedTaskPointer == NULL) {
        effectTask = CreateElementalTask(2U, 3, EfCrash3DExec, EfCrash3DExecTaskName);
        if (effectTask != NULL) {
            effectTask->disp = EfCrash3DExec_Display;
            effectTask->dest = EfCrash3DExec_Destroy;
            MeteorHerdEfCrash3dExtendedTaskPointer = effectTask;
        }
    }
    if ((task *)MeteorHerdEfCrash3dExtendedTaskPointer != NULL) {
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
                njCalcPoint(NULL, &((GJS_MODEL *)model)->center, &point);
            } else {
                njCalcPoint(NULL, &((NJS_CNK_MODEL *)model)->center, &point);
            }
            njPopMatrix(1);
            fragment->flags = flags;
            fragment->opacity = 1.0f;
            fragment->lifetime = (s32)((u32)MeteorHerdBombfireMotionSettingsSignedWord + (u32)(s32)(MeteorHerdBombfireMotionSettingsFloatValue_03 * (0.000030517578125f * (f32)rand())));
            if (angularVelocityOverride != NULL) {
                fragment->angularVelocity.x = (f32)angularVelocityOverride->x;
                fragment->angularVelocity.y = (f32)angularVelocityOverride->y;
                fragment->angularVelocity.z = (f32)angularVelocityOverride->z;
            } else {
                if ((s32)(flags & 0x80) != 0) {
                    spinX = 0;
                } else {
                    spinX = (s32)(182.04444885253906f * (0.1f * ((0.000030517578125f * (f32)rand()) - 0.5f)));
                }
                fragment->angularVelocity.x = (f32)spinX;
                if ((s32)(flags & 0x100) != 0) {
                    spinY = 0;
                } else {
                    spinY = (s32)(182.04444885253906f * (0.06f * ((0.000030517578125f * (f32)rand()) - 0.5f)));
                }
                fragment->angularVelocity.y = (f32)spinY;
                if ((s32)(flags & 0x200) != 0) {
                    spinZ = 0;
                } else {
                    spinZ = (s32)(182.04444885253906f * (0.05f * ((0.000030517578125f * (f32)rand()) - 0.5f)));
                }
                fragment->angularVelocity.z = (f32)spinZ;
            }
            if (isGinja != 0) {
                fragment->ginja = model;
            } else {
                fragment->chunk = model;
            }
            fragment->textures = textures;
            fragment->floorHeight = scalar3C;
            fragment->position.v = point;
            fragment->angle = *angle;
            fragment->velocity.v = *velocity;
            fragment->next = (DebrisFragmentWork *)MeteorHerdEfCrash3dExtendedF017FragmentPointer;
            MeteorHerdEfCrash3dExtendedF017FragmentPointer = fragment;
        }
    }
}

void EfCrash3DExec_Destroy(task *tp) {
    DebrisFragmentWork *fragments;

    if (tp == (task *)MeteorHerdEfCrash3dExtendedTaskPointer) {
        MeteorHerdEfCrash3dExtendedTaskPointer = NULL;
    }
    while ((fragments = MeteorHerdEfCrash3dExtendedF017FragmentPointer) != NULL) {
        MeteorHerdEfCrash3dExtendedF017FragmentPointer = fragments->next;
        syFree(fragments);
    }
}

void EfCrash3DExec(task *effectTask)
{
    DebrisFragmentWork *fragment, *previous, *next;
    DebrisRegionContact contact;
    NJS_POINT3 zero;
    NJS_POINT3 trail;
    s32 ax;
    s32 ay;
    s32 az;
    s32 flags;
    u32 count;
    s32 running;
    s32 mapped;
    f32 *components;
    f32 x;
    f32 y;
    f32 z;
    f32 vx;
    f32 vy;
    f32 vz;
    f32 newX;
    f32 newZ;
    f32 newVx;
    f32 newVy;
    f32 newVz;
    f32 opacity;
    f32 radius;
    f32 emissionScale;

    running = !sa2GameState.timeStopMask;
    fragment = MeteorHerdEfCrash3dExtendedF017FragmentPointer;
    previous = NULL;
    count = 0;
    while (fragment != NULL) {
        ++count;
        flags = fragment->flags;
        if ((flags & (s32)0x80000000U) || running) {
            if (running) {
                flags &= 0x7FFFFFFFU;
                fragment->flags = flags;
            }
            mapped = flags & 0x4000;
            if (mapped) {
                s32 *axis = MeteorHerdBombfireMotionSettingsStage32AxisMapValues[flags & 7];
                ax = *axis++;
                ay = *axis++;
                az = *axis;
                components = fragment->position.component;
                x = ax >= 0 ? components[ax] : -components[-ax];
                y = ay >= 0 ? components[ay] : -components[-ay];
                z = az >= 0 ? components[az] : -components[-az];
                components = fragment->velocity.component;
                vx = ax >= 0 ? components[ax] : -components[-ax];
                vy = ay >= 0 ? components[ay] : -components[-ay];
                vz = az >= 0 ? components[az] : -components[-az];
            } else {
                components = fragment->position.component;
                x = *components++;
                y = *components++;
                z = *components;
                components = fragment->velocity.component;
                vx = *components++;
                vy = *components++;
                vz = *components;
                if (flags & 0x20000) {
                    F017_QUERY(&fragment->position.v, &contact);
                    if ((s32)contact.flags & 2) {
                        vx += 0.2f * (F017_CONTACT_TARGET(contact).x - vx);
                        vy += 0.2f * (F017_CONTACT_TARGET(contact).y - vy);
                        vz += 0.2f * (F017_CONTACT_TARGET(contact).z - vz);
                    }
                }
            }
            newX = x + vx;
            y = y + vy;
            newZ = z + vz;
            /* Actual GT|EQ test: unordered follows the airborne path. */
            if (fragment->floorHeight >= y) {
                newVx = vx * MeteorHerdBombfireMotionSettingsFloatValue_01;
                newVz = vz * MeteorHerdBombfireMotionSettingsFloatValue_01;
                if (flags & 0x40800) {
                    newVy = vy * MeteorHerdBombfireMotionSettingsFloatValue_01;
                } else {
                    y = fragment->floorHeight;
                    if (fabsf(vy) < (5.0f * MeteorHerdBombfireMotionSettingsFloatValue_02)) {
                        newVy = 0.0f;
                        newVx *= 0.6f;
                        newVz *= 0.6f;
                        fragment->angularVelocity.x = 0.0f;
                        fragment->angularVelocity.y = 0.0f;
                        fragment->angularVelocity.z = 0.0f;
                        opacity = fragment->opacity;
                        if (opacity < 0.05f) fragment->opacity = 0.0f;
                        else fragment->opacity = opacity - 0.05f;
                    } else {
                        newVy = vy;
                        newVy *= -0.6f;
                        fragment->angularVelocity.x *= 0.6f;
                        fragment->angularVelocity.y *= 0.6f;
                        fragment->angularVelocity.z *= 0.6f;
                    }
                }
                if (flags & 0x20) {
                    zero.x = 0.0f;
                    zero.y = 0.0f;
                    zero.z = 0.0f;
                    fragment->flags &= ~0x20U;
                    if (fragment->flags & 0x8000) {
                        emissionScale = fragment->flags & 0x400 ? 0.9f : 0.3f;
                        radius = fragment->ginja->r;
                        AL_CreateSlowAnimatedParticle(&fragment->position.v, &zero, radius * emissionScale, 1.0f + radius);
                    } else {
                        emissionScale = fragment->flags & 0x400 ? 0.9f : 0.3f;
                        radius = fragment->chunk->r;
                        AL_CreateSlowAnimatedParticle(&fragment->position.v, &zero, radius * emissionScale, 1.0f + radius);
                    }
                }
                if (flags & 0x40) fragment->opacity = 0.0f;
            } else {
                if (flags & 0x10) {
                    if ((0.000030517578125f * (f32)rand()) < 0.1f) {
                        trail.x = 0.7f * fragment->velocity.v.x;
                        trail.y = 0.7f * fragment->velocity.v.y;
                        trail.z = 0.7f * fragment->velocity.v.z;
                        if (flags & 0x8000) {
                            if (mapped) {
                                emissionScale = fragment->flags & 0x400 ? 0.9f : 0.3f;
                                radius = fragment->ginja->r;
                                ParticleGCPhaseForcePhaseSpawn(&fragment->position.v, &trail, radius * emissionScale, 1.0f + radius);
                            } else {
                                emissionScale = fragment->flags & 0x400 ? 0.9f : 0.3f;
                                radius = fragment->ginja->r;
                                F017_PHASE_EMITTER(&fragment->position.v, &trail, radius * emissionScale, 1.0f + radius);
                            }
                        } else if (mapped) {
                            emissionScale = fragment->flags & 0x400 ? 0.9f : 0.3f;
                            radius = fragment->chunk->r;
                            ParticleGCPhaseForcePhaseSpawn(&fragment->position.v, &trail, radius * emissionScale, 1.0f + radius);
                        } else {
                            emissionScale = fragment->flags & 0x400 ? 0.9f : 0.3f;
                            radius = fragment->chunk->r;
                            F017_PHASE_EMITTER(&fragment->position.v, &trail, radius * emissionScale, 1.0f + radius);
                        }
                    }
                }
                newVx = vx * MeteorHerdBombfireMotionSettingsFloatValue_01;
                if (flags & 0x40000) newVy = vy * MeteorHerdBombfireMotionSettingsFloatValue_01;
                else newVy = (vy * MeteorHerdBombfireMotionSettingsFloatValue_01) - MeteorHerdBombfireMotionSettingsFloatValue_02;
                newVz = vz * MeteorHerdBombfireMotionSettingsFloatValue_01;
            }
            if (mapped) {
                components = fragment->position.component;
                if (ax >= 0) components[ax] = newX; else components[-ax] = -newX;
                if (ay >= 0) components[ay] = y; else components[-ay] = -y;
                if (az >= 0) components[az] = newZ; else components[-az] = -newZ;
                components = fragment->velocity.component;
                if (ax >= 0) components[ax] = newVx; else components[-ax] = -newVx;
                if (ay >= 0) components[ay] = newVy; else components[-ay] = -newVy;
                if (az >= 0) components[az] = newVz; else components[-az] = -newVz;
            } else {
                components = fragment->position.component;
                *components++ = newX;
                *components++ = y;
                *components = newZ;
                components = fragment->velocity.component;
                *components++ = newVx;
                *components++ = newVy;
                *components = newVz;
            }
            /* PPC angle/lifetime arithmetic wraps at32 bits. */
            fragment->angle.x = (s32)((u32)fragment->angle.x + (u32)(s32)(182.04445f * fragment->angularVelocity.x));
            fragment->angle.y = (s32)((u32)fragment->angle.y + (u32)(s32)(182.04445f * fragment->angularVelocity.y));
            fragment->angle.z = (s32)((u32)fragment->angle.z + (u32)(s32)(182.04445f * fragment->angularVelocity.z));
            fragment->angularVelocity.x *= MeteorHerdBombfireMotionSettingsFloatValue_01;
            fragment->angularVelocity.y *= MeteorHerdBombfireMotionSettingsFloatValue_01;
            fragment->angularVelocity.z *= MeteorHerdBombfireMotionSettingsFloatValue_01;
            fragment->lifetime = (s32)((u32)fragment->lifetime - 1U);
        }
        opacity = fragment->opacity;
        if (opacity <= 0.0f) {
            next = fragment->next;
            if (previous != NULL) previous->next = next; else MeteorHerdEfCrash3dExtendedF017FragmentPointer = next;
            syFree(fragment);
            fragment = next;
        } else {
            if (fragment->lifetime < 10) {
                if (opacity < 0.1f) fragment->opacity = 0.0f; else fragment->opacity = opacity - 0.1f;
            }
            previous = fragment;
            fragment = fragment->next;
        }
    }
    effectTask->twp->wtimer = (u16)count;
    if (MeteorHerdEfCrash3dExtendedF017FragmentPointer == NULL) DestroyTask(effectTask);
}

void EfCrash3DExec_Display(task *effectTask)
{
    DebrisFragmentWork *fragment;
    GJS_MODEL *gx;
    NJS_CNK_MODEL *chunk;
    f32 opacity;
    s32 flags;
    u32 color;
    s32 alpha;
    fragment = MeteorHerdEfCrash3dExtendedF017FragmentPointer;
    njPushMatrixEx();
    while (fragment != NULL) {
        njSetTexture(fragment->textures);
        if ((s32)fragment->flags & 0x4000) njTranslateV(NULL, &fragment->position.v);
        else njTranslateV(NULL, &fragment->position.v);
        njRotateEx(&fragment->angle, 0);
        if (fragment->opacity < 1.0f) {
            SaveControl3D();
            SaveConstantAttr();
            OffControl3D(0x220);
            OnControl3D(0x810);
            gjSetRenderControlMask(0xFF, 0xA00);
            constant_material_set(fragment->opacity, 1.0f, 1.0f, 1.0f);
        }
        if ((s32)fragment->flags & 0x8000) {
            gx = fragment->ginja;
            njTranslate(NULL, -gx->center.x, -gx->center.y, -gx->center.z);
        } else {
            chunk = fragment->chunk;
            njTranslate(NULL, -chunk->center.x, -chunk->center.y, -chunk->center.z);
        }
        if ((s32)fragment->flags & 0x80000) ApplyIndexedLight(3);
        flags = fragment->flags;
        if ((flags & 0x2000) && (opacity = fragment->opacity, opacity < 1.0f)) {
            alpha = (s32)(255.0f * opacity);
            if (alpha > 255) alpha = 255;
            if (alpha < 0) alpha = 0;
            color = ((u32)alpha << 24) + 0xFFFFFFU;
            if (flags & 0x8000) DrawGinjaModelWithVertexColor(fragment->ginja, color);
            else DrawChunkModelColorMultiply(fragment->chunk, color);
        } else {
            if (flags & 0x8000) gjDrawModel(fragment->ginja);
            else if (flags & 0x10000) njCnkCacheDrawModel(fragment->chunk);
            else njCnkDrawDirectModel(fragment->chunk);
            __njColorBlendingMode(0, 8);
            __njColorBlendingMode(1, 6);
        }
        if ((s32)fragment->flags & 0x80000) ApplyIndexedLight(defaultObjectLightIndex);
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
