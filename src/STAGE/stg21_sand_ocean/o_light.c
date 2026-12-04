#include <common/animation_phase_tasks.h>

void LightRangeExec(task *tp);
void LightAnimationDestroy(task *tp);
void DrawSwayingModel(task *tp);

void ObjectLight(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp = DrawSwayingModel;
        tp->exec = LightRangeExec;
        tp->dest = LightAnimationDestroy;
        tp->work.l = (65536.0f) * (0.000030517578125f * (f32)rand());
    }
}

void LightAnimationDestroy(task *tp)
{
}
void LightRangeExec(task *tp)
{
    if (CheckRangeOut(tp))
        return;
}

// TODO: Native rodata retains an unreferenced four-byte zero tail.
#include <common/stg21_swaying_model.h>

void DrawSwayingModel(task *owner)
{
    taskwk *work = owner->twp;
    s32 pitch;
    s32 yaw;
    u32 time = sa2GameState.stageFrameCount + (u32)owner->work.l;

    pitch = (s32)(910.0f * njSin((Angle)(time << 6)));
    yaw = (s32)(2730.0f * njSin((Angle)(time << 7)));
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    njRotateX(0, (Angle)(((u32)pitch - 6371u) ^ 0x8000u));
    njRotateY(0, yaw);
    SaveControl3D();
    SaveConstantAttr();
    OffControl3D(0x220);
    OnControl3D(0x8810);
    gjSetChunkBlendFlags(0x900);
    gjSetRenderControlMask(255, 0xA00);
    njSetTexture(&sand_ocean_hikari_chunk_model_texture_list);
    DrawUniformScaledChunkColor(&sand_ocean_hikari_chunk_model, STG21_MODEL_COLOR,
                                1.0f + owner->twp->scl.x);
    gjSetChunkBlendFlags(0x2500);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    LoadConstantAttr();
    LoadControl3D();
    njPopMatrixEx();
}
