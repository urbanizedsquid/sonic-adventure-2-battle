
#include <common/wood_container.h>

extern CCL_INFO death_chamber_sikake_46_47_models_collision_shapes;

void ObjectSolidBoxDest(task *);
void ObjectSolidBoxExec(task *);
void SolidBoxGinjaDisplay(task *);

void FallingPlacementInitialize(task *tp)
{
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp) == 0) {
        tp->disp = SolidBoxGinjaDisplay;
        tp->exec = ObjectSolidBoxExec;
        tp->dest = ObjectSolidBoxDest;
        work->smode = 0;
        tp->awp_value = -1000000.0f;
        work->scl.y = 0.0f;
        work->scl.z = 0.0f;
        CCL_Init(tp, &death_chamber_sikake_46_47_models_collision_shapes, 1, 4);
        RegisterStackedObject(tp);
        work->ang.x = 0;
        work->ang.z = 0;
    }
}

void ObjectSolidBoxDest(task *tp)
{

    taskwk *work = tp->twp;
    UnregisterStackedObject(tp);
    tp->awp = NULL;
}

void ObjectSolidBoxExec(task *tp)
{
    taskwk *work = tp->twp;
    taskwk *child;
    f32 previousHeight;
    Angle3 angle;
    f32 step;

    if (CheckRangeOut(tp)) {
        return;
    }
    if (work->scl.y > 0.0f) {

        previousHeight = work->scl.y;
        step = work->scl.z;
        if (work->scl.y < -step) {
            step = -work->scl.y;
        }
        work->pos.y += step;
        work->scl.y += step;
        work->scl.z = 0.99f * work->scl.z - 0.08f;
        if (!tp->ctp) {
            CreateObjectCollisionChildTask(tp, NULL, NULL, &death_chamber_sikake_46_47_models_collision_shapes, 1, 0);
        }
        if (tp->ctp) {
            child = tp->ctp->twp;
            child->pos.x = work->pos.x;
            child->pos.z = work->pos.z;
            child->pos.y = work->pos.y - work->scl.y;
        }
    } else if (tp->ctp) {
        FreeTaskC(tp);
    }
    if (work->scl.y <= 0.0f && 0.0f != work->scl.z) {
        work->scl.y = 0.0f;
        work->scl.z = 0.0f;
        if (fabsf(work->pos.y - tp->awp_value) < 5.0f) {
            EmitRectangularDust(&work->pos, 10.0f, 10.0f, &work->ang, 8.0f, 1.2f, 0.5f);
        }
    }
    if (-1000000.0f == tp->awp_value && (work->wtimer & 0x1F) == 0) {
        angle.x = 0;
        angle.y = work->ang.y;
        angle.z = 0;
        tp->awp_value = GetShadowPos(work->pos.x, 5.0f + work->pos.y, work->pos.z, &angle);
    }
    CCL_Entry(tp);
    work->wtimer++;
}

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
