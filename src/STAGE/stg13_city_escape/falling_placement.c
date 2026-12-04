/** City Escape pressure-plate and falling solid box placements. */
#include "assets/stg13D/falling_placement.inc"
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njmath.h>
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
void CCL_CalcRangeFromWork(colliwk *);
extern CCL_INFO city_escape_falling_placement_collision_collision_shapes[2];
task *CCL_IsHitPlayer(task *);
void SetConditionFlag(task *, s8);
void ObjectSoapSwDisp(task *);
void ObjectSoapSwDest(task *);
void ObjectSoapSwExec(task *);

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
        CCL_Init(tp, &city_escape_falling_placement_collision_collision_shapes[work->smode], 1, 4);
        // DEV: original bug - placement initialization writes collision dimensions after unchecked CCL_Init.
        work->cwp->info->a = njRoundOff(work->scl.x);
        work->cwp->info->b = njRoundOff(work->scl.y);
        work->cwp->info->c = njRoundOff(work->scl.z);
        if (work->smode == 0) work->cwp->info->angz = work->ang.z;
        CCL_CalcRangeFromWork(work->cwp);
        work->id = 20;
        tp->exec = ObjectSoapSwExec;
        tp->disp = ObjectSoapSwDisp;
        tp->dest = ObjectSoapSwDest;
    }
}
/* These callbacks are empty in the original executable. */
void ObjectSoapSwDisp(task *tp) { }



void ObjectSoapSwDest(task *tp)
{
}


/** Latches the pressure plate after a player steps on it and moves away. */
void ObjectSoapSwExec(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        if (work->mode == 0) {
            if (CCL_IsHitPlayer(tp) != 0) work->mode = 1;
        } else if (work->mode == 1) {
            if (CCL_IsHitPlayer(tp) == 0) {
                work->mode = 2;
                SetConditionFlag(tp, 1);
            }
        }
        CCL_Entry(tp);
    }
}

#include <include/STAGE/stg13_city_escape/container_api.h>
#include <MAIN/scene_draw_api.h>
#include <common/phase_particle_api.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/shadow.h>

extern CCL_INFO city_escape_sikake_47_model_collision_shapes[1];
extern NJS_TEXLIST city_escape_sikake_47_model_texture_list;
extern NJS_CNK_MODEL city_escape_sikake_47_model_chunk_model;
extern const f32 city_escape_object_solid_box_exec_float_half;

s32 CheckRangeOut(task *tp);
f32 fabsf(f32);
void ObjectSolidBoxDest(task *tp);
void ObjectSolidBoxExec(task *tp);
void ObjectSolidBoxDisp(task *tp);

void ObjectSolidbox(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        int zero = 0;
        tp->disp = ObjectSolidBoxDisp;
        tp->exec = ObjectSolidBoxExec;
        tp->dest = ObjectSolidBoxDest;
        work->smode = zero;
        tp->awp_value = -1000000.0f;
        work->scl.y = 0.0f;
        work->scl.z = 0.0f;
        CCL_Init(tp, city_escape_sikake_47_model_collision_shapes, 1, 4);
        RegisterStackedContainer(tp);
        work->ang.x = zero;
        work->ang.z = zero;
    }
}

void ObjectSolidBoxDest(task *tp)
{
    UnregisterStackedContainer(tp);
    tp->awp = NULL;
}


