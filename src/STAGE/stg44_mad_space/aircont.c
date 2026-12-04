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

#include "assets/stg44D/o_aircont.inc"

#include "samt/core.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njtexture.h"

#include <samt/sonic/task.h>
extern void late_DrawModel(void *);
extern void late_DrawModelUV(void *, int, int);
extern int sa2GameState[];
extern s32 CheckRangeOut(task *);
extern s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
extern void OnControl3D(int);
extern void OffControl3D(int);
#include <samt/ninja/njmath.h>
extern int InterpolatePackedColors(int, int, float);
extern void late_DrawModelColor(void *, int);
extern const float MadSpaceSceneFloatValues_11[];
extern const float MadSpaceSceneFloatValues_12[];
extern const float MadSpaceSceneFloatValues_13[];
extern NJS_TEXLIST mad_space_miu_meh_models_texture_list;
extern GJS_OBJECT mad_space_miu_meh_models_object_02;
extern GJS_OBJECT mad_space_miu_meh_models_object_01;
extern int MadSpaceMiuMehModelsUnsignedWord_01[];
extern int MadSpaceMiuMehModelsUnsignedWord_02[];
void ObjectAircontExec(task *tp)
{
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp)) return;
    if (EitherPlayerWithinSphere(&work->pos, MadSpaceSceneFloatValues_11[0])) work->flag |= 256; else work->flag &= ~256;
}

/** Draws the fixture with a pulsing overlay over its fixed model. */
void ObjectAircontDisp(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture(&mad_space_miu_meh_models_texture_list);
    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateEx(&work->ang, 0);
    late_DrawModel(mad_space_miu_meh_models_object_02.model);
    late_DrawModelColor(mad_space_miu_meh_models_object_01.model, InterpolatePackedColors(MadSpaceMiuMehModelsUnsignedWord_01[0], MadSpaceMiuMehModelsUnsignedWord_02[0], MadSpaceSceneFloatValues_12[0] * (MadSpaceSceneFloatValues_13[0] + njSin(sa2GameState[31] * 768))));
    OffControl3D(0x2400);
    njPopMatrixEx();
}

const float MadSpaceSceneFloatValues_11[] = {
ASSET_MadSpaceSceneFloatValues_11
};
const float MadSpaceSceneFloatValues_12[] = {
ASSET_MadSpaceSceneFloatValues_12
};
const float MadSpaceSceneFloatValues_13[] = {
ASSET_MadSpaceSceneFloatValues_13
};
