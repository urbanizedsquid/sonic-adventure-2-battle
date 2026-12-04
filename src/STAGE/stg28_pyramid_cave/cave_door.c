/** Pyramid Cave sliding panels driven by their assigned hourglass. */
#include <include/STAGE/stg28_pyramid_cave/linked_geometry.h>

// TODO: match draw load order, controller registers, transition and effect allocation.

void ObjectDoor(task *tp)
{
    f32 x;
    f32 z;
    CCL_INFO collision[2];
    taskwk *twp = tp->twp;
    task *child;
    NJS_OBJECT *object;

    if (CheckRangeOut(tp))
        return;
    if ((s32)fabsf((f32)tp->twp->ang.x) % 5 == 0 ||
        (s32)fabsf((f32)tp->twp->ang.x) % 5 == 3) {
        child = CreateChildTask(2, FollowParentCollision, tp);
        if (!child)
            return;
    }
    tp->disp = ObjectDoorDisp;
    tp->disp_dely = ObjectDoorDispDely;
    tp->exec = ObjectDoorExec;
    tp->dest = ObjectDoorDest;
    object = LandAllocMobileObject();
    tp->awp = (struct anywk *)object;
    tp->twp->scl.x = (((tp->twp->ang.z & 0xFF00) % 512 ? 4 : 5) == 5) ? 1.0f : 0.8f;
    switch ((s32)fabsf((f32)tp->twp->ang.x) % 5) {
    case 0:
    case 3:
        *object = *pyramid_cave_sliding_platform_models_objects[(s32)fabsf((f32)tp->twp->ang.x) % 5];
        tp->mwp->spd = twp->pos;
        tp->mwp->spd.y += 50.0f * tp->twp->scl.x;
        break;
    case 1:
    case 2:
    case 4:
        *object = *pyramid_cave_sliding_platform_models_objects[(s32)fabsf((f32)tp->twp->ang.x) % 5];
        tp->mwp->spd = twp->pos;
        {
            Angle yaw = twp->ang.y;
            f32 span = 50.0f * tp->twp->scl.x;
            span *= 0.5f;
            GolemPolarPosition(yaw, span, &x, &z);
        }
        tp->mwp->spd.x += x;
        tp->mwp->spd.z += z;
        break;
    }
    object->evalflags &= ~7;
    object->scl[0] = object->scl[1] = object->scl[2] = tp->twp->scl.x;
    object->ang.x = 0;
    object->ang.y = twp->ang.y;
    object->ang.z = 0;
    object->pos.x = twp->pos.x;
    object->pos.y = twp->pos.y;
    object->pos.z = twp->pos.z;
    LandAddMobileEntry(0x48000001, tp, object);
    if ((s32)fabsf((f32)tp->twp->ang.x) % 5 == 0 ||
        (s32)fabsf((f32)tp->twp->ang.x) % 5 == 3) {
        collision[0] = pyramid_cave_sliding_platform_models_collision_shapes[0];
        collision[1] = pyramid_cave_sliding_platform_models_collision_shapes[1];
        collision[0].a *= tp->twp->scl.x;
        collision[0].b *= tp->twp->scl.x;
        collision[0].center.y *= tp->twp->scl.x;
        collision[0].center.z *= tp->twp->scl.x;
        collision[1].a *= tp->twp->scl.x;
        collision[1].b *= tp->twp->scl.x;
        collision[1].c *= tp->twp->scl.x;
        collision[1].center.y *= tp->twp->scl.x;
        collision[1].center.z *= tp->twp->scl.x;
        CCL_Init(child, collision, 2, 4);
        child->twp->pos = tp->twp->pos;
        child->twp->ang.z = 0;
        child->twp->ang.x = 0;
        child->twp->ang.y = tp->twp->ang.y;
    }
    tp->work.f = 0.0f;
    tp->twp->mode = 0;
    tp->twp->smode = -1;
    tp->mwp->acc = twp->pos;
}
// Remove and release the mobile collision object stored on the task.
void ObjectDoorDest(task *tp)
{
    if ( tp -> awp ) {
        LandRemoveMobileEntry( tp ,  tp -> awp );
        LandFreeMobileObject( tp -> awp );
    }
     tp -> awp  = 0;
}

void ObjectDoorExec(task *tp) {
    NJS_POINT3 previous;
    f32 x;
    f32 z;
    taskwk *twp;
    f32 dx;
    f32 dy;
    f32 dz;
    s32 kind;
    NJS_OBJECT *object;
    u8 pad[4]; // stack padding

    twp = tp->twp;
    if (CheckRangeOut(tp) == 0) {
        BreakablePropApplyMode(tp);
        pyramid_cave_sliding_platform_models_task_callbacks[(s8)(u8)tp->twp->mode](tp);
        object = ((NJS_OBJECT *)tp->awp);
        previous = twp->pos;
        kind = (s32)fabsf((f32)tp->twp->ang.x) % 5;
        switch (kind) { /* irregular */
        case 3:
        case 0:
            twp->pos.y = tp->mwp->acc.y + tp->work.f;
            break;
        case 1:
        case 2:
        case 4:
            GolemPolarPosition(twp->ang.y, tp->work.f, &x, &z);
            twp->pos.x = tp->mwp->acc.x + x;
            twp->pos.z = tp->mwp->acc.z + z;
            break;
        }
        dx = twp->pos.x - previous.x;
        tp->fwp[1].pos_spd.x = dx;
        tp->fwp->pos_spd.x = dx;
        dy = twp->pos.y - previous.y;
        tp->fwp[1].pos_spd.y = dy;
        tp->fwp->pos_spd.y = dy;
        dz = twp->pos.z - previous.z;
        tp->fwp[1].pos_spd.z = dz;
        tp->fwp->pos_spd.z = dz;
        object->pos.x = twp->pos.x;
        object->pos.y = twp->pos.y;
        object->pos.z = twp->pos.z;
        if (EitherPlayerWithinSphere(&object->pos, 10.0f + (71.0f * tp->twp->scl.x)) != 0) {
            twp->flag |= 0x100;
            return;
        }
        twp->flag &= 0xFFFFFEFF;
    }
}

void ObjectDoorDisp(task *tp)
{
    u8 pad[8]; // stack padding
    taskwk *twp = tp->twp;
    OnControl3D(0x2400);
    if (((s32)fabsf((f32)tp->twp->ang.x) % 5) == 0 || ((s32)fabsf((f32)tp->twp->ang.x) % 5) == 2 || ((s32)fabsf((f32)tp->twp->ang.x) % 5) == 4) {
        njPushMatrixEx();
        njTranslateEx(&tp->mwp->spd);
        njRotateY(NULL, twp->ang.y);
        if (((s32)fabsf((f32)tp->twp->ang.x) % 5) == 2)
            njRotateY(NULL, 0x8000);
        njSetTexture(pyramid_cave_sliding_platform_models_texture_lists_2[((s32)fabsf((f32)tp->twp->ang.x) % 5)][((s32)fabsf(tp->twp->scl.z) % 4)]);
        DrawUniformScaledChunkModel(pyramid_cave_sliding_platform_models_chunk_model_table_2[((s32)fabsf((f32)tp->twp->ang.x) % 5)][((s32)fabsf(tp->twp->scl.z) % 4)], tp->twp->scl.x);
        njPopMatrixEx();
    }
    if (!(((((s32)fabsf((f32)tp->twp->ang.x) % 5) == 0 || ((s32)fabsf((f32)tp->twp->ang.x) % 5) == 3) && CheckVerticalDoorCameraCrossing(tp)) ||
          ((((s32)fabsf((f32)tp->twp->ang.x) % 5) == 2 || ((s32)fabsf((f32)tp->twp->ang.x) % 5) == 4 || ((s32)fabsf((f32)tp->twp->ang.x) % 5) == 1) && CheckHorizontalDoorCameraCrossing(tp)))) {
        njPushMatrixEx();
        njTranslateEx(&twp->pos);
        njRotateY(NULL, twp->ang.y);
        njSetTexture(pyramid_cave_sliding_platform_models_texture_lists_1[((s32)fabsf((f32)tp->twp->ang.x) % 5)][((s32)fabsf(tp->twp->scl.z) % 4)]);
        DrawUniformScaledChunkModel(pyramid_cave_sliding_platform_models_chunk_model_table_1[((s32)fabsf((f32)tp->twp->ang.x) % 5)][((s32)fabsf(tp->twp->scl.z) % 4)], tp->twp->scl.x);
        njPopMatrixEx();
    }
    OffControl3D(0x2400);
}

void ObjectDoorDispDely(task *tp)
{
    taskwk *twp = tp->twp;
    taskwk *drawWork;
    if (((((s32)fabsf((f32)twp->ang.x) % 5 == 0 || ((s32)fabsf((f32)tp->twp->ang.x) % 5) == 3) && CheckVerticalDoorCameraCrossing(tp))) ||
        ((((s32)fabsf((f32)tp->twp->ang.x) % 5) == 2 || ((s32)fabsf((f32)tp->twp->ang.x) % 5) == 4 || ((s32)fabsf((f32)tp->twp->ang.x) % 5) == 1) && CheckHorizontalDoorCameraCrossing(tp))) {
        njPushMatrixEx();
        njTranslateEx(&twp->pos);
        njRotateY(NULL, twp->ang.y);
        njSetTexture(pyramid_cave_sliding_platform_models_texture_lists_1[((s32)fabsf((f32)tp->twp->ang.x) % 5)][((s32)fabsf(tp->twp->scl.z) % 4)]);
        SaveControl3D();
        SaveConstantAttr();
        OnControl3D(0x800);
        gjSetRenderControlMask(0xFF, 0x800);
        drawWork = tp->twp;
        DrawTintedUniformChunk(pyramid_cave_sliding_platform_models_chunk_model_table_1[((s32)fabsf((f32)tp->twp->ang.x) % 5)][((s32)fabsf(drawWork->scl.z) % 4)], 0x65FFFFFF, drawWork->scl.x);
        LoadConstantAttr();
        LoadControl3D();
        njPopMatrixEx();
    }
}

void BreakablePropApplyMode(task *tp)
{
    taskwk * twp  = tp->twp;
    if ( twp ->smode != -1) {
         twp ->mode =  twp ->smode;
        tp->twp->smode = -1;
    }
}


void SetCollisionMode(task *tp, s32 mode)
{
    tp->twp->smode = (s8)mode;
}

/** Waits for the linked hourglass to enter its countdown before opening the panel. */
void DoorWaitForController(task *tp) {
    task *controller;

    controller = FindSlidingPanelController((s32)(u8)tp->twp->ang.z);
    if ((controller != NULL) && ((s8)(u8)controller->twp->mode == 3)) {
        SetCollisionMode(tp, 1);
    }
}

/** Opens with the hourglass timer and closes immediately if the hourglass resets during the opening. */
void DoorOpen(task *tp) {
    task *controller;
    taskwk *twp;

    twp = tp->twp;
    controller = FindSlidingPanelController((s32)(u8)twp->ang.z);
    if (controller != NULL) {
        tp->work.f = (f32)((f64)tp->twp->scl.x * (48.0 * (1.0 - njCos((Angle)((u32)((LinkedControllerWork *)controller->awp)->timer * 0x555U)))));
        if (((LinkedControllerWork *)controller->awp)->timer >= 0xC) {
            ShakeCameraAtDoor(tp);
            tp->work.f = 48.0f * tp->twp->scl.x;
            tp->twp->scl.y = 0.2f;
            SE_CallAtPoint(2, NULL, 0, (s16)pyramid_cave_sliding_platform_models_signed_words_2, &twp->pos);
            SetCollisionMode(tp, 2);
        }
        if ((s8)(u8)controller->twp->mode != 3) {
            tp->work.f = 0.0f;
            SE_CallAtPoint(2, NULL, 0, (s16)pyramid_cave_sliding_platform_models_signed_words_4, &twp->pos);
            SetCollisionMode(tp, 0);
        }
    }
}

