/** Path and collision setup for Final Rush's placed grind rail triggers. */



#include <samt/core.h>
#include <MAIN/angle_matrix_api.h>
#include <MAIN/path_local.h>
#include <samt/ninja/njmatrix.h>
#include <samt/shinobi/sg_maloc.h>

extern PATH_TAG *stg30_object_glindrb_pointer_table[3];
s32 CheckRangeOut(task *tp);
void path_rail_init(task *tp);
void PathActorUpdate(task *tp);
void PathActorDraw(task *tp);
void TransformedPathDestroy(task *tp);

PATH_TAG *TransformedPathCopy(const NJS_POINT3 *position, const NJS_ANGLE3 *angle,
                              const PATH_TAG *original)
{
    PATH_TAG *path = NULL;
    ShortAnglePathPoint *points = NULL;
    const ShortAnglePathPoint *source = original->tblhead;
    s32 i;
    Angle x;
    Angle y;
    Angle z;

    path = syCalloc(1, sizeof(*path));
    points = syCalloc(original->points, sizeof(*points));
    if (path && points) {
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateEx(position);
        njRotateEx(angle, 0);
        njPushMatrixEx();
        for (i = 0; i < original->points; ++i) {
            njRotateZ(NULL, source[i].angleZ);
            njRotateX(NULL, source[i].angleX);
            GetMatrixAnglesZXY(&x, &y, &z);
            points[i].angleX = (s16)x;
            points[i].angleZ = (s16)z;
            points[i].length = source[i].length;
            njPopMatrixEx();
            njPushMatrixEx();
            njCalcPoint(NULL, &source[i].position, &points[i].position);
        }
        njPopMatrix(2);
        *path = *original;
        path->totallen = original->totallen;
        path->tblhead = points;
        return path;
    }

    if (path)
        syFree(path);
    if (points)
        syFree(points);
    return NULL;
}


void TransformedPathFree(PATH_TAG *path)
{
    syFree(path->tblhead);
    syFree(path);
}


void ObjectGlindrb(task *tp)
{
    taskwk *work = tp->twp;
    task *child;
    PathTriggerWork *trigger;

    if (!CheckRangeOut(tp)) {
        tp->exec = PathActorUpdate;
        tp->disp = PathActorDraw;
        tp->dest = TransformedPathDestroy;
        if ((tp->awp = (anywk *)TransformedPathCopy(&work->pos, &work->ang,
                                                    stg30_object_glindrb_pointer_table[(u32)work->scl.x % 3]))) {
            child = CreateChildTask(IM_NONE, path_rail_init, tp);
            if (child) {
                trigger = syCalloc(1, sizeof(*trigger));
                if (trigger == NULL) {
                    DestroyTask(child);
                } else {
                    child->awp = (anywk *)trigger;
                    trigger->path = (PATH_TAG *)tp->awp;
                }
            }
        }
    }
}

void TransformedPathDestroy(task *tp)
{
    taskwk *work = tp->twp;
    if (tp->awp)
        TransformedPathFree((PATH_TAG *)tp->awp);
    tp->awp = NULL;
}

// DEV: Retain the original independent model and texture selections and draw order.

#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST *final_rush_miu_scene_models_texture_list_table_01[4];
extern u32 final_rush_path_color_a;
extern u32 final_rush_path_color_b;
#include <samt/core.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task.h>
#include <set.h>

extern GJS_OBJECT *final_rush_miu_scene_models_object_table[3];

void late_DrawModel(GJS_MODEL *model);
void late_DrawModelUV(GJS_MODEL *model, s16 uOffset, s16 vOffset);
void late_DrawModelColor(GJS_MODEL *model, u32 color);
u32 InterpolatePackedColors(u32 first, u32 second, f32 amount);

void PathActorDraw(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object = final_rush_miu_scene_models_object_table[(u32)work->scl.x % 3];

    njSetTexture(final_rush_miu_scene_models_texture_list_table_01[(u32)work->scl.x % 3]);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateEx(&work->ang, 0);
    late_DrawModel(object->model);
    object = object->child;
    late_DrawModelUV(object->model, (sa2GameState.stageFrameCount * (s32)work->scl.y) & 511, 0);
    object = object->sibling;
    late_DrawModelColor(object->model,
                        InterpolatePackedColors(final_rush_path_color_a, final_rush_path_color_b, 0.5f * (1.0f + njSin(work->wtimer))));
    njPopMatrixEx();
}


void PathActorUpdate(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp) && !sa2GameState.timeStopMask)
        work->wtimer += 0x280;
}
