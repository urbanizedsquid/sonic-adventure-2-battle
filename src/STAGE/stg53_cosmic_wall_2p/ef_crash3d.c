#include <include/STAGE/stg53_cosmic_wall_2p/debris_private.h>

s32 GetImpactNormalAxis(void)
{
    int axis;
    /* Original leaves the return value unspecified if no component exceeds a threshold. */ if (activeLandGravityVector.x > 0.9f) axis = 1;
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


void SpawnChunkFragmentWithSpin(NJS_POINT3 *origin, NJS_ANGLE3 *angle, f32 scalar,
                                NJS_VECTOR *velocity, NJS_ANGLE3 *angularVelocityOverride, void *model,
    NJS_TEXLIST *textures, u32 flags)
{
    EfCrash3DExplicit(origin, angle, scalar, velocity,  angularVelocityOverride , model,  0 , textures, flags);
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
    if ((task *)cosmic_wall_2p_scene_effect_task_state_task_pointer == NULL) {
        effectTask = CreateElementalTask(2U, 3, EfCrash3DExec, CosmicWall2pCosmicWallBombfireModelEfcrash3dexecName);
        if (effectTask != NULL) {
            effectTask->disp = EfCrash3DExec_Display;
            effectTask->dest = EfCrash3DExec_Destroy;
            cosmic_wall_2p_scene_effect_task_state_task_pointer = effectTask;
        }
    }
    if ((task *)cosmic_wall_2p_scene_effect_task_state_task_pointer != NULL) {
        fragment = syCalloc(1U, 0x50U);
        if (fragment != NULL) {
            flags &= 0xFFFFFFF8U;
            if ((s32)(flags & 0x4000) != 0) {
                axis = GetImpactNormalAxis();
                flags |= axis;
                switch (axis) {
                case 1: case 3: case 5:
                    signedFloorHeight = -signedFloorHeight;
                    break;
                }
            }
            if ((s8)(u8)sa2GameState.timeStopMask != 0) {
                flags |= 0x80000000;
            }
            fragment->flags = flags;
            fragment->lifetime = (s32)((u32)cosmic_wall_2p_fixture_motion_settings_signed_word + (u32)(s32)(cosmicwall_2p_ef_crash3d_float_value * (0.000030517578125f * (f32)rand())));
            fragment->opacity = 1.0f;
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
            isGinja = flags & 0x8000;
            if (isGinja != 0) {
                fragment->ginja = model;
            } else {
                fragment->chunk = model;
            }
            fragment->textures = textures;
            fragment->floorHeight = signedFloorHeight;
            switch (distribution) { /* irregular */
            case 1:
                fragment->angle.x = (s32)(182.04445f * (90.0f * (f32)(s32)(36.0f * (2.0f * ((0.000030517578125f * (f32)rand()) - 0.5f)))));
                fragment->angle.y = (s32)((u32)yaw + (u32)(s32)(182.04445f * (90.0f * (f32)(s32)(36.0f * (2.0f * ((0.000030517578125f * (f32)rand()) - 0.5f))))));
                fragment->angle.z = 0;
                delta.x = 0.0f;
                delta.y = 1.0f;
                delta.z = 0.0f;
                njPushMatrix(NULL);
                njUnitMatrix(NULL);
                if ((s32)(flags & 0x1000) == 0) {
                    njTranslateV(NULL, origin);
                    njRotateY(NULL, yaw);
                }
                njScale(NULL, extent->x, extent->y, extent->z);
                njRotateY(NULL, (s32)((u32)(s32)(182.04445f * (30.0f * (2.0f * ((0.000030517578125f * (f32)rand()) - 0.5f)))) + (u32)((s32)((u32)(s32)(180.0f * ((0.000030517578125f * (f32)rand()) - 0.5f)) << 14))));
                njRotateX(NULL, (s32)((u32)(s32)(182.04445f * (30.0f * (2.0f * ((0.000030517578125f * (f32)rand()) - 0.5f)))) + (u32)((s32)((u32)(s32)(180.0f * ((0.000030517578125f * (f32)rand()) - 0.5f)) << 14))));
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
                fragment->angle.x = (s32)(182.04445f * (360.0f * (2.0f * ((0.000030517578125f * (f32)rand()) - 0.5f))));
                fragment->angle.y = (s32)(182.04445f * (360.0f * (2.0f * ((0.000030517578125f * (f32)rand()) - 0.5f))));
                fragment->angle.z = 0;
                delta.x = 0.0f;
                delta.y = 1.0f;
                delta.z = 0.0f;
                njPushMatrix(NULL);
                njUnitMatrix(NULL);
                if ((s32)(flags & 0x1000) == 0) {
                    njTranslateV(NULL, origin);
                    njRotateY(NULL, yaw);
                }
                njScale(NULL, extent->x, extent->y, extent->z);
                njRotateY(NULL, (s32)(182.04445f * (360.0f * (2.0f * ((0.000030517578125f * (f32)rand()) - 0.5f)))));
                njRotateX(NULL, (s32)(182.04445f * (360.0f * (2.0f * ((0.000030517578125f * (f32)rand()) - 0.5f)))));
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
            fragment->next = (DebrisFragmentWork *)cosmic_wall_2p_active_debris_fragment_head;
            cosmic_wall_2p_active_debris_fragment_head = (DebrisFragmentWork *)fragment;
        }
    }
}

void EmitDebrisPieces(NJS_VECTOR *origin, Angle yaw, ExplosionPiece_t *pieces, int count, f32 speed, f32 dispersion, f32 floorHeight, NJS_VECTOR *extraVelocity)
{
    SpawnExplosionPieceFragments(origin, yaw, pieces, count, speed, dispersion, floorHeight, extraVelocity, 0);
}

void SpawnExplosionPieceFragments(NJS_VECTOR *origin, Angle yaw, ExplosionPiece_t *pieces, s32 count, f32 speed, f32 dispersion, f32 floorHeight, NJS_VECTOR *extraVelocity, s32 flags)
{
    NJS_POINT3 delta;
    s32 pieceCount;
    ExplosionPiece_t *piece;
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
    if ((task *)cosmic_wall_2p_scene_effect_task_state_task_pointer == NULL) {
        effectTask = CreateElementalTask(2U, 3, EfCrash3DExec, CosmicWall2pCosmicWallBombfireModelEfcrash3dexecName);
        if (effectTask != NULL) {
            effectTask->disp = EfCrash3DExec_Display;
            effectTask->dest = EfCrash3DExec_Destroy;
            cosmic_wall_2p_scene_effect_task_state_task_pointer = effectTask;
        }
    }
    if ((task *)cosmic_wall_2p_scene_effect_task_state_task_pointer != NULL) {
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
                fragment->lifetime = (s32)((u32)cosmic_wall_2p_fixture_motion_settings_signed_word + (u32)(s32)(cosmicwall_2p_ef_crash3d_float_value * (0.000030517578125f * (f32)rand())));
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
                    fragment->ginja = (GJS_MODEL *)piece->mdl;
                } else {
                    fragment->chunk = piece->mdl;
                }
                fragment->textures = piece->tex;
                fragment->floorHeight = floorHeight;
                fragment->angle = piece->orientation;
                njPushMatrixEx();
                njTranslateV(NULL, &piece->offset);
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
                fragment->next = (DebrisFragmentWork *)cosmic_wall_2p_active_debris_fragment_head;
                cosmic_wall_2p_active_debris_fragment_head = (DebrisFragmentWork *)fragment;
            }
            index += 1;
            piece++;
        }
        njPopMatrix(1);
    }
}