void DoorUpdateBounce(task *tp) {
    task *controller;
    taskwk *work;
    taskwk *twp;
    taskwk *workAfterCos;

    twp = tp->twp;
    controller = FindSlidingPanelController((s32)(u8)twp->ang.z);
    if (controller != NULL) {
        work = tp->twp;
        tp->work.f = (48.0f * work->scl.x) + (work->scl.y * njCos((Angle)(((u32)((LinkedControllerWork *)controller->awp)->timer - 12U) << 15)));
        workAfterCos = tp->twp;
        workAfterCos->scl.y *= 0.9f;
        if ((f32)((LinkedControllerWork *)controller->awp)->timer >= (12.0f + (0.0667f * controller->twp->scl.x))) {
            tp->work.f = 48.0f * tp->twp->scl.x;
            SetCollisionMode(tp, 3);
        }
        if ((s8)(u8)controller->twp->mode != 3) {
            tp->work.f = 0.0f;
            SE_CallAtPoint(2, NULL, 0, (s16)pyramid_cave_sliding_platform_models_signed_words_4, &twp->pos);
            SetCollisionMode(tp, 0);
        }
    }
}

void UpdateSlidingPanelTravel(task *tp) {
    taskwk *twp;
    f32 soundPeriod;
    Angle3 angle;
    NJS_POINT3 position;
    f32 x;
    f32 z;
    f32 height;
    f32 twicePeriod;
    f32 phase;
    f32 duration;
    f32 period;
    f32 scale;
    f32 coarse;
    f32 start;
    s32 soundTimer;
    s32 elapsed;
    s32 interval;
    task *controller;

    twp = tp->twp;
    controller = FindSlidingPanelController((s32)(u8)twp->ang.z);
    if (controller != NULL) {
        duration = controller->twp->scl.x;
        start = 12.0f + (0.0667f * duration);
        period = soundPeriod = (f32)(s32)(duration - start) / 16.0f;
        elapsed = (s32)((f32)((LinkedControllerWork *)controller->awp)->timer - start);
        soundTimer = (s32)soundPeriod;
        if ((s32)soundPeriod < 0xA) {
            soundTimer = 0xA;
        }
        SE_CallV2_Timer(0x1016, (u8 *)tp + 1, 1, (s16)pyramid_cave_sliding_platform_models_signed_words_3, (s16)soundTimer, &twp->pos);
        coarse = 3.0f * tp->twp->scl.x * (f32)(s32)((f32)elapsed / period);
        height = (f32)((3.0f * (scale = tp->twp->scl.x)) *
                       (1.0 - njCos((s32)(16384.0f * (WrapFloatPeriod((f32)elapsed, period) / period)))));
        tp->work.f = 48.0f * scale - (height = coarse + height);
        if (tp->work.f <= 0.0f) {
            tp->work.f = 0.0f;
        }
        interval = (s32)period;
        if ((s32)period < 0xF) {
            twicePeriod = 2.0f * period;
            interval = (s32)twicePeriod;
            if ((s32)twicePeriod < 0xF) {
                interval = 0xF;
            }
        }
        if ((s32)(elapsed % interval) == 0) {
            /* Native keeps the complete movement height in f1 for this call. */
            CreateSlidingPanelTravelDust(tp, height);
        }
        if ((s8)(u8)controller->twp->mode != 3) {
            if ((s32)((s32)fabsf((f32)tp->twp->ang.x) % 5) == 3) {
                f32 width;
                f32 depth;

                width = 50.0f * (phase = tp->twp->scl.x);
                depth = 10.0f * phase;
                angle.x = 0;
                angle.y = twp->ang.y;
                angle.z = 0;
                position = twp->pos;
                GolemPolarPosition(twp->ang.y, depth / 2.0f, &x, &z);
                position.x += x;
                position.z += z;
                position.y += 2.0f;
                EmitPlayerDustRectangle(&position, (4.0f + width) / 2.0f, (4.0f + depth) / 2.0f, &angle, 4.0f, 1.0f + (0.000030517578125f * (f32)rand()), 0.1f);
                ShakeCameraAtDoor(tp);
            }
            tp->work.f = 0.0f;
            SE_CallAtPoint(2, NULL, 0, (s16)pyramid_cave_sliding_platform_models_signed_words_4, &twp->pos);
            SetCollisionMode(tp, 0);
        }
    }
}

task *FindSlidingPanelController(s32 link)
{
    task **entry;
    s8 candidateMode;
    task *best = NULL;
    s32 bestMode;
    taskwk *work;
    s32 bestTimer;
    s32 i;

    if ((entry = pyramid_cave_sandglass_registry_task) == NULL)
        return NULL;

    for (i = 0; i < 32; ++entry, ++i) {
        task *candidate = *entry;
        if (!candidate)
            continue;
        work = candidate->twp;
        if (!work || (u8)work->ang.z != link)
            continue;

        if (!best) {
            best = candidate;
            bestMode = work->mode;
            bestTimer = ((LinkedControllerWork *)candidate->awp)->timer;
        } else {
            candidateMode = candidate->twp->mode;
            if (3 == work->mode && (bestMode != 3 || ((LinkedControllerWork *)candidate->awp)->timer < bestTimer)) {
                best = candidate;
                bestMode = candidateMode;
                bestTimer = ((LinkedControllerWork *)candidate->awp)->timer;
            }
        }
    }

    return best;
}

s32 CheckVerticalDoorCameraCrossing(task *tp) {
    NJS_POINT3 playerPoint;
    NJS_POINT3 cameraPoint;
    f32 ratio;
    f32 x;
    f32 extent;
    f32 y;
    taskwk *twp;

    twp = tp->twp;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njRotateY(NULL, (Angle)(0U - (u32)twp->ang.y));
    njTranslate(NULL, -twp->pos.x, -twp->pos.y, -twp->pos.z);
    njCalcPoint(NULL, &playertwp[CurrentCameraNumber]->pos, &playerPoint);
    njCalcPoint(NULL, &pCameraLocations[CurrentCameraNumber]->pos, &cameraPoint);
    njPopMatrixEx();
    if (playerPoint.z == cameraPoint.z) {
        return 0;
    }
    if ((playerPoint.z * cameraPoint.z) > 0.0f) {
        return 0;
    }
    ratio = -cameraPoint.z / (playerPoint.z - cameraPoint.z);
    x = cameraPoint.x + (ratio * (playerPoint.x - cameraPoint.x));
    y = cameraPoint.y + (ratio * (playerPoint.y - cameraPoint.y));
    extent = 50.0f * tp->twp->scl.x;
    return (0.5f * -extent - 5.0f < x &&
            x < 5.0f + 0.5f * extent) &&
           (-10.0f < y && y < extent);
}

s32 CheckHorizontalDoorCameraCrossing(task *tp) {
    NJS_POINT3 playerPoint;
    NJS_POINT3 cameraPoint;
    f32 ratio;
    f32 x;
    f32 extent;
    f32 z;
    taskwk *twp;

    twp = tp->twp;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njRotateY(NULL, (Angle)(0U - (u32)twp->ang.y));
    njTranslate(NULL, -twp->pos.x, -twp->pos.y, -twp->pos.z);
    njCalcPoint(NULL, &playertwp[CurrentCameraNumber]->pos, &playerPoint);
    njCalcPoint(NULL, &pCameraLocations[CurrentCameraNumber]->pos, &cameraPoint);
    njPopMatrixEx();
    if (playerPoint.y == cameraPoint.y) {
        return 0;
    }
    if ((playerPoint.y * cameraPoint.y) > 0.0f) {
        return 0;
    }
    ratio = -cameraPoint.y / (playerPoint.y - cameraPoint.y);
    x = cameraPoint.x + (ratio * (playerPoint.x - cameraPoint.x));
    z = cameraPoint.z + (ratio * (playerPoint.z - cameraPoint.z));
    extent = 50.0f * tp->twp->scl.x;
    return (0.5f * -extent - 5.0f < x &&
            x < 5.0f + 0.5f * extent) &&
           (0.5f * -extent - 5.0f < z &&
            z < 5.0f + 0.5f * extent);
}

void ShakeCameraAtDoor(task *tp) {
    f32 distance;
    f32 intensity;

    distance = njDistanceP2P(&tp->twp->pos, &(*playertwp)->pos);
    if (distance > 1.0f) {
        intensity = pyramid_cave_cave_door_intensity_distance_scale / distance;
    } else {
        intensity = pyramid_cave_cave_door_intensity_distance_scale;
    }
    if ((s32)camera_system_work[0].shake_timer > 0) {
        if (camera_system_work[0].shake_inten <= intensity) {
            StartCameraShake(0, intensity, pyramid_cave_sliding_platform_models_signed_words_1);
        }
    } else {
        StartCameraShake(0, intensity, pyramid_cave_sliding_platform_models_signed_words_1);
    }
}

void CreateSlidingPanelTravelDust(task *tp, f32 height) {
    Angle3 angle;
    NJS_POINT3 position;
    f32 x;
    f32 z;
    f32 width;
    f32 depth;
    s32 kind;
    f32 dustDensity;
    taskwk *twp;

    twp = tp->twp;
    width = twp->scl.x * 50.0f;
    depth = 10.0f * twp->scl.x;
    kind = (s32)fabsf((f32)twp->ang.x) % 5;
    switch (kind) { /* irregular */
    case 0:
        angle.x = 0;
        angle.y = twp->ang.y;
        angle.z = 0;
        position = tp->mwp->spd;
        GolemPolarPosition(twp->ang.y, depth / 2.0f, &x, &z);
        position.x += x;
        position.z += z;
        position.y -= 4.0f;
        dustDensity = 0.5f + (0.5f * (0.000030517578125f * (f32)rand()));
        EmitPlayerDustRectangle(&position, (4.0f + width) / 2.0f, (4.0f + depth) / 2.0f, &angle, 4.0f, dustDensity, 0.1f);
        return;
    case 2:
    case 4:
        angle.x = 0x4000;
        angle.y = twp->ang.y;
        angle.z = 0;
        position = tp->mwp->spd;
        GolemPolarPosition(twp->ang.y, -4.0f, &x, &z);
        position.x += x;
        position.z += z;
        position.y += depth / 2.0f;
        EmitPlayerDustRectangle(&position, (4.0f + width) / 2.0f, (4.0f + depth) / 2.0f, &angle, 4.0f, 0.5f + (0.5f * (0.000030517578125f * (f32)rand())), 0.1f);
        return;
    case 1:
        angle.x = 0;
        angle.y = twp->ang.y;
        angle.z = 0;
        position = twp->pos;
        position.y += 2.0f;
        height = (width + 4.0f) / 2.0f;
        EmitPlayerDustRectangle(&position, height, height, &angle, 3.0f, 0.5f + (0.5f * (0.000030517578125f * (f32)rand())), 0.1f);
        return;
    case 3: {
        NJS_POINT3 offset;
        f32 baseDepth;
        f32 halfDepth;

        baseDepth = depth;
        angle.x = 0;
        angle.y = twp->ang.y;
        angle.z = 0;
        position = twp->pos;
        GolemPolarPosition(twp->ang.y, halfDepth = baseDepth / 2.0f, &x, &z);
        position.x += x;
        position.z += z;
        position.y += height;
        EmitPlayerDustRectangle(&position, (4.0f + width) / 2.0f, (4.0f + baseDepth) / 2.0f, &angle, 4.0f, 0.5f + (0.5f * (0.000030517578125f * (f32)rand())), 0.1f);
        angle.x = 0x4000;
        angle.y = (Angle)((u32)twp->ang.y + 0x4000U);
        angle.z = 0;
        position = twp->pos;
        RotateStageVectorXZ(-baseDepth / 2.0f, width = -(width - 4.0f) / 2.0f, angle.y, &offset);
        position.x += offset.x;
        position.z += offset.z;
        position.y += (depth = height / 2.0f);
        EmitPlayerDustRectangle(&position, (4.0f + baseDepth) / 2.0f, height / 2.0f, &angle, 4.0f, 0.5f + (0.5f * (0.000030517578125f * (f32)rand())), 0.1f);
        angle.y = (Angle)((u32)twp->ang.y - 0x4000U);
        position = twp->pos;
        RotateStageVectorXZ(halfDepth, width, angle.y, &offset);
        position.x += offset.x;
        position.z += offset.z;
        position.y += depth;
        EmitPlayerDustRectangle(&position, (4.0f + baseDepth) / 2.0f, height / 2.0f, &angle, 4.0f, 0.5f + (0.5f * (0.000030517578125f * (f32)rand())), 0.1f);
    }
    }
}

