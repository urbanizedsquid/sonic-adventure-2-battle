/** Death Chamber sliding doors driven by the linked hourglass switches. */
#include <include/STAGE/stg25_death_chamber/motion_controller_private.h>


s32 GetStageSoundVolume(task *owner, s32 nearVolume, s32 farVolume, f32 radius, s32 *outVolume)
{
    f32 distance;
    f32 weighted;
    s32 volume;
    s32 active;
    s32 player;
    taskwk *work;
    NJS_POINT3 *position;

    work = owner->twp;
    active = 0;
    for (player = 0; player <= 1; ++player) {
        if (playertwp[player] != NULL && (player != 1 || sa2GameState.TWO_PLAYER != 0)) {
            position = &playertwp[player]->pos;
            distance = sqrtf((position->z - work->pos.z) * (position->z - work->pos.z) +
                             ((position->x - work->pos.x) * (position->x - work->pos.x) +
                              (position->y - work->pos.y) * (position->y - work->pos.y)));
            if (distance <= radius) {
                weighted = (f32)(s32)((u32)nearVolume - (u32)farVolume) / radius;
                weighted *= radius - distance;
                volume = (s32)((f32)farVolume + weighted);
                if ((active && volume > *outVolume) || !active) {
                    *outVolume = volume;
                }
                active = 1;
            }
        }
    }
    return active;
}

#include <sqrtf.h>

void LoopSlidingPanelSound(task *owner, s32 tone, void *key, s32 timer, s32 nearVolume, s32 farVolume, f32 radius)
/** Keeps a sliding panel audible nearby and sets its loop volume from distance. */
{

    s32 volume;

    s32 active = GetStageSoundVolume( owner ,  nearVolume ,  farVolume , radius, &volume);

    if (active) {

        SE_CallTimed(tone,  key , 1, 0, (s16)timer);

        SE_SetVoiceVolume( key , -1, (s8)volume);

    }

}


void PlaySlidingPanelSound(task *owner, s32 tone, s32 nearVolume, s32 farVolume, f32 radius)
{

    s32 volume;

    s32 active = GetStageSoundVolume( owner ,  nearVolume ,  farVolume , radius, &volume);

    if (active) {

        SE_Call(tone,  owner , 0, 0);

        SE_SetVoiceVolume( owner , -1, (s8)volume);

    }

}


