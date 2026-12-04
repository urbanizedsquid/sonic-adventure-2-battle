/** Shootable arena signal with bounce and smoke effects. */
#include "assets/stg20D/rolling_fixture.inc"

#include <include/STAGE/stg20_tails_vs_eggman_1/objects.h>

void ObjectSignal(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp))
        return;

    tp->disp = ObjectSignalDisp;
    tp->exec = ObjectSignalExec;
    tp->dest = SignalDestroy;
    CCL_Init(tp, eggman_tails_arena_scenery_geometry_and_models_collision_shapes_1, 1, 4);

    if (tp->ocp)
        work->mode = GetSetObjectUserFlag(tp);
}

void SignalDestroy(task *tp)
{
    taskwk *twp = tp->twp;
    if (tp->ocp)
        SetConditionFlag(tp, (unsigned char)twp->mode);
    tp->fwp = 0;
    tp->awp = 0;
}

/** Lets a bullet hit knock the signal into a bouncing, smoking state and awards points. */
void ObjectSignalExec(task *task)
{
    taskwk *work = task->twp;
    if (!CheckRangeOut(task)) {
        if (work->mode == 0 && CCL_GetBulletHitTask(task)) {
            work->mode = 1;
            AddScore(20);
            SE_CallAtPoint(3, 0, 0, 0, &work->pos);
        }
        if (work->mode) {
            task->awp_value = 0.99f * task->awp_value + tails_vs_eggman_1_rolling_fixture_acceleration;
            task->fwp_float += task->awp_value;
            if (task->fwp_float > 1.0f) {
                task->fwp_float = 1.0f;
                task->awp_value = 0.7f * -fabsf(task->awp_value);
            }
            if (task->fwp_float < 0.0f) {
                task->fwp_float = 0.0f;
                task->awp_value = 0.7f * fabsf(task->awp_value);
            }
            if (work->mode < 60) {
                if (0.000030517578125f * (float)rand() < 0.3f) {
                    NJS_VECTOR direction;
                    NJS_VECTOR point;
                    point.x = 0.0f;
                    point.y = 26.0f;
                    point.z = 0.0f;
                    direction.x = 0.0f;
                    direction.y = 1.0f;
                    direction.z = 0.0f;
                    njPushMatrixEx();
                    njUnitMatrix(0);
                    njTranslateV(0, &work->pos);
                    njRotateY(0, work->ang.y);
                    njCalcPoint(0, &point, &point);
                    njPopMatrixEx();
                    CreateVerticalGravitySmokeParticle(
                        &point, &direction, 2.0f + 6.0f * (0.000030517578125f * (float)rand()),
                        3.0f);
                }
                ++work->mode;
            }
        }
        CCL_Entry(task);
    }
}

void ObjectSignalDisp(task *task)
{
    taskwk *work = task->twp;
    GJS_OBJECT *object;
    int highlight;
    njSetTexture(&eggman_tails_rolling_fixture_texture_list);
    object = &eggman_tails_arena_scenery_geometry_and_models_geometry_object_2;
    njPushMatrix(0);
    njTranslateV(0, &work->pos);
    njRotateY(0, work->ang.y);
    if (work->mode) {
        float tilt = task->fwp_float * tails_vs_eggman_1_rolling_fixture_tilt_scale;
        njRotateX(0, (int)(182.04445f * -tilt));
        njRotateZ(0, (int)(182.04445f * (0.5f * -tilt)));
    }
    late_DrawModel(object->model);
    object = object->child;
    njTranslateV(0, &object->pos);
    highlight = 0;
    if (work->mode == 0 && sa2GameState.stageFrameCount % 40 < 20)
        highlight = 1;
    late_DrawModelColor(object->model, highlight ? -1 : 0xFF808080);
    njPopMatrix(1);
}

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"

char eggman_tails_miu32_wb002_label_2[12] __attribute__((aligned(32))) = "miu32_wb002";

char eggman_tails_pr128_28_label_3[9] __attribute__((aligned(4))) = "pr128_28";

char eggman_tails_pr32_1_label_3[7] __attribute__((aligned(4))) = "pr32_1";

char eggman_tails_pr64_11_label_3[8] __attribute__((aligned(4))) = "pr64_11";

char eggman_tails_pr64_21_label_3[8] __attribute__((aligned(4))) = "pr64_21";

char eggman_tails_pr_3kage32_label_5[11] __attribute__((aligned(4))) = "pr_3kage32";

NJS_TEXNAME eggman_tails_rolling_fixture_texture_list_names[6] = {
#include "assets/stg20D/eggman_tails_rolling_fixture_texture_list_names.inc"
    {eggman_tails_rolling_fixture_texture_list_names_fields_0(eggman_tails_miu32_wb002_label_2)},
    {eggman_tails_rolling_fixture_texture_list_names_fields_1(eggman_tails_pr128_28_label_3)},
    {eggman_tails_rolling_fixture_texture_list_names_fields_2(eggman_tails_pr32_1_label_3)},
    {eggman_tails_rolling_fixture_texture_list_names_fields_3(eggman_tails_pr64_11_label_3)},
    {eggman_tails_rolling_fixture_texture_list_names_fields_4(eggman_tails_pr64_21_label_3)},
    {eggman_tails_rolling_fixture_texture_list_names_fields_5(eggman_tails_pr_3kage32_label_5)},
};

NJS_TEXLIST eggman_tails_rolling_fixture_texture_list = {
#include "assets/stg20D/eggman_tails_rolling_fixture_texture_list.inc"
    eggman_tails_rolling_fixture_texture_list_fields_0(
        eggman_tails_rolling_fixture_texture_list_names)};

NJS_POINT3 eggman_tails_rolling_fixture_points[4] = {ASSET_eggman_tails_rolling_fixture_points};

Uint32 eggman_tails_arena_scenery_geometry_and_models_geometry_object_1_model_vertex_arrays_2_components
    [4] = {
        ASSET_eggman_tails_arena_scenery_geometry_and_models_geometry_object_1_model_vertex_arrays_2_components};

NJS_TEX eggman_tails_rolling_fixture_textures[4] = {ASSET_eggman_tails_rolling_fixture_textures};

GJS_ARRAY eggman_tails_arena_scenery_geometry_and_models_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg20D/eggman_tails_arena_scenery/geometry_and_models_geometry_object_1_model_vertex_arrays.inc"
    geometry_and_models_geometry_object_1_model_vertex_arrays_fields_0(
        eggman_tails_rolling_fixture_points,
        eggman_tails_arena_scenery_geometry_and_models_geometry_object_1_model_vertex_arrays_2_components,
        eggman_tails_rolling_fixture_textures),
};

GJS_MATERIAL eggman_tails_rolling_fixture_geometry_materials[10] = {
    ASSET_eggman_tails_rolling_fixture_geometry_materials};
