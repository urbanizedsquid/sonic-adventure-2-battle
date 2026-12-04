/** Model catalog helpers and gravity-aware grind rails for Crazy Gadget. */
#include <common/stage_model_table.h>

extern StageModelEntry crazy_gadget_miu_cg004_cg007_model_word_data;

void GetStageCatalogModel(NJS_TEXLIST **textures, GJS_OBJECT **object, void **clip)
{
    *textures = crazy_gadget_miu_cg004_cg007_model_word_data.textures;
    *object = crazy_gadget_miu_cg004_cg007_model_word_data.object;
    *clip = crazy_gadget_miu_cg004_cg007_model_word_data.clip;
}

#include <common/stage_object_catalog.h>

extern CatalogObjectList crazy_gadget_miu_cg004_cg007_model_catalog_object_list_records;
s32 CheckRangeOut(task *tp);
void Kaz3Init(task *tp);

void ObjectKaz3(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->mwp = (motionwk *)&crazy_gadget_miu_cg004_cg007_model_catalog_object_list_records;
        Kaz3Init(tp);
    }
}

void SetConditionFlag(task *tp, s8 flag);
#include <MAIN/set_user_flag.h>

void StageCatalogActorExecute(task *tp);
void StageCatalogActorDestroy(task *tp);

void Kaz3Init(task *tp)
{
    taskwk *work = tp->twp;
    CatalogObjectDescriptor *record;

    tp->exec = StageCatalogActorExecute;
    tp->dest = StageCatalogActorDestroy;
    if (work->scl.x < 0.0f)
        work->scl.x = 0.0f;
    if ((s32)work->scl.x > ((CatalogObjectList *)tp->mwp)->count - 1)
        work->scl.x = ((CatalogObjectList *)tp->mwp)->count - 1;

    record = &((CatalogObjectList *)tp->mwp)->records[(s32)work->scl.x];
    if (record->collision)
        CCL_Init(tp, record->collision, record->collisionCount, 4);

    tp->disp = record->display;
    if (tp->ocp)
        work->smode = GetSetObjectUserFlag(tp);
}

// Drop the work pointers and write the saved condition flag when a placement exists.
void StageCatalogActorDestroy(task *tp)
{
    taskwk *work = tp->twp;
    tp->mwp = NULL;
    tp->awp = NULL;
    tp->fwp = NULL;
    if (tp->ocp != NULL)
        SetConditionFlag(tp, work->smode);
}

// Call the selected catalog handler or register collision when it has no handler.
void StageCatalogActorExecute(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        CatalogObjectList *catalog = (CatalogObjectList *)tp->mwp;
        CatalogObjectDescriptor *record = &catalog->records[(s32)work->scl.x];
        if (record->execute != NULL)
            record->execute(tp, work, record);
        else if (work->cwp != NULL)
            CCL_Entry(tp);
    }
}


#include <common/stage_object_catalog.h>
#include <MAIN/clipped_model_api.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

void late_DrawModel(GJS_MODEL *model);

void StageCatalogActorDisplay(task *tp)
{
    struct {
        taskwk *work;
        CatalogObjectDescriptor *record;
    } draw;
    draw.work = tp->twp;
    draw.record = &((CatalogObjectList *)tp->mwp)->records[(s32)draw.work->scl.x];
    njSetTexture(draw.record->textures);
    njPushMatrixEx();
    njTranslateEx(&draw.work->pos);
    njRotateZ(NULL, draw.work->ang.z);
    njRotateX(NULL, draw.work->ang.x);
    njRotateY(NULL, draw.work->ang.y);
    if (draw.record->flags & 0x8000)
        ds_DrawModelClip(draw.record->clippedModel);
    else
        late_DrawModel(draw.record->object->model);
    njPopMatrixEx();
}

#include <sa2b_types.h>
#include <samt/shinobi/sg_xpt.h>

extern Angle activeGravityPitch;
extern Angle activeGravityYaw;

s32 GetPackedGravityAngles(void)
{
    return (s32)((((u32)activeGravityPitch & 0xFFFFu) << 16) | ((u32)activeGravityYaw & 0xFFFFu));
}

#include <samt/core.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/task.h>
#include <MAIN/path_local.h>

extern NJS_VECTOR activeLandGravityVector;
extern Angle activeGravityPitch;
extern Angle activeGravityYaw;
extern PATH_TAG crazy_gadget_miu_prop_assets_route;
extern NJS_TEXLIST crazy_gadget_miu_prop_assets_texture_list_1;
extern GJS_OBJECT crazy_gadget_miu_prop_assets_geometry_object_3;

