#include "assets/stg28D/savepoint_and_spring_model_data.inc"

#ifndef __cdecl
#define __cdecl
#endif
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"



typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[51];
    Uint32 end;
} CnkNormalStream51;



char pyramid_cave_sikake_25_64_label_2[13] __attribute__((aligned(32))) = "sikake_25_64";

NJS_TEXNAME pyramid_cave_savepoint_and_spring_model_data_texture_names[1] = {
#include "assets/stg28D/pyramid_cave_savepoint_and_spring_model_data_texture_names.inc"
    { pyramid_cave_savepoint_and_spring_model_data_texture_names_fields_0(pyramid_cave_sikake_25_64_label_2) },
};

NJS_TEXLIST sand_ocean_opacity_chunk_textures = {
#include "assets/stg28D/shared_savepoint_and_spring_model_data_texture_lists_copy.inc"
    shared_savepoint_and_spring_model_data_texture_lists_copy_fields_0(pyramid_cave_savepoint_and_spring_model_data_texture_names)
};

Sint16 pyramid_cave_savepoint_and_spring_model_data_signed_halfwords[540] = {
ASSET_pyramid_cave_savepoint_and_spring_model_data_signed_halfwords
};

CnkNormalStream51 pyramid_cave_savepoint_and_spring_model_data_vertex_list = {
ASSET_pyramid_cave_savepoint_and_spring_model_data_vertex_list
};

NJS_CNK_MODEL sandocean_savepoint_and_spring_texture_chunk_model = {
#include "assets/stg28D/shared_savepoint_and_spring_model_data_chunk_models_copy.inc"
    shared_savepoint_and_spring_model_data_chunk_models_copy_fields_0((Sint32*)&pyramid_cave_savepoint_and_spring_model_data_vertex_list, pyramid_cave_savepoint_and_spring_model_data_signed_halfwords)
};

NJS_TEXLIST *pyramid_cave_savepoint_and_spring_model_data_texture_lists[2] = {
#include "assets/stg28D/pyramid_cave_savepoint_and_spring_model_data_texture_lists.inc"
    pyramid_cave_savepoint_and_spring_model_data_texture_lists_fields_0(&sand_ocean_opacity_chunk_textures),
};

CCL_INFO throwable_object_initial_collision_shapes[3] = {
ASSET_shared_savepoint_and_spring_model_data_collision_shapes_copy_1
};

CCL_INFO opacity_chunk_small_scale_collision_shape[1] = {
ASSET_shared_savepoint_and_spring_model_data_collision_shapes_copy_2
};

#include "assets/stg28D/soap_switch.inc"

#include <sa2b_types.h>
#include <samt/ninja/njmath.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/task.h>
#include <samt/sonic/set.h>

size_assert(CCL_INFO, 0x30);
extern CCL_INFO shared_chunk_display_collision_collision_shapes_copy[2];


void CCL_CalcRangeFromWork(colliwk *collision);
task *CCL_IsHitPlayer(task *tp);
void SetConditionFlag(task *tp, s8 flag);
void ObjectSoapSwDisp(task *tp);
void ObjectSoapSwDest(task *tp);
void ObjectSoapSwExec(task *tp);
// Choose the switch shape from placement angles and size it from the placement scale.
void ObjectSoapSw(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        work->smode = work->ang.z & 1;
        work->btimer = work->ang.y & 1;
        work->wtimer = work->ang.x & 0xffff;
        work->ang.x = 0;
        work->ang.y &= ~0xff;
        work->ang.z &= ~0xff;

        CCL_Init(tp, & shared_chunk_display_collision_collision_shapes_copy [work->smode], 1, 4);
        work->cwp->info->a = njRoundOff(work->scl.x);
        work->cwp->info->b = njRoundOff(work->scl.y);
        work->cwp->info->c = njRoundOff(work->scl.z);
        if (work->smode == 0)
            work->cwp->info->angz = work->ang.z;
        CCL_CalcRangeFromWork(work->cwp);

        work->id = 20;
        tp->exec = ObjectSoapSwExec;
        tp->disp = ObjectSoapSwDisp;
        tp->dest = ObjectSoapSwDest;
    }
}




void ObjectSoapSwDisp(task * tp)
{
}



void ObjectSoapSwDest(task *tp)
{
}

// Set the condition flag when the player leaves the switch after touching it.
void ObjectSoapSwExec(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        if (work->mode == 0) {
            if (CCL_IsHitPlayer(tp))
                work->mode = 1;
        } else if (work->mode == 1) {
            if (!CCL_IsHitPlayer(tp)) {
                work->mode = 2;
                SetConditionFlag(tp, 1);
            }
        }
        CCL_Entry(tp);
    }
}

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO shared_chunk_display_collision_collision_shapes_copy[2] = {
ASSET_shared_chunk_display_collision_collision_shapes_copy
};