void ObjectDoor(task *tp) {

    taskwk *work = tp->twp;

    task *collisionTask;

    NJS_OBJECT *object;

    f32 offsetX;
    f32 offsetZ;

    CCL_INFO collision;

    u32 attributes;

    if (CheckRangeOut(tp) != 0) return;

    collisionTask = CreateChildTask(2, ObjectDoorChildExec, tp);

    if (collisionTask == NULL) return;

    tp->disp = ObjectDoorDisp;

    tp->disp_dely = ObjectDoorDispDely;

    tp->exec = ObjectDoorExec;

    tp->dest = ObjectDoorDest;

    object = LandAllocMobileObject();

    tp->awp = (struct anywk *)object;

    tp->twp->scl.x = ((((tp->twp->ang.z & 0xFF00) % 512) ? 4 : 5) == 5) ? 1.0f : 0.8f;

    switch ((s32)fabsf((f32)tp->twp->ang.x) % 4) {

    case 0: case 3:

        *object = *death_chamber_ceiling_door_resources_objects[(s32)fabsf((f32)tp->twp->ang.x) % 4];

        tp->mwp->spd = work->pos;

        tp->mwp->spd.y += 50.0f * tp->twp->scl.x;

        break;

    case 1: case 2:

        *object = *death_chamber_ceiling_door_resources_objects[(s32)fabsf((f32)tp->twp->ang.x) % 4];

        tp->mwp->spd = work->pos;

        PolarOffset(work->ang.y, (50.0f * tp->twp->scl.x) / 2.0f, &offsetX, &offsetZ);

        tp->mwp->spd.x = tp->mwp->spd.x + offsetX;

        tp->mwp->spd.z += offsetZ;

        break;

    }

    object->evalflags &= ~7U;

    object->scl[0] = object->scl[1] = object->scl[2] = tp->twp->scl.x;

    object->ang.x = 0;

    object->ang.y = work->ang.y;

    object->ang.z = 0;

    object->pos.x = work->pos.x;

    object->pos.y = work->pos.y;

    object->pos.z = work->pos.z;

    attributes = 0x48000001U;

    LandAddMobileEntry(attributes, tp, object);

    if ((s32)fabsf((f32)tp->twp->ang.x) % 4 == 0 || (s32)fabsf((f32)tp->twp->ang.x) % 4 == 3)

        collision = death_chamber_ceiling_door_resources_collision_shapes_1;

    else collision = death_chamber_ceiling_door_resources_collision_shapes_2;

    collision.a *= tp->twp->scl.x;

    collision.b *= tp->twp->scl.x;

    collision.center.y *= tp->twp->scl.x;

    collision.center.z *= tp->twp->scl.x;

    CCL_Init(collisionTask, &collision, 1, 4);

    collisionTask->twp->pos = tp->twp->pos;

    collisionTask->twp->ang.x = collisionTask->twp->ang.z = 0;

    collisionTask->twp->ang.y = tp->twp->ang.y;

    tp->work.f = 0.0f;

    tp->twp->mode = 0;

    tp->twp->smode = -1;

    tp->mwp->acc = work->pos;

}

void ObjectDoorDest(task *owner)
{

    if ( owner ->awp) {

        LandRemoveMobileEntry( owner ,  owner ->awp);

        LandFreeMobileObject( owner ->awp);

    }

     owner ->awp = NULL;

}


void ObjectDoorExec(task *tp)
{
    taskwk *work = tp->twp;
    NJS_OBJECT *object;
    NJS_POINT3 previous;
    f32 offsetX;
    f32 offsetZ;

    if (CheckRangeOut(tp) != 0) {
        return;
    }
    UpdateSlidingPanelMode(tp);
    death_chamber_ceiling_door_resources_task_callbacks[tp->twp->mode](tp);
    object = (NJS_OBJECT *)tp->awp;
    previous = work->pos;
    switch ((s32)fabsf((f32)tp->twp->ang.x) % 4) {
    case 0:
    case 3:
        work->pos.y = tp->mwp->acc.y + tp->work.f;
        break;
    case 1:
    case 2:
        PolarOffset(work->ang.y, tp->work.f, &offsetX, &offsetZ);
        work->pos.x = tp->mwp->acc.x + offsetX;
        work->pos.z = tp->mwp->acc.z + offsetZ;
        break;
    }
    tp->fwp[0].pos_spd.x = tp->fwp[1].pos_spd.x = work->pos.x - previous.x;
    tp->fwp[0].pos_spd.y = tp->fwp[1].pos_spd.y = work->pos.y - previous.y;
    tp->fwp[0].pos_spd.z = tp->fwp[1].pos_spd.z = work->pos.z - previous.z;
    object->pos.x = work->pos.x;
    object->pos.y = work->pos.y;
    object->pos.z = work->pos.z;

    if (EitherPlayerWithinSphere(&object->pos, 10.0f + 71.0f * tp->twp->scl.x)) {
        work->flag |= 0x100;
    } else {
        work->flag &= ~0x100;
    }
    if (tp->twp->mode == 3) {
        CCL_Entry(tp);
    }
}

