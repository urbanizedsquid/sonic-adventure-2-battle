/** The vertical moving block shared by the Rouge and Knuckles sections of Cannon's Core. */
#include "src/STAGE/stg38_cannons_core_knuckles/assets/vertical_block_bindings.inc"

void ObjectBlock2(task *tp)
{
    taskwk *twp = tp->twp;
    NJS_OBJECT *object;
    task *child;
    Stg37CameraCollisionSpec camera;
    Float radius_squared_factor;
    Float diameter;
    Float displacement;
    s32 i;
    ((Stg37PlatformState *)tp->awp)->base_position.x = twp->pos.x;
    ((Stg37PlatformState *)tp->awp)->base_position.y = twp->pos.y;
    ((Stg37PlatformState *)tp->awp)->base_position.z = twp->pos.z;
    displacement = CalcBlockVerticalOffset(tp);
    twp->pos.y += displacement;
    if (CheckRangeOut(tp))
        return;
    tp->disp = ObjectBlock2Disp;
    tp->disp_dely = ObjectBlock2DispDely;
    tp->exec = ObjectBlock2Exec;
    tp->dest = ObjectBlock2Dest;
    object = LandAllocMobileObject();
    // original bug. The second platform copies its model after an unchecked land-object allocation.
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
    // original bug. The second platform scales the parent collision info after unchecked collision initialization.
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
        child = CreateChildTask(2, ObjectBlock2ChildExec, tp);
        // original bug. The second platform writes the first child's destructor after an unchecked task allocation.
        child->dest = ObjectBlock2Destroy;
        child->twp->pos.x = ((Stg37PlatformState *)tp->awp)->base_position.x;
        child->twp->pos.y = ((Stg37PlatformState *)tp->awp)->base_position.y - (tp->twp->scl.z / 2.0f);
        child->twp->pos.z = ((Stg37PlatformState *)tp->awp)->base_position.z;
        child->twp->ang.y = tp->twp->ang.y & 0xFF00;
        child->twp->ang.z = 0;
        child->twp->ang.x = 0;
        CCL_Init(child, BLOCK_SECONDARY_COLLISION, 6, 4);
        // original bug. The second platform scales the first child's collision records after unchecked collision initialization.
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
        task *upper_child;
        upper_child = CreateChildTask(2, ObjectBlock2ChildExec, tp);
        // original bug. The second platform writes the second child's destructor after an unchecked task allocation.
        upper_child->dest = ObjectBlock2Destroy;
        upper_child->twp->pos.x = ((Stg37PlatformState *)tp->awp)->base_position.x;
        upper_child->twp->pos.y = ((Stg37PlatformState *)tp->awp)->base_position.y + (tp->twp->scl.z / 2.0f);
        upper_child->twp->pos.z = ((Stg37PlatformState *)tp->awp)->base_position.z;
        upper_child->twp->ang.y = (tp->twp->ang.y & 0xFF00) ^ 0x8000;
        upper_child->twp->ang.z = 0;
        upper_child->twp->ang.x = 0;
        CCL_Init(upper_child, BLOCK_SECONDARY_COLLISION, 6, 4);
        // original bug. The second platform scales the second child's collision records after unchecked collision initialization.
        for (i = 0; i < 6; ++i)
    {
            upper_child->twp->cwp->info[i].center.x *= 1.0f + tp->twp->scl.x;
            upper_child->twp->cwp->info[i].center.y *= -(1.0f + tp->twp->scl.x);
            upper_child->twp->cwp->info[i].center.z *= 1.0f + tp->twp->scl.x;
            upper_child->twp->cwp->info[i].a *= 1.0f + tp->twp->scl.x;
            upper_child->twp->cwp->info[i].b *= 1.0f + tp->twp->scl.x;
            upper_child->twp->cwp->info[i].c *= 1.0f + tp->twp->scl.x;
        }

        CCL_CalcRange(upper_child);
    }
}
#undef BLOCK_SECONDARY_COLLISION
#undef BLOCK_PRIMARY_COLLISION
#undef BLOCK_ROOT_OBJECT
// Disable the camera volume and release the block's mobile land entry.
void ObjectBlock2Dest(task *tp)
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