void CatalogEmitDebris(NJS_POINT3 *origin, Angle yaw, Stage53RadialPiece *pieces,
    s32 count, f32 speed, f32 dispersion, f32 floorHeight,
    NJS_VECTOR *extraVelocity, s32 flags, f32 referenceRadius)
{
    task *effectTask;
    Stage53RadialPiece *piece;
    DebrisFragmentWork *fragment;
    NJS_VECTOR delta;
    f32 spinScale;
    f32 distance;
    f32 velocityScale;
    s32 isGinja;
    s32 spinX;
    s32 spinY;
    s32 spinZ;
    s32 index;

    if (cosmic_wall_2p_scene_effect_task_state_task_pointer == NULL) {
        effectTask = CreateElementalTask(2, 3, EfCrash3DExec, CosmicWall2pCosmicWallBombfireModelEfcrash3dexecName);
        if (effectTask != NULL) {
            effectTask->disp = EfCrash3DExec_Display;
            effectTask->dest = EfCrash3DExec_Destroy;
            cosmic_wall_2p_scene_effect_task_state_task_pointer = effectTask;
        }
    }
    if (cosmic_wall_2p_scene_effect_task_state_task_pointer != NULL) {
        njPushMatrixEx();
        njUnitMatrix(NULL);
        if (!(flags & 0x1000)) {
            njTranslateV(NULL, origin);
            njRotateY(NULL, yaw);
        }
        if ((s8)sa2GameState.timeStopMask != 0) {
            flags |= 0x80000000;
        }
        piece = pieces;
        index = 0;
        isGinja = flags & 0x8000;
        for (; index < count; index++, piece++) {
            fragment = syCalloc(1, 0x50);
            if (fragment != NULL) {
                fragment->flags = flags;
                fragment->opacity = 1.0f;
                if (isGinja) {
                    fragment->ginja = piece->model.ginja;
                } else {
                    fragment->chunk = piece->model.chunk;
                }
                fragment->textures = piece->textures;
                fragment->floorHeight = floorHeight;
                fragment->angle = piece->orientation;
                if (referenceRadius < 0.1f) {
                    fragment->lifetime = cosmic_wall_2p_fixture_motion_settings_signed_word +
                                         (s32)(cosmicwall_2p_ef_crash3d_float_value * (0.000030517578f * (f32)rand()));
                    if (flags & 0x80) {
                        spinX = 0;
                    } else {
                        spinX = (s32)(182.04445f * (0.1f * (0.000030517578f * (f32)rand() - 0.5f)));
                    }
                    fragment->angularVelocity.x = (f32)spinX;
                    if (flags & 0x100) {
                        spinY = 0;
                    } else {
                        spinY = (s32)(182.04445f * (0.06f * (0.000030517578f * (f32)rand() - 0.5f)));
                    }
                    fragment->angularVelocity.y = (f32)spinY;
                    if (flags & 0x200) {
                        spinZ = 0;
                    } else {
                        spinZ = (s32)(182.04445f * (0.05f * (0.000030517578f * (f32)rand() - 0.5f)));
                    }
                    fragment->angularVelocity.z = (f32)spinZ;
                } else {
                    if (isGinja) {
                        spinScale = 1.0f - fragment->ginja->r / referenceRadius;
                    } else {
                        spinScale = 1.0f - fragment->chunk->r / referenceRadius;
                    }
                    if (spinScale > 1.0f) {
                        spinScale = 1.0f;
                    }
                    if (spinScale < 0.0f) {
                        spinScale = 0.0f;
                    }
                    fragment->lifetime = cosmic_wall_2p_fixture_motion_settings_signed_word +
                                         (s32)(cosmicwall_2p_ef_crash3d_float_value * (0.000030517578f * (f32)rand()));
                    if (flags & 0x80) {
                        spinX = 0;
                    } else {
                        spinX = (s32)(182.04445f * (spinScale * (0.4f * (0.000030517578f * (f32)rand() - 0.5f))));
                    }
                    fragment->angularVelocity.x = (f32)spinX;
                    if (flags & 0x100) {
                        spinY = 0;
                    } else {
                        spinY = (s32)(182.04445f * (spinScale * (0.24f * (0.000030517578f * (f32)rand() - 0.5f))));
                    }
                    fragment->angularVelocity.y = (f32)spinY;
                    if (flags & 0x200) {
                        spinZ = 0;
                    } else {
                        spinZ = (s32)(182.04445f * (spinScale * (0.2f * (0.000030517578f * (f32)rand() - 0.5f))));
                    }
                    fragment->angularVelocity.z = (f32)spinZ;
                }
                njPushMatrixEx();
                njTranslateV(NULL, &piece->offset);
                njRotateZ(NULL, fragment->angle.z);
                njRotateY(NULL, fragment->angle.y);
                njRotateX(NULL, fragment->angle.x);
                if (isGinja) {
                    njCalcPoint(NULL, &fragment->ginja->center, &fragment->position.v);
                } else {
                    njCalcPoint(NULL, &fragment->chunk->center, &fragment->position.v);
                }
                GetMatrixAnglesZYX(&fragment->angle.x, &fragment->angle.y, &fragment->angle.z);
                njPopMatrix(1);
                if (!(flags & 0x1000)) {
                    delta.x = fragment->position.v.x - origin->x;
                    delta.y = fragment->position.v.y - origin->y;
                    delta.z = fragment->position.v.z - origin->z;
                    distance = njScalor(&delta);
                    velocityScale = (speed + dispersion * (0.000030517578f * (f32)rand())) / distance;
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
                    velocityScale = speed / njScalor(&delta);
                    delta.x *= velocityScale;
                    delta.y *= velocityScale;
                    delta.z *= velocityScale;
                    delta.x += 2.0f * (dispersion * (0.000030517578f * (f32)rand() - 0.5f));
                    delta.y += 2.0f * (dispersion * (0.000030517578f * (f32)rand() - 0.5f));
                    delta.z += 2.0f * (dispersion * (0.000030517578f * (f32)rand() - 0.5f));
                    delta.x += extraVelocity->x;
                    delta.y += extraVelocity->y;
                    delta.z += extraVelocity->z;
                }
                fragment->velocity.v = delta;
                fragment->next = cosmic_wall_2p_active_debris_fragment_head;
                cosmic_wall_2p_active_debris_fragment_head = fragment;
            }
        }
        njPopMatrix(1);
    }
}

