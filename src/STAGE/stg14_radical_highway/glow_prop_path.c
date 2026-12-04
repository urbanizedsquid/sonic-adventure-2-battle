/** A glowing highway prop with per-placement path data. */
#include <MAIN/path_local.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/c_colli.h>
#include <set.h>

extern PATH_TAG radical_highway_highway_glow_prop_assets_route;
extern CCL_INFO radical_highway_highway_glow_prop_assets_collision_shapes[1];
extern NJS_TEXLIST radical_highway_highway_glow_prop_assets_texture_list_1;
extern GJS_OBJECT radical_highway_highway_glow_prop_assets_geometry_object;

void path_rail_init(task *);
void late_DrawObject(GJS_OBJECT *);
void UpdateRangedCollision(task *);
void GlowPropPathDestroy(task *);
void GlowPropPathDisplay(task *);

PATH_TAG *CopyGlowPropPath(const NJS_POINT3 *position, Angle yaw, const PATH_TAG *source)
{
    PATH_TAG *copy;
    ShortAnglePathPoint *points;
    const ShortAnglePathPoint *original;
    s32 i;

    original = source->tblhead;
    copy = syCalloc(1, sizeof(PATH_TAG));
    points = syCalloc(source->points, sizeof(ShortAnglePathPoint));
    if (copy && points) {
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateEx(position);
        njRotateY(NULL, yaw);

        for (i = 0; i < source->points; ++i) {
            points[i].angleX = original[i].angleX;
            points[i].angleZ = original[i].angleZ;
            points[i].length = original[i].length;
            njCalcPoint(NULL, &original[i].position, &points[i].position);
        }
        njPopMatrixEx();

        *copy = *source;
        copy->tblhead = points;
        return copy;
    }

    if (copy)
        syFree(copy);
    if (points)
        syFree(points);
    return NULL;
}

void FreeGlowPropPath(PATH_TAG *path)
{
    syFree(path->tblhead);
    syFree(path);
}


void ObjectRbr(task *tp)
{
    taskwk *work = tp->twp;
    task *child;
    PathTriggerWork *trigger;

    if (CheckRangeOut(tp))
        return;

    tp->exec = UpdateRangedCollision;
    tp->disp = GlowPropPathDisplay;
    tp->dest = GlowPropPathDestroy;
    CCL_Init(tp, radical_highway_highway_glow_prop_assets_collision_shapes, 1, 4);

    if (!(tp->work.ptr = CopyGlowPropPath(&work->pos, work->ang.y,
                                          &radical_highway_highway_glow_prop_assets_route)))
        return;

    child = CreateChildTask(IM_NONE, path_rail_init, tp);
    if (!child)
        return;

    trigger = syCalloc(1, sizeof(PathTriggerWork));
    if (!trigger) {
        DestroyTask(child);
        return;
    }
    child->awp = (struct anywk *)trigger;
    trigger->path = tp->work.ptr;
}

void GlowPropPathDestroy(task *tp)
{
    if (tp->work.ptr)
        FreeGlowPropPath(tp->work.ptr);
}

void GlowPropPathDisplay(task *tp)
{
    taskwk *work = tp->twp;

    njSetTexture(&radical_highway_highway_glow_prop_assets_texture_list_1);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    late_DrawObject(&radical_highway_highway_glow_prop_assets_geometry_object);
    njPopMatrixEx();
}

#include <sa2b_types.h>
#include <set.h>
#include <samt/sonic/c_colli.h>

void UpdateRangedCollision(task *tp)
{
    if (!CheckRangeOut(tp))
        CCL_Entry(tp);
}
