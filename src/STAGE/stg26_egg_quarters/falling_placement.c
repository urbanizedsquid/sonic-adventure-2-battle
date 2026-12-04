/* Keep collision at the box's starting height until the drop ends. */
#include "assets/stg26D/falling_placement.inc"



#include <common/falling_placement.h>

void ChunkModelDisplay(task *);
void FallingPlacementExec(task *);
extern CCL_INFO egg_quarters_sikake_46_47_models_collision_shapes[1];

typedef union AlignedScalar {
    f32 value;
    f64 alignment;
} AlignedScalar;

extern const AlignedScalar egg_quarters_falling_placement_aligned_scalar_records;
#define FallingPlacementDustSpeed egg_quarters_falling_placement_aligned_scalar_records.value

void FallingPlacementInitialize(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        int zero = 0;
        tp->disp = ChunkModelDisplay;
        tp->exec = FallingPlacementExec;
        tp->dest = FallingPlacementDestroy;
        work->smode = zero;
        tp->awp_value = -1000000.0f;
        work->scl.y = 0.0f;
        work->scl.z = 0.0f;
        CCL_Init(tp, egg_quarters_sikake_46_47_models_collision_shapes, 1, 4);
        RegisterStackedObject(tp);
        work->ang.x = zero;
        work->ang.z = zero;
    }
}

void FallingPlacementDestroy(task *tp)
{
    UnregisterStackedObject(tp);
    tp->awp = NULL;
}

void FallingPlacementExec(task *tp)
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
                CreateObjectCollisionChildTask(tp, NULL, NULL, egg_quarters_sikake_46_47_models_collision_shapes, 1, 0);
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
                                    8.0f, 1.2f, FallingPlacementDustSpeed);
        }
        if (-1000000.0f == tp->awp_value && !(pair.parent->wtimer & 31)) {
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

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njchunk.h>
#include <MAIN/ninja_chunk_motion_local.h>
#include <samt/ninja/gjdraw.h>
extern GJS_MODEL egg_quarters_sikake_46_47_models_geometry_model;

extern NJS_TEXLIST egg_quarters_sikake_46_47_models_texture_list;
size_assert(NJS_TEXLIST, 8);

void ChunkModelDisplay(task *task)
{
    taskwk *work = task->twp;
    njSetTexture(&egg_quarters_sikake_46_47_models_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    OnControl3D(0x2400);
    gjDrawModel(&egg_quarters_sikake_46_47_models_geometry_model);
    OffControl3D(0x2400);
    njPopMatrixEx();
}

const AlignedScalar egg_quarters_falling_placement_aligned_scalar_records = {
    ASSET_egg_quarters_falling_placement_aligned_scalar_records
};
