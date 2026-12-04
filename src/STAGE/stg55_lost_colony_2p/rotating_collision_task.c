#include "assets/stg55D/rotating_collision_task.inc"

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
extern int32_t CheckRangeOut(task *);
extern void VariantDisplay(task *);
extern void ObjectContExec(task *);
extern CCL_INFO lost_colony_2p_miu_ginja_models_collision_shapes[];
void ObjectContDest(task *);
void ObjectCont(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp = VariantDisplay;
        tp->exec = ObjectContExec;
        tp->dest = ObjectContDest;
        CCL_Init(tp, lost_colony_2p_miu_ginja_models_collision_shapes, 1, 4);
    }
}



void ObjectContDest(task *tp)
{
}


const float LostColony2pRotatingCollisionTaskFloatValues[2] = {
    ASSET_LostColony2pRotatingCollisionTaskFloatValues};

void ObjectContExec(task *tp)
{
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp))
        return;

    CCL_Entry(tp);
    work->wtimer += (int)(LostColony2pRotatingCollisionTaskFloatValues[0] * work->scl.x);
}


#include <MAIN/clipped_model_api.h>
#include <MAIN/scene_draw_api.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/task.h>
#include <stddef.h>

#include <common/stage_model_table.h>
#include <sa2b_types.h>

extern NJS_TEXLIST lost_colony_2p_miu_ginja_models_texture_list;
extern GJS_OBJECT lost_colony_2p_miu_ginja_models_object;
extern StageModelTable LostColony2pVariantTable;

void late_DrawModel(GJS_MODEL *);
s32 CheckRangeOut(task *);
void StageModelTableInitialize(task *);

void VariantDisplay(task *tp)
{
    taskwk *work = tp->twp;

    njSetTexture(&lost_colony_2p_miu_ginja_models_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->wtimer);
    late_DrawModel(lost_colony_2p_miu_ginja_models_object.model);
    njPopMatrixEx();
}

void ObjectKazobj(task *tp)
{
    if (CheckRangeOut(tp))
    {
        return;
    }

    tp->mwp = (motionwk *)&LostColony2pVariantTable;
    StageModelTableInitialize(tp);
}


#include "src/STAGE/stg55_lost_colony_2p/assets/miu_ginja_models.inc"