/* Original runtime behavior with canonical GC declarations. */
#include <common/reuse_collision_gc.h>

void FollowParentCollision(task *tp)
{
    task *parent = tp->ptp;
    tp->twp->pos = parent->twp->pos;
    tp->twp->ang.y = parent->twp->ang.y;
    CCL_Entry(tp);
}

#include <STAGE/stg28_pyramid_cave/scene_vertex_streams.h>
#include "assets/stg28D/ninja_vertex_assets.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/light.h"

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[24];
    Uint32 end;
} CnkDiffuseStream24;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[16];
    Uint32 end;
} CnkDiffuseStream16;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[30];
    Uint32 end;
} CnkDiffuseStream30;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[32];
    Uint32 end;
} CnkDiffuseStream32;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[28];
    Uint32 end;
} CnkDiffuseStream28;
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
typedef char CheckSize_CnkDiffuseStream24[(sizeof(CnkDiffuseStream24)==396)?1:-1];
typedef char CheckSize_CnkDiffuseStream16[(sizeof(CnkDiffuseStream16)==268)?1:-1];
typedef char CheckSize_CnkDiffuseStream30[(sizeof(CnkDiffuseStream30)==492)?1:-1];
typedef char CheckSize_CnkDiffuseStream32[(sizeof(CnkDiffuseStream32)==524)?1:-1];
typedef char CheckSize_CnkDiffuseStream28[(sizeof(CnkDiffuseStream28)==460)?1:-1];
extern char pyramid_cave_dz_ghostceilingdoor_text_1[20];
extern NJS_TEXNAME pyramid_cave_ghost_ceiling_door_models_texture_list_1_names[1];
extern NJS_TEXLIST pyramid_cave_ghost_ceiling_door_models_texture_list_1;
extern Sint16 pyramid_cave_ghost_ceiling_door_models_chunk_model_1_polygons[92];
extern CnkDiffuseStream22 pyramid_cave_ghost_ceiling_door_models_chunk_model_1_vertices;
extern NJS_CNK_MODEL pyramid_cave_ghost_ceiling_door_models_chunk_model_1;
extern NJS_TEXNAME pyramid_cave_ghost_ceiling_door_models_texture_list_2_names[1];
extern NJS_TEXLIST pyramid_cave_ghost_ceiling_door_models_texture_list_2;
extern Sint16 pyramid_cave_ghost_ceiling_door_models_chunk_model_2_polygons[92];
extern CnkDiffuseStream24 pyramid_cave_ghost_ceiling_door_models_chunk_model_2_vertices;
extern NJS_CNK_MODEL pyramid_cave_ghost_ceiling_door_models_chunk_model_2;
extern NJS_TEXNAME pyramid_cave_ghost_ceiling_door_models_texture_list_3_names[1];
extern NJS_TEXLIST pyramid_cave_ghost_ceiling_door_models_texture_list_3;
extern Sint16 pyramid_cave_ghost_ceiling_door_models_chunk_model_3_polygons[92];
extern CnkDiffuseStream24 pyramid_cave_ghost_ceiling_door_models_chunk_model_3_vertices;
extern NJS_CNK_MODEL pyramid_cave_ghost_ceiling_door_models_chunk_model_3;
extern NJS_TEXNAME pyramid_cave_ghost_ceiling_door_models_texture_list_4_names[1];
extern NJS_TEXLIST pyramid_cave_ghost_ceiling_door_models_texture_list_4;
extern Sint16 pyramid_cave_ghost_ceiling_door_models_chunk_model_4_polygons[92];
extern CnkDiffuseStream22 pyramid_cave_ghost_ceiling_door_models_chunk_model_4_vertices;
extern NJS_CNK_MODEL pyramid_cave_ghost_ceiling_door_models_chunk_model_4;
extern NJS_TEXNAME pyramid_cave_ghost_ceiling_door_models_texture_list_5_names[1];
extern NJS_TEXLIST pyramid_cave_ghost_ceiling_door_models_texture_list_5;
extern Sint16 pyramid_cave_ghost_ceiling_door_models_chunk_model_5_polygons[92];
extern CnkDiffuseStream24 pyramid_cave_ghost_ceiling_door_models_chunk_model_5_vertices;
extern NJS_CNK_MODEL pyramid_cave_ghost_ceiling_door_models_chunk_model_5;
extern NJS_TEXNAME pyramid_cave_ghost_ceiling_door_models_texture_list_6_names[1];
extern NJS_TEXLIST pyramid_cave_ghost_ceiling_door_models_texture_list_6;
extern Sint16 pyramid_cave_ghost_ceiling_door_models_chunk_model_6_polygons[92];
extern CnkDiffuseStream24 pyramid_cave_ghost_ceiling_door_models_chunk_model_6_vertices;
extern NJS_CNK_MODEL pyramid_cave_ghost_ceiling_door_models_chunk_model_6;
extern NJS_TEXNAME pyramid_cave_ghost_ceiling_door_models_texture_list_7_names[1];
extern NJS_TEXLIST pyramid_cave_ghost_ceiling_door_models_texture_list_7;
extern Sint16 pyramid_cave_ghost_ceiling_door_models_chunk_model_7_polygons[92];
extern CnkDiffuseStream24 pyramid_cave_ghost_ceiling_door_models_chunk_model_7_vertices;
extern NJS_CNK_MODEL pyramid_cave_ghost_ceiling_door_models_chunk_model_7;
extern NJS_TEXNAME pyramid_cave_ghost_ceiling_door_models_texture_list_8_names[1];
extern NJS_TEXLIST pyramid_cave_ghost_ceiling_door_models_texture_list_8;
extern Sint16 pyramid_cave_ghost_ceiling_door_models_chunk_model_8_polygons[92];
extern CnkDiffuseStream24 pyramid_cave_ghost_ceiling_door_models_chunk_model_8_vertices;
extern NJS_CNK_MODEL pyramid_cave_ghost_ceiling_door_models_chunk_model_8;
extern NJS_TEXNAME pyramid_cave_ghost_ceiling_door_models_texture_list_9_names[1];
extern NJS_TEXLIST pyramid_cave_ghost_ceiling_door_models_texture_list_9;
extern Sint16 pyramid_cave_ghost_ceiling_door_models_chunk_model_9_polygons[92];
extern CnkDiffuseStream24 pyramid_cave_ghost_ceiling_door_models_chunk_model_9_vertices;
extern NJS_CNK_MODEL pyramid_cave_ghost_ceiling_door_models_chunk_model_9;
extern NJS_TEXNAME pyramid_cave_ghost_ceiling_door_models_texture_list_10_names[1];
extern NJS_TEXLIST pyramid_cave_ghost_ceiling_door_models_texture_list_10;
extern Sint16 pyramid_cave_ghost_ceiling_door_models_chunk_model_10_polygons[92];
extern CnkDiffuseStream24 pyramid_cave_ghost_ceiling_door_models_chunk_model_10_vertices;
extern NJS_CNK_MODEL pyramid_cave_ghost_ceiling_door_models_chunk_model_10;
extern NJS_TEXNAME pyramid_cave_ghost_ceiling_door_models_texture_list_11_names[1];
extern NJS_TEXLIST pyramid_cave_ghost_ceiling_door_models_texture_list_11;
extern Sint16 pyramid_cave_ghost_ceiling_door_models_chunk_model_11_polygons[92];
extern CnkDiffuseStream24 pyramid_cave_ghost_ceiling_door_models_chunk_model_11_vertices;
extern NJS_CNK_MODEL pyramid_cave_ghost_ceiling_door_models_chunk_model_11;
extern NJS_TEXNAME pyramid_cave_ghost_ceiling_door_models_texture_list_12_names[1];
extern NJS_TEXLIST pyramid_cave_ghost_ceiling_door_models_texture_list_12;
extern Sint16 pyramid_cave_ghost_ceiling_door_models_chunk_model_12_polygons[92];
extern CnkDiffuseStream24 pyramid_cave_ghost_ceiling_door_models_chunk_model_12_vertices;
extern NJS_CNK_MODEL pyramid_cave_ghost_ceiling_door_models_chunk_model_12;
extern char pyramid_cave_kd_dc_hasira1_label_1[14];
extern NJS_TEXNAME pyramid_cave_ghost_ceiling_door_models_texture_list_13_names[1];
extern NJS_TEXLIST pyramid_cave_ghost_ceiling_door_models_texture_list_13;
extern Sint16 pyramid_cave_ghost_ceiling_door_models_chunk_model_13_polygons[116];
extern CnkDiffuseStream16 pyramid_cave_ghost_ceiling_door_models_chunk_model_13_vertices;
extern NJS_CNK_MODEL pyramid_cave_ghost_ceiling_door_models_chunk_model_13;
extern NJS_TEXNAME pyramid_cave_ghost_ceiling_door_models_texture_list_14_names[1];
extern NJS_TEXLIST pyramid_cave_ghost_ceiling_door_models_texture_list_14;
extern Sint16 pyramid_cave_ghost_ceiling_door_models_chunk_model_14_polygons[116];
extern CnkDiffuseStream16 pyramid_cave_ghost_ceiling_door_models_chunk_model_14_vertices;
extern NJS_CNK_MODEL pyramid_cave_ghost_ceiling_door_models_chunk_model_14;
extern NJS_TEXNAME pyramid_cave_ghost_ceiling_door_models_texture_list_15_names[1];
extern NJS_TEXLIST pyramid_cave_ghost_ceiling_door_models_texture_list_15;
extern Sint16 pyramid_cave_ghost_ceiling_door_models_chunk_model_15_polygons[116];
extern CnkDiffuseStream16 pyramid_cave_ghost_ceiling_door_models_chunk_model_15_vertices;
extern NJS_CNK_MODEL pyramid_cave_ghost_ceiling_door_models_chunk_model_15;
extern NJS_TEXNAME pyramid_cave_ghost_ceiling_door_models_texture_list_16_names[1];
extern NJS_TEXLIST pyramid_cave_ghost_ceiling_door_models_texture_list_16;
extern Sint16 pyramid_cave_ghost_ceiling_door_models_chunk_model_16_polygons[116];
extern CnkDiffuseStream16 pyramid_cave_ghost_ceiling_door_models_chunk_model_16_vertices;
extern NJS_CNK_MODEL pyramid_cave_ghost_ceiling_door_models_chunk_model_16;
extern NJS_TEXNAME pyramid_cave_ghost_ceiling_door_models_texture_list_17_names[1];
extern NJS_TEXLIST pyramid_cave_ghost_ceiling_door_models_texture_list_17;
extern Sint16 pyramid_cave_ghost_ceiling_door_models_chunk_model_17_polygons[130];
extern CnkDiffuseStream30 pyramid_cave_ghost_ceiling_door_models_chunk_model_17_vertices;
extern NJS_CNK_MODEL pyramid_cave_ghost_ceiling_door_models_chunk_model_17;
extern NJS_TEXNAME pyramid_cave_ghost_ceiling_door_models_texture_list_18_names[1];
extern NJS_TEXLIST pyramid_cave_ghost_ceiling_door_models_texture_list_18;
extern Sint16 pyramid_cave_ghost_ceiling_door_models_chunk_model_18_polygons[130];
extern CnkDiffuseStream30 pyramid_cave_ghost_ceiling_door_models_chunk_model_18_vertices;
extern NJS_CNK_MODEL pyramid_cave_ghost_ceiling_door_models_chunk_model_18;
extern NJS_TEXNAME pyramid_cave_ghost_ceiling_door_models_texture_list_19_names[1];
extern NJS_TEXLIST pyramid_cave_ghost_ceiling_door_models_texture_list_19;
extern Sint16 pyramid_cave_ghost_ceiling_door_models_chunk_model_19_polygons[130];
extern CnkDiffuseStream32 pyramid_cave_ghost_ceiling_door_models_chunk_model_19_vertices;
extern NJS_CNK_MODEL pyramid_cave_ghost_ceiling_door_models_chunk_model_19;
extern NJS_TEXNAME pyramid_cave_ghost_ceiling_door_models_texture_list_20_names[1];
extern NJS_TEXLIST pyramid_cave_ghost_ceiling_door_models_texture_list_20;
extern Sint16 pyramid_cave_ghost_ceiling_door_models_chunk_model_20_polygons[130];
extern CnkDiffuseStream28 pyramid_cave_ghost_ceiling_door_models_chunk_model_20_vertices;
extern NJS_CNK_MODEL pyramid_cave_ghost_ceiling_door_models_chunk_model_20;
extern NJS_MATERIAL pyramid_cave_ghost_ceiling_door_models_ninja_materials_1[1];
extern Sint16 pyramid_cave_ghost_ceiling_door_models_object_1_model_meshes_1_indices[28];
extern NJS_MESHSET_GC24 pyramid_cave_ghost_ceiling_door_models_object_1_model_meshes[1];
extern NJS_POINT3 pyramid_cave_ghost_ceiling_door_models_object_1_model_points[8];
extern NJS_VECTOR pyramid_cave_ghost_ceiling_door_models_object_1_model_normals[8];
extern NJS_MODEL pyramid_cave_ghost_ceiling_door_models_object_1_model;
extern NJS_OBJECT pyramid_cave_ghost_ceiling_door_models_object_1;
extern NJS_MATERIAL pyramid_cave_ghost_ceiling_door_models_ninja_materials_2[1];
extern Sint16 pyramid_cave_ghost_ceiling_door_models_object_2_model_meshes_1_indices[28];
extern NJS_MESHSET_GC24 pyramid_cave_ghost_ceiling_door_models_object_2_model_meshes[1];
extern NJS_POINT3 pyramid_cave_ghost_ceiling_door_models_object_2_model_points[8];
extern NJS_VECTOR pyramid_cave_ghost_ceiling_door_models_object_2_model_normals[8];
extern NJS_MODEL pyramid_cave_ghost_ceiling_door_models_object_2_model;
extern NJS_OBJECT pyramid_cave_ghost_ceiling_door_models_object_2;
extern NJS_MATERIAL pyramid_cave_ghost_ceiling_door_models_ninja_materials_3[1];
extern Sint16 pyramid_cave_ghost_ceiling_door_models_object_3_model_meshes_1_indices[28];
extern NJS_MESHSET_GC24 pyramid_cave_ghost_ceiling_door_models_object_3_model_meshes[1];
extern NJS_POINT3 pyramid_cave_ghost_ceiling_door_models_object_3_model_points[8];
extern NJS_VECTOR pyramid_cave_ghost_ceiling_door_models_object_3_model_normals[8];
extern NJS_MODEL pyramid_cave_ghost_ceiling_door_models_object_3_model;
extern NJS_OBJECT pyramid_cave_ghost_ceiling_door_models_object_3;

