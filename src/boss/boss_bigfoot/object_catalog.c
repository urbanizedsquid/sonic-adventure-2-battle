/* Big Foot stage object catalog, breakable scenery and chunk-model display. */

#include <sa2b_types.h>
#include <samt/ninja/njchunk.h>
#include <stddef.h>
#include <samt/sonic/task.h>
#include <samt/sonic/task/taskwk.h>
#include <samt/sonic/c_colli.h>
#include <MAIN/clipped_model_api.h>
#include <MAIN/scene_draw_api.h>
#include <samt/sonic/player.h>
#include <samt/sonic/shadow.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <stdlib.h>
#include <MAIN/set_user_flag.h>
#include <common/phase_particle_api.h>

typedef union RadiusDebrisPiece RadiusDebrisPiece;
typedef union {
    NJS_VECTOR vector;
    f32 components[3];
} CatalogVector;
size_assert(CatalogVector, sizeof(NJS_VECTOR));

typedef struct CatalogObjectDescriptor CatalogObjectDescriptor;
typedef void (*CatalogDisplayCallback)(task *);
typedef void (*CatalogExecuteCallback)(task *, taskwk *, CatalogObjectDescriptor *);
struct CatalogObjectDescriptor {
    s32 flags;
    NJS_TEXLIST *textures;
    NJS_CNK_OBJECT *object;
    CCL_INFO *collision;
    s32 collisionCount;
    CatalogDisplayCallback display;
    CatalogExecuteCallback execute;
    void *callbackData;
    s32 callbackCount;
    void *clippedModel;
};
typedef struct {
    CatalogObjectDescriptor *records;
    s32 count;
} CatalogObjectList;

typedef struct {
    NJS_TEXLIST *textures;
    NJS_CNK_OBJECT *remainingObject;
    RadiusDebrisPiece *pieces;
    s32 pieceCount;
    void *clippedModel;
} BreakDisplayPayload;

size_assert(BreakDisplayPayload, 0x14);
size_assert(CatalogObjectDescriptor, 0x28);
size_assert(CatalogObjectList, 8);
static_assert(offsetof(CatalogObjectDescriptor, execute) == 0x18);
static_assert(offsetof(CatalogObjectDescriptor, clippedModel) == 0x24);
extern s32 big_foot_vertex_resources_signed_words;
extern f32 bigFootBouncingPropAcceleration;
extern f32 bigFootPropTiltDegreesScale;
extern f32 bigFootPropFragmentBaseVelocityY;
extern f32 bigFootPropFragmentVelocitySpread;
extern f32 bigFootPropFragmentSpinSpreadDegrees;
extern NJS_CNK_MODEL big_foot_vertex_resources_chunk_model_3;
extern NJS_TEXLIST big_foot_vertex_resources_texture_list_2;
void *MAlloc(u32);
void syFree(void *);
void SetConditionFlag(task *, s8);
s32 CheckRangeOut(task *);
void DeadOut(task *);
void AddScore(s32);
task *CCL_GetBulletHitTask(task *);
void CatalogEmitDebris(NJS_POINT3 *, Angle, RadiusDebrisPiece *, s32, f32, f32, f32, NJS_VECTOR *, s32,
                 f32);
void CreateLegacyDebris(NJS_POINT3 *, NJS_ANGLE3 *, f32, NJS_VECTOR *, NJS_ANGLE3 *,
                        NJS_CNK_MODEL *, NJS_TEXLIST *, s16);
task *CatalogCreateChildEffect(task *, s32, NJS_POINT3 *);
f32 fabsf(f32);
f32 CapturePeriodicScalar(u32, s32, s32);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
void DrawChunkModelColorMultiply(NJS_CNK_MODEL *, u32);
void njCnkDrawDirectObject(NJS_CNK_OBJECT *);
void CatalogExecRanged(task *);
void CatalogDestroy(task *);

#define CATALOG_RANDOM_CENTERED() ((1.0f / 32768.0f) * (f32)rand() - 0.5f)

void SaveControl3D(void);
void SaveConstantAttr(void);
void LoadConstantAttr(void);
void LoadControl3D(void);
void gjSetRenderControlMask(u32, u32);

extern CatalogObjectList big_foot_vertex_resources_catalog_object_list_records;
void CatalogInit(task *tp);

