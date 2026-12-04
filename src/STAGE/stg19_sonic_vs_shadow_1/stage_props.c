/** The rival arena's fence placements, with their stage-specific collision and models. */
#include "assets/stg19D/stage_props.inc"

#include <include/STAGE/stg19_sonic_vs_shadow_1/stage_runtime_private.h>

void ObjectSaku(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->disp = ObjectSakuDisp;
        tp->exec = ObjectSakuExec;
        tp->dest = ObjectSakuDest;
        CCL_Init(tp, sonic_shadow_jungle9_model_collision_shapes, 1, 4);
        if (work->cwp) {
            work->cwp->info->center.y *= 1.0f + work->scl.y;
            work->cwp->info->a *= 1.0f + work->scl.x;
            work->cwp->info->b *= 1.0f + work->scl.y;
            work->cwp->info->c *= 1.0f + work->scl.z;
            work->cwp->info->angy = work->ang.y;
            work->cwp->info->angz = work->ang.z;
        }
        CCL_CalcRange(tp);
    }
}



void ObjectSakuDest(task *tp)
{
}


void ObjectSakuExec(task *tp)
{
    if (!CheckRangeOut(tp))
        CCL_Entry(tp);
}

void ObjectSakuDisp(task *tp)
{
    taskwk *wp = tp->twp;
    njSetTexture(&sonic_shadow_jungle9_model_texture_list);
    njPushMatrixEx();
    njTranslateEx(&wp->pos);
    njRotateY(NULL, wp->ang.y);
    njRotateZ(NULL, wp->ang.z);
    njScale(NULL, 1.0f + wp->scl.x, 1.0f + wp->scl.y, 1.0f + wp->scl.z);
    gjDrawModel(&sonic_shadow_jungle9_model_ginja_models);
    njPopMatrixEx();
}

const SE_TBL sonic_shadow_stage_props_constant_storage[]
    __attribute__((aligned(8))) = {ASSET_sonic_shadow_stage_props_constant_storage};

const SE_ENTRY sonic_shadow_stage_props_sound_entry[] = {
#include "assets/stg19D/sonic_shadow_stage_props_sound_entry.inc"
    {sonic_shadow_stage_props_sound_entry_fields_0(
        (SE_TBL *)sonic_shadow_stage_props_constant_storage)},
};
