/* Keep collision at the box's starting height until the drop ends. */
#include "assets/stg23D/falling_placement.inc"



#include <common/falling_placement.h>

void FallingPlacementExec(task *);
void SolidBoxGinjaDisplay(task *);
extern CCL_INFO hidden_base_sikake_46_47_models_collision_shapes[1];

typedef union AlignedScalar {
    f32 value;
    f64 alignment;
} AlignedScalar;

extern const AlignedScalar hidden_base_falling_placement_aligned_scalar_records;
#define FallingPlacementDustSpeed hidden_base_falling_placement_aligned_scalar_records.value

void FallingPlacementInitialize(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        int zero = 0;
        tp->disp = SolidBoxGinjaDisplay;
        tp->exec = FallingPlacementExec;
        tp->dest = FallingPlacementDestroy;
        work->smode = zero;
        tp->awp_value = -1000000.0f;
        work->scl.y = 0.0f;
        work->scl.z = 0.0f;
        CCL_Init(tp, hidden_base_sikake_46_47_models_collision_shapes, 1, 4);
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
                CreateObjectCollisionChildTask(tp, NULL, NULL, hidden_base_sikake_46_47_models_collision_shapes, 1, 0);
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


const AlignedScalar hidden_base_falling_placement_aligned_scalar_records = {
    ASSET_hidden_base_falling_placement_aligned_scalar_records
};

#include <MAIN/ninja_ginja_draw_local.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/task.h>

extern NJS_TEXLIST shared_sikake_46_47_texture_list;
extern GJS_MODEL shared_sikake_46_47_models_ginja_models_copy;

void SolidBoxGinjaDisplay(task *tp)
{
    taskwk *work = tp->twp;

    njSetTexture(&shared_sikake_46_47_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    OnControl3D(0x2400);
    gjDrawModel(&shared_sikake_46_47_models_ginja_models_copy);
    OffControl3D(0x2400);
    njPopMatrixEx();
}
