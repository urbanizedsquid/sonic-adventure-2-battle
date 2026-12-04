
#include "assets/stg53D/sqrtf.inc"

__declspec(weak) float sqrtf(float x)
{
    if (x > 0.0f) {
        double r = __frsqrte(x);
        volatile float result;
        r = 0.5 * r * (3.0 - x * (r * r));
        r = 0.5 * r * (3.0 - x * (r * r));
        r = 0.5 * r * (3.0 - x * (r * r));
        result = (float)(x * r);
        return result;
    }
    return x;
}


__declspec(weak) float fabsf(float x)
{
    return  __fabsf ( x );
}


#include <common/mobile_land_destroy.h>

s32 CheckRangeOut(task *tp);
void ObjectGateExec(task *tp);
void ObjectGateDisp(task *tp);
void DestroyMobileLandModel(task *tp);
extern NJS_OBJECT cosmic_wall_2p_meteor_miu_models_object_03;
extern const float CosmicWall2pSceneFloatValues_01[];
extern const float CosmicWall2pSceneFloatValues_02[];
extern const float CosmicWall2pSceneFloatValues_03[];
extern const float CosmicWall2pSceneFloatValues_04[];

void ObjectGate(task *object)
{

    taskwk *work = object->twp;

    if (CheckRangeOut(object))
        return;

    object->mwp = syCalloc(1, sizeof(NJS_OBJECT));

    if (object->mwp) {

        NJS_OBJECT *model;
        unsigned int flags;
        float radius;

        object->disp = ObjectGateDisp;
        object->exec = ObjectGateExec;
        object->dest = DestroyMobileLandModel;
        work->mode = 0;

        *(NJS_OBJECT *)object->mwp = cosmic_wall_2p_meteor_miu_models_object_03;
        model = (NJS_OBJECT *)object->mwp;

        model->child = 0;
        model->sibling = 0;
        model->evalflags &= ~3;
        model->ang.x = model->ang.z = 0;
        model->ang.y = work->ang.y;

        model->pos.x = work->pos.x;
        model->pos.y = work->pos.y;
        model->pos.z = work->pos.z;

        flags = 1;
        radius = CosmicWall2pSceneFloatValues_01[0] + model->model->r;

        if (radius > CosmicWall2pSceneFloatValues_02[0]) {
        } else if (radius > CosmicWall2pSceneFloatValues_03[0])
            flags |= 0x20000000;
        else if (radius > CosmicWall2pSceneFloatValues_04[0])
            flags |= 0x40000000;
        else
            flags |= 0x60000000;

        LandAddMobileEntry(flags, object, model);
    }
}

const float CosmicWall2pSceneFloatValues_01[] = {ASSET_CosmicWall2pSceneFloatValues_01};

const float CosmicWall2pSceneFloatValues_02[] = {ASSET_CosmicWall2pSceneFloatValues_02};

const float CosmicWall2pSceneFloatValues_03[] = {ASSET_CosmicWall2pSceneFloatValues_03};

const float CosmicWall2pSceneFloatValues_04[] = {ASSET_CosmicWall2pSceneFloatValues_04};

#include <common/mobile_land_destroy.h>


    void DestroyMobileLandModel(task *tp)
    {
        if (((NJS_OBJECT *)tp->mwp)->model)
            LandRemoveMobileEntry(tp, tp->mwp);
        syFree(tp->mwp);
        tp->mwp = NULL;
    }

#include "assets/stg53D/o_gate.inc"

#include <OBJECT/stg53_bss_public_records_gc.h>
#include <samt/core.h>
#include <samt/sonic/task.h>
extern int EitherPlayerWithinSphere(NJS_POINT3 *, float);
extern void SE_CallV2_Timer(int, task *, int, short, int, NJS_POINT3 *);
extern int cosmic_wall_2p_meteor_miu_models_signed_word;
extern const float CosmicWall2pSceneFloatValues_05[];
extern const float CosmicWall2pSceneFloatValues_06[];
/** Animates the gate for its linked rail platform and plays its sound while the gate is present. */
void ObjectGateExec(task *object)
{
    taskwk *work = object->twp;
    if (CheckRangeOut(object))
        return;
    if (work->scl.x >= CosmicWall2pSceneFloatValues_05[0]) {
        object->work.l -= cosmic_wall_2p_meteor_miu_models_signed_word;
        work->mode = (signed char)background_and_drill_state_signed_word_state[1];
    } else {
        object->work.l += cosmic_wall_2p_meteor_miu_models_signed_word;
        work->mode = (signed char)background_and_drill_state_signed_word_state[0];
    }
    if (EitherPlayerWithinSphere(&work->pos, CosmicWall2pSceneFloatValues_06[0]))
        work->flag |= 256;
    else
        work->flag &= ~256;
    SE_CallV2_Timer(17, object, 1, 30, 30, &work->pos);
}

const float CosmicWall2pSceneFloatValues_05[] = {ASSET_CosmicWall2pSceneFloatValues_05};
const float CosmicWall2pSceneFloatValues_06[] = {ASSET_CosmicWall2pSceneFloatValues_06};


#include <MAIN/late_model_draw_local.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>

extern NJS_TEXLIST cosmic_wall_2p_meteor_miu_models_texture_list_01;
extern NJS_TEXLIST cosmic_wall_2p_meteor_miu_models_texture_list_02;
extern GJS_OBJECT cosmic_wall_2p_meteor_miu_models_object_01;
extern GJS_OBJECT cosmic_wall_2p_meteor_miu_models_object_02;

void ObjectGateDisp(task *tp)
{
    taskwk *work = tp->twp;
    s32 phase;
    u8 pad[8]; // stack padding

    if (work->mode) {
        njSetTexture(&cosmic_wall_2p_meteor_miu_models_texture_list_02);
    } else {
        njSetTexture(&cosmic_wall_2p_meteor_miu_models_texture_list_01);
    }

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    late_DrawModel(cosmic_wall_2p_meteor_miu_models_object_02.model);
    phase = tp->work.l & 0x1FF;
    late_DrawModelUV(cosmic_wall_2p_meteor_miu_models_object_01.model, phase, phase);
    njPopMatrixEx();
}