void ObjectDoorDisp(task *owner) {

    taskwk *work;



    work = owner->twp;

    OnControl3D(0x2400U);

    if (((s32)((s32)fabsf((f32)owner->twp->ang.x) % 4) == 0) || ((s32)((s32)fabsf((f32)owner->twp->ang.x) % 4) == 2)) {

        njPushMatrixEx();

        njTranslateEx(&owner->mwp->spd);

        njRotateY(NULL, work->ang.y);

        njSetTexture(*(death_chamber_ceiling_door_resources_texture_lists_2[(s32)fabsf((f32)owner->twp->ang.x) % 4] + ((s32)fabsf(owner->twp->scl.z) % 4)));

        if ((s32)((s32)fabsf((f32)owner->twp->ang.x) % 4) == 2) {

            njRotateY(NULL, 0x8000);

        }

        ScaledPropDrawModel(*(death_chamber_ceiling_door_resources_ginja_model_table[(s32)fabsf((f32)owner->twp->ang.x) % 4] + ((s32)fabsf(owner->twp->scl.z) % 4)), owner->twp->scl.x);

        njPopMatrixEx();

    }

    if (((((s32)((s32)fabsf((f32)owner->twp->ang.x) % 4) != 0) && ((s32)((s32)fabsf((f32)owner->twp->ang.x) % 4) != 3)) || (CheckSlidingPanelCameraCrossing(owner) == 0)) && ((((s32)((s32)fabsf((f32)owner->twp->ang.x) % 4) != 2) && ((s32)((s32)fabsf((f32)owner->twp->ang.x) % 4) != 1)) || (DoorIntersectsCameraSightline(owner) == 0))) {

        njPushMatrixEx();

        njTranslateEx(&work->pos);

        njRotateY(NULL, work->ang.y);

        njSetTexture(*(death_chamber_ceiling_door_resources_texture_lists_1[(s32)fabsf((f32)owner->twp->ang.x) % 4] + ((s32)fabsf(owner->twp->scl.z) % 4)));

        GroundShadowDrawScaled(*(death_chamber_ceiling_door_resources_chunk_model_table[(s32)fabsf((f32)owner->twp->ang.x) % 4] + ((s32)fabsf(owner->twp->scl.z) % 4)), owner->twp->scl.x);

        njPopMatrixEx();

    }

    OffControl3D(0x2400U);

}

void ObjectDoorDispDely(task *owner) {

    taskwk *work;



    work = owner->twp;

    if (((((s32)((s32)fabsf((f32)owner->twp->ang.x) % 4) == 0) || ((s32)((s32)fabsf((f32)owner->twp->ang.x) % 4) == 3)) && (CheckSlidingPanelCameraCrossing(owner) != 0)) || ((((s32)((s32)fabsf((f32)owner->twp->ang.x) % 4) == 2) || ((s32)((s32)fabsf((f32)owner->twp->ang.x) % 4) == 1)) && (DoorIntersectsCameraSightline(owner) != 0))) {

        njPushMatrixEx();

        njTranslateEx(&work->pos);

        njRotateY(NULL, work->ang.y);

        njSetTexture(*(death_chamber_ceiling_door_resources_texture_lists_1[(s32)fabsf((f32)owner->twp->ang.x) % 4] + ((s32)fabsf(owner->twp->scl.z) % 4)));

        SaveControl3D();

        SaveConstantAttr();

        OnControl3D(0x800U);

        gjSetRenderControlMask(0xFF, 0x8800);

        DrawTintedScaledChunkModel(*(death_chamber_ceiling_door_resources_chunk_model_table[(s32)fabsf((f32)owner->twp->ang.x) % 4] + ((s32)fabsf(owner->twp->scl.z) % 4)), 0x65FFFFFF, owner->twp->scl.x);

        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);

        LoadConstantAttr();

        LoadControl3D();

        njPopMatrixEx();

    }

}

void UpdateSlidingPanelMode(task *owner) {

    if ((s8)(u8)owner->twp->smode != -1) {

        owner->twp->mode = (s8)(u8)owner->twp->smode;

        owner->twp->smode = -1;

    }

}

void SetSlidingPanelMode(task *owner, s32 nextMode)
{

     owner ->twp->smode = (s8) nextMode ;

}


