
#include "assets/stg50D/o_solid_box.inc"

#include <samt/core.h>
#include <samt/sonic/c_colli/ccl_info.h>

/* Advance a falling placement, keep its child anchored to the start position,
   emit a landing effect, and periodically cache the floor height for its shadow. */
#include <common/falling_placement.h>

extern CCL_INFO mad_space_2p_sikake_46_47_render_and_collision_collision_shapes[1];
void ChunkModelDisplay(task *);
typedef union AlignedScalar {
    float value;
    double alignment;
} AlignedScalar;
extern const AlignedScalar MadSpace2pSceneAlignedScalar;
void ObjectSolidBoxDest(task *);
void FallingPlacementUpdate(task *);
void ObjectSolidBox(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        int zero = 0;
        tp->disp = ChunkModelDisplay;
        tp->exec = FallingPlacementUpdate;
        tp->dest = ObjectSolidBoxDest;
        work->smode = zero;
        tp->awp_value = -1000000.0f;
        work->scl.y = 0.0f;
        work->scl.z = 0.0f;
        CCL_Init(tp, mad_space_2p_sikake_46_47_render_and_collision_collision_shapes, 1, 4);
        RegisterStackedObject(tp);
        work->ang.x = zero;
        work->ang.z = zero;
    }
}

void ObjectSolidBoxDest(task *tp)
{
    UnregisterStackedObject( tp );
     tp -> awp  =  0 ;
}


/** Drops the prop when it loses support while keeping its temporary collision at the landing point. */
void FallingPlacementUpdate(task *tp)
{
    unsigned char unusedFrame[8];
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        if (work->scl.y > 0.0f) {
            float delta = work->scl.z;
            if (work->scl.y < -delta)
                delta = -work->scl.y;
            work->pos.y += delta;
            work->scl.y += delta;
            work->scl.z = 0.99f * work->scl.z - 0.08f;
            if (!tp->ctp)
                CreateObjectCollisionChildTask(
                    tp, NULL, NULL, mad_space_2p_sikake_46_47_render_and_collision_collision_shapes, 1,
                    0);
            if (tp->ctp) {
                taskwk *child = tp->ctp->twp;
                child->pos.x = work->pos.x;
                child->pos.z = work->pos.z;
                child->pos.y = work->pos.y - work->scl.y;
            }
        } else if (tp->ctp)
            FreeTaskC(tp);
        if (work->scl.y <= 0.0f && work->scl.z != 0.0f) {
            work->scl.y = 0.0f;
            work->scl.z = 0.0f;
            if (fabsf(work->pos.y - tp->awp_value) < 5.0f)
                EmitRectangularDust(&work->pos, 10.0f, 10.0f, &work->ang, 8.0f, 1.2f,
                                    MadSpace2pSceneAlignedScalar.value);
        }
        if (-1000000.0f == tp->awp_value && !(work->wtimer & 31)) {
            Angle3 angle;
            angle.x = 0;
            angle.y = work->ang.y;
            angle.z = 0;
            tp->awp_value =
                GetShadowPos(work->pos.x, 5.0f + work->pos.y, work->pos.z, &angle);
        }
        CCL_Entry(tp);
        ++work->wtimer;
    }
}
/* Its final four bytes are unreferenced original zero storage; the union owns
   the original eight-byte extent and alignment without altering object bytes. */
const AlignedScalar MadSpace2pSceneAlignedScalar = {ASSET_MadSpace2pSceneAlignedScalar};



#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njchunk.h>
#include <MAIN/ninja_chunk_motion_local.h>
extern NJS_CNK_MODEL ChunkDisplayModel;
size_assert(NJS_CNK_MODEL, 24);

extern NJS_TEXLIST ChunkDisplayTextures;
size_assert(NJS_TEXLIST, 8);

void ChunkModelDisplay(task *task)
{
    taskwk *work = task->twp;
    njSetTexture(&ChunkDisplayTextures);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    OnControl3D(0x2400);
    njCnkDrawDirectModel(&ChunkDisplayModel);
    OffControl3D(0x2400);
    njPopMatrixEx();
}
