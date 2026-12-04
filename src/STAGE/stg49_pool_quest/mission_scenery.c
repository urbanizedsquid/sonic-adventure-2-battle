/** Placed scenery props share a display lifecycle and register collision for solid models. */
#include "src/STAGE/shared/assets/aquatic_mine/geometry/aquatic_mine_ginja_geometry.inc"

#include "samt/ninja/njtexture.h"

extern NJS_TEXLIST shared_ginja_geometry_texture_lists_4;
extern NJS_TEXLIST shared_ginja_geometry_texture_lists_5;
extern NJS_TEXLIST shared_ginja_geometry_texture_lists_6;
extern NJS_TEXLIST shared_ginja_geometry_texture_lists_7;
extern NJS_TEXLIST shared_ginja_geometry_texture_lists_8;
extern NJS_TEXLIST shared_ginja_geometry_texture_lists_9;

NJS_TEXLIST *aquatic_mine_2p_ginja_geometry_texture_list_table[7] = {
#include "assets/stg49D/aquatic_mine_2p_ginja_geometry_texture_list_table.inc"
    aquatic_mine_2p_ginja_geometry_texture_list_table_fields_0(&shared_ginja_geometry_texture_lists_4, &shared_ginja_geometry_texture_lists_5, &shared_ginja_geometry_texture_lists_6, &shared_ginja_geometry_texture_lists_7, &shared_ginja_geometry_texture_lists_8, &shared_ginja_geometry_texture_lists_9),
};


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
extern CCL_INFO AquaticMine2pSceneCollisionShapes_01[];
extern CCL_INFO AquaticMine2pSceneCollisionShapes_02[];
extern CCL_INFO AquaticMine2pSceneCollisionShapes_03[];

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
        SceneryConfigure(tp, AquaticMine2pSceneCollisionShapes_01, 2);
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
        SceneryConfigure(tp, AquaticMine2pSceneCollisionShapes_02, 1);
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
        SceneryConfigure(tp, AquaticMine2pSceneCollisionShapes_03, 2);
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

#include "assets/stg49D/scenery_display.inc"

#include <samt/core.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <MAIN/game_state.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>

void late_DrawModel(GJS_MODEL *model);

int AquaticMine2pSceneSignedWordValue_01 = ASSET_AquaticMine2pSceneSignedWordValue_01;
float AquaticMine2pSceneFloatValue_01 = ASSET_AquaticMine2pSceneFloatValue_01;
float AquaticMine2pSceneFloatValue_02 = ASSET_AquaticMine2pSceneFloatValue_02;
int AquaticMine2pSceneSignedWordValue_02 = ASSET_AquaticMine2pSceneSignedWordValue_02;
float AquaticMine2pSceneFloatValue_03 = ASSET_AquaticMine2pSceneFloatValue_03;
float AquaticMine2pSceneFloatValue_04 = ASSET_AquaticMine2pSceneFloatValue_04;
float AquaticMine2pSceneFloatValue_05 = ASSET_AquaticMine2pSceneFloatValue_05;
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
        float wave = njSin(AquaticMine2pSceneSignedWordValue_01 *
                           (sa2GameState.stageFrameCount + work->wtimer));
        float y = 1.0f + AquaticMine2pSceneFloatValue_01 * wave;
        float x = 1.0f + AquaticMine2pSceneFloatValue_02 * wave;
        njScale(0, x, y, x);
        break;
    }
    case 2: {
        float wave = njSin(AquaticMine2pSceneSignedWordValue_02 *
                           (sa2GameState.stageFrameCount + work->wtimer));
        float y = 1.0f + AquaticMine2pSceneFloatValue_03 * wave;
        float x = 1.0f + AquaticMine2pSceneFloatValue_04 * wave;
        float z = 1.0f + AquaticMine2pSceneFloatValue_05 * wave;
        njScale(0, x, y, z);
        break;
    }
    }
    late_DrawModel((GJS_MODEL *)tp->mwp);
    njPopMatrix(1);
}

const float stg49D_2_scalar_tail = 0.0f;

size_assert(CCL_INFO, 48);

CCL_INFO AquaticMine2pSceneCollisionShapes_01[2]
    __attribute__((aligned(4))) = {ASSET_AquaticMine2pSceneCollisionShapes_01};

CCL_INFO AquaticMine2pSceneCollisionShapes_02[1]
    __attribute__((aligned(4))) = {ASSET_AquaticMine2pSceneCollisionShapes_02};

CCL_INFO AquaticMine2pSceneCollisionShapes_03[2]
    __attribute__((aligned(4))) = {ASSET_AquaticMine2pSceneCollisionShapes_03};