/** Keeps the panel closed until its assigned hourglass enters the countdown. */
void DoorWaitForController(task *owner) {

    taskwk *work = owner->twp;

    task *linked;

    linked = SpringLookupTask((owner->twp->ang.z & 0xFF));

    if ((linked != NULL) && ((s8)(u8)linked->twp->mode == 3)) {

        SetSlidingPanelMode(owner, 1);

    }

}

/** Opens the panel with the hourglass count and shuts it immediately if the countdown is interrupted. */
void DoorOpen(task *owner) {

    taskwk *work = owner->twp;

    task *linked;

    f32 cosine;

    linked = SpringLookupTask((owner->twp->ang.z & 0xFF));

    if (linked != NULL) {

        cosine = njCos((Angle)((u32)LINKED_FRAME(linked) * 0x333u));

        owner->work.f = (f32)(48.0 * (1.0 - cosine) * (f64)owner->twp->scl.x);

        if (LINKED_FRAME(linked) >= 0x14) {

            if (sa2GameState.TWO_PLAYER == 0) {

                ShakeCameraAtSlidingPanel(owner);

            }

            owner->work.f = 48.0f * owner->twp->scl.x;

            owner->twp->scl.y = 0.200000003f;

            PlaySlidingPanelSound(owner, 2, death_chamber_ceiling_door_resources_signed_words_2, death_chamber_ceiling_door_resources_signed_words_3, deathchamber_ceiling_door_float_value);

            SetSlidingPanelMode(owner, 2);

        }

        if ((s8)(u8)linked->twp->mode != 3) {

            owner->work.f = 0.0f;

            PlaySlidingPanelSound(owner, 2, death_chamber_ceiling_door_resources_signed_words_2, death_chamber_ceiling_door_resources_signed_words_3, deathchamber_ceiling_door_float_value);

            SetSlidingPanelMode(owner, 0);

        }

    }

}

void DoorPanelUpdateBounce(task *owner) {

    taskwk *work = owner->twp;

    task *linked;

    linked = SpringLookupTask((owner->twp->ang.z & 0xFF));

    if (linked != NULL) {

        owner->work.f = (48.0f * owner->twp->scl.x) + (owner->twp->scl.y * njCos((Angle)(((u32)LINKED_FRAME(linked) - 0x14u) << 15)));

        owner->twp->scl.y *= 0.899999976f;



        if ((f32)LINKED_FRAME(linked) >= (20.0f + (0.0666999966f * linked->twp->scl.x))) {

            owner->work.f = 48.0f * owner->twp->scl.x;

            SetSlidingPanelMode(owner, 3);

        }

        if ((s8)(u8)linked->twp->mode != 3) {

            owner->work.f = 0.0f;

            PlaySlidingPanelSound(owner, 2, death_chamber_ceiling_door_resources_signed_words_2, death_chamber_ceiling_door_resources_signed_words_3, deathchamber_ceiling_door_float_value);

            SetSlidingPanelMode(owner, 0);

        }

    }

}