char pyramid_cave_dz_ghostceilingdoor_text_1[20] __attribute__((aligned(4))) = "dz_ghostceilingdoor";

NJS_TEXNAME pyramid_cave_ghost_ceiling_door_models_texture_list_1_names[1] = {
#include "assets/stg28D/pyramid_cave_ghost_ceiling_door_models_texture_list_1_names.inc"
    { pyramid_cave_ghost_ceiling_door_models_texture_list_1_names_fields_0(pyramid_cave_dz_ghostceilingdoor_text_1) },
};

NJS_TEXLIST pyramid_cave_ghost_ceiling_door_models_texture_list_1 = {
#include "assets/stg28D/pyramid_cave_ghost_ceiling_door_models_texture_list_1.inc"
    pyramid_cave_ghost_ceiling_door_models_texture_list_1_fields_0(pyramid_cave_ghost_ceiling_door_models_texture_list_1_names)
};

Sint16 pyramid_cave_ghost_ceiling_door_models_chunk_model_1_polygons[92] = {
ASSET_pyramid_cave_ghost_ceiling_door_models_chunk_model_1_polygons
};

CnkDiffuseStream22 pyramid_cave_ghost_ceiling_door_models_chunk_model_1_vertices = {
ASSET_pyramid_cave_ghost_ceiling_door_models_chunk_model_1_vertices
};

NJS_CNK_MODEL pyramid_cave_ghost_ceiling_door_models_chunk_model_1 = {
#include "assets/stg28D/pyramid_cave_ghost_ceiling_door_models_chunk_model_1.inc"
    pyramid_cave_ghost_ceiling_door_models_chunk_model_1_fields_0((Sint32*)&pyramid_cave_ghost_ceiling_door_models_chunk_model_1_vertices, pyramid_cave_ghost_ceiling_door_models_chunk_model_1_polygons)
};

NJS_TEXNAME pyramid_cave_ghost_ceiling_door_models_texture_list_2_names[1] = {
#include "assets/stg28D/pyramid_cave_ghost_ceiling_door_models_texture_list_2_names.inc"
    { pyramid_cave_ghost_ceiling_door_models_texture_list_2_names_fields_0(pyramid_cave_dz_ghostceilingdoor_text_1) },
};

NJS_TEXLIST pyramid_cave_ghost_ceiling_door_models_texture_list_2 = {
#include "assets/stg28D/pyramid_cave_ghost_ceiling_door_models_texture_list_2.inc"
    pyramid_cave_ghost_ceiling_door_models_texture_list_2_fields_0(pyramid_cave_ghost_ceiling_door_models_texture_list_2_names)
};

Sint16 pyramid_cave_ghost_ceiling_door_models_chunk_model_2_polygons[92] = {
ASSET_pyramid_cave_ghost_ceiling_door_models_chunk_model_2_polygons
};

CnkDiffuseStream24 pyramid_cave_ghost_ceiling_door_models_chunk_model_2_vertices = {
ASSET_pyramid_cave_ghost_ceiling_door_models_chunk_model_2_vertices
};

NJS_CNK_MODEL pyramid_cave_ghost_ceiling_door_models_chunk_model_2 = {
#include "assets/stg28D/pyramid_cave_ghost_ceiling_door_models_chunk_model_2.inc"
    pyramid_cave_ghost_ceiling_door_models_chunk_model_2_fields_0((Sint32*)&pyramid_cave_ghost_ceiling_door_models_chunk_model_2_vertices, pyramid_cave_ghost_ceiling_door_models_chunk_model_2_polygons)
};

NJS_TEXNAME pyramid_cave_ghost_ceiling_door_models_texture_list_3_names[1] = {
#include "assets/stg28D/pyramid_cave_ghost_ceiling_door_models_texture_list_3_names.inc"
    { pyramid_cave_ghost_ceiling_door_models_texture_list_3_names_fields_0(pyramid_cave_dz_ghostceilingdoor_text_1) },
};

NJS_TEXLIST pyramid_cave_ghost_ceiling_door_models_texture_list_3 = {
#include "assets/stg28D/pyramid_cave_ghost_ceiling_door_models_texture_list_3.inc"
    pyramid_cave_ghost_ceiling_door_models_texture_list_3_fields_0(pyramid_cave_ghost_ceiling_door_models_texture_list_3_names)
};

Sint16 pyramid_cave_ghost_ceiling_door_models_chunk_model_3_polygons[92] = {
ASSET_pyramid_cave_ghost_ceiling_door_models_chunk_model_3_polygons
};

CnkDiffuseStream24 pyramid_cave_ghost_ceiling_door_models_chunk_model_3_vertices = {
ASSET_pyramid_cave_ghost_ceiling_door_models_chunk_model_3_vertices
};

NJS_CNK_MODEL pyramid_cave_ghost_ceiling_door_models_chunk_model_3 = {
#include "assets/stg28D/pyramid_cave_ghost_ceiling_door_models_chunk_model_3.inc"
    pyramid_cave_ghost_ceiling_door_models_chunk_model_3_fields_0((Sint32*)&pyramid_cave_ghost_ceiling_door_models_chunk_model_3_vertices, pyramid_cave_ghost_ceiling_door_models_chunk_model_3_polygons)
};

NJS_TEXNAME pyramid_cave_ghost_ceiling_door_models_texture_list_4_names[1] = {
#include "assets/stg28D/pyramid_cave_ghost_ceiling_door_models_texture_list_4_names.inc"
    { pyramid_cave_ghost_ceiling_door_models_texture_list_4_names_fields_0(pyramid_cave_dz_ghostceilingdoor_text_1) },
};

NJS_TEXLIST pyramid_cave_ghost_ceiling_door_models_texture_list_4 = {
#include "assets/stg28D/pyramid_cave_ghost_ceiling_door_models_texture_list_4.inc"
    pyramid_cave_ghost_ceiling_door_models_texture_list_4_fields_0(pyramid_cave_ghost_ceiling_door_models_texture_list_4_names)
};

Sint16 pyramid_cave_ghost_ceiling_door_models_chunk_model_4_polygons[92] = {
ASSET_pyramid_cave_ghost_ceiling_door_models_chunk_model_4_polygons
};

CnkDiffuseStream22 pyramid_cave_ghost_ceiling_door_models_chunk_model_4_vertices = {
ASSET_pyramid_cave_ghost_ceiling_door_models_chunk_model_4_vertices
};

NJS_CNK_MODEL pyramid_cave_ghost_ceiling_door_models_chunk_model_4 = {
#include "assets/stg28D/pyramid_cave_ghost_ceiling_door_models_chunk_model_4.inc"
    pyramid_cave_ghost_ceiling_door_models_chunk_model_4_fields_0((Sint32*)&pyramid_cave_ghost_ceiling_door_models_chunk_model_4_vertices, pyramid_cave_ghost_ceiling_door_models_chunk_model_4_polygons)
};

