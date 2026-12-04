/** Horizontal moving block in the Sonic, Rouge and Knuckles sections of Cannon's Core. */
#include "src/STAGE/stg34_cannons_core_sonic/assets/horizontal_block_bindings.inc"

void ObjectBlock(task *tp)
{
    taskwk *twp = tp->twp;
    NJS_OBJECT *object;
    task *child;
    Float initial_x;
    Float initial_z;
    Stg37CameraCollisionSpec camera;
    Float positive_x;
    Float positive_z;
    Float negative_x;
    Float negative_z;
    Float radius_squared_factor;
    Float diameter;
    Float displacement;
    s32 i;
    ((Stg37PlatformState *)tp->awp)->base_position.x = twp->pos.x;
    ((Stg37PlatformState *)tp->awp)->base_position.y = twp->pos.y;
    ((Stg37PlatformState *)tp->awp)->base_position.z = twp->pos.z;
    displacement = CalcBlockHorizontalOffset(tp);
    GolemPolarPosition(tp->twp->ang.y & 0xFF00, displacement, &initial_x, &initial_z);
    twp->pos.x += initial_x;
    twp->pos.z += initial_z;
    if (CheckRangeOut(tp))
        return;
    tp->disp = ObjectBlockDisp;
    tp->disp_dely = ObjectBlockDispDely;
    tp->exec = ObjectBlockExec;
    tp->dest = ObjectBlockDest;
    object = LandAllocMobileObject();
    // original bug. The first platform copies its model after an unchecked land-object allocation.
    *object = *BLOCK_ROOT_OBJECT;
    tp->mwp = (struct motionwk *)object;
    object->evalflags &= ~7;
    object->scl[0] = (object->scl[1] = (object->scl[2] = 1.0f + tp->twp->scl.x));
    object->ang.x = 0;
    object->ang.y = tp->twp->ang.y & 0xFF00;
    object->ang.z = 0;
    object->pos.x = twp->pos.x;
    object->pos.y = twp->pos.y;
    object->pos.z = twp->pos.z;
    LandAddMobileEntry(0x28000001, tp, object);
    CCL_Init(tp, BLOCK_PRIMARY_COLLISION, 1, 4);
    // original bug. The first platform scales the parent collision info after unchecked collision initialization.
    twp->cwp->info[0].a *= 1.0f + tp->twp->scl.x;
    twp->cwp->info[0].b *= 1.0f + tp->twp->scl.x;
    twp->cwp->info[0].c *= 1.0f + tp->twp->scl.x;
    CCL_CalcRange(tp);
    if (((tp->twp->ang.z & 0xF0) >> 4) & 1)
  {
        camera.type = 1;
        camera.position = tp->twp->pos;
        camera.angle.x = 0;
        camera.angle.y = 0;
        camera.angle.z = 0;
        radius_squared_factor = 3.0f;
        diameter = 30.0f * (1.0f + tp->twp->scl.x);
        camera.scale.x = sqrtf(radius_squared_factor * ((diameter / 2.0f) * (diameter / 2.0f)));
        camera.scale.z = camera.scale.x * camera.scale.x;
        ((Stg37PlatformState *)tp->awp)->camera_volume = CreateCameraCollisionVolume(&camera);
    }
    if (!(((tp->twp->ang.z & 0xF000) >> 12) & 1))
  {
        child = CreateChildTask(2, ObjectBlockChildExec, tp);
        // original bug. The first platform writes the first child's destructor after an unchecked task allocation.
        child->dest = ObjectBlockDestroy;
        GolemPolarPosition(tp->twp->ang.y & 0xFF00, tp->twp->scl.z / 2.0f, &positive_x, &positive_z);
        child->twp->pos.x = ((Stg37PlatformState *)tp->awp)->base_position.x + positive_x;
        child->twp->pos.y = ((Stg37PlatformState *)tp->awp)->base_position.y;
        child->twp->pos.z = ((Stg37PlatformState *)tp->awp)->base_position.z + positive_z;
        child->twp->ang.y = tp->twp->ang.y & 0xFF00;
        child->twp->ang.z = 0;
        child->twp->ang.x = 0;
        CCL_Init(child, BLOCK_SECONDARY_COLLISION, 6, 4);
        // original bug. The first platform scales the first child's collision records after unchecked collision initialization.
        for (i = 0; i < 6; ++i)
    {
            child->twp->cwp->info[i].center.x *= 1.0f + tp->twp->scl.x;
            child->twp->cwp->info[i].center.y *= 1.0f + tp->twp->scl.x;
            child->twp->cwp->info[i].center.z *= 1.0f + tp->twp->scl.x;
            child->twp->cwp->info[i].a *= 1.0f + tp->twp->scl.x;
            child->twp->cwp->info[i].b *= 1.0f + tp->twp->scl.x;
            child->twp->cwp->info[i].c *= 1.0f + tp->twp->scl.x;
        }

        CCL_CalcRange(child);
    }
    if (!(((tp->twp->ang.z & 0xF000) >> 12) & 1))
  {
        task *opposite_child;
        opposite_child = CreateChildTask(2, ObjectBlockChildExec, tp);
        // original bug. The first platform writes the second child's destructor after an unchecked task allocation.
        opposite_child->dest = ObjectBlockDestroy;
        GolemPolarPosition(tp->twp->ang.y & 0xFF00, (-tp->twp->scl.z) / 2.0f, &negative_x, &negative_z);
        opposite_child->twp->pos.x = ((Stg37PlatformState *)tp->awp)->base_position.x + negative_x;
        opposite_child->twp->pos.y = ((Stg37PlatformState *)tp->awp)->base_position.y;
        opposite_child->twp->pos.z = ((Stg37PlatformState *)tp->awp)->base_position.z + negative_z;
        opposite_child->twp->ang.y = (tp->twp->ang.y & 0xFF00) ^ 0x8000;
        opposite_child->twp->ang.z = 0;
        opposite_child->twp->ang.x = 0;
        CCL_Init(opposite_child, BLOCK_SECONDARY_COLLISION, 6, 4);
        // original bug. The first platform scales the second child's collision records after unchecked collision initialization.
        for (i = 0; i < 6; ++i)
    {
            opposite_child->twp->cwp->info[i].center.x *= 1.0f + tp->twp->scl.x;
            opposite_child->twp->cwp->info[i].center.y *= 1.0f + tp->twp->scl.x;
            opposite_child->twp->cwp->info[i].center.z *= 1.0f + tp->twp->scl.x;
            opposite_child->twp->cwp->info[i].a *= 1.0f + tp->twp->scl.x;
            opposite_child->twp->cwp->info[i].b *= 1.0f + tp->twp->scl.x;
            opposite_child->twp->cwp->info[i].c *= 1.0f + tp->twp->scl.x;
        }

        CCL_CalcRange(opposite_child);
    }
    tp->work.f = -1000000.0f;
}
#undef BLOCK_SECONDARY_COLLISION
#undef BLOCK_PRIMARY_COLLISION
#undef BLOCK_ROOT_OBJECT
// Disable the camera volume and release the block's mobile land entry.
void ObjectBlockDest(task *tp)
{
    if ((( Stg37PlatformState  *)tp->awp)->camera_volume) {
        DisableCameraCollisionVolume((( Stg37PlatformState  *)tp->awp)->camera_volume);
    }
    if (tp->mwp) {
        LandRemoveMobileEntry(tp, tp->mwp);
        LandFreeMobileObject(tp->mwp);
    }
    tp->mwp = 0;
}