void InitBigFootCatalogTask(task *tp)
{
    if (CheckRangeOut(tp) == 0) {
        tp->mwp = (motionwk *)&big_foot_vertex_resources_catalog_object_list_records;
        CatalogInit(tp);
    }
}

void CatalogInit(task *tp)
{
    taskwk *twp = tp->twp;
    CatalogObjectDescriptor *record;
    tp->exec = CatalogExecRanged;
    tp->dest = CatalogDestroy;
    if (twp->scl.x < 0.0f)
        twp->scl.x = 0.0f;
    if ((s32)twp->scl.x > ((CatalogObjectList *)tp->mwp)->count - 1)
        twp->scl.x = ((CatalogObjectList *)tp->mwp)->count - 1;
    record = &((CatalogObjectList *)tp->mwp)->records[(s32)twp->scl.x];
    if (record->collision)
        CCL_Init(tp, record->collision, record->collisionCount, 4);
    tp->disp = record->display;
    tp->work.ptr = NULL;
    if (record->flags & 2) {
        tp->work.ptr = MAlloc(sizeof(NJS_MATRIX));
        if (tp->work.ptr) {
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateEx(&twp->pos);
            njRotateY(NULL, twp->ang.y);
            njGetMatrix(tp->work.ptr);
            njPopMatrixEx();
        }
    }
    if (tp->ocp)
        twp->smode = GetSetObjectUserFlag(tp);
}

void CatalogDestroy(task *tp)
{
    taskwk *twp = tp->twp;
    if (tp->work.ptr) {
        syFree(tp->work.ptr);
        tp->work.ptr = NULL;
    }
    tp->mwp = NULL;
    tp->awp = NULL;
    tp->fwp = NULL;
    if (tp->ocp) SetConditionFlag(tp, twp->smode);
}


void CatalogExecRanged(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        CatalogObjectDescriptor *record = &((CatalogObjectList *)tp->mwp)->records[(s32)twp->scl.x];
        if (record->execute) record->execute(tp, twp, record);
        else if (twp->cwp) CCL_Entry(tp);
    }
}

void UpdateBigFootBouncingProp(task *tp, taskwk *twp, CatalogObjectDescriptor *record)
{
    f32 dampedVelocity;
    NJS_VECTOR velocity;
    NJS_POINT3 position;
    ++twp->mode;
    if (twp->mode > big_foot_vertex_resources_signed_words) {
        twp->mode = 0;
        twp->wtimer = (u8)(twp->wtimer + 1);
    }
    if (twp->smode) {
        dampedVelocity = 0.99f * tp->awp_value;
        tp->awp_value = dampedVelocity + bigFootBouncingPropAcceleration;
        tp->fwp_float += tp->awp_value;
        if (tp->fwp_float > 1.0f) {
            tp->fwp_float = 1.0f;
            tp->awp_value = 0.7f * -fabsf(tp->awp_value);
        }
        if (tp->fwp_float < 0.0f) {
            tp->fwp_float = 0.0f;
            tp->awp_value = 0.7f * fabsf(tp->awp_value);
        }
        if (twp->smode < 60) {
            if ((1.0f / 32768.0f) * (f32)rand() < 0.3f) {
                position.x = 0.0f;
                position.y = 26.0f;
                position.z = 0.0f;
                velocity.x = 0.0f;
                velocity.y = 1.0f;
                velocity.z = 0.0f;
                njPushMatrixEx();
                njUnitMatrix(NULL);
                njTranslateV(NULL, &twp->pos);
                njRotateY(NULL, twp->ang.y);
                njCalcPoint(NULL, &position, &position);
                njPopMatrixEx();
                CreateVerticalGravitySmokeParticle(&position, &velocity,
                               2.0f + 6.0f * ((1.0f / 32768.0f) * (f32)rand()), 3.0f);
            }
            ++twp->smode;
        }
    } else if (twp->cwp && (CCL_GetBulletHitTask(tp) || (twp->flag & 4))) {
        twp->smode = 1;
        AddScore(20);
    }
    if (twp->cwp)
        CCL_Entry(tp);
}

