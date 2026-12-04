#include "assets/stg50D/o_shut.inc"

#include <samt/core.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/c_colli.h>
#include <samt/shinobi/sg_maloc.h>
#include <set.h>
#include <MAIN/set_user_flag.h>

extern NJS_OBJECT mad_space_2p_meteor_scenery_ginja_models_object_04;
extern CCL_INFO mad_space_2p_meteor_scenery_ginja_models_collision_shapes;
extern const float MadSpace2pSceneFloatValues_11[];
extern const float MadSpace2pSceneFloatValues_12[];
extern const float MadSpace2pSceneFloatValues_13[];
extern const float MadSpace2pSceneFloatValues_14[];
void ObjectShutExec(task *);
void ObjectShutDisplay(task *);
void ObjectShutDestroy(task *);

/** Restores the shutter's hit state when its placement reloads and registers its collision. */
void ObjectShut(task *tp) {

    taskwk *work = tp->twp;

    if (CheckRangeOut(tp)) return;

    tp->mwp = syCalloc(1, sizeof(NJS_OBJECT));

    if (tp->mwp) {

        NJS_OBJECT *model;
        unsigned int flags;
        float radius;

        tp->disp = ObjectShutDisplay;
        tp->exec = ObjectShutExec;
        tp->dest = ObjectShutDestroy;
        work->mode = 0;

        *(NJS_OBJECT *)tp->mwp = mad_space_2p_meteor_scenery_ginja_models_object_04;
        model = (NJS_OBJECT *)tp->mwp;

        model->child = 0;
        model->sibling = 0;
        model->evalflags &= ~3;
        model->ang.z = 0;
        model->ang.x = 0;
        model->ang.y = work->ang.y;

        model->pos.x = work->pos.x;
        model->pos.y = work->pos.y;
        model->pos.z = work->pos.z;

        flags = 0x08000001;
        radius = MadSpace2pSceneFloatValues_11[0] + model->model->r;

        if (radius > MadSpace2pSceneFloatValues_12[0]) { } else if (radius > MadSpace2pSceneFloatValues_13[0]) flags |= 0x20000000; else if (radius > MadSpace2pSceneFloatValues_14[0]) flags |= 0x40000000; else flags |= 0x60000000;

        LandAddMobileEntry(flags, tp, model);
        CCL_Init(tp, &mad_space_2p_meteor_scenery_ginja_models_collision_shapes, 1, 4);
        if (tp->ocp) work->mode = GetSetObjectUserFlag(tp);

 }

}

const float MadSpace2pSceneFloatValues_11[] = {
ASSET_MadSpace2pSceneFloatValues_11
};

const float MadSpace2pSceneFloatValues_12[] = {
ASSET_MadSpace2pSceneFloatValues_12
};

const float MadSpace2pSceneFloatValues_13[] = {
ASSET_MadSpace2pSceneFloatValues_13
};

const float MadSpace2pSceneFloatValues_14[] = {
ASSET_MadSpace2pSceneFloatValues_14
};

#include <OBJECT/gc_mobile_land_api.h>
#include <samt/ninja/gjmodel.h>
#include <samt/shinobi/sg_maloc.h>

void SetConditionFlag(task *tp, s8 mode);

void ObjectShutDestroy(task *tp)
{
    taskwk *work = tp->twp;

    if (tp->ocp)
        SetConditionFlag(tp, work->mode);

    if (((GJS_OBJECT *)tp->mwp)->model)
        LandRemoveMobileEntry(tp, tp->mwp);

    syFree(tp->mwp);
    tp->mwp = NULL;
}

const float MadSpace2pSceneFloatValues_15[] = {
ASSET_MadSpace2pSceneFloatValues_15
};

#include <MAIN/c_colli_local.h>
#include <MAIN/stage_status_local.h>

s32 EitherPlayerWithinSphere(const NJS_POINT3 *position, f32 radius);
extern NJS_OBJECT mad_space_2p_meteor_scenery_ginja_models_object_04;
extern const f32 MadSpace2pSceneFloatValues_15[];

/** Awards points on the shutter's first hit and clears its nearby-player flag after the hit. */
void ObjectShutExec(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp))
        return;

    if (work->mode == 0) {
        ((NJS_OBJECT *)tp->mwp)->model = mad_space_2p_meteor_scenery_ginja_models_object_04.model;
        if (CCL_SearchHitKindTask(tp, 19)) {
            work->mode = 1;
            AddScore(20);
        }
    }

    if (EitherPlayerWithinSphere(&work->pos, MadSpace2pSceneFloatValues_15[0]) && work->mode == 0)
        work->flag |= 256;
    else
        work->flag &= ~256;

    CCL_Entry(tp);
}



#include <MAIN/late_model_draw_local.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/task.h>

s32 CheckRangeOut(task *tp);
f32 CapturePeriodicScalar(u32 period, s32 threshold, s32 window);
u32 InterpolatePackedColors(u32 first, u32 second, f32 amount);
void ObjectSlExec(task *tp);
void ObjectSlDisp(task *tp);
void ClippedSceneryDestroy(task *tp);

extern NJS_TEXLIST mad_space_2p_meteor_scenery_ginja_models_texture_list;
extern GJS_OBJECT mad_space_2p_meteor_scenery_ginja_models_object_03;
extern GJS_OBJECT mad_space_2p_meteor_scenery_ginja_models_object_01;
extern GJS_OBJECT mad_space_2p_meteor_scenery_ginja_models_object_02;
extern CCL_INFO mad_space_2p_clipped_environment_models_collision_shapes[];

void ObjectShutDisplay(task *tp)
{
    taskwk *work = tp->twp;
    u32 firstColor;
    u32 secondColor;

    if (work->mode == 0) {
        firstColor = InterpolatePackedColors(0xFF101010, 0xFFFFFFFF, CapturePeriodicScalar(38, 20, 6));
        secondColor = InterpolatePackedColors(0xFF101010, 0xFFFFFFFF, CapturePeriodicScalar(30, 15, 5));

        njSetTexture(&mad_space_2p_meteor_scenery_ginja_models_texture_list);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(NULL, work->ang.y);

        njPushMatrixEx();
        late_DrawModel(mad_space_2p_meteor_scenery_ginja_models_object_03.model);
        njTranslateEx(&mad_space_2p_meteor_scenery_ginja_models_object_01.pos);
        late_DrawModelColor(mad_space_2p_meteor_scenery_ginja_models_object_01.model, firstColor);
        njPopMatrixEx();

        njPushMatrixEx();
        njTranslateEx(&mad_space_2p_meteor_scenery_ginja_models_object_02.pos);
        late_DrawModelColor(mad_space_2p_meteor_scenery_ginja_models_object_02.model, secondColor);
        njPopMatrixEx();

        njPushMatrixEx();
        njPopMatrix(2);
    }
}

#include "src/STAGE/stg50_mad_space_2p/assets/meteor_scenery_ginja_models.inc"
