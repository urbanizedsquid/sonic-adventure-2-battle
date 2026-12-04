/** Crazy Gadget light prop with intermittent flicker. */
#include <common/stg22_scaled_chunk.h>
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/task/taskwk.h>
extern int crazy_gadget_o_light_a_signed_words;
extern int rand(void);
extern s32 CheckRangeOut(task *);
const float crazygadget_o_light_a_float_value[1] = {100.0f}, crazy_gadget_light_random_unit[1] = {0.000030517578125f};
void ObjectLightADestroy(task *);
void ObjectLightAUpdate(task *);

void ObjectLightA(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp_sort = ObjectLightADispSort;
        tp->exec = ObjectLightAUpdate;
        tp->dest = ObjectLightADestroy;
    }
}

void ObjectLightADestroy(task *tp)
{
    (void)tp;
}

/** Changes the light's flicker frame at intervals while its placement is active. */
void ObjectLightAUpdate(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        if (work->wtimer > crazy_gadget_o_light_a_signed_words) {
            work->wtimer = 0;
            work->btimer = (unsigned char)((int)(crazygadget_o_light_a_float_value[0] * (crazy_gadget_light_random_unit[0] * rand())) % 3);
        } else ++work->wtimer;
    }
}

#include <common/stg22_scaled_chunk.h>

void ObjectLightADispSort(task *tp)
{
    u8 unusedFrame[8]; // stack padding
    taskwk *work = tp->twp;
    NJS_CNK_MODEL **model = &crazy_gadget_stage_chunk_objects_193.model;
    f32 *radiusSlot = &(*model)->r;
    f32 radius = *radiusSlot;
    f32 scale;
    if (work->scl.x > work->scl.y) {
        scale = 1.0f + work->scl.x;
    } else {
        scale = 1.0f + work->scl.y;
    }
    *radiusSlot = scale * radius;
    njSetTexture(crazy_gadget_stage_texture_list_table_1[work->btimer]);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateEx(&work->ang, 0);
    njScale(0, 1.0f + work->scl.x, 1.0f + work->scl.y, 1.0f);
    njCnkDrawDirectModel(*model);
    njPopMatrixEx();
    (*model)->r = radius;
}
