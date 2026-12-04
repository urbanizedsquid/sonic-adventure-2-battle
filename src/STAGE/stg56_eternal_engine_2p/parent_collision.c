
#include <common/reuse_collision_gc.h>
#include <common/switch_movable_work.h>
#define CONTROLLER(tp) ((SwitchMovableWork *)(tp)->mwp)

extern CCL_INFO EternalEngine2pParentCollisionInfo0;
extern CCL_INFO EternalEngine2pParentCollisionInfo1;
void ParentCollisionUpdate(task *);
void ParentCollisionDest(task *);
// Set up child collision from the parent's orientation and collision flags.
void ParentCollisionInitialize(task *tp)
{
    taskwk *work = tp->twp;
    task *parent = tp->ptp;
    taskwk *parent_work = parent->twp;
    if (parent->mwp) {
        if (parent_work->ang.z & 128)
            CCL_Init(tp, &EternalEngine2pParentCollisionInfo0, 1, 3);
        else
            CCL_Init(tp, &EternalEngine2pParentCollisionInfo1, 1, 4);
        tp->exec = ParentCollisionUpdate;
        tp->dest = ParentCollisionDest;
        work->pos = CONTROLLER(parent)->position;
        work->ang.x = 0;
        work->ang.y = (Angle)((u32)CONTROLLER(parent)->rotation.y + ((parent_work->ang.x & 16) ? 32768U : 0U));
        work->ang.z = CONTROLLER(parent)->rotation.z;
    }
}

void ParentCollisionUpdate(task *tp)
{
    taskwk *work = tp->twp;
    task *parent = tp->ptp;
    taskwk *parent_work = parent->twp;
    if (parent->mwp) {
        work->pos = CONTROLLER(parent)->position;
        work->ang.x = 0;
        work->ang.y = (Angle)((u32)CONTROLLER(parent)->rotation.y + ((parent_work->ang.x & 16) ? 32768U : 0U));
        work->ang.z = CONTROLLER(parent)->rotation.z;
        if (parent_work->mode == 6) {
            if (parent->work.l > 15) {
                work->cwp->info->damage = (s8)(((u8)work->cwp->info->damage & ~3u) | 2u);
            }
            else ++parent->work.l;
        } else {
            work->cwp->info->damage = (s8)(((u8)work->cwp->info->damage & ~3u) | 0u);
            parent->work.l = 0;
        }
        CCL_Entry(tp);
    }
}



void ParentCollisionDest(task *tp)
{
}


#include <samt/core.h>
#include <samt/sonic/task.h>



__declspec(weak) float qFabsf(float value);
void OpacityChunkDestroy(task *tp);
__declspec(weak) float qFabsf(float value)
{
    *(unsigned int *)&value &= 0x7fffffff;
    return value;
}





#include "assets/stg00D/opacity_chunk_rendering.inc"


#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <include/MAIN/set_manager.h>
#include <MAIN/c_colli_local.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njtexture.h>
#include <stddef.h>
size_assert(task,0x50);
size_assert(taskwk,0x30);
size_assert(NJS_CNK_MODEL,24);
size_assert(NJS_TEXLIST,8);
size_assert(CCL_INFO,48);
static_assert(offsetof(task,twp)==0x34);
static_assert(offsetof(task,awp_value)==0x40);
static_assert(offsetof(task,disp)==0x14);
static_assert(offsetof(task,exec)==0x10);
static_assert(offsetof(task,dest)==0x18);
static_assert(offsetof(taskwk,pos)==0x14);
static_assert(offsetof(taskwk,ang.y)==0xC);
static_assert(offsetof(taskwk,scl.x)==0x20);
extern NJS_CNK_MODEL EternalEngine2pOpacityChunkModel;
extern NJS_TEXLIST EternalEngine2pOpacityChunkTextures;
extern CCL_INFO eternal_engine_2p_falling_placement_and_collision_collision_shapes_01;
extern const f32 OpacityChunkOne;
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
void SaveControl3D(void);
void SaveConstantAttr(void);
void LoadConstantAttr(void);
void LoadControl3D(void);
void gjSetRenderControlMask(u32,u32);
void constant_material_set(f32,f32,f32,f32);
void SkullDest(task *);

void SkullDisp(task *);
void StaticSkullExec(task *);
void ObjectSkull(task *);

#define OPACITY_CHUNK_ALPHA 1.0f



void ReleaseMovableContact(task *);

void SkullDest(task *tp)
{
    ReleaseMovableContact(tp);
    tp->awp = NULL;
}



void SkullDisp(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture(&EternalEngine2pOpacityChunkTextures);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    /* Unordered opacity follows the blended path, as in the Original. */
    if (tp->awp_value >= OPACITY_CHUNK_ALPHA) {
        njCnkDrawDirectModel(&EternalEngine2pOpacityChunkModel);
    } else {
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220);
        OnControl3D(0x810);
        gjSetRenderControlMask(0xFF, 0x800);
        {
            f32 opacity = tp->awp_value;
            constant_material_set(opacity, OPACITY_CHUNK_ALPHA, OPACITY_CHUNK_ALPHA, OPACITY_CHUNK_ALPHA);
        }
        njCnkDrawDirectModel(&EternalEngine2pOpacityChunkModel);
        LoadConstantAttr();
        LoadControl3D();
    }
    njPopMatrixEx();
}

void StaticSkullExec(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        if (work->scl.x < OPACITY_CHUNK_ALPHA) CCL_Entry(tp);
    }
}

void ObjectSkull(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->disp = SkullDisp;
        tp->exec = StaticSkullExec;
        tp->dest = SkullDest;
        tp->awp_value = OPACITY_CHUNK_ALPHA;
        if (work->scl.x < OPACITY_CHUNK_ALPHA) CCL_Init(tp, &eternal_engine_2p_falling_placement_and_collision_collision_shapes_01, 1, 4);
    }
}