void UpdateBigFootBreakableProp(task *tp, taskwk *twp, CatalogObjectDescriptor *record)
{
    BreakDisplayPayload *payload;
    int index;
    f32 floor;
    NJS_POINT3 center;
    NJS_ANGLE3 surfaceAngle;
    NJS_VECTOR direction;
    NJS_VECTOR velocity;
    NJS_ANGLE3 spin;
    NJS_POINT3 fragmentPosition;
    if (twp->smode) {
        if (twp->wtimer < 8 && !(twp->smode & 0x40)) {
            if (twp->smode & 1) {
                AddScore(20);
                payload = record->callbackData;
                if (payload) {
                    center = twp->pos;
                    floor = GetShadowPos(center.x, 1.0f + center.y, center.z, &surfaceAngle);
                    direction.x = 0.0f;
                    direction.y = 0.8f;
                    direction.z = 0.0f;
                    CatalogEmitDebris(&center, twp->ang.y, payload->pieces, payload->pieceCount, 0.7f,
                                1.0f, floor, &direction, 0x70, 0.0f);
                    if (record->flags & 8) {
                        for (index = 0; index < 8; ++index) {
                            fragmentPosition = twp->pos;
                            fragmentPosition.y += 0.38f * record->object->model->center.y;
                            spin.x =
                                (s32)(182.04445f * (bigFootPropFragmentSpinSpreadDegrees * CATALOG_RANDOM_CENTERED()));
                            spin.y =
                                (s32)(182.04445f * (bigFootPropFragmentSpinSpreadDegrees * CATALOG_RANDOM_CENTERED()));
                            spin.z =
                                (s32)(182.04445f * (bigFootPropFragmentSpinSpreadDegrees * CATALOG_RANDOM_CENTERED()));
                            velocity.x = bigFootPropFragmentVelocitySpread * CATALOG_RANDOM_CENTERED();
                            velocity.y =
                                bigFootPropFragmentBaseVelocityY + bigFootPropFragmentVelocitySpread * CATALOG_RANDOM_CENTERED();
                            velocity.z = bigFootPropFragmentVelocitySpread * CATALOG_RANDOM_CENTERED();
                            fragmentPosition.x = fragmentPosition.x + 3.0f * velocity.x;
                            fragmentPosition.z = fragmentPosition.z + 3.0f * velocity.z;
                            CreateLegacyDebris(&fragmentPosition, &twp->ang, twp->pos.y, &velocity,
                                               &spin, &big_foot_vertex_resources_chunk_model_3, &big_foot_vertex_resources_texture_list_2,
                                               0x601);
                        }
                    }
                }
                twp->smode |= 0x40;
            }
            ++twp->wtimer;
        } else {
            payload = record->callbackData;
            if (payload && payload->remainingObject) {
                if (twp->cwp)
                    CCL_Entry(tp);
                twp->smode |= 0x80;
            } else {
                if (tp->ocp)
                    DeadOut(tp);
                else
                    FreeTask(tp);
            }
        }
    } else {
        if (twp->cwp && (CCL_GetBulletHitTask(tp) || (twp->flag & 4)))
            twp->smode |= 1;
        if (twp->cwp)
            CCL_Entry(tp);
    }
}

