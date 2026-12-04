
#define Solid3Range 150.0f
#define Solid3Degrees 182.04445f
#define Solid3XRate 0.1f
#define Solid3YRate 0.8f

#include <sa2b_types.h>
#include <common/model_render_info.h>
#include <MAIN/clipped_model_api.h>
#include <MAIN/scene_draw_api.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

extern s32 Solid3VisualsReady;
extern NJS_TEXLIST mad_space_2p_sikake_20_21_model_texture_list_02;
extern NJS_CNK_MODEL mad_space_2p_sikake_46_47_model_model;
extern ModelRenderInfo mad_space_2p_sikake_46_47_model_render_info;
extern CCL_INFO mad_space_2p_sikake_46_47_model_collision_shapes_01[];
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
    CCL_Init(tp, mad_space_2p_sikake_46_47_model_collision_shapes_01, 1, 4);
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
    njSetTexture(&mad_space_2p_sikake_20_21_model_texture_list_02);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateEx(&work->ang, 0);
    if (Solid3VisualsReady)
        ds_DrawModelClip(mad_space_2p_sikake_46_47_model_render_info.cachedModel);
    else
        njCnkDrawDirectModel(&mad_space_2p_sikake_46_47_model_model);
    njPopMatrixEx();
}

#include <samt/core.h>

s32 Solid3VisualsReady;
