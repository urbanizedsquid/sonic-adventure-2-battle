#include <samt/core.h>
#include <MAIN/game_state.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>

extern GJS_OBJECT mad_space_mad_space_miu_models_object_02;
extern NJS_TEXLIST mad_space_mad_space_miu_models_texture_list;

void late_DrawModel(GJS_MODEL *model);
void late_DrawModelColor(GJS_MODEL *model, u32 color);
u32 InterpolatePackedColors(u32 first, u32 second, f32 amount);

void ObjectPoleDisp(task *tp)
{
    GJS_OBJECT *child;
    taskwk *work = tp->twp;
    GJS_OBJECT *model;
    int within;
    int current;
    int next;
    f32 fade;

    njSetTexture(&mad_space_mad_space_miu_models_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateX(NULL, work->ang.x);
    njRotateY(NULL, work->ang.y);
    model = &mad_space_mad_space_miu_models_object_02;
    late_DrawModel(model->model);

    within = sa2GameState.stageFrameCount % 21u;
    current = (sa2GameState.stageFrameCount / 21u) % 4u;
    next = (current + 1) % 4;
    if (current >= 3)
        current = 4 - current;
    if (next >= 3)
        next = 4 - next;

    fade = 2.0f * (0.5f - (f32)within / 21.0f);
    if (fade < 0.0f)
        fade = 0.0f;

    child = model->child;
    njPushMatrixEx();
    njTranslate(NULL, 0.0f, 10.0f * (0.35f * (f32)next) + child->pos.y, 0.0f);
    late_DrawModel(child->model);
    njPopMatrixEx();

    njTranslate(NULL, 0.0f, 10.0f * (0.35f * (f32)current) + child->pos.y, 0.0f);
    late_DrawModelColor(child->model, InterpolatePackedColors(0, 0xffffffffu, fade));
    njPopMatrixEx();
}