void UpdateBigFootBreakablePropWithChild(task *tp, taskwk *twp, CatalogObjectDescriptor *record)
{
    BreakDisplayPayload *payload;
    int player;
    int index;
    f32 floor;
    f32 launchScale;
    NJS_POINT3 center;
    NJS_ANGLE3 surfaceAngle;
    CatalogVector direction;
    NJS_VECTOR velocity;
    NJS_ANGLE3 spin;
    NJS_POINT3 fragmentPosition;
    NJS_POINT3 childPosition;
    if (twp->smode) {
        if (twp->wtimer < 8 && !(twp->smode & 0x40)) {
            if (twp->smode & 1) {
                AddScore(20);
                payload = record->callbackData;
                if (payload) {
                    if (twp->smode & 2)
                        player = 1;
                    else
                        player = 0;
                    center = twp->pos;
                    floor = GetShadowPos(center.x, 1.0f + center.y, center.z, &surfaceAngle);
                    {
                        f32 *out = direction.components;
                        const f32 *pos =
                            ((const CatalogVector *)&playertwp[player]->pos)->components;
                        const f32 *origin = ((const CatalogVector *)&twp->pos)->components;
                        *out++ = *pos++ - *origin++;
                        *out++ = *pos++ - *origin++;
                        *out = *pos - *origin;
                    }
                    launchScale = 0.6f / njScalor(&direction.vector);
                    {
                        f32 *value = direction.components;
                        *value++ *= launchScale;
                        *value++ *= launchScale;
                        *value *= launchScale;
                    }
                    direction.vector.y += 0.8f;
                    CatalogEmitDebris(&center, twp->ang.y, payload->pieces, payload->pieceCount, 0.7f,
                                1.0f, floor, &direction.vector, 0x70, 0.0f);
                    if (record->flags & 8) {
                        for (index = 0; index < 8; ++index) {
                            fragmentPosition = twp->pos;
                            fragmentPosition.y += 0.38f * record->object->model->center.y;
                            spin.x =
                                (s32)(182.04445f * (bigFootPropFragmentSpinSpreadDegrees * CATALOG_RANDOM_CENTERED()));
                            spin.y =
                                (s32)(182.04445f * (bigFootPropFragmentSpinSpreadDegrees * CATALOG_RANDOM_CENTERED()));
                            spin.z =
                                (s32)(182.04445f * (bigFootPropFragmentSpinSpreadDegrees * CATALOG_RANDOM_CENTERED()));
                            velocity.x = bigFootPropFragmentVelocitySpread * CATALOG_RANDOM_CENTERED();
                            velocity.y =
                                bigFootPropFragmentBaseVelocityY + bigFootPropFragmentVelocitySpread * CATALOG_RANDOM_CENTERED();
                            velocity.z = bigFootPropFragmentVelocitySpread * CATALOG_RANDOM_CENTERED();
                            fragmentPosition.x = fragmentPosition.x + 3.0f * velocity.x;
                            fragmentPosition.z = fragmentPosition.z + 3.0f * velocity.z;
                            CreateLegacyDebris(&fragmentPosition, &twp->ang, twp->pos.y, &velocity,
                                               &spin, &big_foot_vertex_resources_chunk_model_3, &big_foot_vertex_resources_texture_list_2,
                                               0x601);
                        }
                    }
                }
                twp->smode |= 0x40;
            }
            ++twp->wtimer;
        } else {
            payload = record->callbackData;
            if (payload && payload->remainingObject) {
                if (twp->cwp)
                    CCL_Entry(tp);
                twp->smode |= 0x80;
            } else {
                if (tp->ocp)
                    DeadOut(tp);
                else
                    FreeTask(tp);
            }
        }
    } else {
        if (!tp->ctp) {
            childPosition = twp->pos;
            childPosition.y += record->object->model->center.y;
            CatalogCreateChildEffect(tp, 0, &childPosition);
        }
        if (twp->cwp)
            CCL_Entry(tp);
    }
}

void CatalogDrawTilt(task *tp)
{
    NJS_MATRIX *savedMatrix;
    f32 tilt;
    NJS_CNK_OBJECT *child;
    NJS_CNK_OBJECT *object;
    s32 alpha;
    CatalogObjectDescriptor *record;
    taskwk *twp;
    u32 childColor;
    NJS_CNK_OBJECT *sibling;
    u32 siblingColor;

    twp = tp->twp;
    record = &((CatalogObjectList *)tp->mwp)->records[(s32)twp->scl.x];
    njSetTexture(record->textures);
    njPushMatrixEx();
    if ((savedMatrix = tp->work.ptr) != NULL) {
        njMultiMatrix(NULL, savedMatrix);
    } else {
        njTranslateEx(&twp->pos);
        njRotateY(NULL, twp->ang.y);
    }
    if (twp->smode) {
        tilt = tp->fwp_float * bigFootPropTiltDegreesScale;
        njRotateX(NULL, (s32)(182.04445f * -tilt));
        njRotateZ(NULL, (s32)(182.04445f * (0.5f * -tilt)));
    }
    object = record->object;
    if (record->flags & 0x8000) {
        ds_DrawModelClip(record->clippedModel);
    } else {
        njCnkDrawDirectModel(object->model);
    }
    child = object->child;
    if ((child != NULL) && !twp->smode) {
        sibling = child->sibling;
        alpha = (s32)(255.0f * CapturePeriodicScalar(0x32, 0x19, 5));
        if (alpha > 0xFF) {
            alpha = 0xFF;
        }
        if (alpha < 0) {
            alpha = 0;
        }
        childColor = ((u32)alpha << 0x18) + 0xFFFFFF;
        siblingColor = ((u32)(0xFF - alpha) << 0x18) + 0xFFFFFF;
        njPushMatrixEx();
        njTranslateEx(&child->pos);
        DrawChunkModelColorMultiply(child->model, childColor);
        njPopMatrixEx();
        if (sibling != NULL) {
            njTranslateEx(&sibling->pos);
            DrawChunkModelColorMultiply(sibling->model, siblingColor);
        }
    }
    njPopMatrixEx();
}

