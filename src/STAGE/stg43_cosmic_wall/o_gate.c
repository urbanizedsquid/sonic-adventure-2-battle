#define GateRailStep (cosmicwall_o_gate_word_values[0])

#include "assets/stg43D/fabsf.inc"

__declspec(weak) float fabsf(float x)
{
    return  __fabsf ( x );
}


#include <common/mobile_land_destroy.h>

s32 CheckRangeOut(task *tp);
void ObjectGateExec(task *tp);
void ObjectGateDisp(task *tp);
void DestroyMobileLandModel(task *tp);
extern NJS_OBJECT cosmic_wall_scene_object_08;
extern const float CosmicWallSceneFloatValues_01[];
extern const float CosmicWallSceneFloatValues_02[];
extern const float CosmicWallSceneFloatValues_03[];
extern const float CosmicWallSceneFloatValues_04[];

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

        *(NJS_OBJECT *)object->mwp = cosmic_wall_scene_object_08;
        model = (NJS_OBJECT *)object->mwp;

        model->child = 0;
        model->sibling = 0;
        model->evalflags &= ~3;
        model->ang.z = 0;
        model->ang.x = 0;
        model->ang.y = work->ang.y;

        model->pos.x = work->pos.x;
        model->pos.y = work->pos.y;
        model->pos.z = work->pos.z;

        flags = 1;
        radius = CosmicWallSceneFloatValues_01[0] + model->model->r;

        if (radius > CosmicWallSceneFloatValues_02[0]) {
        } else if (radius > CosmicWallSceneFloatValues_03[0])
            flags |= 0x20000000;
        else if (radius > CosmicWallSceneFloatValues_04[0])
            flags |= 0x40000000;
        else
            flags |= 0x60000000;

        LandAddMobileEntry(flags, object, model);
    }
}

const float CosmicWallSceneFloatValues_01[] = {ASSET_CosmicWallSceneFloatValues_01};

const float CosmicWallSceneFloatValues_02[] = {ASSET_CosmicWallSceneFloatValues_02};

const float CosmicWallSceneFloatValues_03[] = {ASSET_CosmicWallSceneFloatValues_03};

const float CosmicWallSceneFloatValues_04[] = {ASSET_CosmicWallSceneFloatValues_04};

#include <common/mobile_land_destroy.h>


    void DestroyMobileLandModel(task *tp)
    {
        if (((NJS_OBJECT *)tp->mwp)->model)
            LandRemoveMobileEntry(tp, tp->mwp);
        syFree(tp->mwp);
        tp->mwp = NULL;
    }

#include "assets/stg43D/o_gate.inc"

#include <samt/sonic/task.h>
#include <samt/sonic/sound.h>

s32 CheckRangeOut(task *tp);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *position, f32 radius);
extern const float CosmicWallSceneFloatValues_05[];
extern const float CosmicWallSceneFloatValues_06[];
extern s32 cosmicwall_o_gate_word_values[1];
extern s32 route_task_and_switch_state_signed_word_state[11];
/** Animates the gate for its linked rail platform and plays its sound while the gate is present. */
void ObjectGateExec(task *object)
{
    taskwk *work = object->twp;
    if (CheckRangeOut(object))
        return;
    if (work->scl.x >= CosmicWallSceneFloatValues_05[0]) {
        object->work.l -= GateRailStep;
        work->mode = (signed char)route_task_and_switch_state_signed_word_state[1];
    } else {
        object->work.l += GateRailStep;
        work->mode = (signed char)route_task_and_switch_state_signed_word_state[0];
    }
    if (EitherPlayerWithinSphere(&work->pos, CosmicWallSceneFloatValues_06[0]))
        work->flag |= 256;
    else
        work->flag &= ~256;
    SE_CallV2_Timer(17, object, 1, 30, 30, &work->pos);
}

const float CosmicWallSceneFloatValues_05[] = {ASSET_CosmicWallSceneFloatValues_05};
const float CosmicWallSceneFloatValues_06[] = {ASSET_CosmicWallSceneFloatValues_06};

#include <MAIN/late_model_draw_local.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>

extern NJS_TEXLIST cosmic_wall_scene_texture_list_03;
extern NJS_TEXLIST cosmic_wall_scene_texture_list_04;
extern GJS_OBJECT cosmic_wall_scene_object_06;
extern GJS_OBJECT cosmic_wall_scene_object_07;

void ObjectGateDisp(task *tp)
{
    taskwk *work = tp->twp;
    s32 phase;
    u8 pad[8]; // stack padding

    if (work->mode) {
        njSetTexture(&cosmic_wall_scene_texture_list_04);
    } else {
        njSetTexture(&cosmic_wall_scene_texture_list_03);
    }

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    late_DrawModel(cosmic_wall_scene_object_07.model);
    phase = tp->work.l & 0x1FF;
    late_DrawModelUV(cosmic_wall_scene_object_06.model, phase, phase);
    njPopMatrixEx();
}

#include "src/STAGE/stg43_cosmic_wall/assets/cosmic_wall_scene_vertex.inc"
