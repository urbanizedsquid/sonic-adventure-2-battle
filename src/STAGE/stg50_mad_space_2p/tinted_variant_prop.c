#include "assets/stg50D/tinted_variant_prop.inc"

#include <OBJECT/gc_mobile_land_api.h>
#include <samt/ninja/njbasic.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/task.h>
int32_t CheckRangeOut(task *tp);

void ObjectDmkDisp(task *tp);
void ObjectDmkExec(task *tp);
void DestroyTintedVariantProp(task *tp);

extern NJS_OBJECT mad_space_2p_miu_ginja_models_object_09;
extern const f32 MadSpace2pSceneFloatValues_06[];
extern const f32 MadSpace2pSceneFloatValues_07[];
extern const f32 MadSpace2pSceneFloatValues_08[];
extern const f32 MadSpace2pSceneFloatValues_09[];

// Place a copy of the model in mobile land collision and select its flags by radius.
void ObjectDmk(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp))
        return;

    tp->mwp = syCalloc(1, sizeof(NJS_OBJECT));
    if (tp->mwp) {
        NJS_OBJECT *model;
        u32 flags;
        f32 radius;

        tp->exec = ObjectDmkExec;
        tp->disp = ObjectDmkDisp;
        tp->dest = DestroyTintedVariantProp;

        *(NJS_OBJECT *)tp->mwp = mad_space_2p_miu_ginja_models_object_09;
        model = (NJS_OBJECT *)tp->mwp;
        model->evalflags &= ~3;
        model->ang.z = work->ang.z;
        model->ang.x = work->ang.x;
        model->ang.y = work->ang.y;
        model->pos.x = work->pos.x;
        model->pos.y = work->pos.y;
        model->pos.z = work->pos.z;

        flags = 1;
        radius = MadSpace2pSceneFloatValues_06[0] + model->model->r;
        if (radius > MadSpace2pSceneFloatValues_07[0]) {
        } else if (radius > MadSpace2pSceneFloatValues_08[0]) {
            flags |= 0x20000000;
        } else if (radius > MadSpace2pSceneFloatValues_09[0]) {
            flags |= 0x40000000;
        } else {
            flags |= 0x60000000;
        }
        LandAddMobileEntry(flags, tp, model);
    }
}

const f32 MadSpace2pSceneFloatValues_06[] = {
ASSET_MadSpace2pSceneFloatValues_06
};
const f32 MadSpace2pSceneFloatValues_07[] = {
ASSET_MadSpace2pSceneFloatValues_07
};
const f32 MadSpace2pSceneFloatValues_08[] = {
ASSET_MadSpace2pSceneFloatValues_08
};
const f32 MadSpace2pSceneFloatValues_09[] = {
ASSET_MadSpace2pSceneFloatValues_09
};

#include <MAIN/task_local.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST *mad_space_2p_miu_ginja_models_texture_list_table[4];
extern GJS_OBJECT *mad_space_2p_miu_ginja_models_object_table[4];
extern u32 mad_space_2p_variant_prop_start_color;
extern u32 mad_space_2p_variant_prop_end_color;

extern void late_DrawModel(GJS_MODEL *model);
extern void late_DrawModelColor(GJS_MODEL *model, u32 color);
extern f32 CapturePeriodicScalar(u32 period, s32 threshold, s32 window);
extern u32 InterpolatePackedColors(u32 first, u32 second, f32 ratio);

void DestroyTintedVariantProp(task *tp)
{
    NJS_OBJECT *collisionObject = (NJS_OBJECT *)(void *)tp->mwp;

    if (collisionObject->model)
        LandRemoveMobileEntry(tp, tp->mwp);
    syFree(tp->mwp);
    tp->mwp = NULL;
}

void ObjectDmkDisp(task *tp)
{
    GJS_OBJECT *object;
    taskwk *work = tp->twp;
    u32 index = (u32)work->scl.x & 3U;
    f32 ratio;
    u32 color;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateEx(&work->ang, 0);
    njSetTexture(mad_space_2p_miu_ginja_models_texture_list_table[index]);
    object = mad_space_2p_miu_ginja_models_object_table[index];
    late_DrawModel(object->model);
    ratio = CapturePeriodicScalar(16, 12, 3);
    color = InterpolatePackedColors(mad_space_2p_variant_prop_start_color, mad_space_2p_variant_prop_end_color, ratio);
    late_DrawModelColor(object->child->model, color);
    njPopMatrixEx();
}
