/** Sand Ocean box prop with intact and damaged collision states. */
#include <samt/core.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/task.h>
#include <MAIN/set_user_flag.h>

extern CCL_INFO sand_ocean_kd_so_chunk_texture_bank_collision_shapes_1;
extern CCL_INFO sand_ocean_kd_so_chunk_texture_bank_collision_shapes_2;

s32 CheckRangeOut(task *tp);
void ObjectHakoDest(task *tp);
void ObjectHakoExec(task *tp);
void ObjectHakoDisp(task *tp);

void ObjectHako(task *tp)
{
    u8 framePad[16]; // stack padding

    if (CheckRangeOut(tp)) {
        return;
    }

    tp->disp = ObjectHakoDisp;
    tp->exec = ObjectHakoExec;
    tp->dest = ObjectHakoDest;

    if (GetSetObjectUserFlag(tp)) {
        CCL_Init(tp, &sand_ocean_kd_so_chunk_texture_bank_collision_shapes_2, 1, 4);
        tp->twp->mode = 1;
    } else {
        CCL_Init(tp, &sand_ocean_kd_so_chunk_texture_bank_collision_shapes_1, 1, 4);
        tp->twp->mode = 0;
    }

    tp->work.l = -1;
}

#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/task/taskwk.h>

extern task_exec sand_ocean_kd_so_chunk_texture_bank_task_callbacks[2];
extern NJS_TEXLIST sand_ocean_kd_so_chunk_texture_bank_texture_list_1;
extern NJS_TEXLIST sand_ocean_kd_so_chunk_texture_bank_texture_list_6;
extern NJS_CNK_MODEL sand_ocean_kd_so_chunk_texture_bank_chunk_model_1;
extern NJS_CNK_MODEL sand_ocean_kd_so_chunk_texture_bank_chunk_model_6;

s32 CheckRangeOut(task *);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
void HakoApplyQueuedMode(task *);
void BreakHako(task *);



void ObjectHakoDest(task *tp)
{
}


void ObjectHakoExec(task *tp)
{
    if (!CheckRangeOut(tp)) {
        HakoApplyQueuedMode(tp);
        sand_ocean_kd_so_chunk_texture_bank_task_callbacks[tp->twp->mode](tp);
    }
}

void ObjectHakoDisp(task *tp)
{
    taskwk *work = tp->twp;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    switch (tp->twp->mode) {
    case 0:
        njSetTexture(&sand_ocean_kd_so_chunk_texture_bank_texture_list_1);
        njCnkDrawDirectModel(&sand_ocean_kd_so_chunk_texture_bank_chunk_model_1);
        break;
    case 1:
        OnControl3D(0x2400);
        njSetTexture(&sand_ocean_kd_so_chunk_texture_bank_texture_list_6);
        njCnkDrawDirectModel(&sand_ocean_kd_so_chunk_texture_bank_chunk_model_6);
        OffControl3D(0x2400);
        break;
    }
    njPopMatrixEx();
}

void HakoApplyQueuedMode(task *tp)
{
    s32 mode = tp->work.l;

    if (mode != -1) {
        tp->twp->mode = (s8)mode;
        tp->work.l = -1;
    }
}

void HakoQueueMode(task *tp, s32 mode)
#define STAFF_QUEUE_MODE_WORK work . l
{
     tp -> STAFF_QUEUE_MODE_WORK  = mode;
}
#undef STAFF_QUEUE_MODE_WORK


void HakoWaitForHit(task *tp)
{
    colliwk *collision = tp->twp->cwp;
    task *hit;
    taskwk *hit_work;

    if ((collision->flag & 1) != 0 && (hit = collision->hit_cwp->mytask) != NULL &&
        (hit_work = hit->twp) != NULL && hit_work->id == 6) {
        BreakHako(tp);
        HakoQueueMode(tp, 1);
        hit->twp->flag |= 4;
    } else {
        CCL_Entry(tp);
    }
}

#include <common/ef_crash3d.h>
#include <common/gc_runtime_api.h>

extern f32 sand_ocean_break_hako_float_quarter;
extern f32 sand_ocean_break_fragment_launch_speed;
extern f32 sand_ocean_break_fragment_dispersion;
extern s32 sand_ocean_kd_so_chunk_texture_bank_signed_words;
extern ExplosionPiece_t sand_ocean_kd_so_chunk_texture_bank_explosion_pieces[4];

f32 GetShadowPos(f32, f32, f32, Angle3 *);

/** Scatters the box's fragments and replaces its intact collision with the broken form. */
void BreakHako(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 position;
    Angle3 shadow;
    NJS_VECTOR velocity;
    f32 height;

    position = work->pos;
    position.y += 16.0f;
    velocity.x = 0;
    velocity.y = sand_ocean_break_hako_float_quarter;
    velocity.z = 0;
    height = GetShadowPos(position.x, 1.0f + position.y, position.z, &shadow);
    DebrisCreateFragmentGroup(&position, work->ang.y, sand_ocean_kd_so_chunk_texture_bank_explosion_pieces, 4,
                              sand_ocean_break_fragment_launch_speed, sand_ocean_break_fragment_dispersion, height, &velocity, 80);
    SE_CallAtPoint(5, 0, 0, sand_ocean_kd_so_chunk_texture_bank_signed_words, &work->pos);
    CCL_FreeWork(tp);
    CCL_Init(tp, &sand_ocean_kd_so_chunk_texture_bank_collision_shapes_2, 1, 4);
    SetConditionFlag(tp, 1);
}

/* Original read-only allocation retains a trailing zero word. */
const float stg21D_9_scalar_tail = 0;
