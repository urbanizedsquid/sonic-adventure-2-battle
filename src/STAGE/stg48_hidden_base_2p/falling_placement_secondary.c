/* stg48D links two independent instances with distinct resources and exports. */
/* Keep collision at the box's starting height until the drop ends. */
#include "assets/stg29D/falling_placement.inc"

#include <common/falling_placement.h>

extern CCL_INFO FallingPlacementSecondaryCollision[1];
void FallingPlacementSecondaryDestroy(task *);
void FallingPlacementSecondaryDraw(task *);
extern const f32 FallingPlacementSecondaryDustSpeed ;
void FallingPlacementSecondaryUpdate(task *);


void FallingPlacementSecondaryInitialize(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        int zero = 0;
        tp->disp = FallingPlacementSecondaryDraw;
        tp->exec = FallingPlacementSecondaryUpdate;
        tp->dest = FallingPlacementSecondaryDestroy;
        work->smode = zero;
        tp->awp_value = -1000000.0f;
        work->scl.y = 0.0f;
        work->scl.z = 0.0f;
        CCL_Init(tp, FallingPlacementSecondaryCollision, 1, 4);
        RegisterStackedObject(tp);
        work->ang.x = zero;
        work->ang.z = zero;
    }
}

void FallingPlacementSecondaryDestroy(task *tp)
{
    UnregisterStackedObject(tp);
    tp->awp = NULL;
}

void FallingPlacementSecondaryUpdate(task *tp)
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
                CreateObjectCollisionChildTask(tp, NULL, NULL, FallingPlacementSecondaryCollision, 1, 0);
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
                                    8.0f, 1.2f, FallingPlacementSecondaryDustSpeed);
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


const f32 FallingPlacementSecondaryDustSpeed =
    ASSET_FallingPlacementDustSpeed
;



#include <MAIN/ninja_ginja_draw_local.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/task.h>

extern NJS_TEXLIST hidden_base_2p_falling_placement_secondary_texture_list;
extern GJS_MODEL hidden_base_2p_falling_placement_secondary_model;

void FallingPlacementSecondaryDraw(task *tp)
{
    taskwk *work = tp->twp;

    njSetTexture(&hidden_base_2p_falling_placement_secondary_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    OnControl3D(0x2400);
    gjDrawModel(&hidden_base_2p_falling_placement_secondary_model);
    OffControl3D(0x2400);
    njPopMatrixEx();
}