void EfCrash3DExplicitNoSpin(NJS_POINT3 *origin, NJS_ANGLE3 *angle, f32 scalar3C, NJS_POINT3 *velocity,
                void *model, u32 reserved, NJS_TEXLIST *textures, u32 flags)
{
    EfCrash3DExplicit(origin, angle,  scalar3C , velocity, NULL, model,  reserved , textures, flags);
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

    if ((task *)cosmic_wall_2p_scene_effect_task_state_task_pointer == NULL) {
        effectTask = CreateElementalTask(2U, 3, EfCrash3DExec, CosmicWall2pCosmicWallBombfireModelEfcrash3dexecName);
        if (effectTask != NULL) {
            effectTask->disp = EfCrash3DExec_Display;
            effectTask->dest = EfCrash3DExec_Destroy;
            cosmic_wall_2p_scene_effect_task_state_task_pointer = effectTask;
        }
    }
    if ((task *)cosmic_wall_2p_scene_effect_task_state_task_pointer != NULL) {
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
            fragment->lifetime = (s32)((u32)cosmic_wall_2p_fixture_motion_settings_signed_word + (u32)(s32)(cosmicwall_2p_ef_crash3d_float_value * (0.000030517578125f * (f32)rand())));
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
            fragment->next = (DebrisFragmentWork *)cosmic_wall_2p_active_debris_fragment_head;
            cosmic_wall_2p_active_debris_fragment_head = fragment;
        }
    }
}