/** Moves the block, its rideable collision and its attached camera volume. */
void ObjectBlockExec(task *tp)
{
    f32 offsetX;
    f32 offsetZ;
    NJS_POINT3 nextPosition;
    taskwk *twp;
    NJS_OBJECT *landObj;
    Stg37PlatformState *platform;
    NJS_POINT3 velocityDelta;
    s32 motionFrame;
    OBJ_CAMERAENTRY *cameraVolume;
    twp = tp->twp;
    if (CheckRangeOut(tp) == 0)
  {
        landObj = (NJS_OBJECT *)tp->mwp;
        GolemPolarPosition(tp->twp->ang.y & 0xFF00, CalcBlockHorizontalOffset(tp), &offsetX, &offsetZ);
        platform = (Stg37PlatformState *)tp->awp;
        nextPosition.x = platform->base_position.x + offsetX;
        nextPosition.y = platform->base_position.y;
        nextPosition.z = platform->base_position.z + offsetZ;
        motionFrame = GetHorizontalPlatformMotionFrame(tp);
        if ((motionFrame > 0) && (motionFrame < ((s32)(((s32)(tp->twp->ang.x & 0xFF00)) >> 6))))
    {
            velocityDelta.x = nextPosition.x - twp->pos.x;
            tp->fwp[1].pos_spd.x = velocityDelta.x;
            tp->fwp->pos_spd.x = velocityDelta.x;
            velocityDelta.y = nextPosition.y - twp->pos.y;
            tp->fwp[1].pos_spd.y = velocityDelta.y;
            tp->fwp->pos_spd.y = velocityDelta.y;
            velocityDelta.z = nextPosition.z - twp->pos.z;
            tp->fwp[1].pos_spd.z = velocityDelta.z;
            tp->fwp->pos_spd.z = velocityDelta.z;
        }
    else
    {
            tp->fwp->pos_spd.x = (tp->fwp[1].pos_spd.x = (tp->fwp->pos_spd.y = (tp->fwp[1].pos_spd.y = (tp->fwp->pos_spd.z = (tp->fwp[1].pos_spd.z = 0.0f)))));
        }
        twp->pos = nextPosition;
        if (((s32)((((u32)(tp->twp->ang.z & 0xF0)) >> 4U) & 1)) != 0)
    {
            cameraVolume = ((Stg37PlatformState *)tp->awp)->camera_volume;
            if (cameraVolume != ((void *)0))
      {
                cameraVolume->colpos = twp->pos;
            }
        }
        landObj->pos.x = twp->pos.x;
        landObj->pos.y = twp->pos.y;
        landObj->pos.z = twp->pos.z;
        if (EitherPlayerWithinSphere(&landObj->pos, 57.5f) != 0)
    {
            twp->flag |= 0x100;
        }
    else
    {
            twp->flag &= 0xFFFFFEFF;
        }
        CCL_Entry(tp);
        if (njDistanceP2P(&(*playertwp)->pos, &twp->pos) < BLOCK_MOTION_SOUND_RANGE)
    {
            SoundStartFollowingFor(1, tp, 0, (s16)BLOCK_MOTION_SOUND, 0xF);
        }
    }
}
#undef BLOCK_MOTION_SOUND
#undef BLOCK_MOTION_SOUND_RANGE

