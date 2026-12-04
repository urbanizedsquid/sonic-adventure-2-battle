/** Placed light sprites with stage-specific textures, scale and orientation. */
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <set.h>

void RivalEffectSpriteExec(task *tp);
void RivalEffectSpriteDispSort(task *tp);
void ObjectLighteffDest(task *tp);

void ObjectLighteff(task *tp)
{
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp))
        return;
    tp->exec = RivalEffectSpriteExec;
    tp->disp_sort = RivalEffectSpriteDispSort;
    tp->dest = ObjectLighteffDest;
    work->smode = 0;
}



void ObjectLighteffDest(task *tp)
{
}



#include <MAIN/game_state.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <stdlib.h>

void __njColorBlendingMode(int side, int mode);
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
void njDrawTexture3DEx(const NJS_TEXTURE_VTX *vertices, s32 count, s32 flags);

static_assert(offsetof(Sa2GameState, stageFrameCount) == 0x7C);
extern NJS_TEXLIST knuckles_vs_rouge_arena_effect_models_texture_list;
void RivalEffectSpriteDispSort(task *tp)
{
    taskwk *work = tp->twp;
    float u0;
    float u1;
    float v0;
    float v1;


    int unused_above[3];
    NJS_TEXTURE_VTX vertices[4];
    int unused_below;
    if (work->mode) {
        u0 = 1;
        u1 = 0;
    } else {
        u1 = 1;
        u0 = 0;
    }
    if (work->btimer) {
        v0 = 1;
        v1 = 0;
    } else {
        v1 = 1;
        v0 = 0;
    }
    vertices[0].x = -work->scl.x;
    vertices[0].y = -work->scl.y;
    vertices[0].z = 0;
    vertices[0].col = -1;
    vertices[0].u = u0;
    vertices[0].v = v0;
    vertices[1].x = -work->scl.x;
    vertices[1].y = work->scl.y;
    vertices[1].z = 0;
    vertices[1].col = -1;
    vertices[1].u = u0;
    vertices[1].v = v1;
    vertices[2].x = work->scl.x;
    vertices[2].y = -work->scl.y;
    vertices[2].z = 0;
    vertices[2].col = -1;
    vertices[2].u = u1;
    vertices[2].v = v0;
    vertices[3].x = work->scl.x;
    vertices[3].y = work->scl.y;
    vertices[3].z = 0;
    vertices[3].col = -1;
    vertices[3].u = u1;
    vertices[3].v = v1;
    njSetTexture(&knuckles_vs_rouge_arena_effect_models_texture_list);
    njSetTextureNum(work->smode);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    njDisableFog();
    gjSetFog();
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateEx(&work->ang, 0);
    njDrawTexture3DEx(vertices, 4, 1);
    njPopMatrixEx();
    njEnableFog();
    gjSetFog();
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
}

#include <samt/core.h>
#include <samt/sonic/task.h>
const float KnucklesVsRougeRivalEffectSpriteFloatValues_01[] = {
#include "assets/stg33D/KnucklesVsRougeRivalEffectSpriteFloatValues_01.inc"
};
const float KnucklesVsRougeRivalEffectSpriteFloatValues_02[] = {
#include "assets/stg33D/KnucklesVsRougeRivalEffectSpriteFloatValues_02.inc"
};
const float KnucklesVsRougeRivalEffectSpriteFloatValues_03[] = {
#include "assets/stg33D/KnucklesVsRougeRivalEffectSpriteFloatValues_03.inc"
};
void RivalEffectSpriteExec(task *tp)
{
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp))
        return;
    if (sa2GameState.stageFrameCount & 1) {
        work->smode =
            (int)(KnucklesVsRougeRivalEffectSpriteFloatValues_01[0] * (KnucklesVsRougeRivalEffectSpriteFloatValues_02[0] * (float)rand())) %
            3;
        if (KnucklesVsRougeRivalEffectSpriteFloatValues_02[0] * (float)rand() < KnucklesVsRougeRivalEffectSpriteFloatValues_03[0])
            work->mode = 1;
        else
            work->mode = 0;
        if (KnucklesVsRougeRivalEffectSpriteFloatValues_02[0] * (float)rand() < KnucklesVsRougeRivalEffectSpriteFloatValues_03[0])
            work->btimer = 1;
        else
            work->btimer = 0;
    }
}
