/** Jungle scenery placements, including controlled and long-range model variants. */
#include "src/OBJECT/shared/assets/terrain/vegetation/jungle_basic_model_set.inc"

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST shared_jungle_basic_model_set_texture_list_1;
extern NJS_TEXLIST shared_jungle_basic_model_set_texture_list_2;
extern NJS_TEXLIST sonic_shadow_render_objects_texture_list_12;

NJS_TEXLIST *sonic_shadow_scenery_prop_texture_lists[4] = {
#include "assets/stg19D/sonic_shadow_scenery_prop_texture_lists.inc"
    sonic_shadow_scenery_prop_texture_lists_fields_0(&shared_jungle_basic_model_set_texture_list_1,
                                                     &shared_jungle_basic_model_set_texture_list_2,
                                                     &sonic_shadow_render_objects_texture_list_12),
};

#include "assets/stg19D/jungle_model_textures.inc"

/* Additional jungle texture lists and model records. */

#include "OBJECT/chunk_geometry.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[26];
} CnkBlock_23_26;
typedef struct {
    CnkBlock_23_26 block0;
    Uint32 end;
} CnkStream_lbl_19_data_16028;
extern GJS_MODEL shared_jungle_basic_model_set_ginja_model_1;
extern GJS_MODEL shared_jungle_basic_model_set_ginja_model_2;
extern NJS_OBJECT shared_jungle_basic_model_set_object_1;
extern NJS_OBJECT shared_jungle_basic_model_set_object_2;
extern NJS_OBJECT shared_jungle_basic_model_set_object_3;
extern GJS_MODEL *sonic_shadow_jungle_model_textures_pointer_table_1[3];
extern NJS_OBJECT *sonic_shadow_jungle_model_textures_pointer_table_2[3];
extern Sint32 sonic_shadow_jungle_model_textures_signed_words[4];
extern char sonic_shadow_jungle128_12_label_2[13];
extern char sonic_shadow_jungle128_14_label_2[13];
extern char sonic_shadow_jungle128_9_label_2[12];
extern NJS_TEXNAME sonic_shadow_jungle_model_textures_texture_list_names[3];
#include <STAGE/stg19_sonic_vs_shadow_1/stage_runtime_private.h>
extern Sint16 sonic_shadow_jungle_model_textures_chunk_model_polygon_list[244];
extern CnkStream_lbl_19_data_16028 sonic_shadow_jungle_model_textures_vertex_list;

extern GJS_MODEL sonic_shadow_render_objects_geometry_model_12;

GJS_MODEL *sonic_shadow_jungle_model_textures_pointer_table_1[3] = {
    &shared_jungle_basic_model_set_ginja_model_1, &shared_jungle_basic_model_set_ginja_model_2,
    &sonic_shadow_render_objects_geometry_model_12};

NJS_OBJECT *sonic_shadow_jungle_model_textures_pointer_table_2[3] = {
    &shared_jungle_basic_model_set_object_1, &shared_jungle_basic_model_set_object_2,
    &shared_jungle_basic_model_set_object_3};

Sint32 sonic_shadow_jungle_model_textures_signed_words[4] = {
    ASSET_sonic_shadow_jungle_model_textures_signed_words};

char sonic_shadow_jungle128_12_label_2[13] __attribute__((aligned(4))) = "jungle128_12";

char sonic_shadow_jungle128_14_label_2[13] __attribute__((aligned(4))) = "jungle128_14";

char sonic_shadow_jungle128_9_label_2[12] __attribute__((aligned(4))) = "jungle128_9";

NJS_TEXNAME sonic_shadow_jungle_model_textures_texture_list_names[3] = {
#include "assets/stg19D/sonic_shadow_jungle_model_textures_texture_list_names.inc"
    {sonic_shadow_jungle_model_textures_texture_list_names_fields_0(
        sonic_shadow_jungle128_12_label_2)},
    {sonic_shadow_jungle_model_textures_texture_list_names_fields_1(
        sonic_shadow_jungle128_14_label_2)},
    {sonic_shadow_jungle_model_textures_texture_list_names_fields_2(
        sonic_shadow_jungle128_9_label_2)},
};

