/* Keep collision at the box's starting height until the drop ends. */
#include "assets/stg17D/falling_placement.inc"



#include <common/falling_placement.h>

void ChunkModelDisplay(task *);
void FallingPlacementExec(task *);
extern CCL_INFO mission_street_cannons_core_sonic_chunk_display_models_collision_shapes[1];

typedef union AlignedScalar {
    f32 value;
    f64 alignment;
} AlignedScalar;

extern const AlignedScalar mission_street_falling_placement_aligned_scalar_records;
#define FallingPlacementDustSpeed mission_street_falling_placement_aligned_scalar_records.value

void ObjectSolidbox(task *tp)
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
        CCL_Init(tp, mission_street_cannons_core_sonic_chunk_display_models_collision_shapes, 1, 4);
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
                CreateObjectCollisionChildTask(tp, NULL, NULL, mission_street_cannons_core_sonic_chunk_display_models_collision_shapes, 1, 0);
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

const AlignedScalar mission_street_falling_placement_aligned_scalar_records = {
    ASSET_mission_street_falling_placement_aligned_scalar_records
};