/** Moves the panel with dust and sound and reacts when the linked hourglass leaves its countdown. */
void UpdateSlidingPanelTravel(task *owner)
{
    Angle3 angle;
    NJS_POINT3 point;
    f32 offsetX;
    f32 offsetZ;
    f32 height;
    f32 completedMovement;
    f32 segmentMovement;
    f32 width;
    f32 segmentDuration;
    taskwk *work;
    s32 duration;
    s32 elapsed;
    s32 soundDuration;
    s32 effectInterval;
    task *linked;

    work = owner->twp;
    linked = SpringLookupTask(owner->twp->ang.z & 0xFF);
    if (linked != NULL) {
        duration = (s32)(linked->twp->scl.x - (20.0f + (0.0667f * linked->twp->scl.x)));
        segmentDuration = (f32)duration / 16.0f;
        elapsed = (s32)((f32)LINKED_FRAME(linked) - (20.0f + (0.0667f * linked->twp->scl.x)));
        soundDuration = (s32)segmentDuration;
        if (soundDuration < 15) {
            soundDuration = 15;
        }
        /* Give the looping sound its own identity within the panel task. */
        LoopSlidingPanelSound(owner, 0x1016, (u8 *)owner + 1,
            soundDuration, death_chamber_ceiling_door_resources_signed_words_2, death_chamber_ceiling_door_resources_signed_words_3, deathchamber_ceiling_door_float_value);
        completedMovement = 3.0f * owner->twp->scl.x * (f32)(s32)((f32)elapsed / segmentDuration);
        segmentMovement = (f32)((f64)(3.0f * owner->twp->scl.x) *
                  (1.0 - njCos((s32)(16384.0f *
            (WrapFloatPeriod((f32)elapsed, segmentDuration) / segmentDuration)))));
        owner->work.f = (48.0f * owner->twp->scl.x) - (completedMovement + segmentMovement);
        if (owner->work.f <= 0.0f) {
            owner->work.f = 0.0f;
        }
        effectInterval = (s32)segmentDuration;
        if (effectInterval < 15) {
            effectInterval = (s32)(2.0f * segmentDuration);
            if (effectInterval < 15) {
                effectInterval = 15;
            }
        }
        if (elapsed % effectInterval == 0) {
            CreateSlidingPanelTravelDust(owner, completedMovement + segmentMovement);
        }
        if (linked->twp->mode != 3) {
            if ((s32)fabsf((f32)owner->twp->ang.x) % 4 == 3) {
                height = 50.0f * owner->twp->scl.x;
                width = 10.0f * owner->twp->scl.x;
                angle.x = 0;
                angle.y = work->ang.y;
                angle.z = 0;
                point = work->pos;
                PolarOffset(work->ang.y, width / 2.0f, &offsetX, &offsetZ);
                point.x += offsetX;
                point.z += offsetZ;
                point.y += 2.0f;
                EmitRectangularSmokeParticles(&point, (4.0f + height) / 2.0f, (4.0f + width) / 2.0f, &angle,
                    4.0f, 1.0f + (1.0f / 32768.0f) * (f32)rand(), 0.1f);
                if (sa2GameState.TWO_PLAYER == 0) {
                    ShakeCameraAtSlidingPanel(owner);
                }
            }
            owner->work.f = 0.0f;
            PlaySlidingPanelSound(owner, 2, death_chamber_ceiling_door_resources_signed_words_2, death_chamber_ceiling_door_resources_signed_words_3, deathchamber_ceiling_door_float_value);
            SetSlidingPanelMode(owner, 0);
        }
    }
}

task *SpringLookupTask(s32 id)
{

    task *selected = NULL;
    task *candidate;

    s32 index;
    s32 selectedMode;
    s32 selectedFrame;

    taskwk *candidateWork;

    if (SpringTasks == NULL) return NULL;

    for (index = 0; index < 32; ++index) {

        candidate = SpringTasks[index];

        if (candidate != NULL && (candidateWork = candidate->twp) != NULL && (candidate->twp->ang.z & 0xFF) == id) {

            if (selected == NULL) {

                selected = candidate;

                selectedMode = candidate->twp->mode;

                selectedFrame = LINKED_FRAME(candidate);

            } else if (candidate->twp->mode == 3 && (selectedMode != 3 || LINKED_FRAME(candidate) < selectedFrame)) {

                selected = candidate;

                selectedMode = candidate->twp->mode;

                selectedFrame = LINKED_FRAME(candidate);

            }

        }

    }

    return selected;

}