NJS_TEXNAME pyramid_cave_ghost_ceiling_door_models_texture_list_5_names[1] = {
#include "assets/stg28D/pyramid_cave_ghost_ceiling_door_models_texture_list_5_names.inc"
    { pyramid_cave_ghost_ceiling_door_models_texture_list_5_names_fields_0(pyramid_cave_dz_ghostceilingdoor_text_1) },
};

NJS_TEXLIST pyramid_cave_ghost_ceiling_door_models_texture_list_5 = {
#include "assets/stg28D/pyramid_cave_ghost_ceiling_door_models_texture_list_5.inc"
    pyramid_cave_ghost_ceiling_door_models_texture_list_5_fields_0(pyramid_cave_ghost_ceiling_door_models_texture_list_5_names)
};

Sint16 pyramid_cave_ghost_ceiling_door_models_chunk_model_5_polygons[92] = {
ASSET_pyramid_cave_ghost_ceiling_door_models_chunk_model_5_polygons
};

CnkDiffuseStream24 pyramid_cave_ghost_ceiling_door_models_chunk_model_5_vertices = {
ASSET_pyramid_cave_ghost_ceiling_door_models_chunk_model_5_vertices
};

NJS_CNK_MODEL pyramid_cave_ghost_ceiling_door_models_chunk_model_5 = {
#include "assets/stg28D/pyramid_cave_ghost_ceiling_door_models_chunk_model_5.inc"
    pyramid_cave_ghost_ceiling_door_models_chunk_model_5_fields_0((Sint32*)&pyramid_cave_ghost_ceiling_door_models_chunk_model_5_vertices, pyramid_cave_ghost_ceiling_door_models_chunk_model_5_polygons)
};

NJS_TEXNAME pyramid_cave_ghost_ceiling_door_models_texture_list_6_names[1] = {
#include "assets/stg28D/pyramid_cave_ghost_ceiling_door_models_texture_list_6_names.inc"
    { pyramid_cave_ghost_ceiling_door_models_texture_list_6_names_fields_0(pyramid_cave_dz_ghostceilingdoor_text_1) },
};

NJS_TEXLIST pyramid_cave_ghost_ceiling_door_models_texture_list_6 = {
#include "assets/stg28D/pyramid_cave_ghost_ceiling_door_models_texture_list_6.inc"
    pyramid_cave_ghost_ceiling_door_models_texture_list_6_fields_0(pyramid_cave_ghost_ceiling_door_models_texture_list_6_names)
};

Sint16 pyramid_cave_ghost_ceiling_door_models_chunk_model_6_polygons[92] = {
ASSET_pyramid_cave_ghost_ceiling_door_models_chunk_model_6_polygons
};

CnkDiffuseStream24 pyramid_cave_ghost_ceiling_door_models_chunk_model_6_vertices = {
ASSET_pyramid_cave_ghost_ceiling_door_models_chunk_model_6_vertices
};

NJS_CNK_MODEL pyramid_cave_ghost_ceiling_door_models_chunk_model_6 = {
#include "assets/stg28D/pyramid_cave_ghost_ceiling_door_models_chunk_model_6.inc"
    pyramid_cave_ghost_ceiling_door_models_chunk_model_6_fields_0((Sint32*)&pyramid_cave_ghost_ceiling_door_models_chunk_model_6_vertices, pyramid_cave_ghost_ceiling_door_models_chunk_model_6_polygons)
};

NJS_TEXNAME pyramid_cave_ghost_ceiling_door_models_texture_list_7_names[1] = {
#include "assets/stg28D/pyramid_cave_ghost_ceiling_door_models_texture_list_7_names.inc"
    { pyramid_cave_ghost_ceiling_door_models_texture_list_7_names_fields_0(pyramid_cave_dz_ghostceilingdoor_text_1) },
};

NJS_TEXLIST pyramid_cave_ghost_ceiling_door_models_texture_list_7 = {
#include "assets/stg28D/pyramid_cave_ghost_ceiling_door_models_texture_list_7.inc"
    pyramid_cave_ghost_ceiling_door_models_texture_list_7_fields_0(pyramid_cave_ghost_ceiling_door_models_texture_list_7_names)
};

Sint16 pyramid_cave_ghost_ceiling_door_models_chunk_model_7_polygons[92] = {
ASSET_pyramid_cave_ghost_ceiling_door_models_chunk_model_7_polygons
};

CnkDiffuseStream24 pyramid_cave_ghost_ceiling_door_models_chunk_model_7_vertices = {
ASSET_pyramid_cave_ghost_ceiling_door_models_chunk_model_7_vertices
};

NJS_CNK_MODEL pyramid_cave_ghost_ceiling_door_models_chunk_model_7 = {
#include "assets/stg28D/pyramid_cave_ghost_ceiling_door_models_chunk_model_7.inc"
    pyramid_cave_ghost_ceiling_door_models_chunk_model_7_fields_0((Sint32*)&pyramid_cave_ghost_ceiling_door_models_chunk_model_7_vertices, pyramid_cave_ghost_ceiling_door_models_chunk_model_7_polygons)
};

NJS_TEXNAME pyramid_cave_ghost_ceiling_door_models_texture_list_8_names[1] = {
#include "assets/stg28D/pyramid_cave_ghost_ceiling_door_models_texture_list_8_names.inc"
    { pyramid_cave_ghost_ceiling_door_models_texture_list_8_names_fields_0(pyramid_cave_dz_ghostceilingdoor_text_1) },
};

NJS_TEXLIST pyramid_cave_ghost_ceiling_door_models_texture_list_8 = {
#include "assets/stg28D/pyramid_cave_ghost_ceiling_door_models_texture_list_8.inc"
    pyramid_cave_ghost_ceiling_door_models_texture_list_8_fields_0(pyramid_cave_ghost_ceiling_door_models_texture_list_8_names)
};

Sint16 pyramid_cave_ghost_ceiling_door_models_chunk_model_8_polygons[92] = {
ASSET_pyramid_cave_ghost_ceiling_door_models_chunk_model_8_polygons
};

CnkDiffuseStream24 pyramid_cave_ghost_ceiling_door_models_chunk_model_8_vertices = {
ASSET_pyramid_cave_ghost_ceiling_door_models_chunk_model_8_vertices
};

NJS_CNK_MODEL pyramid_cave_ghost_ceiling_door_models_chunk_model_8 = {
#include "assets/stg28D/pyramid_cave_ghost_ceiling_door_models_chunk_model_8.inc"
    pyramid_cave_ghost_ceiling_door_models_chunk_model_8_fields_0((Sint32*)&pyramid_cave_ghost_ceiling_door_models_chunk_model_8_vertices, pyramid_cave_ghost_ceiling_door_models_chunk_model_8_polygons)
};

NJS_TEXNAME pyramid_cave_ghost_ceiling_door_models_texture_list_9_names[1] = {
#include "assets/stg28D/pyramid_cave_ghost_ceiling_door_models_texture_list_9_names.inc"
    { pyramid_cave_ghost_ceiling_door_models_texture_list_9_names_fields_0(pyramid_cave_dz_ghostceilingdoor_text_1) },
};

NJS_TEXLIST pyramid_cave_ghost_ceiling_door_models_texture_list_9 = {
#include "assets/stg28D/pyramid_cave_ghost_ceiling_door_models_texture_list_9.inc"
    pyramid_cave_ghost_ceiling_door_models_texture_list_9_fields_0(pyramid_cave_ghost_ceiling_door_models_texture_list_9_names)
};

Sint16 pyramid_cave_ghost_ceiling_door_models_chunk_model_9_polygons[92] = {
ASSET_pyramid_cave_ghost_ceiling_door_models_chunk_model_9_polygons
};

CnkDiffuseStream24 pyramid_cave_ghost_ceiling_door_models_chunk_model_9_vertices = {
ASSET_pyramid_cave_ghost_ceiling_door_models_chunk_model_9_vertices
};

NJS_CNK_MODEL pyramid_cave_ghost_ceiling_door_models_chunk_model_9 = {
#include "assets/stg28D/pyramid_cave_ghost_ceiling_door_models_chunk_model_9.inc"
    pyramid_cave_ghost_ceiling_door_models_chunk_model_9_fields_0((Sint32*)&pyramid_cave_ghost_ceiling_door_models_chunk_model_9_vertices, pyramid_cave_ghost_ceiling_door_models_chunk_model_9_polygons)
};

NJS_TEXNAME pyramid_cave_ghost_ceiling_door_models_texture_list_10_names[1] = { { pyramid_cave_dz_ghostceilingdoor_text_1, 0x0u, 0x0u } };

NJS_TEXLIST pyramid_cave_ghost_ceiling_door_models_texture_list_10 = {
#include "assets/stg28D/pyramid_cave_ghost_ceiling_door_models_texture_list_10.inc"
    pyramid_cave_ghost_ceiling_door_models_texture_list_10_fields_0(pyramid_cave_ghost_ceiling_door_models_texture_list_10_names)
};

Sint16 pyramid_cave_ghost_ceiling_door_models_chunk_model_10_polygons[92] = {
ASSET_pyramid_cave_ghost_ceiling_door_models_chunk_model_10_polygons
};

CnkDiffuseStream24 pyramid_cave_ghost_ceiling_door_models_chunk_model_10_vertices = {
ASSET_pyramid_cave_ghost_ceiling_door_models_chunk_model_10_vertices
};

NJS_CNK_MODEL pyramid_cave_ghost_ceiling_door_models_chunk_model_10 = {
#include "assets/stg28D/pyramid_cave_ghost_ceiling_door_models_chunk_model_10.inc"
    pyramid_cave_ghost_ceiling_door_models_chunk_model_10_fields_0((Sint32*)&pyramid_cave_ghost_ceiling_door_models_chunk_model_10_vertices, pyramid_cave_ghost_ceiling_door_models_chunk_model_10_polygons)
};

NJS_TEXNAME pyramid_cave_ghost_ceiling_door_models_texture_list_11_names[1] = { { pyramid_cave_dz_ghostceilingdoor_text_1, 0x0u, 0x0u } };

NJS_TEXLIST pyramid_cave_ghost_ceiling_door_models_texture_list_11 = {
#include "assets/stg28D/pyramid_cave_ghost_ceiling_door_models_texture_list_11.inc"
    pyramid_cave_ghost_ceiling_door_models_texture_list_11_fields_0(pyramid_cave_ghost_ceiling_door_models_texture_list_11_names)
};

Sint16 pyramid_cave_ghost_ceiling_door_models_chunk_model_11_polygons[92] = {
ASSET_pyramid_cave_ghost_ceiling_door_models_chunk_model_11_polygons
};

CnkDiffuseStream24 pyramid_cave_ghost_ceiling_door_models_chunk_model_11_vertices = {
ASSET_pyramid_cave_ghost_ceiling_door_models_chunk_model_11_vertices
};

NJS_CNK_MODEL pyramid_cave_ghost_ceiling_door_models_chunk_model_11 = {
#include "assets/stg28D/pyramid_cave_ghost_ceiling_door_models_chunk_model_11.inc"
    pyramid_cave_ghost_ceiling_door_models_chunk_model_11_fields_0((Sint32*)&pyramid_cave_ghost_ceiling_door_models_chunk_model_11_vertices, pyramid_cave_ghost_ceiling_door_models_chunk_model_11_polygons)
};

NJS_TEXNAME pyramid_cave_ghost_ceiling_door_models_texture_list_12_names[1] = { { pyramid_cave_dz_ghostceilingdoor_text_1, 0x0u, 0x0u } };

