/** Prison Lane panels and goal fences with local animation and collision callbacks. */
#include "src/STAGE/stg09_prison_lane/assets/ginja_ig013_ig015_models.inc"

#include <include/STAGE/stg09_prison_lane/contact_runtime.h>

static_assert(sizeof(NJS_OBJECT) == sizeof(GC_LAUNCH_OBJECT));

void ObjectPanel(task *tp)
{
    StagePanelInstall(tp, &prison_lane_ginja_ig013_ig015_models_texture_list_3,
                      prison_lane_ginja_ig013_ig015_models_geometry_object.model, NULL, 0,
                      (GC_LAUNCH_OBJECT *)&prison_lane_ginja_ig013_ig015_models_object, 6);
}

#include "assets/stg09D/ig013_ig015_scenery.inc"

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <set.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/gjmodel.h>
#include <MAIN/game_state.h>
extern float prison_lane_fence_mode1_vertical_wave_amplitude;
extern float prison_lane_fence_mode1_horizontal_wave_amplitude;
extern float prison_lane_fence_mode2_vertical_wave_amplitude;
extern float prison_lane_fence_mode2_x_wave_amplitude;
extern float prison_lane_goal_fence_animated_display_float_minus_zero;
extern const float prison_lane_ig013_ig015_scenery_parameters[];
extern GJS_MODEL prison_lane_ginja_ig013_ig015_models_geometry_model_2;
extern GJS_MODEL prison_lane_ginja_ig013_ig015_models_geometry_model_1;
extern NJS_TEXLIST prison_lane_ginja_ig013_ig015_models_texture_list_2;
extern NJS_TEXLIST prison_lane_ginja_ig013_ig015_models_texture_list_1;
extern CCL_INFO prison_lane_ginja_ig013_ig015_models_collision_shapes_1[1];
extern CCL_INFO prison_lane_ginja_ig013_ig015_models_collision_shapes_2[3];

void GoalFenceInstall(task *tp, CCL_INFO *collision, s32 count);
void IgSceneryDestructor(task *tp);
void GoalFenceUpdate(task *tp);
void GoalFenceAnimatedDisplay(task *tp);
void GoalFenceDisplay(task *tp);

void ObjectFences(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->mwp = (motionwk *)&prison_lane_ginja_ig013_ig015_models_geometry_model_2;
        tp->fwp = (forcewk *)&prison_lane_ginja_ig013_ig015_models_texture_list_2;
        GoalFenceInstall(tp, prison_lane_ginja_ig013_ig015_models_collision_shapes_1, 1);
    }
}

void ObjectFencel(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->mwp = (motionwk *)&prison_lane_ginja_ig013_ig015_models_geometry_model_1;
        tp->fwp = (forcewk *)&prison_lane_ginja_ig013_ig015_models_texture_list_1;
        GoalFenceInstall(tp, prison_lane_ginja_ig013_ig015_models_collision_shapes_2, 3);
    }
}

void GoalFenceInstall(task *tp, CCL_INFO *collision, s32 count)
{
    taskwk *work = tp->twp;

    if (!work->mode && !work->smode)
        tp->disp = GoalFenceDisplay;
    else
        tp->disp = GoalFenceAnimatedDisplay;
    tp->exec = GoalFenceUpdate;
    tp->dest = IgSceneryDestructor;

    if (collision)
        CCL_Init(tp, collision, count, 4);
}

void IgSceneryDestructor(task *tp)
{
    tp->fwp = NULL;
    tp->mwp = NULL;
}

void GoalFenceUpdate(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp) && work->cwp)
        CCL_Entry(tp);
}

void GoalFenceAnimatedDisplay(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture((NJS_TEXLIST *)tp->fwp);
    njPushMatrix(0);
    njTranslateV(0, &work->pos);
    if (work->smode == 4) {
        njRotateZ(0, work->ang.z);
        njRotateX(0, work->ang.x);
        njRotateY(0, work->ang.y);
    } else
        njRotateY(0, work->ang.y);
    switch (work->mode) {
    case 1: {
        float wave = njSin(prison_lane_ginja_ig013_ig015_models_signed_words_1 *
                           (sa2GameState.stageFrameCount + work->wtimer));
        float y = prison_lane_ig013_ig015_scenery_parameters[0] +
                  prison_lane_fence_mode1_vertical_wave_amplitude * wave;
        float x = prison_lane_ig013_ig015_scenery_parameters[0] +
                  prison_lane_fence_mode1_horizontal_wave_amplitude * wave;
        njScale(0, x, y, x);
        break;
    }
    case 2: {
        float wave = njSin(prison_lane_ginja_ig013_ig015_models_signed_words_2 *
                           (sa2GameState.stageFrameCount + work->wtimer));
        float y = prison_lane_ig013_ig015_scenery_parameters[0] +
                  prison_lane_fence_mode2_vertical_wave_amplitude * wave;
        float x = prison_lane_ig013_ig015_scenery_parameters[0] +
                  prison_lane_fence_mode2_x_wave_amplitude * wave;
        float z = prison_lane_ig013_ig015_scenery_parameters[0] +
                  prison_lane_goal_fence_animated_display_float_minus_zero * wave;
        njScale(0, x, y, z);
        break;
    }
    }
    if (work->mode == 3) {
        OnControl3D(0x2400);
        late_DrawModel((GJS_MODEL *)tp->mwp);
        OffControl3D(0x2400);
    } else
        late_DrawModel((GJS_MODEL *)tp->mwp);
    njPopMatrix(1);
}

void GoalFenceDisplay(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture((NJS_TEXLIST *)tp->fwp);
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    late_DrawModel((GJS_MODEL *)tp->mwp);
    njPopMatrix(1);
}


const float prison_lane_ig013_ig015_scenery_parameters[] = {
    ASSET_prison_lane_ig013_ig015_scenery_parameters};