/** Moves the platform, its rider collision and its attached camera region vertically. */
void ObjectBlock2Exec(task *tp)
{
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
        nextPosition.x = ((Stg37PlatformState *)tp->awp)->base_position.x;
        {
            f32 displacement = CalcBlockVerticalOffset(tp);
            platform = (Stg37PlatformState *)tp->awp;
            nextPosition.y = platform->base_position.y + displacement;
            nextPosition.z = platform->base_position.z;
        }
        motionFrame = GetVerticalPlatformMotionFrame(tp);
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

void ObjectBlock2Disp(task *tp)
{
    Stg37PlatformState *platform;
    f32 panelScale;
    taskwk *twp;
    taskwk *panelWork;
    twp = tp->twp;
    njPushMatrixEx();
    platform = (Stg37PlatformState *)tp->awp;
    njTranslate((void *)0, platform->base_position.x, platform->base_position.y, platform->base_position.z);
    njRotateY((void *)0, tp->twp->ang.y & 0xFF00);
    njPushMatrixEx();
    if (((s32)((((u32)(tp->twp->ang.z & 0xF000)) >> 0xCU) & 1)) == 0)
  {
        njPushMatrixEx();
        njTranslate((void *)0, 0.0f, (-tp->twp->scl.z) / 2.0f, 0.0f);
        OnControl3D(0x2400U);
        njSetTexture(&BLOCK_LOWER_TEXTURES);
        BLOCK_DRAW_SCALED_CHUNK(&BLOCK_LOWER_MODEL, 1.0f + tp->twp->scl.x);
        OffControl3D(0x2400U);
        njPopMatrixEx();
    }
    panelWork = tp->twp;
    if (((s32)((((u32)(panelWork->ang.z & 0xF00)) >> 8U) & 1)) == 0)
  {
        njTranslate((void *)0, 0.0f, panelWork->scl.z / 2.0f, 0.0f);
        OnControl3D(0x2400U);
        njSetTexture(&BLOCK_UPPER_TEXTURES);
        BLOCK_DRAW_SCALED_CHUNK(&BLOCK_UPPER_MODEL, 1.0f + tp->twp->scl.x);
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
        njRotateX((void *)0, 0x8000);
    }
    njSetTexture(BLOCK_DETAIL_TEXTURES[0]);
    BLOCK_DRAW_SCALED_CHUNK(BLOCK_DETAIL_MODEL, 1.0f + tp->twp->scl.x);
    OffControl3D(0x2400U);
    njDisableFog();
    gjSetFog();
    DrawVerticalPlatformPulse(tp, &BLOCK_VISIBLE_LEFT_MODEL, (int)(0.0f * (f32)VerticalPlatformPulsePeriod(tp)));
    DrawVerticalPlatformPulse(tp, &BLOCK_VISIBLE_RIGHT_MODEL, (int)(0.4f * ((f32)VerticalPlatformPulsePeriod(tp))));
    njEnableFog();
    gjSetFog();
    njPopMatrixEx();
    if (((s32)(((u8)tp->twp->ang.z) % 2)) == 1)
  {
        njPushMatrixEx();
        panelScale = 1.0f + tp->twp->scl.x;
        njScale((void *)0, panelScale, panelScale, panelScale);
        njCnkDrawModifierModel(&BLOCK_VISIBLE_TOP_MODEL);
        njPopMatrixEx();
    }
    njPopMatrixEx();
}
#undef BLOCK_VISIBLE_TOP_MODEL
#undef BLOCK_VISIBLE_RIGHT_MODEL
#undef BLOCK_VISIBLE_LEFT_MODEL
#undef BLOCK_DETAIL_MODEL
#undef BLOCK_UPPER_MODEL
#undef BLOCK_LOWER_MODEL
#undef BLOCK_DRAW_SCALED_CHUNK
#undef BLOCK_DETAIL_TEXTURES
#undef BLOCK_UPPER_TEXTURES
#undef BLOCK_LOWER_TEXTURES

void ObjectBlock2DispDely(task *tp)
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
        njTranslate((void *)0, 0.0f, (-tp->twp->scl.z) / 2.0f, 0.0f);
        positiveScale = 1.0f + tp->twp->scl.x;
        njScale((void *)0, positiveScale, positiveScale, positiveScale);
        DrawBlock2AnimatedModel(&BLOCK_PANEL_MODEL);
        njPopMatrixEx();
    }
    twp = tp->twp;
    secondPanelFlags = ((u32)(twp->ang.z & 0xF00)) >> 8;
    if ((s32)(secondPanelFlags & 1U) == 0)
  {
        njTranslate((void *)0, 0.0f, twp->scl.z / 2.0f, 0.0f);
        negativeScale = 1.0f + tp->twp->scl.x;
        njScale((void *)0, negativeScale, negativeScale, negativeScale);
        DrawBlock2AnimatedModel(&BLOCK_GLOW_MODEL);
    }
    njPopMatrixEx();
    njPopMatrixEx();
}
#undef BLOCK_GLOW_MODEL
#undef BLOCK_PANEL_MODEL

