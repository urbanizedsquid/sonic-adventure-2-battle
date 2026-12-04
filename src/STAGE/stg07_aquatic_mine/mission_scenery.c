/** Placed scenery props share a display lifecycle and register collision for solid models. */

#include <samt/core.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/task.h>

extern GJS_MODEL shared_ginja_geometry_ginja_models_14;
extern GJS_MODEL shared_ginja_geometry_ginja_models_13;
extern GJS_MODEL shared_ginja_geometry_ginja_models_12;
extern GJS_MODEL shared_ginja_geometry_ginja_models_11;
extern GJS_MODEL shared_ginja_geometry_ginja_models_9;
extern GJS_MODEL shared_ginja_geometry_ginja_models_10;
extern NJS_TEXLIST shared_ginja_geometry_texture_lists_9;
extern NJS_TEXLIST shared_ginja_geometry_texture_lists_8;
extern NJS_TEXLIST shared_ginja_geometry_texture_lists_7;
extern NJS_TEXLIST shared_ginja_geometry_texture_lists_6;
extern NJS_TEXLIST shared_ginja_geometry_texture_lists_4;
extern NJS_TEXLIST shared_ginja_geometry_texture_lists_5;
extern CCL_INFO aquatic_mine_truck_collision[];
extern CCL_INFO aquatic_mine_lattice_collision[];
extern CCL_INFO aquatic_mine_fence_collision[];

s32 CheckRangeOut(task *tp);
void SceneryConfigure(task *tp, CCL_INFO *collision, s32 count);
void SceneryDestroy(task *tp);
void GoalFenceUpdate(task *tp);
void SceneryDisplay(task *tp);

void ObjectMitruckp(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->mwp = (motionwk *)&shared_ginja_geometry_ginja_models_14;
        tp->fwp = (forcewk *)&shared_ginja_geometry_texture_lists_9;
        SceneryConfigure(tp, aquatic_mine_truck_collision, 2);
    }
}

void ObjectMikusa(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        tp->mwp = (motionwk *)&shared_ginja_geometry_ginja_models_13;
        tp->fwp = (forcewk *)&shared_ginja_geometry_texture_lists_8;
        work->smode = 3;
        SceneryConfigure(tp, NULL, 0);
    }
}

void ObjectMilatti(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->mwp = (motionwk *)&shared_ginja_geometry_ginja_models_12;
        tp->fwp = (forcewk *)&shared_ginja_geometry_texture_lists_7;
        SceneryConfigure(tp, aquatic_mine_lattice_collision, 1);
    }
}

void ObjectMirail(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        tp->mwp = (motionwk *)&shared_ginja_geometry_ginja_models_11;
        tp->fwp = (forcewk *)&shared_ginja_geometry_texture_lists_6;
        work->smode = 3;
        SceneryConfigure(tp, NULL, 0);
    }
}

void ObjectMiring(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->mwp = (motionwk *)&shared_ginja_geometry_ginja_models_9;
        tp->fwp = (forcewk *)&shared_ginja_geometry_texture_lists_4;
        SceneryConfigure(tp, NULL, 0);
    }
}

void ObjectMifence(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->mwp = (motionwk *)&shared_ginja_geometry_ginja_models_10;
        tp->fwp = (forcewk *)&shared_ginja_geometry_texture_lists_5;
        SceneryConfigure(tp, aquatic_mine_fence_collision, 2);
    }
}

void SceneryConfigure(task *tp, CCL_INFO *collision, s32 count)
{
    tp->disp = SceneryDisplay;
    tp->exec = GoalFenceUpdate;
    tp->dest = SceneryDestroy;
    if (collision) {
        CCL_Init(tp, collision, count, CID_OBJECT);
    }
}

void SceneryDestroy(task *tp)
{
    tp->fwp = NULL;
    tp->mwp = NULL;
}

void GoalFenceUpdate(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp) && work->cwp) {
        CCL_Entry(tp);
    }
}

/** Aquatic Mine's scenery and the camera-dependent visibility rules used to draw it. */
#include <samt/core.h>
#include <MAIN/game_state.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>

void late_DrawModel(GJS_MODEL *model);

extern int aquatic_mine_ginja_geometry_signed_words_1;
extern int aquatic_mine_ginja_geometry_signed_words_2;
extern float aquatic_mine_scenery_mode_one_vertical_wave_amplitude;
extern float aquatic_mine_scenery_mode_one_horizontal_wave_amplitude;
extern float aquatic_mine_scenery_mode_two_vertical_wave_amplitude;
extern float aquatic_mine_scenery_mode_two_x_wave_amplitude;
extern float aquatic_mine_scenery_display_float_minus_zero;
void SceneryDisplay(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture((NJS_TEXLIST *)tp->fwp);
    njPushMatrix(0);
    njTranslateV(0, &work->pos);
    if (work->smode) {
        njRotateZ(0, work->ang.z);
        njRotateY(0, work->ang.y);
        njRotateX(0, work->ang.x);
    } else
        njRotateY(0, work->ang.y);
    switch (work->mode) {
    case 1: {
        float wave = njSin(aquatic_mine_ginja_geometry_signed_words_1 *
                           (sa2GameState.stageFrameCount + work->wtimer));
        float y = 1.0f + aquatic_mine_scenery_mode_one_vertical_wave_amplitude * wave;
        float x = 1.0f + aquatic_mine_scenery_mode_one_horizontal_wave_amplitude * wave;
        njScale(0, x, y, x);
        break;
    }
    case 2: {
        float wave = njSin(aquatic_mine_ginja_geometry_signed_words_2 *
                           (sa2GameState.stageFrameCount + work->wtimer));
        float y = 1.0f + aquatic_mine_scenery_mode_two_vertical_wave_amplitude * wave;
        float x = 1.0f + aquatic_mine_scenery_mode_two_x_wave_amplitude * wave;
        float z = 1.0f + aquatic_mine_scenery_display_float_minus_zero * wave;
        njScale(0, x, y, z);
        break;
    }
    }
    late_DrawModel((GJS_MODEL *)tp->mwp);
    njPopMatrix(1);
}

const float stg07D_2_scalar_tail = 0.0f;
