
#include <common/ef_crash3d.h>
#include <MAIN/set_user_flag.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/player.h>
#include <samt/sonic/shadow.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/task.h>

extern NJS_OBJECT wild_canyon_treasure_box_meshes_object;
extern CCL_INFO wild_canyon_treasure_box_meshes_collision_shapes;
extern NJS_TEXLIST wild_canyon_treasure_box_texture_resources_texture_list;
extern NJS_TEXLIST wild_canyon_treasure_box_meshes_texture_list_1;
extern NJS_CNK_MODEL wild_canyon_treasure_box_meshes_chunk_model_1;
extern NJS_CNK_MODEL wild_canyon_treasure_box_meshes_chunk_model_2;
extern ExplosionPiece_t wild_canyon_breakable_pieces[];
extern s32 wild_canyon_breakable_sound_volume;
extern task_exec wild_canyon_breakable_modes[];

s32 CullOutsideCanyonHeightRegion(task *tp);
s32 CheckRangeOut(task *tp);
s32 CanPlayerBreakPlanarObject(task *tp);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *position, f32 radius);

void SetConditionFlag(task *tp, s8 flag);
void *LandAllocMobileObject(void);
void LandRemoveMobileEntry(task *tp, void *object);
void LandFreeMobileObject(void *object);
void LandAddMobileEntry(u32 flags, task *tp, void *object);
task *CCL_IsHitPlayer(task *tp);
void SetPlayerRumble(s32 player, s32 intensity, s32 frequency, s32 duration);
void SE_SetVoiceVolume(const void *owner, s32 sound, s8 volume);

void BreakableLandDestroy(task *tp);
void BreakableLandUpdate(task *tp);
void BreakableLandDisplay(task *tp);
void BreakableLandApplyMode(task *tp);
void BreakableLandSetMode(task *tp, s32 mode);
void BreakableLandBreak(task *tp);

void ObjectBox(task *tp)
{
    taskwk *work = tp->twp;

    if (CullOutsideCanyonHeightRegion(tp) == 0 && CheckRangeOut(tp) == 0) {
        tp->disp = BreakableLandDisplay;
        tp->exec = BreakableLandUpdate;
        tp->dest = BreakableLandDestroy;
        if (GetSetObjectUserFlag(tp)) {
            tp->awp = NULL;
            tp->twp->mode = 1;
        } else {
            NJS_OBJECT *object = LandAllocMobileObject();
            tp->awp = (anywk *)object;
            *object = wild_canyon_treasure_box_meshes_object;
            object->evalflags &= ~7u;
            object->scl[0] = object->scl[1] = object->scl[2] = 1.0f;
            object->ang.x = 0;
            object->ang.y = tp->twp->ang.y;
            object->ang.z = 0;
            object->pos.x = work->pos.x;
            object->pos.y = work->pos.y;
            object->pos.z = work->pos.z;
            LandAddMobileEntry(0x40000001, tp, object);
            CCL_Init(tp, &wild_canyon_treasure_box_meshes_collision_shapes, 1, 4);
            tp->twp->mode = 0;
        }
        tp->twp->smode = -1;
    }
}
// Remove and release the mobile collision object stored on the task.
void BreakableLandDestroy(task *tp)
{
    if (tp->awp) {
        LandRemoveMobileEntry(tp, tp->awp);
        LandFreeMobileObject(tp->awp);
    }
    tp->awp = NULL;
}

void BreakableLandUpdate(task *tp)
{
    if (CullOutsideCanyonHeightRegion(tp) == 0 && CheckRangeOut(tp) == 0) {
        BreakableLandApplyMode(tp);
        {
            // DEV: Retail's mode dispatcher retains the callback and its task together.
            struct {
                task_exec tick;
                task *owner;
            } dispatch;
            dispatch.tick = wild_canyon_breakable_modes[tp->twp->mode];
            dispatch.owner = tp;
            dispatch.tick(dispatch.owner);
        }
    }
}

void BreakableLandDisplay(task *tp)
{
    taskwk *work = tp->twp;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    switch (tp->twp->mode) {
    case 0:
        njSetTexture(&wild_canyon_treasure_box_texture_resources_texture_list);
        njCnkDrawDirectModel(&wild_canyon_treasure_box_meshes_chunk_model_1);
        break;
    case 1:
        njSetTexture(&wild_canyon_treasure_box_meshes_texture_list_1);
        njCnkDrawDirectModel(&wild_canyon_treasure_box_meshes_chunk_model_2);
        break;
    }
    njPopMatrixEx();
}

void BreakableLandApplyMode(task *tp)
{
    taskwk *work = tp->twp;
    s8 mode = work->smode;
    if (mode != -1) {
        work->mode = work->smode;
        tp->twp->smode = -1;
    }
}

void BreakableLandSetMode(task *tp, s32 mode)
{
    tp->twp->smode = (s8)mode;
}

void BreakableLandIntact(task *tp)
{
    NJS_OBJECT *object = (NJS_OBJECT *)tp->awp;
    taskwk *work = tp->twp;
    task *hit;

    if (EitherPlayerWithinSphere(&object->pos, 36.0f)) {
        work->flag |= 0x100;
    } else {
        work->flag &= ~0x100;
    }
    if (work->cwp->flag & 1) {
        hit = CCL_IsHitPlayer(tp);
        if (hit && CanPlayerBreakPlanarObject(hit)) {
            BreakableLandBreak(tp);
            BreakableLandSetMode(tp, 1);
            SetPlayerRumble(IsThisTaskPlayer(hit), 3, 7, 0);
            return;
        }
    }
    CCL_Entry(tp);
}

void BreakableLandBreak(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 position = work->pos;
    Angle3 normal;
    NJS_VECTOR velocity;

    velocity.x = 0.0f;
    velocity.y = 0.7f;
    velocity.z = 0.0f;
    DebrisCreateFragmentGroup(&position, work->ang.y, wild_canyon_breakable_pieces, 5, 0.8f, 0.4f, GetShadowPos(position.x, 1.0f + position.y, position.z, &normal), &velocity, 80);
    if (tp->awp) {
        LandRemoveMobileEntry(tp, tp->awp);
        LandFreeMobileObject(tp->awp);
    }
    tp->awp = NULL;
    SetConditionFlag(tp, 1);
    SE_Call(6, tp, 0, 0);
    SE_SetVoiceVolume(tp, -1, (s8)wild_canyon_breakable_sound_volume);
}