void ObjectBlockDisp(task *tp)
{
    Stg37PlatformState *platform;
    s32 shadowMode;
    taskwk *twp;
    taskwk *panelWork;
    taskwk *shadowWork;
    u32 firstPanelFlags;
    u32 secondPanelFlags;
    twp = tp->twp;
    njPushMatrixEx();
    platform = (Stg37PlatformState *)tp->awp;
    njTranslate((void *)0, platform->base_position.x, platform->base_position.y, platform->base_position.z);
    njRotateY((void *)0, tp->twp->ang.y & 0xFF00);
    njPushMatrixEx();
    firstPanelFlags = (u32)(tp->twp->ang.z & 0xF000) >> 12;
    if ((s32)(firstPanelFlags & 1U) == 0)
  {
        njPushMatrixEx();
        njTranslate((void *)0, 0.0f, 0.0f, tp->twp->scl.z / 2.0f);
        njRotateY((void *)0, 0x8000);
        OnControl3D(0x2400U);
        njSetTexture(&BLOCK_SIDE_TEXTURES);
        BLOCK_DRAW_PANEL(&BLOCK_SIDE_MODEL, 1.0f + tp->twp->scl.x);
        OffControl3D(0x2400U);
        njPopMatrixEx();
    }
    panelWork = tp->twp;
    secondPanelFlags = (u32)(panelWork->ang.z & 0xF00) >> 8;
    if ((s32)(secondPanelFlags & 1U) == 0)
  {
        njTranslate((void *)0, 0.0f, 0.0f, (-panelWork->scl.z) / 2.0f);
        OnControl3D(0x2400U);
        njSetTexture(&BLOCK_SIDE_TEXTURES);
        BLOCK_DRAW_PANEL(&BLOCK_SIDE_MODEL, 1.0f + tp->twp->scl.x);
        OffControl3D(0x2400U);
    }
    njPopMatrixEx();
    njPopMatrixEx();
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateY((void *)0, tp->twp->ang.y & 0xFF00);
    njPushMatrixEx();
    OnControl3D(0x2400U);
    if (((s32)(((s32)fabsf(tp->twp->scl.y)) % 2)) == 1)
  {
        njRotateX((void *)0, 0x4000);
    }
  else
  {
        njRotateX((void *)0, -0x4000);
    }
    njSetTexture(BLOCK_MAIN_TEXTURES);
    BLOCK_DRAW_PANEL(BLOCK_MAIN_MODEL, 1.0f + tp->twp->scl.x);
    OffControl3D(0x2400U);
    njDisableFog();
    gjSetFog();

    DrawHorizontalPlatformPulse(tp, &BLOCK_FIRST_PULSE_MODEL, (int)(0.0f * (f32)HorizontalPlatformPulsePeriod(tp)));
    DrawHorizontalPlatformPulse(tp, &BLOCK_SECOND_PULSE_MODEL, (int)(0.4f * ((f32)HorizontalPlatformPulsePeriod(tp))));
    njEnableFog();
    gjSetFog();
    njPopMatrixEx();
    shadowWork = tp->twp;
    shadowMode = (shadowWork->ang.z & 0xF) % 3;
    if (shadowMode == 1)
  {
        if (-1000000.0f == tp->work.f)
    {
            f32 baseY = twp->pos.y;
            f32 baseScale = 30.0f;
            f32 defaultScale = 1.0f;
            f32 workScale = shadowWork->scl.x;
            f32 horizontalScale = defaultScale + workScale;
            f32 height = baseScale * horizontalScale;
            f32 distance = height / 2.0f;
            f32 shadowY = (baseY - distance) - 0.01f;
            Angle3 shadowAngles;
            tp->work.f = GetShadowPos(twp->pos.x, shadowY, twp->pos.z, &shadowAngles);
        }
        njPushMatrixEx();
        njTranslate((void *)0, 0.0f, 0.01f + (tp->work.f - twp->pos.y), 0.0f);
        njSetTexture(&BLOCK_SHADOW_TEXTURES);
        BLOCK_DRAW_PANEL(&BLOCK_SHADOW_MODEL, 1.0f + tp->twp->scl.x);
        njPopMatrixEx();
    }
  else
    if (shadowMode == 2)
  {
        njPushMatrixEx();
        BLOCK_DRAW_SHADOW_VOLUME(&BLOCK_SHADOW_VOLUME, 1.0f + tp->twp->scl.x);
        njPopMatrixEx();
    }
    njPopMatrixEx();
}