s32 CheckRangeOut(task *tp);
s32 GetPackedGravityAngles(void);
void ObjectGlindExec(task *tp);
void path_rail_init(task *tp);
void late_DrawModel(GJS_MODEL *model);

void SideWindDestroy(task *tp);
void ObjectGlindDisp(task *tp);

/** Fits the rail path to the placed object and offsets it for the active gravity axis. */
PATH_TAG *CreateScaledGrindPath(const NJS_POINT3 *position, Angle yaw, const PATH_TAG *path, f32 scale)
{
    const ShortAnglePathPoint *input = path->tblhead;
    PATH_TAG *transformed = syCalloc(1, sizeof(PATH_TAG));
    ShortAnglePathPoint *points = syCalloc(path->points, sizeof(*points));
    s32 index;

    if (transformed && points) {
        njPushMatrixEx();
        njUnitMatrix(NULL);
        if (!(activeLandGravityVector.y > 0.9f)) {
            njTranslate(NULL, 2.0f * -activeLandGravityVector.x, -2.0f - 2.0f * activeLandGravityVector.y,
                        2.0f * -activeLandGravityVector.z);
        }
        njTranslateEx(position);
        njRotateY(NULL, yaw);
        njScale(NULL, scale, 1.0f, 1.0f);

        for (index = 0; index < path->points; index++) {
            const ShortAnglePathPoint *read = &input[index];
            ShortAnglePathPoint *write = &points[index];

            if (activeLandGravityVector.y > 0.9f) {
                write->angleX = read->angleX;
                write->angleZ = read->angleZ;
            } else {
                write->angleX = activeGravityPitch + read->angleX;
                write->angleZ = activeGravityYaw + read->angleZ;
            }
            write->length = scale * read->length;
            njCalcPoint(NULL, &read->position, &write->position);
        }
        njPopMatrixEx();

        *transformed = *path;
        transformed->totallen = path->totallen * scale;
        transformed->tblhead = points;
        return transformed;
    }

    if (transformed)
        syFree(transformed);
    if (points)
        syFree(points);
    return NULL;
}

void FreeScaledGrindPath(PATH_TAG *path)
{
    syFree(path->tblhead);
    syFree(path);
}


void ObjectGlind(task *tp)
{
    taskwk *work = tp->twp;
    task *child;
    PathTriggerWork *trigger;

    if (CheckRangeOut(tp))
        return;
    tp->exec = ObjectGlindExec;
    tp->disp = ObjectGlindDisp;
    tp->dest = SideWindDestroy;

    if (work->scl.x >= 0.0001) {
        if ((tp->awp = (struct anywk *)CreateScaledGrindPath(&work->pos, work->ang.y,
                                               &crazy_gadget_miu_prop_assets_route, 1.0f + work->scl.x))) {
            child = CreateChildTask(IM_NONE, path_rail_init, tp);
            if (child) {
                trigger = syCalloc(1, sizeof(PathTriggerWork));
                if (!trigger) {
                    DestroyTask(child);
                } else {
                    child->awp = (struct anywk *)trigger;
                    trigger->path = (PATH_TAG *)tp->awp;
                }
            }
        }
    }
    tp->work.l = GetPackedGravityAngles();
}

void SideWindDestroy(task *tp)
{
    if (tp->awp)
        FreeScaledGrindPath((PATH_TAG *)tp->awp);
    tp->awp = NULL;
}

void ObjectGlindDisp(task *tp)
{
    u8 framePad[8]; // stack padding
    taskwk *work = tp->twp;
    GJS_OBJECT *object;
    f32 scale;
    f32 radius;

    njSetTexture(&crazy_gadget_miu_prop_assets_texture_list_1);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    object = &crazy_gadget_miu_prop_assets_geometry_object_3;
    scale = 1.0f + work->scl.x;

    njPushMatrixEx();
    njScale(NULL, scale, 1.0f, 1.0f);
    radius = object->model->r;
    object->model->r *= work->scl.x > work->scl.y ? 1.0f + work->scl.x : 1.0f + work->scl.y;
    late_DrawModel(object->model);
    object->model->r = radius;
    njPopMatrixEx();

    njPushMatrixEx();
    object = object->child;
    njTranslate(NULL, object->pos.x * scale, object->pos.y, object->pos.z);
    njRotateX(NULL, work->ang.x);
    late_DrawModel(object->model);
    njPopMatrixEx();

    njPushMatrixEx();
    object = object->sibling;
    njTranslate(NULL, object->pos.x * scale, object->pos.y, object->pos.z);
    njRotateX(NULL, work->ang.x);
    late_DrawModel(object->model);
    njPopMatrixEx();

    njPushMatrixEx();
    njPopMatrix(2);
}