void DrawBigFootCatalogModel(task *tp)
{
    NJS_MATRIX *savedMatrix;
    CatalogObjectDescriptor *record;
    taskwk *twp;

    CatalogObjectDescriptor *records;
    s32 index;

    twp = tp->twp;
    records = ((CatalogObjectList *)tp->mwp)->records;
    index = (s32)twp->scl.x;
    record = &records[index];
    njSetTexture(record->textures);
    njPushMatrixEx();
    if ((savedMatrix = tp->work.ptr) != NULL) {
        njMultiMatrix(NULL, savedMatrix);
    } else {
        njTranslateEx(&twp->pos);
        njRotateY(NULL, twp->ang.y);
    }
    if (record->flags & 0x8000) {
        ds_DrawModelClip(record->clippedModel);
    } else {
        njCnkDrawDirectModel(record->object->model);
    }
    njPopMatrixEx();
}

void CatalogDrawScaled(task *tp)
{
    NJS_MATRIX *savedMatrix;
    CatalogObjectDescriptor *record;
    taskwk *twp;

    CatalogObjectDescriptor *records;
    s32 index;

    twp = tp->twp;
    records = ((CatalogObjectList *)tp->mwp)->records;
    index = (s32)twp->scl.x;
    record = &records[index];
    njSetTexture(record->textures);
    njPushMatrixEx();
    if ((savedMatrix = tp->work.ptr) != NULL) {
        njMultiMatrix(NULL, savedMatrix);
    } else {
        njTranslateEx(&twp->pos);
        njRotateY(NULL, twp->ang.y);
        njScale(NULL, twp->scl.y, twp->scl.z, 1.0f);
    }
    if (record->flags & 0x8000) {
        ds_DrawModelClip(record->clippedModel);
    } else {
        njCnkDrawDirectModel(record->object->model);
    }
    njPopMatrixEx();
}

void DrawBigFootBreakableProp(task *tp)
{
    taskwk *twp = tp->twp;
    CatalogObjectDescriptor *records = ((CatalogObjectList *)tp->mwp)->records;
    s32 index = (s32)twp->scl.x;
    CatalogObjectDescriptor *record = &records[index];
    NJS_CNK_OBJECT *object;
    BreakDisplayPayload *payload = record->callbackData;
    s32 nearCamera;
    NJS_VECTOR cameraPosition;
    NJS_CNK_OBJECT *child;
    f32 radius;
    NJS_MATRIX *matrix;
    s32 flags;
    void *clippedModel;

    njCalcPoint(NULL, &twp->pos, &cameraPosition);
    radius = 10.0f + record->object->model->r;
    if (!(cameraPosition.z < -radius)) {
        if (njScalor2(&cameraPosition) < (radius * radius)) {
            nearCamera = 1;
        } else {
            nearCamera = 0;
        }
        njPushMatrixEx();
        if ((matrix = tp->work.ptr) != NULL) {
            njMultiMatrix(NULL, matrix);
        } else {
            njTranslateEx(&twp->pos);
            njRotateY(NULL, twp->ang.y);
        }
        if (nearCamera != 0) {
            SaveControl3D();
            SaveConstantAttr();
            OnControl3D(0x800U);
            gjSetRenderControlMask(0xFF, 0x800);
            if (twp->smode && payload && payload->remainingObject) {
                njSetTexture(payload->textures);
                DrawChunkModelColorMultiply(payload->remainingObject->model, 0x60FFFFFFU);
            } else {
                njSetTexture(record->textures);
                object = record->object;
                DrawChunkModelColorMultiply(object->model, 0x60FFFFFFU);
                child = object->child;
                if (child != NULL) {
                    DrawChunkModelColorMultiply(child->model, 0x60FFFFFFU);
                }
            }
            LoadConstantAttr();
            LoadControl3D();
        } else if (twp->smode && payload && payload->remainingObject) {
            njSetTexture(payload->textures);
            if ((clippedModel = payload->clippedModel) != NULL) {
                ds_DrawModelClip(clippedModel);
            } else {
                njCnkDrawDirectModel(payload->remainingObject->model);
            }
        } else {
            njSetTexture(record->textures);
            flags = record->flags;
            if (flags & 0x8000) {
                ds_DrawModelClip(record->clippedModel);
            } else if (flags & 4) {
                njCnkDrawDirectObject(record->object);
            } else {
                njCnkDrawDirectModel(record->object->model);
            }
        }
        njPopMatrixEx();
    }
}

