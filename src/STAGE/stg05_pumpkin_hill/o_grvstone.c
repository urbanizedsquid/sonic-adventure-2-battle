/** Gravestone scenery with a separate solid collision object. */
#include <common/stg05_land_object.h>
#include <stdlib.h>

void ObjectGrvstone(task *tp)
{
    taskwk *work = tp->twp;
    NJS_OBJECT *object;
    u32 flags;
    f32 radius;
    if (!CheckRangeOut(tp)) {
        tp->mwp = syCalloc(1, sizeof(NJS_OBJECT));
        if (tp->mwp) {
            tp->disp = ObjectGrvstoneDisp;
            tp->exec = ObjectGrvstoneExec;
            tp->dest = ObjectGrvstoneDest;
            work->smode = 0;
            work->wtimer = (u16)(s32)((f32)pumpkin_hill_pumpkin_hill_scenery_signed_words_2 * (0.000030517578125f * (f32)rand()));
            object = (NJS_OBJECT *)tp->mwp;
            *object = pumpkin_hill_pumpkin_hill_scenery_object;
            object->evalflags &= ~3u;
            object->ang.y = work->ang.y;
            object->ang.x = object->ang.z = 0;
            object->pos.x = work->pos.x;
            object->pos.y = work->pos.y;
            object->pos.z = work->pos.z;
            flags = 0x21;
            radius = 5.0f + object->model->r;
            if (radius > 20.0f) {
            } else if (radius > 10.0f) {
                flags |= 0x20000000;
            } else if (radius > 3.0f) {
                flags |= 0x40000000;
            } else {
                flags |= 0x60000000;
            }
            LandAddMobileEntry(flags, tp, object);
            CCL_InitShare(tp, pumpkin_hill_pumpkin_hill_scenery_collision_shapes_4, 1, 4);
        }
    }
}

void ObjectGrvstoneDest(task *tp)
{
    {
        NJS_OBJECT *object;
        if ((object = (NJS_OBJECT *)tp->mwp)->model) {
            LandRemoveMobileEntry(tp, object);
        }
    }
    syFree(tp->mwp);
    tp->mwp = 0;
}

void ObjectGrvstoneExec(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        NJS_OBJECT *object = (NJS_OBJECT *)tp->mwp;
        if (object->model) {
            if (EitherPlayerWithinSphere(&object->pos, 5.0f + object->model->r)) {
                work->flag |= 0x100;
            } else {
                work->flag &= ~0x100;
            }
        }
        CCL_Entry(tp);
    }
}

#include <MAIN/late_model_draw_local.h>
#include <MAIN/ninja_ginja_draw_local.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

extern GJS_MODEL pumpkin_hill_pumpkin_hill_scenery_geometry_model_4;
extern GJS_MODEL pumpkin_hill_pumpkin_hill_scenery_geometry_model_2;
extern GJS_OBJECT pumpkin_hill_pumpkin_hill_scenery_geometry_object_2;
extern GJS_OBJECT pumpkin_hill_pumpkin_hill_scenery_geometry_object_1;
extern NJS_TEXLIST pumpkin_hill_pumpkin_hill_scenery_texture_list_6;
extern s32 pumpkin_hill_pumpkin_hill_scenery_signed_words_1;
extern f32 pumpkin_hill_object_grvstone_disp_float_three;

void ObjectGrvstoneDisp(task *tp) {
    taskwk *work = tp->twp;
    GJS_MODEL *model;
    GJS_OBJECT *object;
    Angle3 angles;
    /* Original stores the angle vector at SP+24, retaining twelve lower bytes. */
    int unused_lower_words[3];
    njSetTexture(&pumpkin_hill_pumpkin_hill_scenery_texture_list_6);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    if (work->ang.x & 1) {
        SelectShadowTextures(255, &work->pos, pumpkin_hill_pumpkin_hill_scenery_geometry_model_4.r);
        model = &pumpkin_hill_pumpkin_hill_scenery_geometry_model_4;
        angles.x = angles.z = 0;
        angles.y = work->ang.y;
        gjSetTexMtx(&work->pos, &angles);
        gjDrawModel(model);
        ClearShadowTextureState();
        njTranslateV(0, &(object = &pumpkin_hill_pumpkin_hill_scenery_geometry_object_2)->pos);
        njRotateZ(0, (int)(182.04444885253906f * (pumpkin_hill_object_grvstone_disp_float_three * njSin(pumpkin_hill_pumpkin_hill_scenery_signed_words_1 * (sa2GameState.stageFrameCount + work->wtimer)))));
        gjDrawModel(object->model);
    } else {
        SelectShadowTextures(255, &work->pos, pumpkin_hill_pumpkin_hill_scenery_geometry_model_2.r);
        model = &pumpkin_hill_pumpkin_hill_scenery_geometry_model_2;
        angles.x = angles.z = 0;
        angles.y = work->ang.y;
        gjSetTexMtx(&work->pos, &angles);
        gjDrawModel(model);
        ClearShadowTextureState();
        njTranslateV(0, &(object = &pumpkin_hill_pumpkin_hill_scenery_geometry_object_1)->pos);
        njRotateZ(0, (int)(182.04444885253906f * (pumpkin_hill_object_grvstone_disp_float_three * njSin(pumpkin_hill_pumpkin_hill_scenery_signed_words_1 * (sa2GameState.stageFrameCount + work->wtimer)))));
        gjDrawModel(object->model);
    }
    njPopMatrixEx();
}
/* Original read-only allocation retains a trailing zero word. */
const float stg05D_3_scalar_tail = 0;
