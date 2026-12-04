void PANEL_UPDATE_TRAVEL(task *owner)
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
    linked = PANEL_FIND_CONTROLLER(owner->twp->ang.z & 0xFF);
    if (linked != NULL) {
        duration = (s32)(linked->twp->scl.x - (20.0f + (0.0667f * linked->twp->scl.x)));
        segmentDuration = (f32)duration / 16.0f;
        elapsed = (s32)((f32)PANEL_CONTROLLER_FRAME(linked) - (20.0f + (0.0667f * linked->twp->scl.x)));
        soundDuration = (s32)segmentDuration;
        if (soundDuration < 15) {
            soundDuration = 15;
        }
        /* Give the looping sound its own identity within the panel task. */
        PANEL_LOOP_SOUND(owner, 0x1016, (u8 *)owner + 1,
            soundDuration, PANEL_NEAR_VOLUME, PANEL_FAR_VOLUME, PANEL_SOUND_RADIUS);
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
            PANEL_TRAVEL_DUST(owner, completedMovement + segmentMovement);
        }
        if (linked->twp->mode != 3) {
            if ((s32)fabsf((f32)owner->twp->ang.x) % 4 == 3) {
                height = 50.0f * owner->twp->scl.x;
                width = 10.0f * owner->twp->scl.x;
                angle.x = 0;
                angle.y = work->ang.y;
                angle.z = 0;
                point = work->pos;
                PANEL_YAW_OFFSET(work->ang.y, width / 2.0f, &offsetX, &offsetZ);
                point.x += offsetX;
                point.z += offsetZ;
                point.y += 2.0f;
                PANEL_EMIT_PARTICLES(&point, (4.0f + height) / 2.0f, (4.0f + width) / 2.0f, &angle,
                    4.0f, 1.0f + (1.0f / 32768.0f) * (f32)rand(), 0.1f);
                if (sa2GameState.TWO_PLAYER == 0) {
                    PANEL_SCREEN_EFFECT(owner);
                }
            }
            owner->work.f = 0.0f;
            PANEL_PLAY_SOUND(owner, 2, PANEL_NEAR_VOLUME, PANEL_FAR_VOLUME, PANEL_SOUND_RADIUS);
            PANEL_SET_MODE(owner, 0);
        }
    }
}