NJS_TEXLIST pyramid_cave_ghost_ceiling_door_models_texture_list_12 = {
#include "assets/stg28D/pyramid_cave_ghost_ceiling_door_models_texture_list_12.inc"
    pyramid_cave_ghost_ceiling_door_models_texture_list_12_fields_0(pyramid_cave_ghost_ceiling_door_models_texture_list_12_names)
};

Sint16 pyramid_cave_ghost_ceiling_door_models_chunk_model_12_polygons[92] = {
ASSET_pyramid_cave_ghost_ceiling_door_models_chunk_model_12_polygons
};

CnkDiffuseStream24 pyramid_cave_ghost_ceiling_door_models_chunk_model_12_vertices = {
ASSET_pyramid_cave_ghost_ceiling_door_models_chunk_model_12_vertices
};

NJS_CNK_MODEL pyramid_cave_ghost_ceiling_door_models_chunk_model_12 = {
#include "assets/stg28D/pyramid_cave_ghost_ceiling_door_models_chunk_model_12.inc"
    pyramid_cave_ghost_ceiling_door_models_chunk_model_12_fields_0((Sint32*)&pyramid_cave_ghost_ceiling_door_models_chunk_model_12_vertices, pyramid_cave_ghost_ceiling_door_models_chunk_model_12_polygons)
};

char pyramid_cave_kd_dc_hasira1_label_1[14] __attribute__((aligned(4))) = "kd_dc_hasira1";

NJS_TEXNAME pyramid_cave_ghost_ceiling_door_models_texture_list_13_names[1] = { { pyramid_cave_kd_dc_hasira1_label_1, 0x0u, 0x0u } };

NJS_TEXLIST pyramid_cave_ghost_ceiling_door_models_texture_list_13 = {
#include "assets/stg28D/pyramid_cave_ghost_ceiling_door_models_texture_list_13.inc"
    pyramid_cave_ghost_ceiling_door_models_texture_list_13_fields_0(pyramid_cave_ghost_ceiling_door_models_texture_list_13_names)
};

Sint16 pyramid_cave_ghost_ceiling_door_models_chunk_model_13_polygons[116] = {
ASSET_pyramid_cave_ghost_ceiling_door_models_chunk_model_13_polygons
};

CnkDiffuseStream16 pyramid_cave_ghost_ceiling_door_models_chunk_model_13_vertices = {
ASSET_pyramid_cave_ghost_ceiling_door_models_chunk_model_13_vertices
};

NJS_CNK_MODEL pyramid_cave_ghost_ceiling_door_models_chunk_model_13 = {
#include "assets/stg28D/pyramid_cave_ghost_ceiling_door_models_chunk_model_13.inc"
    pyramid_cave_ghost_ceiling_door_models_chunk_model_13_fields_0((Sint32*)&pyramid_cave_ghost_ceiling_door_models_chunk_model_13_vertices, pyramid_cave_ghost_ceiling_door_models_chunk_model_13_polygons)
};

NJS_TEXNAME pyramid_cave_ghost_ceiling_door_models_texture_list_14_names[1] = { { pyramid_cave_kd_dc_hasira1_label_1, 0x0u, 0x0u } };

NJS_TEXLIST pyramid_cave_ghost_ceiling_door_models_texture_list_14 = {
#include "assets/stg28D/pyramid_cave_ghost_ceiling_door_models_texture_list_14.inc"
    pyramid_cave_ghost_ceiling_door_models_texture_list_14_fields_0(pyramid_cave_ghost_ceiling_door_models_texture_list_14_names)
};

Sint16 pyramid_cave_ghost_ceiling_door_models_chunk_model_14_polygons[116] = {
ASSET_pyramid_cave_ghost_ceiling_door_models_chunk_model_14_polygons
};

CnkDiffuseStream16 pyramid_cave_ghost_ceiling_door_models_chunk_model_14_vertices = {
ASSET_pyramid_cave_ghost_ceiling_door_models_chunk_model_14_vertices
};

NJS_CNK_MODEL pyramid_cave_ghost_ceiling_door_models_chunk_model_14 = {
#include "assets/stg28D/pyramid_cave_ghost_ceiling_door_models_chunk_model_14.inc"
    pyramid_cave_ghost_ceiling_door_models_chunk_model_14_fields_0((Sint32*)&pyramid_cave_ghost_ceiling_door_models_chunk_model_14_vertices, pyramid_cave_ghost_ceiling_door_models_chunk_model_14_polygons)
};

NJS_TEXNAME pyramid_cave_ghost_ceiling_door_models_texture_list_15_names[1] = { { pyramid_cave_kd_dc_hasira1_label_1, 0x0u, 0x0u } };

NJS_TEXLIST pyramid_cave_ghost_ceiling_door_models_texture_list_15 = {
#include "assets/stg28D/pyramid_cave_ghost_ceiling_door_models_texture_list_15.inc"
    pyramid_cave_ghost_ceiling_door_models_texture_list_15_fields_0(pyramid_cave_ghost_ceiling_door_models_texture_list_15_names)
};

Sint16 pyramid_cave_ghost_ceiling_door_models_chunk_model_15_polygons[116] = {
ASSET_pyramid_cave_ghost_ceiling_door_models_chunk_model_15_polygons
};

CnkDiffuseStream16 pyramid_cave_ghost_ceiling_door_models_chunk_model_15_vertices = {
ASSET_pyramid_cave_ghost_ceiling_door_models_chunk_model_15_vertices
};

NJS_CNK_MODEL pyramid_cave_ghost_ceiling_door_models_chunk_model_15 = {
#include "assets/stg28D/pyramid_cave_ghost_ceiling_door_models_chunk_model_15.inc"
    pyramid_cave_ghost_ceiling_door_models_chunk_model_15_fields_0((Sint32*)&pyramid_cave_ghost_ceiling_door_models_chunk_model_15_vertices, pyramid_cave_ghost_ceiling_door_models_chunk_model_15_polygons)
};

NJS_TEXNAME pyramid_cave_ghost_ceiling_door_models_texture_list_16_names[1] = { { pyramid_cave_kd_dc_hasira1_label_1, 0x0u, 0x0u } };

NJS_TEXLIST pyramid_cave_ghost_ceiling_door_models_texture_list_16 = {
#include "assets/stg28D/pyramid_cave_ghost_ceiling_door_models_texture_list_16.inc"
    pyramid_cave_ghost_ceiling_door_models_texture_list_16_fields_0(pyramid_cave_ghost_ceiling_door_models_texture_list_16_names)
};

Sint16 pyramid_cave_ghost_ceiling_door_models_chunk_model_16_polygons[116] = {
ASSET_pyramid_cave_ghost_ceiling_door_models_chunk_model_16_polygons
};

CnkDiffuseStream16 pyramid_cave_ghost_ceiling_door_models_chunk_model_16_vertices = {
ASSET_pyramid_cave_ghost_ceiling_door_models_chunk_model_16_vertices
};

NJS_CNK_MODEL pyramid_cave_ghost_ceiling_door_models_chunk_model_16 = {
#include "assets/stg28D/pyramid_cave_ghost_ceiling_door_models_chunk_model_16.inc"
    pyramid_cave_ghost_ceiling_door_models_chunk_model_16_fields_0((Sint32*)&pyramid_cave_ghost_ceiling_door_models_chunk_model_16_vertices, pyramid_cave_ghost_ceiling_door_models_chunk_model_16_polygons)
};

NJS_TEXNAME pyramid_cave_ghost_ceiling_door_models_texture_list_17_names[1] = { { pyramid_cave_kd_dc_hasira1_label_1, 0x0u, 0x0u } };

NJS_TEXLIST pyramid_cave_ghost_ceiling_door_models_texture_list_17 = {
#include "assets/stg28D/pyramid_cave_ghost_ceiling_door_models_texture_list_17.inc"
    pyramid_cave_ghost_ceiling_door_models_texture_list_17_fields_0(pyramid_cave_ghost_ceiling_door_models_texture_list_17_names)
};

Sint16 pyramid_cave_ghost_ceiling_door_models_chunk_model_17_polygons[130] = {
ASSET_pyramid_cave_ghost_ceiling_door_models_chunk_model_17_polygons
};

CnkDiffuseStream30 pyramid_cave_ghost_ceiling_door_models_chunk_model_17_vertices = {
ASSET_pyramid_cave_ghost_ceiling_door_models_chunk_model_17_vertices
};

NJS_CNK_MODEL pyramid_cave_ghost_ceiling_door_models_chunk_model_17 = {
#include "assets/stg28D/pyramid_cave_ghost_ceiling_door_models_chunk_model_17.inc"
    pyramid_cave_ghost_ceiling_door_models_chunk_model_17_fields_0((Sint32*)&pyramid_cave_ghost_ceiling_door_models_chunk_model_17_vertices, pyramid_cave_ghost_ceiling_door_models_chunk_model_17_polygons)
};

NJS_TEXNAME pyramid_cave_ghost_ceiling_door_models_texture_list_18_names[1] = { { pyramid_cave_kd_dc_hasira1_label_1, 0x0u, 0x0u } };

NJS_TEXLIST pyramid_cave_ghost_ceiling_door_models_texture_list_18 = {
#include "assets/stg28D/pyramid_cave_ghost_ceiling_door_models_texture_list_18.inc"
    pyramid_cave_ghost_ceiling_door_models_texture_list_18_fields_0(pyramid_cave_ghost_ceiling_door_models_texture_list_18_names)
};

Sint16 pyramid_cave_ghost_ceiling_door_models_chunk_model_18_polygons[130] = {
ASSET_pyramid_cave_ghost_ceiling_door_models_chunk_model_18_polygons
};

CnkDiffuseStream30 pyramid_cave_ghost_ceiling_door_models_chunk_model_18_vertices = {
ASSET_pyramid_cave_ghost_ceiling_door_models_chunk_model_18_vertices
};

NJS_CNK_MODEL pyramid_cave_ghost_ceiling_door_models_chunk_model_18 = {
#include "assets/stg28D/pyramid_cave_ghost_ceiling_door_models_chunk_model_18.inc"
    pyramid_cave_ghost_ceiling_door_models_chunk_model_18_fields_0((Sint32*)&pyramid_cave_ghost_ceiling_door_models_chunk_model_18_vertices, pyramid_cave_ghost_ceiling_door_models_chunk_model_18_polygons)
};

NJS_TEXNAME pyramid_cave_ghost_ceiling_door_models_texture_list_19_names[1] = { { pyramid_cave_kd_dc_hasira1_label_1, 0x0u, 0x0u } };

NJS_TEXLIST pyramid_cave_ghost_ceiling_door_models_texture_list_19 = {
#include "assets/stg28D/pyramid_cave_ghost_ceiling_door_models_texture_list_19.inc"
    pyramid_cave_ghost_ceiling_door_models_texture_list_19_fields_0(pyramid_cave_ghost_ceiling_door_models_texture_list_19_names)
};

Sint16 pyramid_cave_ghost_ceiling_door_models_chunk_model_19_polygons[130] = {
ASSET_pyramid_cave_ghost_ceiling_door_models_chunk_model_19_polygons
};

CnkDiffuseStream32 pyramid_cave_ghost_ceiling_door_models_chunk_model_19_vertices = {
ASSET_pyramid_cave_ghost_ceiling_door_models_chunk_model_19_vertices
};