s32 CheckSlidingPanelCameraCrossing(task *tp)
{
    NJS_POINT3 player;
    NJS_POINT3 camera;
    taskwk *twp = tp->twp;
    f32 factor;
    f32 x;
    f32 y;
    f32 extent;

    njPushMatrixEx();
    njUnitMatrix(NULL);
    njRotateY(NULL, (Angle)(0u - (u32)twp->ang.y));
    njTranslate(NULL, -twp->pos.x, -twp->pos.y, -twp->pos.z);
    njCalcPoint(NULL, &playertwp[CurrentCameraNumber]->pos, &player);
    njCalcPoint(NULL, &pCameraLocations[CurrentCameraNumber]->pos, &camera);
    njPopMatrixEx();

    if (player.z == camera.z) {
        return 0;
    }
    if (player.z * camera.z > 0.0f) {
        return 0;
    }
    factor = -camera.z / (player.z - camera.z);
    x = camera.x + factor * (player.x - camera.x);
    y = camera.y + factor * (player.y - camera.y);
    extent = 50.0f * tp->twp->scl.x;
    return 0.5f * -extent - 5.0f < x && x < 5.0f + 0.5f * extent && -10.0f < y && y < extent;
}

s32 DoorIntersectsCameraSightline(task *tp) {

    NJS_POINT3 localPlayer;

    NJS_POINT3 localCamera;

    f32 crossing;

    f32 crossX;

    f32 crossZ;

    f32 halfExtent;

    taskwk *twp;



    twp = tp->twp;

    njPushMatrixEx();

    njUnitMatrix(NULL);

    njRotateY(NULL, (Angle)(0u - (u32)twp->ang.y));

    njTranslate(NULL, -twp->pos.x, -twp->pos.y, -twp->pos.z);

    njCalcPoint(NULL, &playertwp[CurrentCameraNumber]->pos, &localPlayer);

    njCalcPoint(NULL, &pCameraLocations[CurrentCameraNumber]->pos, &localCamera);

    njPopMatrixEx();

    if (localPlayer.y == localCamera.y) {

        return 0;

    }

    if ((localPlayer.y * localCamera.y) > 0.0f) {

        return 0;

    }

    crossing = -localCamera.y / (localPlayer.y - localCamera.y);

    crossX = localCamera.x + (crossing * (localPlayer.x - localCamera.x));

    crossZ = localCamera.z + (crossing * (localPlayer.z - localCamera.z));

    halfExtent = 50.0f * tp->twp->scl.x;

    return ((((0.5f * -halfExtent) - 5.0f) < crossX) && (crossX < (5.0f + (0.5f * halfExtent))) && (((0.5f * -halfExtent) - 5.0f) < crossZ) && (crossZ < (5.0f + (0.5f * halfExtent))));

}

void ShakeCameraAtSlidingPanel(task *owner) {

    f32 otherDistance;

    f32 distance;

    f32 intensity;

    s32 player;

    taskwk *work;

    work = owner->twp;

    distance = njDistanceP2P(&work->pos, &playertwp[0]->pos);

    player = 0;

    if (sa2GameState.TWO_PLAYER != 0) {

        otherDistance = njDistanceP2P(&work->pos, &playertwp[1]->pos);

        if (otherDistance < distance) {

            distance = otherDistance;

            player = 1;

        }

    }

    if (distance > 1.0f) {

        intensity = death_chamber_sliding_panel_shake_base_intensity / distance;

    } else {

        intensity = death_chamber_sliding_panel_shake_base_intensity;

    }

    if ((s32)camera_system_work[player].shake_timer > 0) {



        if (camera_system_work[player].shake_inten <= intensity) {

            StartCameraShake(player, intensity, death_chamber_ceiling_door_resources_signed_words_1);

        }

    } else {

        StartCameraShake(player, intensity, death_chamber_ceiling_door_resources_signed_words_1);

    }

}

