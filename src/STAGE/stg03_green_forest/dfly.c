/** Scenery dragonflies that circle and travel between the ends of their flight path. */
#include <samt/core.h>
#include <stl/stddef.h>
#include <samt/sonic/player.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/gjdraw.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njtexture.h>

extern GJS_OBJECT green_forest_ginja_model_hierarchy_geometry_object_3;
extern NJS_TEXLIST green_forest_texture_list_fb18_texture_lists;
void late_DrawModel(GJS_MODEL *);

#include <MAIN/game_state.h>
#include <samt/ninja/njmatrix.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/task.h>
#include <set.h>

typedef struct {
    NJS_POINT3 origin;
    f32 progress;
} DragonflyWork;

size_assert(DragonflyWork, 0x10);

void ObjectDflyDestructor(task *tp);
void ObjectDflyExec(task *tp);
void ObjectDflyDisp(task *tp);
void ObjectDflyDispDely(task *tp);

void ObjectDfly(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        tp->mwp = syCalloc(1, sizeof(DragonflyWork));
        if (tp->mwp != NULL) {
            DragonflyWork *extra;

            tp->disp = ObjectDflyDisp;
            tp->disp_dely = ObjectDflyDispDely;
            tp->exec = ObjectDflyExec;
            tp->dest = ObjectDflyDestructor;
            extra = (DragonflyWork *)tp->mwp;
            extra->origin = work->pos;
        }
    }
}

void ObjectDflyDestructor(task *tp)
{
    syFree( tp -> mwp );
     tp -> mwp  =  NULL ;
}

/** Moves the dragonfly from its curved turn into straight flight and back again. */
void ObjectDflyExec(task *tp)
{
    taskwk *work = tp->twp;
    /* Inferred unused words bracket the vector, preserving originalSP16/frame56. */
    NJS_POINT3 point;
    int unused_below;
    if (!CheckRangeOut(tp) && !sa2GameState.timeStopMask) {
        if (0.0f == ((DragonflyWork *)tp->mwp)->progress) {
            work->wtimer = work->wtimer + (int)(182.04444885253906 * (360.0 * (work->scl.z / (6.28 * work->scl.x))));
            if (work->wtimer > 0x4000) { work->wtimer = 0x4000; ((DragonflyWork *)tp->mwp)->progress = work->scl.z; }
        } else {
            ((DragonflyWork *)tp->mwp)->progress = ((DragonflyWork *)tp->mwp)->progress + work->scl.z;
            if (((DragonflyWork *)tp->mwp)->progress >= work->scl.y) {
                int step = (int)(182.04444885253906 * (360.0 * (work->scl.z / (6.28 * work->scl.x))));
                ((DragonflyWork *)tp->mwp)->progress = work->scl.y;
                if (work->wtimer > 0x8000 - step) { work->wtimer = 0; ((DragonflyWork *)tp->mwp)->progress = 0.0f; }
                else work->wtimer = work->wtimer + step;
            }
        }
        point.x = work->scl.x;
        point.y = 0.0f;
        point.z = 0.0f;
        njPushMatrixEx();
        njUnitMatrix(0);
        njTranslateEx(&((DragonflyWork *)tp->mwp)->origin);
        njRotateY(0, work->ang.y);
        njTranslate(0, 0.0f, 0.0f, ((DragonflyWork *)tp->mwp)->progress);
        njRotateY(0, work->wtimer + 0x4000);
        njCalcPoint(0, &point, &work->pos);
        njPopMatrixEx();
    }
}

/* Draw the parent model and its articulated children. */
void ObjectDflyDisp(task *tp) {
    u8 parentFrame[16]; // stack padding
    taskwk *work = tp->twp;
    GJS_OBJECT *object = &green_forest_ginja_model_hierarchy_geometry_object_3;
    Angle xAngle;
    Angle zAngle;

    xAngle = (Angle)(182.04445f * (12.0f * njSin(sa2GameState.stageFrameCount << 8)));
    zAngle = (Angle)(182.04445f * (15.0f * njSin(sa2GameState.stageFrameCount * 0xE0)));
    njSetTexture(&green_forest_texture_list_fb18_texture_lists);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    {
        Angle timerYaw;
        njRotateY(NULL, (timerYaw = work->wtimer - 0x4000) + work->ang.y);
    }
    njTranslate(NULL, object->pos.x, object->pos.y + (15.0f * njSin((sa2GameState.stageFrameCount << 8) + 0x4000)), object->pos.z);
    njRotateX(NULL, xAngle);
    njRotateZ(NULL, zAngle);
    njTranslate(NULL, -object->pos.x, -object->pos.y, -object->pos.z);
    late_DrawModel(object->model);
    njPopMatrixEx();
}

void ObjectDflyDispDely(task *tp) {
    u8 childFrame[8]; // stack padding
    taskwk *work = tp->twp;
    GJS_OBJECT *object = &green_forest_ginja_model_hierarchy_geometry_object_3;
    Angle childAngle;
    GJS_OBJECT *sibling;
    Angle zAngle;
    Angle xAngle;

    xAngle = (Angle)(182.04445f * (12.0f * njSin(sa2GameState.stageFrameCount << 8)));
    zAngle = (Angle)(182.04445f * (15.0f * njSin(sa2GameState.stageFrameCount * 0xE0)));
    njSetTexture(&green_forest_texture_list_fb18_texture_lists);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    {
        Angle timerYaw;
        njRotateY(NULL, (timerYaw = work->wtimer - 0x4000) + work->ang.y);
    }
    njTranslate(NULL, object->pos.x, object->pos.y + (15.0f * njSin((sa2GameState.stageFrameCount << 8) + 0x4000)), object->pos.z);
    njRotateX(NULL, xAngle);
    njRotateZ(NULL, zAngle);
    njTranslate(NULL, -object->pos.x, -object->pos.y, -object->pos.z);
    object = object->child;
    childAngle = (Angle)(182.04445f * (30.0f * njSin(sa2GameState.stageFrameCount * 0x1E00)));
    njPushMatrixEx();
    njTranslateEx(&object->pos);
    njRotateZ(NULL, childAngle);
    gjDrawModel(object->model);
    njPopMatrixEx();
    sibling = object->sibling;
    njTranslateEx(&sibling->pos);
    njRotateZ(NULL, -childAngle);
    njRotateY(NULL, 0x8000);
    gjDrawModel(sibling->model);
    njPopMatrixEx();
}
