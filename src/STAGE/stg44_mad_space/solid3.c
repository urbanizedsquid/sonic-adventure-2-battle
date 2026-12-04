#include "assets/stg44D/solid3.inc"

extern const float MadSpaceSolid3FloatValues_01[];
extern const float MadSpaceSolid3FloatValues_02[];
extern const float MadSpaceSolid3FloatValues_03[];
extern const float MadSpaceSolid3FloatValues_04[];
#define Solid3Range MadSpaceSolid3FloatValues_01[0]
#define Solid3Degrees MadSpaceSolid3FloatValues_02[0]
#define Solid3XRate MadSpaceSolid3FloatValues_03[0]
#define Solid3YRate MadSpaceSolid3FloatValues_04[0]

#include <sa2b_types.h>
#include <common/model_render_info.h>
#include <MAIN/clipped_model_api.h>
#include <MAIN/scene_draw_api.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

extern s32 mad_space_solid_model_display_state_signed_word_storage;
extern NJS_TEXLIST mad_space_scene_texture_list_26;
extern NJS_CNK_MODEL mad_space_scene_model_104;
extern ModelRenderInfo MadSpaceSolid3RenderInfo;
extern CCL_INFO mad_space_scene_collision_shapes_04[];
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
    CCL_Init(tp, mad_space_scene_collision_shapes_04, 1, 4);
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
    njSetTexture(&mad_space_scene_texture_list_26);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateEx(&work->ang, 0);
    if (mad_space_solid_model_display_state_signed_word_storage)
        ds_DrawModelClip(MadSpaceSolid3RenderInfo.cachedModel);
    else
        njCnkDrawDirectModel(&mad_space_scene_model_104);
    njPopMatrixEx();
}

const float MadSpaceSolid3FloatValues_01[] = {
ASSET_MadSpaceSolid3FloatValues_01
};
const float MadSpaceSolid3FloatValues_02[] = {
ASSET_MadSpaceSolid3FloatValues_02
};
const float MadSpaceSolid3FloatValues_03[] = {
ASSET_MadSpaceSolid3FloatValues_03
};
const float MadSpaceSolid3FloatValues_04[] = {
ASSET_MadSpaceSolid3FloatValues_04
};

#include <samt/core.h>

s32 mad_space_solid_model_display_state_signed_word_storage;
