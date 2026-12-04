#ifndef SA2B_COMMON_GROBO_CALLBACKS_H
#define SA2B_COMMON_GROBO_CALLBACKS_H

#define DEFINE_COPY_BOSS_SHADOW_TEXTURE() \
void CopyBossShadowTexture(s32 size, void *out) \
{ \
    GXSetTexCopySrc(0, 0, (u16)size, (u16)size); \
    GXSetTexCopyDst((u16)size, (u16)size, GX_TF_IA4, 0); \
    GXCopyTex(out, 1); \
    GXPixModeSync(); \
    njPopMatrixEx(); \
}

#define DEFINE_SET_GROBO_TARGET_MOTION_ENABLED() \
void SetGroboTargetMotionEnabled(task *tp, s8 enabled) \
{ \
    taskwk *work = tp->twp; \
 \
    if (!enabled) \
        work->flag |= 0x200; \
    else \
        work->flag &= ~0x200; \
}

#endif
