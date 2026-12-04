#include "assets/stg44D/aircont.inc"

#include <OBJECT/gc_mobile_land_api.h>
#include <samt/ninja/njbasic.h>
#include <samt/shinobi/sg_maloc.h>

s32 CheckRangeOut(task *tp);
void ObjectAircontExec(task *tp);
void ObjectAircontDisp(task *tp);
void ObjectAircontDest(task *tp);

extern NJS_OBJECT meteor_herd_miu_meh_models_object[];
extern const f32 meteorherd_aircont_float_value[];
extern const f32 meteorherd_aircont_float_value_2[];
extern const f32 meteorherd_aircont_float_value_3[];
extern const f32 meteorherd_aircont_float_value_4[];

void ObjectAircont(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp))
        return;

    tp->mwp = syCalloc(1, sizeof(NJS_OBJECT));
    if (tp->mwp)
    {
        NJS_OBJECT *model;
        u32 flags;
        f32 radius;

        tp->disp = ObjectAircontDisp;
        tp->exec = ObjectAircontExec;
        tp->dest = ObjectAircontDest;
        work->mode = 0;

        *(NJS_OBJECT *)tp->mwp = meteor_herd_miu_meh_models_object[0];
        model = (NJS_OBJECT *)tp->mwp;
        model->child = NULL;
        model->sibling = NULL;
        model->evalflags &= ~3;
        model->ang.z = work->ang.z;
        model->ang.x = work->ang.x;
        model->ang.y = work->ang.y;
        model->pos.x = work->pos.x;
        model->pos.y = work->pos.y;
        model->pos.z = work->pos.z;

        flags = 1;
        radius = meteorherd_aircont_float_value[0] + model->model->r;
        if (radius > meteorherd_aircont_float_value_2[0])
        {
        }
        else if (radius > meteorherd_aircont_float_value_3[0])
            flags |= 0x20000000;
        else if (radius > meteorherd_aircont_float_value_4[0])
            flags |= 0x40000000;
        else
            flags |= 0x60000000;
        LandAddMobileEntry(flags, tp, model);
    }
}

const float meteorherd_aircont_float_value[] = {
ASSET_lbl_32_rodata_20
};

const float meteorherd_aircont_float_value_2[] = {
ASSET_lbl_32_rodata_24
};

const float meteorherd_aircont_float_value_3[] = {
ASSET_lbl_32_rodata_28
};

const float meteorherd_aircont_float_value_4[] = {
ASSET_lbl_32_rodata_2C
};


#include <common/mobile_land_destroy.h>

void ObjectAircontDest(task *tp)
    {
        if (((NJS_OBJECT *)tp->mwp)->model)
            LandRemoveMobileEntry(tp, tp->mwp);
        syFree(tp->mwp);
        tp->mwp = NULL;
    }
