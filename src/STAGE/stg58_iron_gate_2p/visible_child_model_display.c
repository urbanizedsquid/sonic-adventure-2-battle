#include "assets/stg58D/visible_child_model_display.inc"

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/gjmodel.h>
extern int PointPassesDepthLimit(NJS_POINT3 *, float);
extern unsigned int RadiusCulledChildColor(unsigned int, int, int);
extern void late_DrawModel(GJS_MODEL *);
extern void late_DrawModelColor(GJS_MODEL *, unsigned int);
extern NJS_TEXLIST iron_gate_2p_ginja_basic_models_texture_list;
extern GJS_OBJECT iron_gate_2p_ginja_basic_models_object;
extern const float IronGate2pSceneFloatValues_01[];
void VisibleChildModelDisplay(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;
    if (PointPassesDepthLimit(&work->pos, IronGate2pSceneFloatValues_01[0])) {
        njSetTexture(&iron_gate_2p_ginja_basic_models_texture_list);
        object = &iron_gate_2p_ginja_basic_models_object;
        njPushMatrix(0);
        njTranslateV(0, &work->pos);
        njRotateZ(0, work->ang.z);
        njRotateY(0, work->ang.y);
        njRotateX(0, work->ang.x);
        late_DrawModel(object->model);
        object = object->child;
        njTranslateV(0, &object->pos);
        late_DrawModelColor(object->model, RadiusCulledChildColor(80, 40, 8));
        njPopMatrix(1);
    }
}

const float IronGate2pSceneFloatValues_01[] = {ASSET_IronGate2pSceneFloatValues_01};

#include <samt/sonic/c_colli.h>
#include <stddef.h>
typedef taskwk Work;
typedef task Task;
typedef char Stg58TurnTaskSize[sizeof(task) == 0x50 ? 1 : -1];
typedef char Stg58TurnTaskWork[offsetof(task, twp) == 0x34 ? 1 : -1];
typedef char Stg58TurnTaskExec[offsetof(task, exec) == 0x10 ? 1 : -1];
typedef char Stg58TurnTaskDisplay[offsetof(task, disp) == 0x14 ? 1 : -1];
typedef char Stg58TurnTaskDestroy[offsetof(task, dest) == 0x18 ? 1 : -1];
typedef char Stg58TurnWorkSize[sizeof(taskwk) == 0x30 ? 1 : -1];
typedef char Stg58TurnWord[offsetof(taskwk, wtimer) == 6 ? 1 : -1];
typedef char Stg58TurnWordSize[sizeof(((taskwk *)0)->wtimer) == 2 ? 1 : -1];
typedef char Stg58TurnCollisionSize[sizeof(CCL_INFO) == 0x30 ? 1 : -1];
/* Exact MAIN/set_manager.c interface; broad PC set headers are unnecessary. */
extern int32_t CheckRangeOut(task *);
extern int rand(void);
extern void SirenDisplay(task *);
extern void SirenExecute(task *);
extern void SirenDestroy(task *);
/* One CCL_INFO is consumed by CCL_Init(count=1). The native symbol extends
 * 0x48 bytes; its remaining 0x18 bytes stay opaque and no storage is defined. */
extern CCL_INFO iron_gate_2p_textured_chunk_props_collision_shapes;
const float IronGate2pSceneFloatValues_02[1] = {182.04445f},
            stg58_stg58_d_15_float_constant_three_sixty_01[1] = {360.0f},
            irongate_2p_visible_child_model_display_float_value[1] = {0.000030517578125f};
void ObjectSiren(Task *task)
{
    Work *work = task->twp;
    if (!CheckRangeOut(task)) {
        task->disp = SirenDisplay;
        task->exec = SirenExecute;
        task->dest = SirenDestroy;
        work->wtimer = (unsigned short)(int)(IronGate2pSceneFloatValues_02[0] *
                                             (stg58_stg58_d_15_float_constant_three_sixty_01[0] *
                                              (irongate_2p_visible_child_model_display_float_value[0] * rand())));
        CCL_Init(task, &iron_gate_2p_textured_chunk_props_collision_shapes, 1, 4);
    }
}

typedef char Stg58RotateTaskSize[sizeof(task) == 0x50 ? 1 : -1];
typedef char Stg58RotateTaskWork[offsetof(task, twp) == 0x34 ? 1 : -1];
typedef char Stg58RotateWorkSize[sizeof(taskwk) == 0x30 ? 1 : -1];
typedef char Stg58RotateTimer[offsetof(taskwk, wtimer) == 6 ? 1 : -1];
typedef char Stg58RotateTimerSize[sizeof(((taskwk *)0)->wtimer) == 2 ? 1 : -1];
extern int32_t CheckRangeOut(task *);
extern int iron_gate_2p_siren_execute_wtimer_increment[1];
typedef char
    Stg58RotateStepSize[sizeof(iron_gate_2p_siren_execute_wtimer_increment) == 4 ? 1 : -1];
void SirenDestroy(task *tp)
{
}

/** Keeps the rotating siren's collision active as the light turns. */
void SirenExecute(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        twp->wtimer += iron_gate_2p_siren_execute_wtimer_increment[0];
        CCL_Entry(tp);
    }
}

#include <samt/ninja/njchunk.h>
extern void late_EntryDrawTaskAtWithMatrix(task *, NJS_POINT3 *, void (*)(task *), float);
extern void DrawChunkChildWithoutFog(task *);
extern NJS_TEXLIST iron_gate_2p_textured_chunk_props_texture_list;
extern NJS_CNK_OBJECT iron_gate_2p_textured_chunk_props_object;
extern const float IronGate2pSceneFloatValues_03[];
void SirenDisplay(task *tp)
{
    taskwk *work = tp->twp;
    NJS_CNK_OBJECT *object;
    NJS_CNK_MODEL *child;
    njSetTexture(&iron_gate_2p_textured_chunk_props_texture_list);
    object = &iron_gate_2p_textured_chunk_props_object;
    njPushMatrix(0);
    njTranslateV(0, &work->pos);
    njRotateZ(0, work->ang.z);
    njRotateY(0, work->ang.y);
    njRotateX(0, work->ang.x);
    njCnkCacheDrawModel(object->model);
    child = object->child->model;
    late_EntryDrawTaskAtWithMatrix(tp, &child->center, DrawChunkChildWithoutFog,
                                   IronGate2pSceneFloatValues_03[0] + child->r);
    njPopMatrix(1);
}

const float IronGate2pSceneFloatValues_03[] = {ASSET_IronGate2pSceneFloatValues_03};

#include <sa2b_types.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/sonic/task.h>

extern NJS_CNK_OBJECT iron_gate_2p_textured_chunk_props_object;
#include <MAIN/scene_draw_api.h>




void DrawChunkChildWithoutFog(task *tp)
{
    taskwk *work = tp->twp;

    njDisableFog();
    gjSetFog();
    njRotateY(NULL, work->wtimer);
    njCnkDrawDirectModel(iron_gate_2p_textured_chunk_props_object.child->model);
    njEnableFog();
    gjSetFog();
}

#include "src/STAGE/stg58_iron_gate_2p/assets/ginja_basic_models.inc"