NJS_TEXLIST sonic_shadow_jungle_model_textures_texture_list = {
#include "assets/stg19D/sonic_shadow_jungle_model_textures_texture_list.inc"
    sonic_shadow_jungle_model_textures_texture_list_fields_0(
        sonic_shadow_jungle_model_textures_texture_list_names)};

Sint16 sonic_shadow_jungle_model_textures_chunk_model_polygon_list[244] = {
    ASSET_sonic_shadow_jungle_model_textures_chunk_model_polygon_list};

CnkStream_lbl_19_data_16028 sonic_shadow_jungle_model_textures_vertex_list = {
    ASSET_sonic_shadow_jungle_model_textures_vertex_list};

NJS_CNK_MODEL sonic_shadow_jungle_model_textures_chunk_model = {
#include "assets/stg19D/sonic_shadow_jungle_model_textures_chunk_model.inc"
    sonic_shadow_jungle_model_textures_chunk_model_fields_0(
        (Sint32 *)&sonic_shadow_jungle_model_textures_vertex_list,
        sonic_shadow_jungle_model_textures_chunk_model_polygon_list)};

#include <include/STAGE/stg19_sonic_vs_shadow_1/stage_runtime_private.h>

void ObjectJo(task *tp)
{
    taskwk *work = tp->twp;
    NJS_OBJECT *object;
    u32 flags;
    f32 radius;

    if (!CheckRangeOut(tp)) {
        work->btimer = work->scl.x;
        // Clamp the model index from the placement byte.
        if (work->btimer < 3) {
            if (work->btimer < 0) {
                work->btimer = 0;
            }
        } else {
            work->btimer = 2;
        }
        if (sonic_shadow_jungle_model_textures_signed_words[work->btimer]) {
            tp->disp = JoDisplayControlled;
        } else {
            tp->disp = JoDisplay;
        }
        tp->exec = JoUpdate;
        tp->dest = JoDestroy;
        object = LandAllocMobileObject();
        tp->mwp = (motionwk *)object;
        *object = *sonic_shadow_jungle_model_textures_pointer_table_2[work->btimer];
        object->evalflags &= ~(NJD_EVAL_UNIT_POS | NJD_EVAL_UNIT_ANG);
        object->ang.y = work->ang.y;
        object->ang.x = work->ang.x;
        object->ang.z = work->ang.z;
        object->pos.x = work->pos.x;
        object->pos.y = work->pos.y;
        object->pos.z = work->pos.z;

        flags = 1;
        radius = 2.0f + object->model->r;
        if (!(radius > 20.0f)) {
            if (radius > 10.0f) {
                flags |= 0x20000000;
            } else if (radius > 3.0f) {
                flags |= 0x40000000;
            } else {
                flags |= 0x60000000;
            }
        }
        LandAddMobileEntry(flags, tp, object);
        njPushMatrix(NULL);
        njUnitMatrix(NULL);
        njTranslateV(NULL, &work->pos);
        njRotateZ(NULL, work->ang.z);
        njRotateY(NULL, work->ang.y);
        njRotateX(NULL, work->ang.x);
        njCalcPoint(NULL, &object->model->center, &work->scl);
        njPopMatrix(1);
    }
}

void JoDestroy(task *tp)
{
    if (tp->mwp) {
        LandRemoveMobileEntry(tp, (NJS_OBJECT *)tp->mwp);
        LandFreeMobileObject((NJS_OBJECT *)tp->mwp);
    }
    tp->mwp = NULL;
}

void JoUpdate(task *t)
{
    taskwk *w = t->twp;
    if (!CheckRangeOut(t)) {
        if (EitherPlayerWithinSphere(&w->scl, 5.0f + ((NJS_OBJECT *)t->mwp)->model->r))
            w->flag |= 0x100;
        else
            w->flag &= ~0x100;
    }
}

void JoDisplayControlled(task *t)
{
    taskwk *w = t->twp;
    OnControl3D(0x2400);
    njSetTexture(sonic_shadow_scenery_prop_texture_lists[w->btimer]);
    njPushMatrix(0);
    njTranslate(0, w->pos.x, w->pos.y, w->pos.z);
    njRotateZ(0, w->ang.z);
    njRotateY(0, w->ang.y);
    njRotateX(0, w->ang.x);
    njTranslate(0, 0.0f, 0.5f, 0.0f);
    late_DrawModel(sonic_shadow_jungle_model_textures_pointer_table_1[w->btimer]);
    njPopMatrix(1);
    OffControl3D(0x2400);
}