NJS_CNK_MODEL pyramid_cave_ghost_ceiling_door_models_chunk_model_19 = {
#include "assets/stg28D/pyramid_cave_ghost_ceiling_door_models_chunk_model_19.inc"
    pyramid_cave_ghost_ceiling_door_models_chunk_model_19_fields_0((Sint32*)&pyramid_cave_ghost_ceiling_door_models_chunk_model_19_vertices, pyramid_cave_ghost_ceiling_door_models_chunk_model_19_polygons)
};

NJS_TEXNAME pyramid_cave_ghost_ceiling_door_models_texture_list_20_names[1] = { { pyramid_cave_kd_dc_hasira1_label_1, 0x0u, 0x0u } };

NJS_TEXLIST pyramid_cave_ghost_ceiling_door_models_texture_list_20 = {
#include "assets/stg28D/pyramid_cave_ghost_ceiling_door_models_texture_list_20.inc"
    pyramid_cave_ghost_ceiling_door_models_texture_list_20_fields_0(pyramid_cave_ghost_ceiling_door_models_texture_list_20_names)
};

Sint16 pyramid_cave_ghost_ceiling_door_models_chunk_model_20_polygons[130] = {
ASSET_pyramid_cave_ghost_ceiling_door_models_chunk_model_20_polygons
};

CnkDiffuseStream28 pyramid_cave_ghost_ceiling_door_models_chunk_model_20_vertices = {
ASSET_pyramid_cave_ghost_ceiling_door_models_chunk_model_20_vertices
};

NJS_CNK_MODEL pyramid_cave_ghost_ceiling_door_models_chunk_model_20 = {
#include "assets/stg28D/pyramid_cave_ghost_ceiling_door_models_chunk_model_20.inc"
    pyramid_cave_ghost_ceiling_door_models_chunk_model_20_fields_0((Sint32*)&pyramid_cave_ghost_ceiling_door_models_chunk_model_20_vertices, pyramid_cave_ghost_ceiling_door_models_chunk_model_20_polygons)
};

NJS_MATERIAL pyramid_cave_ghost_ceiling_door_models_ninja_materials_1[1] = {
ASSET_pyramid_cave_ghost_ceiling_door_models_ninja_materials_1
};

Sint16 pyramid_cave_ghost_ceiling_door_models_object_1_model_meshes_1_indices[28] = {
ASSET_pyramid_cave_ghost_ceiling_door_models_object_1_model_meshes_1_indices
};

NJS_MESHSET_GC24 pyramid_cave_ghost_ceiling_door_models_object_1_model_meshes[1] = {
#include "assets/stg28D/pyramid_cave_ghost_ceiling_door_models_objec_1_model_meshes.inc"
pyramid_cave_ghost_ceiling_door_models_objec_1_model_meshes_fields_0(pyramid_cave_ghost_ceiling_door_models_object_1_model_meshes_1_indices)
};

NJS_POINT3 pyramid_cave_ghost_ceiling_door_models_object_1_model_points[8] = {
ASSET_pyramid_cave_ghost_ceiling_door_models_object_1_model_points
};

NJS_VECTOR pyramid_cave_ghost_ceiling_door_models_object_1_model_normals[8] = {
ASSET_pyramid_cave_ghost_ceiling_door_models_object_1_model_normals
};

NJS_MODEL pyramid_cave_ghost_ceiling_door_models_object_1_model = {
#include "assets/stg28D/pyramid_cave_ghost_ceiling_door_models_object_1_model.inc"
    pyramid_cave_ghost_ceiling_door_models_object_1_model_fields_0(pyramid_cave_ghost_ceiling_door_models_object_1_model_points, pyramid_cave_ghost_ceiling_door_models_object_1_model_normals, (NJS_MESHSET*)&pyramid_cave_ghost_ceiling_door_models_object_1_model_meshes, pyramid_cave_ghost_ceiling_door_models_ninja_materials_1)
};

NJS_OBJECT pyramid_cave_ghost_ceiling_door_models_object_1 = {
#include "assets/stg28D/pyramid_cave_ghost_ceiling_door_models_object_1.inc"
    pyramid_cave_ghost_ceiling_door_models_object_1_fields_0(&pyramid_cave_ghost_ceiling_door_models_object_1_model, NULL, NULL)
};

NJS_MATERIAL pyramid_cave_ghost_ceiling_door_models_ninja_materials_2[1] = {
ASSET_pyramid_cave_ghost_ceiling_door_models_ninja_materials_2
};

Sint16 pyramid_cave_ghost_ceiling_door_models_object_2_model_meshes_1_indices[28] = {
ASSET_pyramid_cave_ghost_ceiling_door_models_object_2_model_meshes_1_indices
};

NJS_MESHSET_GC24 pyramid_cave_ghost_ceiling_door_models_object_2_model_meshes[1] = {
#include "assets/stg28D/pyramid_cave_ghost_ceiling_door_models_objec_2_model_meshes.inc"
pyramid_cave_ghost_ceiling_door_models_objec_2_model_meshes_fields_0(pyramid_cave_ghost_ceiling_door_models_object_2_model_meshes_1_indices)
};

NJS_POINT3 pyramid_cave_ghost_ceiling_door_models_object_2_model_points[8] = {
ASSET_pyramid_cave_ghost_ceiling_door_models_object_2_model_points
};

NJS_VECTOR pyramid_cave_ghost_ceiling_door_models_object_2_model_normals[8] = {
ASSET_pyramid_cave_ghost_ceiling_door_models_object_2_model_normals
};

NJS_MODEL pyramid_cave_ghost_ceiling_door_models_object_2_model = {
#include "assets/stg28D/pyramid_cave_ghost_ceiling_door_models_object_2_model.inc"
    pyramid_cave_ghost_ceiling_door_models_object_2_model_fields_0(pyramid_cave_ghost_ceiling_door_models_object_2_model_points, pyramid_cave_ghost_ceiling_door_models_object_2_model_normals, (NJS_MESHSET*)&pyramid_cave_ghost_ceiling_door_models_object_2_model_meshes, pyramid_cave_ghost_ceiling_door_models_ninja_materials_2)
};

NJS_OBJECT pyramid_cave_ghost_ceiling_door_models_object_2 = {
#include "assets/stg28D/pyramid_cave_ghost_ceiling_door_models_object_2.inc"
    pyramid_cave_ghost_ceiling_door_models_object_2_fields_0(&pyramid_cave_ghost_ceiling_door_models_object_2_model, NULL, NULL)
};

NJS_MATERIAL pyramid_cave_ghost_ceiling_door_models_ninja_materials_3[1] = {
ASSET_pyramid_cave_ghost_ceiling_door_models_ninja_materials_3
};

Sint16 pyramid_cave_ghost_ceiling_door_models_object_3_model_meshes_1_indices[28] = {
ASSET_pyramid_cave_ghost_ceiling_door_models_object_3_model_meshes_1_indices
};

NJS_MESHSET_GC24 pyramid_cave_ghost_ceiling_door_models_object_3_model_meshes[1] = {
#include "assets/stg28D/pyramid_cave_ghost_ceiling_door_models_objec_3_model_meshes.inc"
pyramid_cave_ghost_ceiling_door_models_objec_3_model_meshes_fields_0(pyramid_cave_ghost_ceiling_door_models_object_3_model_meshes_1_indices)
};

NJS_POINT3 pyramid_cave_ghost_ceiling_door_models_object_3_model_points[8] = {
ASSET_pyramid_cave_ghost_ceiling_door_models_object_3_model_points
};

NJS_VECTOR pyramid_cave_ghost_ceiling_door_models_object_3_model_normals[8] = {
ASSET_pyramid_cave_ghost_ceiling_door_models_object_3_model_normals
};

NJS_MODEL pyramid_cave_ghost_ceiling_door_models_object_3_model = {
#include "assets/stg28D/pyramid_cave_ghost_ceiling_door_models_object_3_model.inc"
    pyramid_cave_ghost_ceiling_door_models_object_3_model_fields_0(pyramid_cave_ghost_ceiling_door_models_object_3_model_points, pyramid_cave_ghost_ceiling_door_models_object_3_model_normals, (NJS_MESHSET*)&pyramid_cave_ghost_ceiling_door_models_object_3_model_meshes, pyramid_cave_ghost_ceiling_door_models_ninja_materials_3)
};

NJS_OBJECT pyramid_cave_ghost_ceiling_door_models_object_3 = {
#include "assets/stg28D/pyramid_cave_ghost_ceiling_door_models_object_3.inc"
    pyramid_cave_ghost_ceiling_door_models_object_3_fields_0(&pyramid_cave_ghost_ceiling_door_models_object_3_model, NULL, NULL)
};

#include "assets/stg28D/sliding_platform_mode.inc"

#ifndef __cdecl
#define __cdecl
#endif
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/light.h"
#include "samt/sonic/task.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"



typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[71];
    Uint32 end;
} CnkDiffuseStream71;

extern void DoorWaitForController(task *);
extern void DoorOpen(task *);
extern void DoorUpdateBounce(task *);
extern void UpdateSlidingPanelTravel(task *);
extern NJS_TEXLIST pyramid_cave_ghost_ceiling_door_models_texture_list_1;
extern NJS_CNK_MODEL pyramid_cave_ghost_ceiling_door_models_chunk_model_1;
extern NJS_TEXLIST pyramid_cave_ghost_ceiling_door_models_texture_list_2;
extern NJS_CNK_MODEL pyramid_cave_ghost_ceiling_door_models_chunk_model_2;
extern NJS_TEXLIST pyramid_cave_ghost_ceiling_door_models_texture_list_3;
extern NJS_CNK_MODEL pyramid_cave_ghost_ceiling_door_models_chunk_model_3;
extern NJS_TEXLIST pyramid_cave_ghost_ceiling_door_models_texture_list_4;
extern NJS_CNK_MODEL pyramid_cave_ghost_ceiling_door_models_chunk_model_4;
extern NJS_TEXLIST pyramid_cave_ghost_ceiling_door_models_texture_list_5;
extern NJS_CNK_MODEL pyramid_cave_ghost_ceiling_door_models_chunk_model_5;
extern NJS_TEXLIST pyramid_cave_ghost_ceiling_door_models_texture_list_6;
extern NJS_CNK_MODEL pyramid_cave_ghost_ceiling_door_models_chunk_model_6;
extern NJS_TEXLIST pyramid_cave_ghost_ceiling_door_models_texture_list_7;
extern NJS_CNK_MODEL pyramid_cave_ghost_ceiling_door_models_chunk_model_7;
extern NJS_TEXLIST pyramid_cave_ghost_ceiling_door_models_texture_list_8;
extern NJS_CNK_MODEL pyramid_cave_ghost_ceiling_door_models_chunk_model_8;
extern NJS_TEXLIST pyramid_cave_ghost_ceiling_door_models_texture_list_9;
extern NJS_CNK_MODEL pyramid_cave_ghost_ceiling_door_models_chunk_model_9;
extern NJS_TEXLIST pyramid_cave_ghost_ceiling_door_models_texture_list_10;
extern NJS_CNK_MODEL pyramid_cave_ghost_ceiling_door_models_chunk_model_10;
extern NJS_TEXLIST pyramid_cave_ghost_ceiling_door_models_texture_list_11;
extern NJS_CNK_MODEL pyramid_cave_ghost_ceiling_door_models_chunk_model_11;
extern NJS_TEXLIST pyramid_cave_ghost_ceiling_door_models_texture_list_12;
extern NJS_CNK_MODEL pyramid_cave_ghost_ceiling_door_models_chunk_model_12;
extern NJS_TEXLIST pyramid_cave_ghost_ceiling_door_models_texture_list_13;
extern NJS_CNK_MODEL pyramid_cave_ghost_ceiling_door_models_chunk_model_13;
extern NJS_TEXLIST pyramid_cave_ghost_ceiling_door_models_texture_list_14;
extern NJS_CNK_MODEL pyramid_cave_ghost_ceiling_door_models_chunk_model_14;
extern NJS_TEXLIST pyramid_cave_ghost_ceiling_door_models_texture_list_15;
extern NJS_CNK_MODEL pyramid_cave_ghost_ceiling_door_models_chunk_model_15;
extern NJS_TEXLIST pyramid_cave_ghost_ceiling_door_models_texture_list_16;
extern NJS_CNK_MODEL pyramid_cave_ghost_ceiling_door_models_chunk_model_16;
extern NJS_TEXLIST pyramid_cave_ghost_ceiling_door_models_texture_list_17;
extern NJS_CNK_MODEL pyramid_cave_ghost_ceiling_door_models_chunk_model_17;
extern NJS_TEXLIST pyramid_cave_ghost_ceiling_door_models_texture_list_18;
extern NJS_CNK_MODEL pyramid_cave_ghost_ceiling_door_models_chunk_model_18;
extern NJS_TEXLIST pyramid_cave_ghost_ceiling_door_models_texture_list_19;
extern NJS_CNK_MODEL pyramid_cave_ghost_ceiling_door_models_chunk_model_19;
extern NJS_TEXLIST pyramid_cave_ghost_ceiling_door_models_texture_list_20;
extern NJS_CNK_MODEL pyramid_cave_ghost_ceiling_door_models_chunk_model_20;
extern NJS_OBJECT pyramid_cave_ghost_ceiling_door_models_object_1;
extern NJS_OBJECT pyramid_cave_ghost_ceiling_door_models_object_2;
extern NJS_OBJECT pyramid_cave_ghost_ceiling_door_models_object_3;

