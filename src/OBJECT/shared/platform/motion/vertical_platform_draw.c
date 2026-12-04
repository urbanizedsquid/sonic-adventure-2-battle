void VerticalPlatformDraw(task *tp)
{
    VerticalPlatformState *platform;
    f32 scale;
    taskwk *work;
    taskwk *currentWork;
    const f32 firstPulseStart = 0.0f;
    const f32 secondPulseStart = 0.4f;

    work = tp->twp;
    njPushMatrixEx();
    platform = (VerticalPlatformState *)tp->awp;
    njTranslate(NULL, platform->base_position.x, platform->base_position.y, platform->base_position.z);
    njRotateY(NULL, tp->twp->ang.y & 0xFF00);
    njPushMatrixEx();
    if ((s32) (((u32) (tp->twp->ang.z & 0xF000) >> 0xCU) & 1) == 0) {
        njPushMatrixEx();
        njTranslate(NULL, 0.0f, -tp->twp->scl.z * VerticalPlatformDisplacement, 0.0f);
        OnControl3D(0x2400U);
        njSetTexture(VerticalPlatformLowerTextures);
        DrawVerticalPlatformGeometry(VerticalPlatformLowerObject, VerticalPlatformBaseScale + tp->twp->scl.x);
        OffControl3D(0x2400U);
        njPopMatrixEx();
    }
    currentWork = tp->twp;
    if ((s32) (((u32) (currentWork->ang.z & 0xF00) >> 8U) & 1) == 0) {
        njTranslate(NULL, 0.0f, currentWork->scl.z * VerticalPlatformDisplacement, 0.0f);
        OnControl3D(0x2400U);
        njSetTexture(VerticalPlatformUpperTextures);
        DrawVerticalPlatformGeometry(VerticalPlatformUpperObject, VerticalPlatformBaseScale + tp->twp->scl.x);
        OffControl3D(0x2400U);
    }
    njPopMatrixEx();
    njPopMatrixEx();
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, tp->twp->ang.y & 0xFF00);
    njPushMatrixEx();
    OnControl3D(0x2400U);
    if ((s32) ((s32) fabsf(tp->twp->scl.y) % 2) == 1) {
        njRotateX(NULL, 0x8000);
    }
    njSetTexture(VerticalPlatformCenterTextures);
    DrawVerticalPlatformGeometry(VerticalPlatformCenterObject, VerticalPlatformBaseScale + tp->twp->scl.x);
    OffControl3D(0x2400U);

    njDisableFog();
    gjSetFog();
    DrawVerticalPlatformPulse(tp, VerticalPlatformFirstPulse,
        (s32)(firstPulseStart * (f32)VerticalPlatformPulsePeriod(tp)));
    DrawVerticalPlatformPulse(tp, VerticalPlatformSecondPulse,
        (s32)(secondPulseStart * (f32)VerticalPlatformPulsePeriod(tp)));
    njEnableFog();
    gjSetFog();
    njPopMatrixEx();
    if ((s32) ((u8)tp->twp->ang.z % 2) == 1) {
        njPushMatrixEx();
        scale = VerticalPlatformBaseScale + tp->twp->scl.x;
        njScale(NULL, scale, scale, scale);
        njCnkDrawModifierModel(VerticalPlatformAccentObject);
        njPopMatrixEx();
    }
    njPopMatrixEx();
}