void JoDisplay(task *t)
{
    taskwk *w = t->twp;
    njSetTexture(sonic_shadow_scenery_prop_texture_lists[w->btimer]);
    njPushMatrix(0);
    njTranslate(0, w->pos.x, w->pos.y, w->pos.z);
    njRotateZ(0, w->ang.z);
    njRotateY(0, w->ang.y);
    njRotateX(0, w->ang.x);
    njTranslate(0, 0.0f, 0.5f, 0.0f);
    late_DrawModel(sonic_shadow_jungle_model_textures_pointer_table_1[w->btimer]);
    njPopMatrix(1);
}

void ObjectJoFar(task *tp)
{
    taskwk *work = tp->twp;
    NJS_OBJECT *object;
    u32 flags;
    f32 radius;

    if (!CheckRangeOutWithR(tp, 2102500.0f)) {
        work->btimer = work->scl.x;
        // Clamp the model index from the placement byte.
        if (work->btimer < 3) {
            if (work->btimer < 0) {
                work->btimer = 0;
            }
        } else {
            work->btimer = 2;
        }
        if (sonic_shadow_jungle_model_textures_signed_words[work->btimer]) {
            tp->disp = JoDisplayControlled;
        } else {
            tp->disp = JoDisplay;
        }
        tp->exec = JoFarUpdate;
        tp->dest = JoDestroy;
        object = LandAllocMobileObject();
        tp->mwp = (motionwk *)object;
        *object = *sonic_shadow_jungle_model_textures_pointer_table_2[work->btimer];
        object->evalflags &= ~(NJD_EVAL_UNIT_POS | NJD_EVAL_UNIT_ANG);
        object->ang.y = work->ang.y;
        object->ang.x = work->ang.x;
        object->ang.z = work->ang.z;
        object->pos.x = work->pos.x;
        object->pos.y = work->pos.y;
        object->pos.z = work->pos.z;

        flags = 1;
        radius = object->model->r;
        if (!(radius > 20.0f)) {
            if (radius > 10.0f) {
                flags |= 0x20000000;
            } else if (radius > 3.0f) {
                flags |= 0x40000000;
            } else {
                flags |= 0x60000000;
            }
        }
        LandAddMobileEntry(flags, tp, object);
        njPushMatrix(NULL);
        njUnitMatrix(NULL);
        njTranslateV(NULL, &work->pos);
        njRotateZ(NULL, work->ang.z);
        njRotateY(NULL, work->ang.y);
        njRotateX(NULL, work->ang.x);
        njCalcPoint(NULL, &object->model->center, &work->scl);
        njPopMatrix(1);
    }
}

void JoFarUpdate(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOutWithR(tp, 2102500.0f)) {
        if (EitherPlayerWithinSphere(&work->scl, 5.0f + ((NJS_OBJECT *)tp->mwp)->model->r))
            work->flag |= 0x100;
        else
            work->flag &= ~0x100;
    }
}

void ObjectTestwood(task *tp)
{
    if (!CheckRangeOutWithR(tp, sonicvsshadow_jungle_model_textures_float_value)) {
        tp->disp = ObjectTestwoodDisp;
        tp->exec = ObjectTestwoodExec;
        tp->dest = ObjectTestwoodDest;
    }
}



void ObjectTestwoodDest(task *tp)
{
}

void ObjectTestwoodExec(task *task)
{
    if (CheckRangeOutWithR(task, sonicvsshadow_jungle_model_textures_float_value))
        return;
}

const f32 sonicvsshadow_jungle_model_textures_float_value =
    ASSET_lbl_19_rodata_1B8;

void ObjectTestwoodDisp(task *task)
{
    taskwk *work = task->twp;
    njSetTexture(&sonic_shadow_jungle_model_textures_texture_list);
    njPushMatrix(0);
    njTranslate(0, work->pos.x, work->pos.y, work->pos.z);
    njRotateZ(0, work->ang.z);
    njRotateX(0, work->ang.x);
    njRotateY(0, work->ang.y);
    njScale(0, 1.0f + work->scl.x, 1.0f + work->scl.y, 1.0f + work->scl.z);
    njCnkDrawDirectModel(&sonic_shadow_jungle_model_textures_chunk_model);
    njPopMatrix(1);
}