NJS_CNK_MODEL *pyramid_cave_sliding_platform_models_chunk_model_table_1[5][4] = {
    { &pyramid_cave_ghost_ceiling_door_models_chunk_model_2, &pyramid_cave_ghost_ceiling_door_models_chunk_model_3, &pyramid_cave_ghost_ceiling_door_models_chunk_model_4, &pyramid_cave_ghost_ceiling_door_models_chunk_model_1 },
    { &pyramid_cave_ghost_ceiling_door_models_chunk_model_6, &pyramid_cave_ghost_ceiling_door_models_chunk_model_7, &pyramid_cave_ghost_ceiling_door_models_chunk_model_8, &pyramid_cave_ghost_ceiling_door_models_chunk_model_5 },
    { &pyramid_cave_ghost_ceiling_door_models_chunk_model_10, &pyramid_cave_ghost_ceiling_door_models_chunk_model_11, &pyramid_cave_ghost_ceiling_door_models_chunk_model_12, &pyramid_cave_ghost_ceiling_door_models_chunk_model_9 },
    { &pyramid_cave_ghost_ceiling_door_models_chunk_model_2, &pyramid_cave_ghost_ceiling_door_models_chunk_model_3, &pyramid_cave_ghost_ceiling_door_models_chunk_model_4, &pyramid_cave_ghost_ceiling_door_models_chunk_model_1 },
    { &pyramid_cave_ghost_ceiling_door_models_chunk_model_10, &pyramid_cave_ghost_ceiling_door_models_chunk_model_11, &pyramid_cave_ghost_ceiling_door_models_chunk_model_12, &pyramid_cave_ghost_ceiling_door_models_chunk_model_9 }
};

NJS_TEXLIST *pyramid_cave_sliding_platform_models_texture_lists_1[5][4] = {
    { &pyramid_cave_ghost_ceiling_door_models_texture_list_2, &pyramid_cave_ghost_ceiling_door_models_texture_list_3, &pyramid_cave_ghost_ceiling_door_models_texture_list_4, &pyramid_cave_ghost_ceiling_door_models_texture_list_1 },
    { &pyramid_cave_ghost_ceiling_door_models_texture_list_6, &pyramid_cave_ghost_ceiling_door_models_texture_list_7, &pyramid_cave_ghost_ceiling_door_models_texture_list_8, &pyramid_cave_ghost_ceiling_door_models_texture_list_5 },
    { &pyramid_cave_ghost_ceiling_door_models_texture_list_10, &pyramid_cave_ghost_ceiling_door_models_texture_list_11, &pyramid_cave_ghost_ceiling_door_models_texture_list_12, &pyramid_cave_ghost_ceiling_door_models_texture_list_9 },
    { &pyramid_cave_ghost_ceiling_door_models_texture_list_2, &pyramid_cave_ghost_ceiling_door_models_texture_list_3, &pyramid_cave_ghost_ceiling_door_models_texture_list_4, &pyramid_cave_ghost_ceiling_door_models_texture_list_1 },
    { &pyramid_cave_ghost_ceiling_door_models_texture_list_10, &pyramid_cave_ghost_ceiling_door_models_texture_list_11, &pyramid_cave_ghost_ceiling_door_models_texture_list_12, &pyramid_cave_ghost_ceiling_door_models_texture_list_9 }
};

NJS_CNK_MODEL *pyramid_cave_sliding_platform_models_chunk_model_table_2[5][4] = {
    { &pyramid_cave_ghost_ceiling_door_models_chunk_model_14, &pyramid_cave_ghost_ceiling_door_models_chunk_model_15, &pyramid_cave_ghost_ceiling_door_models_chunk_model_16, &pyramid_cave_ghost_ceiling_door_models_chunk_model_13 },
    { &pyramid_cave_ghost_ceiling_door_models_chunk_model_18, &pyramid_cave_ghost_ceiling_door_models_chunk_model_19, &pyramid_cave_ghost_ceiling_door_models_chunk_model_20, &pyramid_cave_ghost_ceiling_door_models_chunk_model_17 },
    { &pyramid_cave_ghost_ceiling_door_models_chunk_model_18, &pyramid_cave_ghost_ceiling_door_models_chunk_model_19, &pyramid_cave_ghost_ceiling_door_models_chunk_model_20, &pyramid_cave_ghost_ceiling_door_models_chunk_model_17 },
    { &pyramid_cave_ghost_ceiling_door_models_chunk_model_14, &pyramid_cave_ghost_ceiling_door_models_chunk_model_15, &pyramid_cave_ghost_ceiling_door_models_chunk_model_16, &pyramid_cave_ghost_ceiling_door_models_chunk_model_13 },
    { &pyramid_cave_ghost_ceiling_door_models_chunk_model_18, &pyramid_cave_ghost_ceiling_door_models_chunk_model_19, &pyramid_cave_ghost_ceiling_door_models_chunk_model_20, &pyramid_cave_ghost_ceiling_door_models_chunk_model_17 }
};

NJS_TEXLIST *pyramid_cave_sliding_platform_models_texture_lists_2[5][4] = {
    { &pyramid_cave_ghost_ceiling_door_models_texture_list_14, &pyramid_cave_ghost_ceiling_door_models_texture_list_15, &pyramid_cave_ghost_ceiling_door_models_texture_list_16, &pyramid_cave_ghost_ceiling_door_models_texture_list_13 },
    { &pyramid_cave_ghost_ceiling_door_models_texture_list_18, &pyramid_cave_ghost_ceiling_door_models_texture_list_19, &pyramid_cave_ghost_ceiling_door_models_texture_list_20, &pyramid_cave_ghost_ceiling_door_models_texture_list_17 },
    { &pyramid_cave_ghost_ceiling_door_models_texture_list_18, &pyramid_cave_ghost_ceiling_door_models_texture_list_19, &pyramid_cave_ghost_ceiling_door_models_texture_list_20, &pyramid_cave_ghost_ceiling_door_models_texture_list_17 },
    { &pyramid_cave_ghost_ceiling_door_models_texture_list_14, &pyramid_cave_ghost_ceiling_door_models_texture_list_15, &pyramid_cave_ghost_ceiling_door_models_texture_list_16, &pyramid_cave_ghost_ceiling_door_models_texture_list_13 },
    { &pyramid_cave_ghost_ceiling_door_models_texture_list_18, &pyramid_cave_ghost_ceiling_door_models_texture_list_19, &pyramid_cave_ghost_ceiling_door_models_texture_list_20, &pyramid_cave_ghost_ceiling_door_models_texture_list_17 }
};

NJS_OBJECT *pyramid_cave_sliding_platform_models_objects[5] = { &pyramid_cave_ghost_ceiling_door_models_object_1, &pyramid_cave_ghost_ceiling_door_models_object_2, &pyramid_cave_ghost_ceiling_door_models_object_3, &pyramid_cave_ghost_ceiling_door_models_object_1, &pyramid_cave_ghost_ceiling_door_models_object_3 };

NJS_TEXLIST *pyramid_cave_sliding_platform_models_texture_lists_3[21] = {
#include "assets/stg28D/pyramid_cave_sliding_platform_models_texture_lists_3.inc"
    pyramid_cave_sliding_platform_models_texture_lists_3_fields_0(&pyramid_cave_ghost_ceiling_door_models_texture_list_1, &pyramid_cave_ghost_ceiling_door_models_texture_list_2, &pyramid_cave_ghost_ceiling_door_models_texture_list_3, &pyramid_cave_ghost_ceiling_door_models_texture_list_4, &pyramid_cave_ghost_ceiling_door_models_texture_list_5, &pyramid_cave_ghost_ceiling_door_models_texture_list_6, &pyramid_cave_ghost_ceiling_door_models_texture_list_7, &pyramid_cave_ghost_ceiling_door_models_texture_list_8, &pyramid_cave_ghost_ceiling_door_models_texture_list_9, &pyramid_cave_ghost_ceiling_door_models_texture_list_10, &pyramid_cave_ghost_ceiling_door_models_texture_list_11, &pyramid_cave_ghost_ceiling_door_models_texture_list_12, &pyramid_cave_ghost_ceiling_door_models_texture_list_13, &pyramid_cave_ghost_ceiling_door_models_texture_list_14, &pyramid_cave_ghost_ceiling_door_models_texture_list_15, &pyramid_cave_ghost_ceiling_door_models_texture_list_16, &pyramid_cave_ghost_ceiling_door_models_texture_list_17, &pyramid_cave_ghost_ceiling_door_models_texture_list_18, &pyramid_cave_ghost_ceiling_door_models_texture_list_19, &pyramid_cave_ghost_ceiling_door_models_texture_list_20),
};

f32 pyramid_cave_cave_door_intensity_distance_scale =
ASSET_lbl_28_data_92FE8
;

s32 pyramid_cave_sliding_platform_models_signed_words_1 =
ASSET_pyramid_cave_sliding_platform_models_signed_words_1
;

CCL_INFO pyramid_cave_sliding_platform_models_collision_shapes[2] = {
ASSET_pyramid_cave_sliding_platform_models_collision_shapes
};

s32 pyramid_cave_sliding_platform_models_signed_words_2 =
ASSET_pyramid_cave_sliding_platform_models_signed_words_2
;

s32 pyramid_cave_sliding_platform_models_signed_words_3 =
ASSET_pyramid_cave_sliding_platform_models_signed_words_3
;

s32 pyramid_cave_sliding_platform_models_signed_words_4 =
ASSET_pyramid_cave_sliding_platform_models_signed_words_4
;

task_exec pyramid_cave_sliding_platform_models_task_callbacks[5] = { DoorWaitForController, DoorOpen, DoorUpdateBounce, UpdateSlidingPanelTravel, NULL };