void ObjectBlockDispDely(task *tp)
{
    Stg37PlatformState *platform;
    f32 positiveScale;
    f32 negativeScale;
    taskwk *twp;
    u32 firstPanelFlags;
    u32 secondPanelFlags;
    njPushMatrixEx();
    platform = (Stg37PlatformState *)tp->awp;
    njTranslate((void *)0, platform->base_position.x, platform->base_position.y, platform->base_position.z);
    njRotateY((void *)0, tp->twp->ang.y & 0xFF00);
    njPushMatrixEx();
    firstPanelFlags = ((u32)(tp->twp->ang.z & 0xF000)) >> 12;
    if ((s32)(firstPanelFlags & 1U) == 0)
  {
        njPushMatrixEx();
        njTranslate((void *)0, 0.0f, 0.0f, tp->twp->scl.z / 2.0f);
        njRotateY((void *)0, 0x8000);
        positiveScale = 1.0f + tp->twp->scl.x;
        njScale((void *)0, positiveScale, positiveScale, positiveScale);
        DrawBlockAnimatedModel();
        njPopMatrixEx();
    }
    twp = tp->twp;
    secondPanelFlags = ((u32)(twp->ang.z & 0xF00)) >> 8;
    if ((s32)(secondPanelFlags & 1U) == 0)
  {
        njTranslate((void *)0, 0.0f, 0.0f, (-twp->scl.z) / 2.0f);
        negativeScale = 1.0f + tp->twp->scl.x;
        njScale((void *)0, negativeScale, negativeScale, negativeScale);
        DrawBlockAnimatedModel();
    }
    njPopMatrixEx();
    njPopMatrixEx();
}

