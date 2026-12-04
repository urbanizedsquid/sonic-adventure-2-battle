/** Course rings can be collected for a boost and reappear after their respawn timer. */
#include "assets/CartD/course_effect_task.inc"

#include <samt/core.h>
#include <samt/ninja/njcommon.h>
#include <samt/sonic/task.h>

extern char cart_cart_ring_exec_name[13];

void CartRingExec(task *tp);

void CartBalloonDestroy(task *tp)
{
}

void CreateCartRing(NJS_POINT3 *position)
{
    task *tp = CreateElementalTask(IM_TWK, LEV_2, CartRingExec, cart_cart_ring_exec_name);
    tp->twp->pos = *position;
    tp->twp->mode = 0;
}

#include <include/chao/shared/al_particle_gc_local.h>
#include <MAIN/stage_status_local.h>
#include <OBJECT/CartD/cart_runtime_gc/cart_work_gc.h>
#include <samt/ninja/njmath.h>
#include <samt/sonic/c_colli.h>

size_assert(task, 0x50);
size_assert(CCL_HIT_INFO, 8);
static_assert(offsetof(CartWorkGC, configuration.mode) == 0x44);
static_assert(offsetof(CartWorkGC, target70) == 0x70);
static_assert(offsetof(CartWorkGC, stateD8) == 0xD8);

extern CCL_INFO CartCourseEffectTaskCollisionShapes[1];
extern NJS_TEXLIST cart_sikake_05_geometry_texture_list;
extern NJS_CNK_MODEL cart_sikake_05_geometry_model;

int IsCartOutsideAllCameraRanges(NJS_POINT3 *position);
int IsCartOutsideCameraRange(NJS_POINT3 *position);
s32 IsCartRacerTask(task *tp);
s32 njCnkCacheDrawModel(NJS_CNK_MODEL *model);
s8 SE_Call(s32 sound, const void *owner, s32 priority, s16 volume);
AL_PARTICLE_GC *SineParticleCreate(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 size);
void CartRingDisplay(task *tp);
void CartRingDest(task *tp);
void o_ring_0(task *tp);

/** Credits a player on contact, plays the collection effect and hides the ring until it respawns. */
void CartRingExec(task *tp)
{
    taskwk *work = tp->twp;
    if (!IsCartOutsideAllCameraRanges(&work->pos) || work->mode == 4) {
        switch (work->mode) {
        case 0:
            tp->disp = CartRingDisplay;
            tp->dest = CartRingDest;
            CCL_Init(tp, CartCourseEffectTaskCollisionShapes, 1, CID_OBJECT2);
            work->mode = 1;
            break;
        case 1:
            work->scl.z = 0.0f;
            work->mode = 2;
            CCL_Entry(tp);
            break;
        case 2:
            work->scl.z += 0.033333335f;
            if (work->scl.z > 1.0f) work->scl.z = 1.0f;
            if (work->cwp->flag & 1) {
                int i;
                for (i = 0; i < work->cwp->nbHit; ++i) {
                    task *other = work->cwp->hit_info[i].hit_tp;
                    if (IsCartRacerTask(other)) {
                        CartWorkGC *kart = (CartWorkGC *)other->mwp;
                        work->mode = 3;
                        if (kart->configuration.mode != 0) {
                            AddNumRing(kart->target70, 1);
                            SE_Call(0x8005, NULL, 0, 0);
                            ++kart->stateD8;
                        }
                    }
                }
            }
            CCL_Entry(tp);
            break;
        case 3:
            o_ring_0(tp);
            work->mode = 4;
            work->wtimer = 3600;
            break;
        case 4:
            if (--work->wtimer == 0) work->mode = 1;
            break;
        case 5:
            if (tp->ocp) DeadOut(tp);
            else DestroyTask(tp);
            return;
        }
        work->ang.y += 364;
    }
}

void CartRingDisplay(task *tp)
{
    taskwk *work = tp->twp;
    if (!IsCartOutsideCameraRange(&work->pos) && work->mode == 2) {
        njSetTexture(&cart_sikake_05_geometry_texture_list);
        njPushMatrixEx();
        njTranslate(0, work->pos.x, work->pos.y, work->pos.z);
        njRotateY(0, work->ang.y);
        njScale(0, work->scl.z, work->scl.z, work->scl.z);
        njCnkCacheDrawModel(&cart_sikake_05_geometry_model);
        njPopMatrixEx();
    }
}



void CartRingDest(task *tp) {}


void o_ring_0(task *tp)
{
    int count;
    int angle = 0;
    taskwk *work = tp->twp;
    float x = work->pos.x;
    float y = work->pos.y;
    float z = work->pos.z;
    NJS_POINT3 position;
    NJS_VECTOR velocity;
    s32 stack_padding; // stack padding
    velocity.x = 0.0f;
    velocity.y = 0.02f;
    velocity.z = 0.0f;
    for (count = 4; count > 0; --count, angle += 0x4000) {
        position.x = x + 4.0f * njSin(angle);
        position.y = y + 1.8f * count - 1.5f;
        position.z = z + 4.0f * njCos(angle);
        SineParticleCreate(&position, &velocity, 2.5f);
    }
}



/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

CCL_INFO CartCourseEffectTaskCollisionShapes[1] = {
ASSET_CartCourseEffectTaskCollisionShapes
};

char cart_cart_ring_exec_name[13] = {
ASSET_cart_cart_ring_exec_name
};