void CreateSlidingPanelTravelDust(task *owner, f32 movement)
{
    Angle3 angle;
    NJS_POINT3 point;
    NJS_POINT3 offset;
    f32 offsetX;
    f32 offsetZ;
    f32 height;
    f32 width;
    taskwk *work;

    work = owner->twp;
    height = 50.0f * owner->twp->scl.x;
    width = 10.0f * owner->twp->scl.x;
    switch ((s32)fabsf((f32)owner->twp->ang.x) % 4) {
    case 0:
        angle.x = 0;
        angle.y = work->ang.y;
        angle.z = 0;
        point = owner->mwp->spd;
        PolarOffset(work->ang.y, width / 2.0f, &offsetX, &offsetZ);
        point.x += offsetX;
        point.z += offsetZ;
        point.y -= 4.0f;
        EmitRectangularSmokeParticles(&point, (4.0f + height) / 2.0f, (4.0f + width) / 2.0f, &angle,
                                      4.0f, 0.5f + 0.5f * ((1.0f / 32768.0f) * (f32)rand()), 0.1f);
        return;
    case 2:
        angle.x = 0x4000;
        angle.y = work->ang.y;
        angle.z = 0;
        point = owner->mwp->spd;
        PolarOffset(work->ang.y, (-4.0f), &offsetX, &offsetZ);
        point.x += offsetX;
        point.z += offsetZ;
        point.y += width / 2.0f;
        EmitRectangularSmokeParticles(&point, (4.0f + height) / 2.0f, (4.0f + width) / 2.0f, &angle,
                                      4.0f, 0.5f + 0.5f * ((1.0f / 32768.0f) * (f32)rand()), 0.1f);
        return;
    case 1:
        angle.x = 0;
        angle.y = work->ang.y;
        angle.z = 0;
        point = work->pos;
        point.y += 2.0f;
        EmitRectangularSmokeParticles(&point, (4.0f + height) / 2.0f, (4.0f + height) / 2.0f, &angle,
            3.0f, 0.5f + 0.5f * ((1.0f / 32768.0f) * (f32)rand()), 0.1f);
        return;
    case 3:
        angle.x = 0;
        angle.y = work->ang.y;
        angle.z = 0;
        point = work->pos;
        PolarOffset(work->ang.y, width / 2.0f, &offsetX, &offsetZ);
        point.x += offsetX;
        point.z += offsetZ;
        point.y += movement;
        EmitRectangularSmokeParticles(&point, (4.0f + height) / 2.0f, (4.0f + width) / 2.0f, &angle,
                                      4.0f, 0.5f + 0.5f * ((1.0f / 32768.0f) * (f32)rand()), 0.1f);
        angle.x = 0x4000;
        angle.y = (Angle)((u32)work->ang.y + 0x4000u);
        angle.z = 0;
        point = work->pos;
        RotateGroundShadowOffset(-width / 2.0f, -(height - 4.0f) / 2.0f, angle.y, &offset);
        point.x += offset.x;
        point.z += offset.z;
        point.y += movement / 2.0f;
        EmitRectangularSmokeParticles(&point, (4.0f + width) / 2.0f, movement / 2.0f, &angle,
            4.0f, 0.5f + 0.5f * ((1.0f / 32768.0f) * (f32)rand()), 0.1f);
        angle.y = (Angle)((u32)work->ang.y - 0x4000u);
        point = work->pos;
        RotateGroundShadowOffset(width / 2.0f, -(height - 4.0f) / 2.0f, angle.y, &offset);
        point.x += offset.x;
        point.z += offset.z;
        point.y += movement / 2.0f;
        EmitRectangularSmokeParticles(&point, (4.0f + width) / 2.0f, movement / 2.0f, &angle,
            4.0f, 0.5f + 0.5f * ((1.0f / 32768.0f) * (f32)rand()), 0.1f);
    }
}

void ObjectDoorChildExec(task *tp)
{
    task *parent = tp->ptp;
    tp->twp->pos = parent->twp->pos;
    tp->twp->ang.y = parent->twp->ang.y;
    CCL_Entry(tp);
}