void ObjectBlockChildExec(task *tp)
{
    CCL_Entry(tp);
}




void ObjectBlockDestroy(task *tp)
{
}


s32 HorizontalPlatformPulsePeriod(task *tp)
{
    Float scale = fabsf(1.0f + tp->twp->scl.x);
    // original bug - Zero travel reaches the division before the integer period is clamped.
    Float duration = 30.0f * (((Float)((tp->twp->ang.x & 0xFF00) >> 6)) / fabsf(tp->twp->scl.z));
    s32 period;
    duration *= scale;
    period = (s32)duration;
    if (period == 0)
        period = 1;
    return period;
}


void DrawHorizontalPlatformPulse(task *self, NJS_CNK_MODEL *model, int offset)
{
    s32 period = PLATFORM_PULSE_PERIOD(self);
    s32 time = (int)(sa2GameState.stageFrameCount % period);
    s32 fade = (int)(PLATFORM_PULSE_FADE * (float)period);
    s32 end;
    s32 holdEnd;
    s32 hold = (int)(PLATFORM_PULSE_HOLD * (float)period);
    float opacity;
    if ((int)(PLATFORM_PULSE_FADE * (float)period) == 0) fade = 1;
    if (hold == 0) hold = 1;
    end = offset + fade;
    if (offset <= time && time < end) {
        opacity = (float)(time - offset) / (float)fade;
        opacity *= PLATFORM_PULSE_OPACITY;
        DrawStageChunkModulated(model, opacity, opacity, opacity, opacity);
    } else {
        holdEnd = end + hold;
        if (end <= time && time < holdEnd) {
            DrawStageChunkModulated(model, 1.0f, 1.0f, 1.0f, 1.0f);
        } else {
            s32 fallEnd;
            s32 fallStart = hold + end;
            fallEnd = fallStart + fade;
            if (fallStart <= time && time < fallEnd) {
                opacity = (float)(fallEnd - time) / (float)fade;
                opacity *= PLATFORM_PULSE_OPACITY;
                DrawStageChunkModulated(model, opacity, opacity, opacity, opacity);
            }
        }
    }
}
#undef PLATFORM_PULSE_OPACITY
#undef PLATFORM_PULSE_HOLD
#undef PLATFORM_PULSE_FADE
#undef PLATFORM_PULSE_PERIOD

#include "src/STAGE/stg34_cannons_core_sonic/assets/horizontal_block_pulse_constants.inc"
Float CalcBlockHorizontalOffset(task *tp)
{
    Float distance = tp->twp->scl.z + (2.0f * (30.0f * (1.0f + tp->twp->scl.x)));
    Float displacement = distance / 2.0f;
    s32 phase = GetHorizontalPlatformMotionFrame(tp);
    s32 ramp_ticks = (tp->twp->ang.x & 0xFF00) >> 6;
    if (phase < ramp_ticks)
  {
        displacement = -((((Float)phase) * (distance / ((Float)ramp_ticks))) - displacement);
    }
    if ((((s32)fabsf(tp->twp->scl.y)) % 2) == 1)
        return -displacement;
    return displacement;
}

void DrawBlockAnimatedModel(void)
{
    s16 *texture = &BLOCK_ANIMATED_MODEL.plist[7];
    *texture = (*texture & 0xC000) | (sa2GameState.stageFrameCount % 13);
    njSetTexture(&CcPoisonTextures);
    njCnkDrawDirectModel(&BLOCK_ANIMATED_MODEL);
}

int GetHorizontalPlatformMotionFrame(task *self)
{
    s32 period;
    taskwk *work = self->twp;
    period = ((work->ang.x & 0xFF00) >> 6) + ((work->ang.x & 255) << 2);
    // original bug - A zero packed period reaches this remainder.
    return ((int)(((f32)sa2GameState.stageFrameCount) + ((((f32)((work->ang.y & 255) << 8)) / 65536.0f) * ((f32)period)))) % period;
}

#include "src/STAGE/stg34_cannons_core_sonic/assets/horizontal_block_resources.inc"
