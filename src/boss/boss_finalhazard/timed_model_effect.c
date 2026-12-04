#include "assets/Boss_Last2D/timed_model_effect.inc"

#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <include/MAIN/chunk_texture_animation.h>

#define MATERIAL_UV_STREAM(blocks, frames) (blocks), (frames)
#define MATERIAL_UV_BLOCK(plist_halfword_offset, vertices) (plist_halfword_offset), (vertices)
#define MATERIAL_UV(u, v) (u), (v)

s16 timed_model_effect_signed_halfword[374] = {
ASSET_timed_model_effect_signed_halfword
};

ChunkMaterialAnimationGC BossLast2TimedModelEffectChunkMaterialAnimation = {
#include "assets/Boss_Last2D/BossLast2TimedModelEffectChunkMaterialAnimation.inc"
    BossLast2TimedModelEffectChunkMaterialAnimation_fields_0(NULL, (const ChunkAnimationKeys *)timed_model_effect_signed_halfword, NULL, NULL, NULL)
};

#undef MATERIAL_UV
#undef MATERIAL_UV_BLOCK
#undef MATERIAL_UV_STREAM

#include <MAIN/game_state.h>
#include <MAIN/sound_voice_api.h>
#include <include/MAIN/chunk_texture_animation.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>

extern NJS_TEXLIST boss_last2_timed_effect_texture_registry_texture_list;
extern NJS_CNK_MODEL boss_last2_timed_effect_and_pursuit_models_model_01;
extern ChunkMaterialAnimationGC BossLast2TimedModelEffectChunkMaterialAnimation;
NJS_POINT3 BossLast2TimedModelEffectPositions = {
ASSET_BossLast2TimedModelEffectPositions
};

s8 SE_CallTimed(s32 tone, const void *owner, s32 priority, s32 volume, s16 timer);
void DrawChunkModelColorMultiply(NJS_CNK_MODEL *model, u32 color);

void BL2TimedEffectExec(task *tp)
{
    taskwk *work = tp->twp;
    s8 volume;

    if (!sa2GameState.timeStopMask) {
        if ((s8)sa2GameState.minutes == 2) {
            volume = (s8)(40.0f * (0.00833f * (s8)sa2GameState.seconds));
            SE_CallTimed(13, tp, 1, 0, 2);
            SE_SetVoiceVolume(tp, 13, volume);
        } else if ((s8)sa2GameState.minutes == 3) {
            /* Each phase has a separate sound owner within this task. */
            work->scl.y = 0.5f;
            work->scl.y += 0.00833f * (s8)sa2GameState.seconds;
            work->scl.z = work->scl.y;
            work->scl.x = 1.0f + 3.0f * work->scl.y;
            volume = (s8)(40.0f + 40.0f * work->scl.y);
            SE_CallTimed(13, (u8 *)tp + 1, 1, 0, 2);
            SE_SetVoiceVolume((u8 *)tp + 1, 13, volume);
        } else if ((s8)sa2GameState.minutes >= 4) {
            work->scl.y = 1.0f;
            work->scl.z = work->scl.y;
            work->scl.x = 4.0f;
            SE_CallTimed(13, (u8 *)tp + 2, 1, 0, 2);
            SE_SetVoiceVolume((u8 *)tp + 2, 13, 80);
        }
    }
}

void BL2TimedEffectDisp(task *tp)
{
    taskwk *work = tp->twp;
    u32 color;
    if (work->scl.z <= 0.0f)
        return;

    njSetTexture(&boss_last2_timed_effect_texture_registry_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateZ(NULL, work->ang.z - 0x3000);
    njRotateX(NULL, work->ang.x);
    njRotateY(NULL, work->ang.y);
    njScale(NULL, work->scl.x, work->scl.x, work->scl.x);
    AnimateChunkMaterial(&boss_last2_timed_effect_and_pursuit_models_model_01, &BossLast2TimedModelEffectChunkMaterialAnimation, sa2GameState.stageFrameCount & 0xFFF);
    color = ((u32)(s8)(s32)(255.0f * work->scl.z) << 24) + 0xFFFFFF;
    DrawChunkModelColorMultiply(&boss_last2_timed_effect_and_pursuit_models_model_01, color);
    njPopMatrixEx();
}



void BL2TimedEffectDestroy(task *tp)
{
}


task *CreateBL2TimedEffect(task *parent, NJS_POINT3 *position)
{
    task *tp;
    taskwk *work;
    if (!parent)
        return NULL;
    tp = CreateChildTask(IM_TWK, BL2TimedEffectExec, parent);
    if (!tp)
        return NULL;
    work = tp->twp;
    tp->disp_dely = BL2TimedEffectDisp;
    tp->dest = BL2TimedEffectDestroy;
    if (position)
        work->pos = *position;
    else
        work->pos = BossLast2TimedModelEffectPositions;
    work->scl.z = -1.0f;
    work->scl.y = 0.0f;
    work->scl.x = 1.0f;
    return tp;
}
