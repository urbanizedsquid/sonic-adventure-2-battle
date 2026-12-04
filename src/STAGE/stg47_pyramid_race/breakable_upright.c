/** Pyramid Race breakable staffs, including their intact, impact and break-animation states. */
#include "assets/stg47D/breakable_upright.inc"

#include <OBJECT/debris_piece_gc.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/task.h>
#include <samt/sonic/task/taskwk.h>

extern CCL_INFO UprightCollisionInfo[1];
extern s32 ShortPyramid2pBreakableUprightSignedWord;
extern task_exec UprightModeHandlers[3];

extern NJS_TEXLIST short_pyramid_2p_egg_box_base_motion_texture_list_01;
extern NJS_TEXLIST short_pyramid_2p_egg_box_base_motion_texture_list_04;
extern NJS_TEXLIST short_pyramid_2p_egg_box_base_motion_texture_list_02;
extern NJS_TEXLIST short_pyramid_2p_egg_box_base_motion_texture_list_05;
extern NJS_CNK_MODEL short_pyramid_2p_egg_box_base_motion_model_01;
extern NJS_CNK_MODEL short_pyramid_2p_egg_box_base_motion_model_05;
extern NJS_CNK_OBJECT short_pyramid_2p_egg_box_base_motion_object_01;
extern NJS_CNK_OBJECT short_pyramid_2p_egg_box_base_motion_object_02;
extern NJS_MOTION short_pyramid_2p_egg_box_base_motion_motion;
extern DebrisPiece short_pyramid_2p_egg_box_base_motion_debris_piece_values_01[3];
extern DebrisPiece short_pyramid_2p_egg_box_base_motion_debris_piece_values_02[3];

s32 CheckRangeOut(task *tp);
u32 GetSetObjectUserFlag(task *tp);
task *CreateCapsuleChild(task *parent, s32 slot, NJS_POINT3 *position);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *model);
void njCnkDrawDirectMotion(NJS_CNK_OBJECT *object, NJS_MOTION *motion, f32 frame);
f32 GetShadowPos(f32 x, f32 y, f32 z, NJS_ANGLE3 *angle);
void DebrisCreateFragmentGroup(NJS_POINT3 *, Angle, DebrisPiece *, s32, f32, f32, f32, NJS_VECTOR *, s32);
void SE_CallAtPoint(s32, s32, s32, s16, NJS_POINT3 *);
void SetConditionFlag(task *tp, s8 flag);
f32 fabsf(f32 value);
int rand(void);

void ObjectStaffDest(task *tp);
void ObjectStaffExec(task *tp);
void ObjectStaffDisp(task *tp);
void StaffApplyQueuedMode(task *tp);
void StaffQueueMode(task *tp, s32 mode);
void StaffSpawnBreakEffects(task *tp);

void ObjectStaff(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 position;

    if (CheckRangeOut(tp)) {
        return;
    }

    tp->disp = ObjectStaffDisp;
    tp->exec = ObjectStaffExec;
    tp->dest = ObjectStaffDest;
    if ((s8)GetSetObjectUserFlag(tp)) {
        tp->twp->mode = 1;
    } else {
        position = work->pos;
        position.y += 45.0f;
        CreateCapsuleChild(tp, 0, &position);
        CCL_Init(tp, UprightCollisionInfo, 1, 4);
        tp->twp->mode = 0;
    }

    tp->work.l = -1;
    tp->twp->ang.x = (Angle)(65536.0f * ((1.0f / 32768.0f) * (f32)rand()));
}



void ObjectStaffDest(task *tp)
{
}


void ObjectStaffExec(task *tp)
{
    if (!CheckRangeOut(tp)) {
        StaffApplyQueuedMode(tp);
        UprightModeHandlers[tp->twp->mode](tp);
    }
}

void ObjectStaffDisp(task *tp)
{
    taskwk *work = tp->twp;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    switch (tp->twp->mode) {
    case 0:
        if ((s32)fabsf(tp->twp->scl.z) % 2 == 0) {
            njSetTexture(&short_pyramid_2p_egg_box_base_motion_texture_list_01);
            njCnkDrawDirectModel(&short_pyramid_2p_egg_box_base_motion_model_01);
        } else {
            njSetTexture(&short_pyramid_2p_egg_box_base_motion_texture_list_04);
            njCnkDrawDirectModel(&short_pyramid_2p_egg_box_base_motion_model_05);
        }
        break;
    case 1:
        if ((s32)fabsf(tp->twp->scl.z) % 2 == 0) {
            njSetTexture(&short_pyramid_2p_egg_box_base_motion_texture_list_02);
            njCnkDrawDirectMotion(&short_pyramid_2p_egg_box_base_motion_object_01, &short_pyramid_2p_egg_box_base_motion_motion, (f32)tp->twp->wtimer);
        } else {
            njSetTexture(&short_pyramid_2p_egg_box_base_motion_texture_list_05);
            njCnkDrawDirectMotion(&short_pyramid_2p_egg_box_base_motion_object_02, &short_pyramid_2p_egg_box_base_motion_motion, (f32)tp->twp->wtimer);
        }
        break;
    }
    njPopMatrixEx();
}