/** Drops the solid box toward its floor height while updating its collision. */
void ObjectSolidBoxExec(task *tp)
{
    struct {
        taskwk *parent;
        taskwk *child;
    } pair;

    pair.parent = tp->twp;
    if (!CheckRangeOut(tp)) {
        if (pair.parent->scl.y > 0.0f) {
            f32 delta = pair.parent->scl.z;
            if (pair.parent->scl.y < -delta)
                delta = -pair.parent->scl.y;
            pair.parent->pos.y += delta;
            pair.parent->scl.y += delta;
            pair.parent->scl.z = 0.99f * pair.parent->scl.z - 0.08f;
            if (!tp->ctp)
                CreateObjectCollisionChildTask(tp, NULL, NULL, city_escape_sikake_47_model_collision_shapes, 1, 0);
            if (tp->ctp) {
                pair.child = tp->ctp->twp;
                pair.child->pos.x = pair.parent->pos.x;
                pair.child->pos.z = pair.parent->pos.z;
                pair.child->pos.y = pair.parent->pos.y - pair.parent->scl.y;
            }
        } else if (tp->ctp) {
            FreeTaskC(tp);
        }
        if (pair.parent->scl.y <= 0.0f && pair.parent->scl.z != 0.0f) {
            pair.parent->scl.y = 0.0f;
            pair.parent->scl.z = 0.0f;
            if (fabsf(pair.parent->pos.y - tp->awp_value) < 5.0f)
                EmitRectangularDust(&pair.parent->pos, 10.0f, 10.0f, &pair.parent->ang,
                                    8.0f, 1.2f, city_escape_object_solid_box_exec_float_half);
        }
        if (tp->awp_value == -1000000.0f && !(pair.parent->wtimer & 31)) {
            Angle3 angles;
            angles.x = 0;
            angles.y = pair.parent->ang.y;
            angles.z = 0;
            tp->awp_value = GetShadowPos(pair.parent->pos.x, 5.0f + pair.parent->pos.y,
                                         pair.parent->pos.z, &angles);
        }
        CCL_Entry(tp);
        ++pair.parent->wtimer;
    }
}

const f32 city_escape_object_solid_box_exec_float_half =
ASSET_city_escape_object_solid_box_exec_float_half
;

void ObjectSolidBoxDisp(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture(&city_escape_sikake_47_model_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    OnControl3D(0x2400);
    njCnkDrawDirectModel(&city_escape_sikake_47_model_chunk_model);
    OffControl3D(0x2400);
    njPopMatrixEx();
}

#include "assets/stg13D/city_escape_falling_placement_collision_collision_shapes.inc"

#include <sa2b_types.h>
#include <samt/sonic/c_colli/ccl_info.h>

CCL_INFO city_escape_falling_placement_collision_collision_shapes[2] = {
ASSET_city_escape_falling_placement_collision_collision_shapes
};

#include "assets/stg13D/sikake_47_model.inc"

#include "assets/stg13D/sikake_47_model_polygon_streams.inc"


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

#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream8[(sizeof(CnkNormalStream8)==204)?1:-1];
extern char city_escape_sikake_47_128_label[14];
extern NJS_TEXNAME city_escape_sikake_47_model_texture_list_names[2];
extern NJS_TEXLIST city_escape_sikake_47_model_texture_list;
extern Sint16 city_escape_sikake_47_model_chunk_model_polygons[84];
extern CnkNormalStream8 city_escape_sikake_47_model_chunk_model_vertices;
extern NJS_CNK_MODEL city_escape_sikake_47_model_chunk_model;

char city_escape_sikake_46_128_label[14] __attribute__((aligned(4))) = "sikake_46_128";

char city_escape_sikake_47_128_label[14] __attribute__((aligned(4))) = "sikake_47_128";

NJS_TEXNAME city_escape_sikake_47_model_texture_list_names[2] = { { city_escape_sikake_46_128_label, 0x0u, 0x0u }, { city_escape_sikake_47_128_label, 0x0u, 0x0u } };

NJS_TEXLIST city_escape_sikake_47_model_texture_list = { city_escape_sikake_47_model_texture_list_names, 2 };

Sint16 city_escape_sikake_47_model_chunk_model_polygons[84] = {
ASSET_city_escape_sikake_47_model_chunk_model_polygons
};

CnkNormalStream8 city_escape_sikake_47_model_chunk_model_vertices = {
ASSET_city_escape_sikake_47_model_chunk_model_vertices
};

NJS_CNK_MODEL city_escape_sikake_47_model_chunk_model = {
#include "assets/stg13D/city_escape_sikake_47_model_chunk_model.inc"
    city_escape_sikake_47_model_chunk_model_fields_0((Sint32*)&city_escape_sikake_47_model_chunk_model_vertices, city_escape_sikake_47_model_chunk_model_polygons)
};

NJS_TEXLIST *city_escape_sikake_47_model_texture_lists[2] = {
#include "assets/stg13D/city_escape_sikake_47_model_texture_lists.inc"
    city_escape_sikake_47_model_texture_lists_fields_0(&city_escape_sikake_47_model_texture_list),
};
CCL_INFO city_escape_sikake_47_model_collision_shapes[1] = {
ASSET_city_escape_sikake_47_model_collision_shapes
};
