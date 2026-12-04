/** Prison Lane siren props, including their rotating model and collision. */
#include "assets/stg09D/siren.inc"

#include <sa2b_types.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/task.h>
#include <set.h>
#include <stdlib.h>
#include <common/stg09_rotating_chunk.h>

extern s32 prison_lane_miu_ig011_ig014_models_signed_words;
extern CCL_INFO prison_lane_miu_ig011_ig014_models_collision_shapes;

void ObjectSirenDisp(task *tp);
void ObjectSirenExec(task *tp);
void ObjectSirenDest(task *tp);

const float prison_lane_siren_degrees_to_angle_units[1] = {
ASSET_lbl_9_rodata_230
};
const float prison_lane_siren_random_angle_range_degrees[1] = {
ASSET_lbl_9_rodata_234
};
const float prison_lane_siren_random_unit[1] = {
ASSET_lbl_9_rodata_238
};

void ObjectSiren(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        tp->disp = ObjectSirenDisp;
        tp->exec = ObjectSirenExec;
        tp->dest = ObjectSirenDest;
        work->wtimer = (u16)(int)(prison_lane_siren_degrees_to_angle_units[0]
            * (prison_lane_siren_random_angle_range_degrees[0] * (prison_lane_siren_random_unit[0] * rand())));
        CCL_Init(tp, &prison_lane_miu_ig011_ig014_models_collision_shapes, 1, 4);
    }
}



void ObjectSirenDest(task *tp)
{
}


void ObjectSirenExec(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        work->wtimer += prison_lane_miu_ig011_ig014_models_signed_words;
        CCL_Entry(tp);
    }
}

s32 njCnkDrawDirectModel(NJS_CNK_MODEL *model);

void DrawRotatingChildChunk(task *tp)
{
    njCnkDrawDirectModel(prison_lane_miu_ig011_ig014_models_chunk_object_2.child->model);
}

void ObjectSirenDisp(task *owner)
{
    taskwk *work = owner->twp;
    NJS_CNK_OBJECT *object;

    njSetTexture(&prison_lane_miu_ig011_ig014_models_texture_list);
    object = &prison_lane_miu_ig011_ig014_models_chunk_object_2;
    njPushMatrix(0);
    njTranslateV(0, &work->pos);
    njRotateZ(0, work->ang.z);
    njRotateY(0, work->ang.y);
    njRotateX(0, work->ang.x);
    njCnkCacheDrawModel(object->model);
    object = object->child;
    njRotateY(0, work->wtimer);
    late_EntryDrawTaskWithMatrix(owner, DrawRotatingChildChunk, 5.0f + object->model->r);
    njPopMatrix(1);
}
