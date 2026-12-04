#include <MAIN/game_state.h>
#include <MAIN/scene_draw_api.h>
#include <common/task_light_api.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/task.h>

void MilumpExec(task *tp);
void MilumpDisplay(task *tp);
void MilumpSortedDisplay(task *tp);
void MilumpDestroy(task *tp);
s32 CheckRangeOut(task *tp);
void late_DrawModel(GJS_MODEL *model);
void __njColorBlendingMode(s32 target, s32 mode);
void late_DrawTexturedBillboard(const NJS_POINT3 *, s32, Angle, Angle, f32, f32, u32, s32, f32, f32);
extern GJS_OBJECT aquatic_mine_2p_milump_mitruck_models_object_02;
extern NJS_TEXLIST aquatic_mine_2p_milump_mitruck_models_texture_list_01;
extern NJS_TEXLIST aquatic_mine_2p_milump_mitruck_models_texture_list_02;
extern struct light aquatic_mine_2p_milump_mitruck_models_lighting_values[];
extern CCL_INFO aquatic_mine_2p_milump_mitruck_models_collision_shapes_01[1];

void ObjectMilump(task *tp)
{
    if (CheckRangeOut(tp))
        return;
    tp->disp = MilumpDisplay;
    tp->disp_sort = MilumpSortedDisplay;
    tp->dest = MilumpDestroy;
    tp->exec = MilumpExec;
    CCL_Init(tp, aquatic_mine_2p_milump_mitruck_models_collision_shapes_01, 1, 4);
}

void MilumpDestroy(task *tp)
{
}

void MilumpExec(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 position;
    s32 i;

    if (CheckRangeOut(tp))
        return;
    position = work->pos;
    for (i = 0; i < 2; ++i) {
        struct light *hit = TaskLightAddInfluence(aquatic_mine_2p_milump_mitruck_models_lighting_values, i, &position, 30.0f);
        if (hit)
            TaskLightRandomize(hit);
    }
    CCL_Entry(tp);
    ++work->wtimer;
}

void MilumpDisplay(task *tp)
{
    taskwk *work = tp->twp;

    njSetTexture(&aquatic_mine_2p_milump_mitruck_models_texture_list_01);
    njPushMatrix(NULL);
    njTranslate(NULL, work->pos.x, work->pos.y, work->pos.z);
    njRotateZ(NULL, work->ang.z);
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->ang.x);
    late_DrawModel(aquatic_mine_2p_milump_mitruck_models_object_02.model);
    njPopMatrix(1);
}

void MilumpSortedDisplay(task *tp)
{
    taskwk *work = tp->twp;
    u32 frame;

    njSetTexture(&aquatic_mine_2p_milump_mitruck_models_texture_list_01);
    njPushMatrix(NULL);
    njTranslate(NULL, work->pos.x, work->pos.y, work->pos.z);
    njRotateZ(NULL, work->ang.z);
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->ang.x);
    frame = sa2GameState.stageFrameCount & 15;
    njSetTexture(&aquatic_mine_2p_milump_mitruck_models_texture_list_02);
    njDisableFog();
    gjSetFog();
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    late_DrawTexturedBillboard(&aquatic_mine_2p_milump_mitruck_models_object_02.child->pos, frame, 0x4000, 0, 6.5f, 6.5f, 0xFFFFFFFF, 1, 0.0f, 0.0f);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    njEnableFog();
    gjSetFog();
    njPopMatrix(1);
}

/* Original read-only allocation retains a trailing zero word. */

const float stg49D_7_scalar_tail = 0;
