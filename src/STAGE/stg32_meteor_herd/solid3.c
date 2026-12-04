#include "assets/stg32D/solid3.inc"

#include <samt/core.h>

s32 solid3_signed_word_state;




extern const float MeteorHerdSolid3FloatValues_01[];
extern const float MeteorHerdSolid3FloatValues_02[];
extern const float MeteorHerdSolid3FloatValues_03[];
extern const float MeteorHerdSolid3FloatValues_04[];
#define Solid3Range MeteorHerdSolid3FloatValues_01[0]
#define Solid3Degrees MeteorHerdSolid3FloatValues_02[0]
#define Solid3XRate MeteorHerdSolid3FloatValues_03[0]
#define Solid3YRate MeteorHerdSolid3FloatValues_04[0]

#include <sa2b_types.h>
#include <common/model_render_info.h>
#include <MAIN/clipped_model_api.h>
#include <MAIN/scene_draw_api.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

extern s32 solid3_signed_word_state;
extern NJS_TEXLIST meteor_herd_sikake_47_chunk_model_texture_list;
extern NJS_CNK_MODEL meteor_herd_sikake_47_chunk_model_model;
extern ModelRenderInfo meteor_herd_sikake_47_chunk_model_render_info;
extern CCL_INFO meteor_herd_radial_collision_collision_shapes[];
extern s32 CheckRangeOut(task *);
extern s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
extern void CreateBreakableCapture(task *);
void Solid3Exec(task *);
void Solid3Destroy(task *);
void Solid3Display(task *);

void ObjectSolid3(task *tp)
{
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp))
        return;
    tp->disp = Solid3Display;
    tp->exec = Solid3Exec;
    tp->dest = Solid3Destroy;
    work->smode = 0;
    CCL_Init(tp, meteor_herd_radial_collision_collision_shapes, 1, 4);
}



void Solid3Destroy(task *tp)
{
}

void Solid3Exec(task *tp)
{
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp))
        return;
    if (EitherPlayerWithinSphere(&work->pos, Solid3Range)) {
        if (!tp->ctp)
            CreateChildTask(0, CreateBreakableCapture, tp);
    } else if (tp->ctp) {
        FreeTask(tp->ctp);
    }
    CCL_Entry(tp);
    work->ang.x += (Angle)(Solid3Degrees * (Solid3XRate * work->scl.x));
    work->ang.y += (Angle)(Solid3Degrees * (Solid3YRate * work->scl.x));
    work->ang.z += (Angle)(Solid3Degrees * work->scl.x);
}

void Solid3Display(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture(&meteor_herd_sikake_47_chunk_model_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateEx(&work->ang, 0);
    if (solid3_signed_word_state)
        ds_DrawModelClip(meteor_herd_sikake_47_chunk_model_render_info.cachedModel);
    else
        njCnkDrawDirectModel(&meteor_herd_sikake_47_chunk_model_model);
    njPopMatrixEx();
}

const float MeteorHerdSolid3FloatValues_01[] = {
ASSET_MeteorHerdSolid3FloatValues_01
};
const float MeteorHerdSolid3FloatValues_02[] = {
ASSET_MeteorHerdSolid3FloatValues_02
};
const float MeteorHerdSolid3FloatValues_03[] = {
ASSET_MeteorHerdSolid3FloatValues_03
};
const float MeteorHerdSolid3FloatValues_04[] = {
ASSET_MeteorHerdSolid3FloatValues_04
};
