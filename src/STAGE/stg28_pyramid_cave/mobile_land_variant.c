/** Pyramid Cave snake statue and its solid land model. */
#include <OBJECT/gc_mobile_land_api.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/c_colli.h>
#include <stdlib.h>
#include <MAIN/scene_draw_api.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>

extern NJS_CNK_MODEL *pyramid_cave_moving_object_model_variants_chunk_model_table_1[2];
extern NJS_TEXLIST *pyramid_cave_moving_object_model_variants_texture_lists_1[2];

s32 CheckRangeOut(task *tp);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *center, f32 radius);
f32 fabsf(f32 value);

void ObjectSnakestatueExec(task *);
void ObjectSnakestatueDisp(task *);
void ObjectSnakestatueDest(task *);
extern NJS_OBJECT *pyramid_cave_moving_object_model_variants_objects[];

void ObjectSnakestatue(task *tp)
{
    taskwk *work = tp->twp;
    NJS_OBJECT *object;

    if (CheckRangeOut(tp))
        return;
    tp->disp = ObjectSnakestatueDisp;
    tp->exec = ObjectSnakestatueExec;
    tp->dest = ObjectSnakestatueDest;
    object = LandAllocMobileObject();
    tp->awp = (anywk *)object;
    *object = *pyramid_cave_moving_object_model_variants_objects[(s32)fabsf(tp->twp->scl.z) % 2];
    object->evalflags &= ~7;
    object->scl[0] = object->scl[1] = object->scl[2] = 1.0f;
    object->ang.x = 0;
    object->ang.y = work->ang.y;
    object->ang.z = 0;
    object->pos.x = work->pos.x;
    object->pos.y = work->pos.y;
    object->pos.z = work->pos.z;
    LandAddMobileEntry(0x20000001, tp, object);
    work->ang.x = work->ang.z = 0;
    tp->work.l = (s32)(16.0f * (0.000030517578125f * rand()));
}
// Remove and release the mobile collision object stored on the task.
void ObjectSnakestatueDest(task *tp)
{
    if ( tp -> awp ) {
        LandRemoveMobileEntry( tp ,  tp -> awp );
        LandFreeMobileObject( tp -> awp );
    }
     tp -> awp  = 0;
}

void ObjectSnakestatueExec(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp))
        return;

    if (EitherPlayerWithinSphere(&((NJS_OBJECT *)tp->awp)->pos, 113.56f))
        work->flag |= 0x100;
    else
        work->flag &= ~0x100;

    if (++tp->work.l >= 16)
        tp->work.l = 0;
}

void ObjectSnakestatueDisp(task *tp)
{
    taskwk *work = tp->twp;
    struct {
        f32 scale;
        f32 magnitude;
    } textureVariant, modelVariant;

    njPushMatrixEx();
    njTranslate(NULL, work->pos.x, 0.2f + work->pos.y, work->pos.z);
    njRotateY(NULL, work->ang.y);

    textureVariant.scale = tp->twp->scl.z;
    textureVariant.magnitude = fabsf(textureVariant.scale);
    njSetTexture(
        pyramid_cave_moving_object_model_variants_texture_lists_1[(s32)textureVariant.magnitude %
                                                                  2]);

    modelVariant.scale = tp->twp->scl.z;
    modelVariant.magnitude = fabsf(modelVariant.scale);
    njCnkDrawDirectModel(
        pyramid_cave_moving_object_model_variants_chunk_model_table_1[(s32)modelVariant.magnitude %
                                                                      2]);
    njPopMatrixEx();
}

#include "assets/stg28D/mobile_land_variant.inc"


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

extern char pyramid_cave_dz_pc_snake_firepot256_label_2[23];
extern char pyramid_cave_dz_pc_snakebase64_label_1[18];
extern NJS_TEXNAME pyramid_cave_snake_firepot_strips_texture_list_names[2];
extern NJS_TEXLIST pyramid_cave_snake_firepot_strips_texture_list;
extern Sint16 pyramid_cave_mobile_land_template_data_chunk_model_polygons[670];

char pyramid_cave_dz_pc_snake_firepot256_label_2[23] __attribute__((aligned(4))) = "dz_pc_snake_firepot256";

char pyramid_cave_dz_pc_snakebase64_label_1[18] __attribute__((aligned(4))) = "dz_pc_snakebase64";

NJS_TEXNAME pyramid_cave_snake_firepot_strips_texture_list_names[2] = {
#include "assets/stg28D/pyramid_cave_snake_firepot_strips_texture_list_names.inc"
    { pyramid_cave_snake_firepot_strips_texture_list_names_fields_0(pyramid_cave_dz_pc_snake_firepot256_label_2) },
    { pyramid_cave_snake_firepot_strips_texture_list_names_fields_1(pyramid_cave_dz_pc_snakebase64_label_1) },
};

NJS_TEXLIST pyramid_cave_snake_firepot_strips_texture_list = {
#include "assets/stg28D/pyramid_cave_snake_firepot_strips_texture_list.inc"
    pyramid_cave_snake_firepot_strips_texture_list_fields_0(pyramid_cave_snake_firepot_strips_texture_list_names)
};

Sint16 pyramid_cave_mobile_land_template_data_chunk_model_polygons[670] = {
ASSET_pyramid_cave_mobile_land_template_data_chunk_model_polygons
};
