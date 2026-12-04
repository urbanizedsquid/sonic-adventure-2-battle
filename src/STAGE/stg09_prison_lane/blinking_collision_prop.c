/** Prison Lane's blinking and rotating scenery props with collision callbacks. */
#include "src/STAGE/stg09_prison_lane/assets/ginja_pr128_12_pr128_15_models.inc"

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <set.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <MAIN/game_state.h>

extern CCL_INFO prison_lane_ginja_ig009_ig010_models_collision_shapes;
extern NJS_TEXLIST prison_lane_ginja_ig009_ig010_models_texture_list;
extern GJS_OBJECT prison_lane_ginja_ig009_ig010_models_geometry_object_2;
void late_DrawModel(GJS_MODEL *);
void late_DrawModelColor(GJS_MODEL *, u32);
void ObjectMechaDest(task *tp);
void ObjectMechaExec(task *tp);
void ObjectMechaDisp(task *tp);

void ObjectMecha(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp = ObjectMechaDisp;
        tp->exec = ObjectMechaExec;
        tp->dest = ObjectMechaDest;
        CCL_Init(tp, &prison_lane_ginja_ig009_ig010_models_collision_shapes, 1, 4);
    }
}



void ObjectMechaDest(task *tp)
{
}


void ObjectMechaExec(task *tp)
{
    if (!CheckRangeOut(tp))
        CCL_Entry(tp);
}

void ObjectMechaDisp(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *node;

    njSetTexture(&prison_lane_ginja_ig009_ig010_models_texture_list);
    node = &prison_lane_ginja_ig009_ig010_models_geometry_object_2;
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    late_DrawModel(node->model);
    node = node->child;
    njTranslateV(NULL, &node->pos);
    late_DrawModelColor(node->model, sa2GameState.stageFrameCount % 40 < 20 ? 0xFFFFFFFF : 0xFF808080);
    njPopMatrix(1);
}

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <set.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/sound.h>

extern CCL_INFO prison_lane_ginja_pr128_12_pr128_15_models_collision_shapes;
extern NJS_TEXLIST prison_lane_ginja_pr128_12_pr128_15_models_texture_list;
extern GJS_OBJECT prison_lane_ginja_pr128_12_pr128_15_models_geometry_object_2;
void late_DrawModel(GJS_MODEL *);
void ObjectRollDest(task *tp);
void ObjectRollExec(task *tp);
void ObjectRollDisp(task *tp);

void ObjectRoll(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp = ObjectRollDisp;
        tp->exec = ObjectRollExec;
        tp->dest = ObjectRollDest;
        CCL_Init(tp, &prison_lane_ginja_pr128_12_pr128_15_models_collision_shapes, 1, 4);
    }
}

void ObjectRollDest(task *tp)
{
}


void ObjectRollExec(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        work->wtimer += (s32)(182.04445f * work->scl.x);
        CCL_Entry(tp);
        work->cwp->info->angy = work->ang.y;
        SE_CallV2_Timer(12, work, 1, 0, 20, &work->pos);
    }
}

void ObjectRollDisp(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *node;

    njSetTexture(&prison_lane_ginja_pr128_12_pr128_15_models_texture_list);
    node = &prison_lane_ginja_pr128_12_pr128_15_models_geometry_object_2;
    njPushMatrixEx();
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    njRotateZ(NULL, work->ang.z);
    late_DrawModel(node->model);
    njRotateZ(NULL, work->wtimer);
    late_DrawModel(node->child->model);
    njPopMatrix(1);
}