void ObjectBlock2ChildExec(task *tp)
{
    CCL_Entry(tp);
}




void ObjectBlock2Destroy(task *tp)
{
}


s32 VerticalPlatformPulsePeriod(task *tp)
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

void DrawVerticalPlatformPulse(task *self, NJS_CNK_MODEL *model, s32 offset)
{
    s32 period = VerticalPlatformPulsePeriod(self);
    s32 time = (int)(sa2GameState.stageFrameCount % period);
    s32 fade = (int)(VERTICAL_BLOCK_FADE_FRACTION * (float)period);
    s32 end;
    s32 holdEnd;
    s32 hold = (int)(VERTICAL_BLOCK_HOLD_FRACTION * (float)period);
    float opacity;
    if ((int)(VERTICAL_BLOCK_FADE_FRACTION * (float)period) == 0) fade = 1;
    if (hold == 0) hold = 1;
    end = offset + fade;
    if (offset <= time && time < end) {
        opacity = (float)(time - offset) / (float)fade;
        opacity *= VERTICAL_BLOCK_MAX_OPACITY;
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
                opacity *= VERTICAL_BLOCK_MAX_OPACITY;
                DrawStageChunkModulated(model, opacity, opacity, opacity, opacity);
            }
        }
    }
}

#include "src/STAGE/stg38_cannons_core_knuckles/assets/vertical_block_pulse_constants.inc"

f32 CalcBlockVerticalOffset(task *tp)
{
    taskwk *work = tp->twp;
    f32 extent = work->scl.z + (30.0f * (1.0f + work->scl.x));
    f32 displacement = extent / 2.0f;
    s32 phase = GetVerticalPlatformMotionFrame(tp);
    s32 travel = (tp->twp->ang.x & 0xFF00) >> 6;
    if (phase < travel)
        displacement = (((f32)phase) * (extent / ((f32)travel))) - displacement;
    if ((((s32)fabsf(tp->twp->scl.y)) % 2) == 1)
        return -displacement;
    return displacement;
}

/** Reads the animated texture ID from the platform model header. */
void DrawBlock2AnimatedModel(NJS_CNK_MODEL *object)
/** Draws the poison block with a texture frame that advances with stage time. */
{
    s16 *header = &object->plist[ VERTICAL_BLOCK_TEXTURE_WORD ];
    *header = ((*header) & 0xC000) | (sa2GameState.stageFrameCount % 13);
    njSetTexture(&CcPoisonTextures);
    njCnkDrawDirectModel(object);
}

s32 GetVerticalPlatformMotionFrame(task *self)
{
    s32 period;
    taskwk *work = self->twp;
    period = ((work->ang.x & 0xFF00) >> 6) + ((work->ang.x & 255) << 2);
    return ((int)(((f32)sa2GameState.stageFrameCount) + ((((f32)((work->ang.y & 255) << 8)) / 65536.0f) * ((f32)period)))) % period;
}

#include "src/STAGE/stg38_cannons_core_knuckles/assets/vertical_block_resources.inc"