extern NJS_TEXLIST big_foot_miu_ce002_models_texture_list_2;
extern NJS_TEXLIST big_foot_miu_ce002_models_texture_list_1;
extern NJS_TEXLIST big_foot_miu_ce002_models_texture_list_3;
extern NJS_CNK_MODEL big_foot_miu_ce002_models_chunk_model_1;
extern NJS_CNK_MODEL big_foot_miu_ce002_models_chunk_model_2;

void DestroyBigFootSignProp(task *tp);
void UpdateBigFootSB_SProp(task *tp);
void UpdateBigFootSignboards(task *tp);
void BigFootSB_SDisplay(task *tp);
void SignDisplay(task *tp);

void InitBigFootSB_SProp(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        tp->disp = BigFootSB_SDisplay;
        tp->exec = UpdateBigFootSB_SProp;
        tp->dest = DestroyBigFootSignProp;
        work->mode = 0;
    }
}

void InitBigFootSignboards(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        tp->disp = SignDisplay;
        tp->exec = UpdateBigFootSignboards;
        tp->dest = DestroyBigFootSignProp;
        work->mode = 0;
    }
}



void DestroyBigFootSignProp(task *tp)
{
}


void UpdateBigFootSB_SProp(task *tp)
{
    if (CheckRangeOut( tp ))
        return;
}


void UpdateBigFootSignboards(task *tp)
{
    if (CheckRangeOut( tp ))
        return;
}


void BigFootSB_SDisplay(task *tp)
{
    taskwk *work = tp->twp;

    if (work->ang.x & 1)
        njSetTexture(&big_foot_miu_ce002_models_texture_list_2);
    else
        njSetTexture(&big_foot_miu_ce002_models_texture_list_1);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njCnkDrawDirectModel(&big_foot_miu_ce002_models_chunk_model_1);
    njPopMatrix(1);
}

void SignDisplay(task *tp)
{
    taskwk *work = tp->twp;
    NJS_CNK_MODEL *model;
    Sint16 *texture;

    njSetTexture(&big_foot_miu_ce002_models_texture_list_3);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    model = &big_foot_miu_ce002_models_chunk_model_2;
    texture = &model->plist[7];
    *texture = (*texture & 0xC000) | ((work->ang.x & 255) % 3 + 5);
    njCnkDrawDirectModel(model);
    njPopMatrix(1);
}




#include <samt/core.h>
#include <MAIN/scene_draw_api.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/task.h>
#include <set.h>

extern const camposwk *pCameraLocations[4];
#include <MAIN/camera_position_api.h>
extern NJS_CNK_OBJECT big_foot_miu_ce001_models_chunk_object_2;
extern NJS_TEXLIST big_foot_miu_ce001_models_texture_list;

void late_DrawModel(GJS_MODEL *model);
void BillboardDestroy(task *tp);
void BillboardUpdate(task *tp);
void BillboardDraw(task *tp);

void BillboardCreate(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->disp = BillboardDraw;
        tp->exec = BillboardUpdate;
        tp->dest = BillboardDestroy;
        work->mode = 0;
    }
}

void BillboardDestroy(task *tp)
{
}


void BillboardUpdate(task *tp)
{
    if (CheckRangeOut(tp))
        return;
}

void BillboardDraw(task *tp)
{
    taskwk *work = tp->twp;
    NJS_CNK_OBJECT *object = &big_foot_miu_ce001_models_chunk_object_2;

    njSetTexture(&big_foot_miu_ce001_models_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njCnkDrawDirectModel(object->model);
    object = object->child;
    njTranslateV(NULL, &object->pos);
    njRotateY(NULL, (Angle)((u32)pCameraLocations[CurrentCameraNumber]->ang.y - (u32)work->ang.y));
    njCnkDrawDirectModel(object->model);
    njPopMatrix(1);
}