void StaffApplyQueuedMode(task *tp)
{
    if (tp->work.l != -1) {
        tp->twp->mode = (s8)tp->work.l;
        tp->work.l = -1;
    }
}


void StaffQueueMode(task *tp, s32 mode)
{
     tp -> work . l  = mode;
}


/** Keeps the staff turning until damage starts its break effects and animation. */
void StaffWaitForHit(task *tp)
{
    taskwk *work = tp->twp;

    work->ang.y = work->ang.y + tp->twp->ang.z *
        (1.0 + 0.2 * njCos((Angle)((u32)work->ang.x << 8)));
    ++tp->twp->ang.x;
    if (tp->twp->smode) {
        StaffSpawnBreakEffects(tp);
        StaffQueueMode(tp, 1);
    } else {
        CCL_Entry(tp);
    }
}

void StaffSpawnBreakEffects(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 position = work->pos;
    NJS_ANGLE3 floorAngle;
    NJS_VECTOR velocity;
    f32 floor;

    velocity.x = 0.0f;
    velocity.y = 0.7f;
    velocity.z = 0.0f;
    floor = GetShadowPos(position.x, 1.0f + position.y, position.z, &floorAngle);
    if ((s32)fabsf(tp->twp->scl.z) % 2 == 0) {
        DebrisCreateFragmentGroup(&position, work->ang.y, short_pyramid_2p_egg_box_base_motion_debris_piece_values_01, 3,
                    0.8f, 0.4f, floor, &velocity, 0x50);
    } else {
        DebrisCreateFragmentGroup(&position, work->ang.y, short_pyramid_2p_egg_box_base_motion_debris_piece_values_02, 3,
                    0.8f, 0.4f, floor, &velocity, 0x50);
    }

    SE_CallAtPoint(5, 0, 0, (s16)ShortPyramid2pBreakableUprightSignedWord, &work->pos);
    tp->twp->wtimer = 0;
    SetConditionFlag(tp, 1);
}

void StaffUpdateBreakAnimation(task *tp)
{
    u32 endFrame;
    taskwk *work = tp->twp;
    u32 age = work->wtimer;
    u32 duration = short_pyramid_2p_egg_box_base_motion_motion.nbFrame;

    endFrame = duration;
    if (age < endFrame - 1u) {
        work->ang.y = work->ang.y + tp->twp->ang.z *
                                        (1.0 + 0.2 * njCos((Angle)((u32)work->ang.x << 8))) *
                                        (f32)((endFrame - age) / duration);
        ++tp->twp->ang.x;
        ++tp->twp->wtimer;
    }
}

/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

CCL_INFO UprightCollisionInfo[1] = {
ASSET_UprightCollisionInfo
};

#include <samt/sonic/task.h>

extern void StaffWaitForHit(task *);
extern void StaffUpdateBreakAnimation(task *);

s32 ShortPyramid2pBreakableUprightSignedWord =
ASSET_ShortPyramid2pBreakableUprightSignedWord
;
task_exec UprightModeHandlers[3] = {StaffWaitForHit, StaffUpdateBreakAnimation, NULL};

#include <samt/core.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/task.h>
#include <samt/sonic/task/taskwk.h>

extern CCL_INFO short_pyramid_2p_breakable_prop_collision_shapes[1];
extern task_exec stg47_breakable_prop_update_callback_table[];
s32 CheckRangeOut(task *);
void BreakablePropDestroy(task *);
void BreakablePropUpdate(task *);
void BreakablePropDisplay(task *);
void BreakablePropApplyMode(task *);

void ObjectTsubo(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp = BreakablePropDisplay;
        tp->exec = BreakablePropUpdate;
        tp->dest = BreakablePropDestroy;
        CCL_Init(tp, short_pyramid_2p_breakable_prop_collision_shapes, 1, 4);
        tp->twp->mode = 0;
        tp->twp->smode = -1;
    }
}

void BreakablePropDestroy(task *tp)
{
}

void BreakablePropUpdate(task *tp)
{
    if (!CheckRangeOut(tp)) {
        BreakablePropApplyMode(tp);
        stg47_breakable_prop_update_callback_table[tp->twp->mode](tp);
    }
}