void EfCrash3DExec_Destroy(task *tp) {
    DebrisFragmentWork *fragments;

    if (tp == (task *)cosmic_wall_2p_scene_effect_task_state_task_pointer) {
        cosmic_wall_2p_scene_effect_task_state_task_pointer = NULL;
    }
    while ((fragments = cosmic_wall_2p_active_debris_fragment_head) != NULL) {
        cosmic_wall_2p_active_debris_fragment_head = fragments->next;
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
    fragment = cosmic_wall_2p_active_debris_fragment_head;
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
                s32 *axis = cosmicwall_2p_ef_crash3d_word_values[flags & 7];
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
                newVx = vx * cosmic_wall_2p_debris_fragment_drag;
                newVz = vz * cosmic_wall_2p_debris_fragment_drag;
                if (flags & 0x40800) {
                    newVy = vy * cosmic_wall_2p_debris_fragment_drag;
                } else {
                    y = fragment->floorHeight;
                    if (fabsf(vy) < (5.0f * cosmic_wall_2p_debris_fragment_gravity)) {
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
                newVx = vx * cosmic_wall_2p_debris_fragment_drag;
                if (flags & 0x40000) newVy = vy * cosmic_wall_2p_debris_fragment_drag;
                else newVy = (vy * cosmic_wall_2p_debris_fragment_drag) - cosmic_wall_2p_debris_fragment_gravity;
                newVz = vz * cosmic_wall_2p_debris_fragment_drag;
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
            fragment->angularVelocity.x *= cosmic_wall_2p_debris_fragment_drag;
            fragment->angularVelocity.y *= cosmic_wall_2p_debris_fragment_drag;
            fragment->angularVelocity.z *= cosmic_wall_2p_debris_fragment_drag;
            fragment->lifetime = (s32)((u32)fragment->lifetime - 1U);
        }
        opacity = fragment->opacity;
        if (opacity <= 0.0f) {
            next = fragment->next;
            if (previous != NULL) previous->next = next; else cosmic_wall_2p_active_debris_fragment_head = next;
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
    if (cosmic_wall_2p_active_debris_fragment_head == NULL) DestroyTask(effectTask);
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
    fragment = cosmic_wall_2p_active_debris_fragment_head;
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
            if (flags & 0x8000) DrawModelWithMultipliedColors(fragment->ginja, color);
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

#include "src/STAGE/stg53_cosmic_wall_2p/assets/fixture_motion_settings.inc"
