/** Mission Street scenery placement dispatch for road objects and poles. */
#include <common/stage_object_catalog.h>

extern s32 CheckRangeOut(task *tp);
extern CatalogObjectList mission_street_radius_debris_resources_catalog_object_list_records[3];
void CatalogInitRanged(task *tp);
void CatalogInit(task *tp);

void ObjectRobj(task *tp)
{
    if (CheckRangeOut(tp))
        return;

    tp->mwp = (motionwk *)&mission_street_radius_debris_resources_catalog_object_list_records[0];
    CatalogInitRanged(tp);
}

void ObjectPoleobj(task *tp)
{
    if (CheckRangeOut(tp))
        return;

    tp->mwp = (motionwk *)&mission_street_radius_debris_resources_catalog_object_list_records[1];
    CatalogInitRanged(tp);
}

void InitMissionStreetSceneryCatalog(task *tp)
{
    tp->mwp = (motionwk *)&mission_street_radius_debris_resources_catalog_object_list_records[2];
    CatalogInit(tp);
}


/* Stage object catalog construction, collision callbacks and model display. */
#include <sa2b_types.h>
#include <common/stage_object_catalog.h>
#include <stddef.h>
#include <samt/sonic/task.h>
#include <samt/sonic/task/taskwk.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/gjmodel.h>

typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR scale;
    task_exec exec;
} CatalogChild;

size_assert(CatalogChild, 0x1C);

#include <MAIN/clipped_model_api.h>

struct GC_FLOAT_PHASE_PARTICLE;
struct GC_FLOAT_PHASE_PARTICLE *CreateVerticalGravitySmokeParticle(NJS_POINT3 *, NJS_VECTOR *, f32, f32);
#include <samt/sonic/player.h>
#include <samt/sonic/shadow.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <stdlib.h>

extern s32 CatalogFrameLimit;
extern f32 CatalogBounceAcceleration;
extern f32 CatalogTiltScale;
extern f32 CatalogFragmentLift;
extern f32 CatalogFragmentSpread;
extern f32 CatalogFragmentSpin;
extern NJS_POINT3 CatalogGlowPosition;
extern NJS_CNK_MODEL CatalogFragmentModel;
extern GJS_OBJECT CatalogBreakSoundObject;
extern NJS_TEXLIST CatalogFragmentTextures;
extern NJS_TEXLIST CatalogGlowTextures;
void *MAlloc(u32);
void syFree(void *);
#include <MAIN/set_user_flag.h>
void SetConditionFlag(task *, s8);
s32 CheckRangeOut(task *);
void AddScore(s32);
task *CCL_GetBulletHitTask(task *);
void CatalogEmitDebris(NJS_POINT3 *, Angle, RadiusDebrisPiece *, s32, f32, f32, f32, NJS_VECTOR *, s32, f32);
void CatalogEmitFragment(NJS_POINT3 *, NJS_ANGLE3 *, f32, NJS_VECTOR *, NJS_ANGLE3 *, NJS_CNK_MODEL *, NJS_TEXLIST *, s16);
task *CatalogCreateChildEffect(task *, s32, NJS_POINT3 *);
f32 fabsf(f32);
f32 CapturePeriodicScalar(u32, s32, s32);
void late_DrawModel(GJS_MODEL *);
void late_DrawModelColor(GJS_MODEL *, u32);
void late_DrawObject(GJS_OBJECT *);
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
void __njColorBlendingMode(int, int);
u32 InterpolatePackedColors(u32, u32, f32);
void late_DrawTexturedBillboard(const NJS_POINT3 *, s32, Angle, Angle, f32, f32, u32, s32, f32, f32);
void CatalogExecRanged(task *);
void CatalogExec(task *);
void CatalogDestroy(task *);

#define CATALOG_RANDOM_CENTERED() ((1.0f / 32768.0f) * (f32)rand() - 0.5f)

void CatalogInitRanged(task *tp)
{
    taskwk *twp = tp->twp;
    CatalogObjectDescriptor *record;
    tp->exec = CatalogExecRanged;
    tp->dest = CatalogDestroy;
    if (twp->scl.x < 0.0f) twp->scl.x = 0.0f;
    if ((s32)twp->scl.x > ((CatalogObjectList *)tp->mwp)->count - 1)
        twp->scl.x = ((CatalogObjectList *)tp->mwp)->count - 1;
    record = &((CatalogObjectList *)tp->mwp)->records[(s32)twp->scl.x];
    if (record->collision) CCL_Init(tp, record->collision, record->collisionCount, 4);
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
    if (tp->ocp) twp->smode = GetSetObjectUserFlag(tp);
}

void CatalogInit(task *tp)
{
    taskwk *twp = tp->twp;
    CatalogObjectDescriptor *record;
    tp->exec = CatalogExec;
    tp->dest = CatalogDestroy;
    if (twp->scl.x < 0.0f) twp->scl.x = 0.0f;
    if ((s32)twp->scl.x > ((CatalogObjectList *)tp->mwp)->count - 1)
        twp->scl.x = ((CatalogObjectList *)tp->mwp)->count - 1;
    record = &((CatalogObjectList *)tp->mwp)->records[(s32)twp->scl.x];
    if (record->collision) CCL_Init(tp, record->collision, record->collisionCount, 4);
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
    if (tp->ocp) twp->smode = GetSetObjectUserFlag(tp);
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


void CatalogExec(task *tp)
{
    taskwk *twp = tp->twp;
    CatalogObjectDescriptor *record = &((CatalogObjectList *)tp->mwp)->records[(s32)twp->scl.x];
    if (record->execute) record->execute(tp, twp, record);
    else if (twp->cwp) CCL_Entry(tp);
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

void CatalogUpdateBounce(task *tp, taskwk *twp, CatalogObjectDescriptor *record)
{
    f32 dampedVelocity;
    NJS_VECTOR velocity;
    NJS_POINT3 position;
    ++twp->mode;
    if (twp->mode > CatalogFrameLimit) {
        twp->mode = 0;
        twp->wtimer = (u8)(twp->wtimer + 1);
    }
    if (twp->smode) {
        dampedVelocity = 0.99f * tp->awp_value;
        tp->awp_value = dampedVelocity + CatalogBounceAcceleration;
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
    } else if (twp->cwp && CCL_GetBulletHitTask(tp)) {
        twp->smode = 1;
        AddScore(20);
        SE_Call(9, NULL, 0, 0);
    }
    if (twp->cwp) CCL_Entry(tp);
}

void CatalogUpdateTimer(task *tp, taskwk *twp, CatalogObjectDescriptor *record)
{
    ++twp->mode;
    if (twp->mode > CatalogFrameLimit) {
        twp->mode = 0;
        twp->wtimer = (u8)(twp->wtimer + 1);
    }
    if (twp->cwp) CCL_Entry(tp);
}

void CatalogBreakByPlayer(task *tp, taskwk *twp, CatalogObjectDescriptor *record)
{
    BreakDisplayPayload *payload;
    int player;
    int index;
    f32 floor;
    f32 launchScale;
    NJS_POINT3 center;
    NJS_ANGLE3 surfaceAngle;
    NJS_VECTOR direction;
    NJS_VECTOR velocity;
    NJS_ANGLE3 spin;
    NJS_POINT3 fragmentPosition;
    NJS_POINT3 childPosition;
    if (twp->smode) {
        if (twp->wtimer < 8 && !(twp->smode & 0x40)) {
            if (twp->smode & 1) {
                AddScore(20);
                SE_Call(8, NULL, 0, 0);
                payload = record->callbackData;
                if (payload) {
                    if (twp->smode & 2) player = 1;
                    else player = 0;
                    center = twp->pos;
                    floor = GetShadowPos(center.x, 1.0f + center.y, center.z, &surfaceAngle);
                    {
                        f32 *out = &direction.x;
                        const f32 *pos = &playertwp[player]->pos.x;
                        const f32 *origin = &twp->pos.x;
                        *out++ = *pos++ - *origin++;
                        *out++ = *pos++ - *origin++;
                        *out = *pos - *origin;
                    }
                    launchScale = 0.6f / njScalor(&direction);
                    {
                        f32 *value = &direction.x;
                        *value++ *= launchScale;
                        *value++ *= launchScale;
                        *value *= launchScale;
                    }
                    direction.y += 0.8f;
                    CatalogEmitDebris(&center, twp->ang.y, payload->pieces, payload->pieceCount,
                                      0.7f, 1.0f, floor, &direction, 0x8070, 0.0f);
                    if (record->flags & 8) {
                        for (index = 0; index < 8; ++index) {
                            fragmentPosition = twp->pos;
                            fragmentPosition.y += 0.38f * record->object->model->center.y;
                            spin.x = (s32)(182.04445f * (CatalogFragmentSpin * CATALOG_RANDOM_CENTERED()));
                            spin.y = (s32)(182.04445f * (CatalogFragmentSpin * CATALOG_RANDOM_CENTERED()));
                            spin.z = (s32)(182.04445f * (CatalogFragmentSpin * CATALOG_RANDOM_CENTERED()));
                            velocity.x = CatalogFragmentSpread * CATALOG_RANDOM_CENTERED();
                            velocity.y = CatalogFragmentLift + CatalogFragmentSpread * CATALOG_RANDOM_CENTERED();
                            velocity.z = CatalogFragmentSpread * CATALOG_RANDOM_CENTERED();
                            fragmentPosition.x = fragmentPosition.x + 3.0f * velocity.x;
                            fragmentPosition.z = fragmentPosition.z + 3.0f * velocity.z;
                            CatalogEmitFragment(&fragmentPosition, &twp->ang,
                                twp->pos.y, &velocity, &spin,
                                &CatalogFragmentModel, &CatalogFragmentTextures, 0x601);
                        }
                    }
                }
                twp->smode |= 0x40;
            }
            ++twp->wtimer;
        } else {
            payload = record->callbackData;
            if (payload && payload->remainingObject) {
                if (twp->cwp) CCL_Entry(tp);
                twp->smode |= 0x80;
            } else {
                if (tp->ocp) DeadOut(tp);
                else FreeTask(tp);
            }
        }
    } else {
        if (!tp->ctp) {
            childPosition = twp->pos;
            childPosition.y += record->object->model->center.y;
            CatalogCreateChildEffect(tp, 0, &childPosition);
        }
        if (twp->cwp) CCL_Entry(tp);
    }
}

void CatalogBreakOnContact(task *tp, taskwk *twp, CatalogObjectDescriptor *record)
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
                SE_Call(8, NULL, 0, 0);
                if (record->flags & 0x10) SE_Call(10, NULL, 0, 0);
                payload = record->callbackData;
                if (payload) {
                    center = twp->pos;
                    floor = GetShadowPos(center.x, 1.0f + center.y, center.z, &surfaceAngle);
                    direction.x = 0.0f;
                    direction.y = 0.8f;
                    direction.z = 0.0f;
                    CatalogEmitDebris(&center, twp->ang.y, payload->pieces, payload->pieceCount,
                                      0.7f, 1.0f, floor, &direction, 0x8070, 0.0f);
                    if (record->flags & 8) {
                        for (index = 0; index < 8; ++index) {
                            fragmentPosition = twp->pos;
                            fragmentPosition.y += 0.38f * record->object->model->center.y;
                            spin.x = (s32)(182.04445f * (CatalogFragmentSpin * CATALOG_RANDOM_CENTERED()));
                            spin.y = (s32)(182.04445f * (CatalogFragmentSpin * CATALOG_RANDOM_CENTERED()));
                            spin.z = (s32)(182.04445f * (CatalogFragmentSpin * CATALOG_RANDOM_CENTERED()));
                            velocity.x = CatalogFragmentSpread * CATALOG_RANDOM_CENTERED();
                            velocity.y = CatalogFragmentLift + CatalogFragmentSpread * CATALOG_RANDOM_CENTERED();
                            velocity.z = CatalogFragmentSpread * CATALOG_RANDOM_CENTERED();
                            fragmentPosition.x = fragmentPosition.x + 3.0f * velocity.x;
                            fragmentPosition.z = fragmentPosition.z + 3.0f * velocity.z;
                            CatalogEmitFragment(&fragmentPosition, &twp->ang,
                                twp->pos.y, &velocity, &spin,
                                &CatalogFragmentModel, &CatalogFragmentTextures, 0x601);
                        }
                    }
                }
                twp->smode |= 0x40;
            }
            ++twp->wtimer;
        } else {
            payload = record->callbackData;
            if (payload && payload->remainingObject) {
                if (twp->cwp) CCL_Entry(tp);
                twp->smode |= 0x80;
            } else {
                if (tp->ocp) DeadOut(tp);
                else FreeTask(tp);
            }
        }
    } else {
        if (CCL_GetBulletHitTask(tp)) twp->smode |= 1;
        if (twp->cwp) CCL_Entry(tp);
    }
}

void CatalogBreakChild(task *tp, taskwk *twp, CatalogObjectDescriptor *record)
{
    BreakDisplayPayload *payload;
    int player;
    int index;
    f32 floor;
    f32 launchScale;
    NJS_POINT3 center;
    NJS_ANGLE3 surfaceAngle;
    NJS_VECTOR direction;
    NJS_VECTOR velocity;
    NJS_ANGLE3 spin;
    NJS_POINT3 fragmentPosition;
    NJS_POINT3 childPosition;
    if (twp->smode) {
        if (twp->wtimer < 8 && !(twp->smode & 0x40)) {
            if (twp->smode & 1) {
                AddScore(20);
                SE_Call(8, NULL, 0, 0);
                if (record->object == &CatalogBreakSoundObject) SE_Call(11, NULL, 0, 0);
                payload = record->callbackData;
                if (payload) {
                    if (twp->smode & 2) player = 1;
                    else player = 0;
                    center = twp->pos;
                    floor = GetShadowPos(center.x, 1.0f + center.y, center.z, &surfaceAngle);
                    {
                        f32 *out = &direction.x;
                        const f32 *pos = &playertwp[player]->pos.x;
                        const f32 *origin = &twp->pos.x;
                        *out++ = *pos++ - *origin++;
                        *out++ = *pos++ - *origin++;
                        *out = *pos - *origin;
                    }
                    launchScale = 0.6f / njScalor(&direction);
                    {
                        f32 *value = &direction.x;
                        *value++ *= launchScale;
                        *value++ *= launchScale;
                        *value *= launchScale;
                    }
                    direction.y += 0.8f;
                    CatalogEmitDebris(&center, twp->ang.y, payload->pieces, payload->pieceCount,
                                      0.7f, 1.0f, floor, &direction, 0x8070, 0.0f);
                    if (record->flags & 8) {
                        for (index = 0; index < 8; ++index) {
                            fragmentPosition = twp->pos;
                            fragmentPosition.y += 0.38f * record->object->model->center.y;
                            spin.x = (s32)(182.04445f * (CatalogFragmentSpin * CATALOG_RANDOM_CENTERED()));
                            spin.y = (s32)(182.04445f * (CatalogFragmentSpin * CATALOG_RANDOM_CENTERED()));
                            spin.z = (s32)(182.04445f * (CatalogFragmentSpin * CATALOG_RANDOM_CENTERED()));
                            velocity.x = CatalogFragmentSpread * CATALOG_RANDOM_CENTERED();
                            velocity.y = CatalogFragmentLift + CatalogFragmentSpread * CATALOG_RANDOM_CENTERED();
                            velocity.z = CatalogFragmentSpread * CATALOG_RANDOM_CENTERED();
                            fragmentPosition.x = fragmentPosition.x + 3.0f * velocity.x;
                            fragmentPosition.z = fragmentPosition.z + 3.0f * velocity.z;
                            CatalogEmitFragment(&fragmentPosition, &twp->ang,
                                twp->pos.y, &velocity, &spin,
                                &CatalogFragmentModel, &CatalogFragmentTextures, 0x601);
                        }
                    }
                }
                twp->smode |= 0x40;
                tp->ptp->twp->smode |= 1 << twp->btimer;
            }
            ++twp->wtimer;
        } else {
            payload = record->callbackData;
            if (payload && payload->remainingObject) {
                if (twp->cwp) CCL_Entry(tp);
                twp->smode |= 0x80;
            } else {
                if (tp->ocp) DeadOut(tp);
                else FreeTask(tp);
            }
        }
    } else {
        if (tp->ptp->twp->smode & (1 << twp->btimer)) {
            twp->smode |= 1;
            twp->smode |= 0x40;
        } else if (!tp->ctp) {
            childPosition = twp->pos;
            childPosition.y += record->object->model->center.y;
            CatalogCreateChildEffect(tp, 0, &childPosition);
        }
        if (twp->cwp) CCL_Entry(tp);
    }
}

void CatalogSpawnChildren(task *tp, taskwk *twp, CatalogObjectDescriptor *record)
{
    s32 i;
    CatalogChild *item;
    task *child;
    if (!tp->ctp) {
        item = record->callbackData;
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateEx(&twp->pos);
        njRotateY(NULL, twp->ang.y);
        for (i = 0; i < record->callbackCount; ++i, ++item) {
            child = CreateChildTask(2, item->exec, tp);
            if (child) {
                njCalcPoint(NULL, &item->position, &child->twp->pos);
                child->twp->ang = twp->ang;
                child->twp->scl = item->scale;
                child->twp->btimer = (u8)i;
            }
        }
        njPopMatrixEx();
    }
    if (twp->cwp) CCL_Entry(tp);
}

void CatalogDrawTilt(task *tp) {
    NJS_MATRIX *savedMatrix;
    f32 tilt;
    GJS_OBJECT *child;
    GJS_OBJECT *object;
    s32 alpha;
    CatalogObjectDescriptor *record;
    taskwk *twp;
    u32 childColor;
    GJS_OBJECT *sibling;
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
        tilt = tp->fwp_float * CatalogTiltScale;
        njRotateX(NULL, (s32)(182.04445f * -tilt));
        njRotateZ(NULL, (s32)(182.04445f * (0.5f * -tilt)));
    }
    object = record->object;
    if (record->flags & 0x8000) {
        ds_DrawModelClip(record->clippedModel);
    } else {
        late_DrawModel(object->model);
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
        late_DrawModelColor(child->model, childColor);
        njPopMatrixEx();
        if (sibling != NULL) {
            njTranslateEx(&sibling->pos);
            late_DrawModelColor(sibling->model, siblingColor);
        }
    }
    njPopMatrixEx();
}

void CatalogDrawRotated(task *tp) {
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
        njRotateY(NULL, twp->ang.y + record->object->ang[1]);
    }
    if (record->flags & 0x8000) {
        ds_DrawModelClip(record->clippedModel);
    } else {
        late_DrawModel(record->object->model);
    }
    njPopMatrixEx();
}

void CatalogDrawScaled(task *tp) {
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
        late_DrawModel(record->object->model);
    }
    njPopMatrixEx();
}

void CatalogDrawBreakable(task *tp) {
    taskwk *twp;
    CatalogObjectDescriptor *record;
    GJS_OBJECT *object;
    GJS_OBJECT *child;
    NJS_MATRIX *savedMatrix;
    u32 childColor;
    s32 alpha;
    BreakDisplayPayload *payload;

    twp = tp->twp;
    record = &((CatalogObjectList *)tp->mwp)->records[(s32)twp->scl.x];
    payload = record->callbackData;
    njPushMatrixEx();
    if ((savedMatrix = tp->work.ptr) != NULL) {
        njMultiMatrix(NULL, savedMatrix);
    } else {
        njTranslateEx(&twp->pos);
        njRotateY(NULL, twp->ang.y);
    }
    if (twp->smode && (payload != NULL) && (payload->remainingObject != NULL)) {
        njSetTexture(payload->textures);
        if (payload->clippedModel != NULL) {
            ds_DrawModelClip(payload->clippedModel);
        } else {
            late_DrawModel(payload->remainingObject->model);
        }
    } else {
        njSetTexture(record->textures);
        object = record->object;
        if (record->flags & 0x8000) {
            ds_DrawModelClip(record->clippedModel);
        } else {
            late_DrawModel(object->model);
        }
        child = object->child;
        if (child != NULL) {
            alpha = (s32)(255.0f * CapturePeriodicScalar(0x32, 0x19, 5));
            if (alpha > 0xFF) {
                alpha = 0xFF;
            }
            if (alpha < 0) {
                alpha = 0;
            }
            childColor = ((u32)alpha << 0x18) + 0xFFFFFF;
            late_DrawModelColor(child->model, childColor);
        }
    }
    njPopMatrixEx();
}

void CatalogDrawCycle(task *tp)
{
    taskwk *twp = tp->twp;
    s32 variant = (s32)twp->scl.x;
    CatalogObjectDescriptor *record = &((CatalogObjectList *)tp->mwp)->records[variant];
    BreakDisplayPayload *payload = record->callbackData;
    GJS_OBJECT *object;
    GJS_OBJECT *child;
    int frame;
    int current;
    int phase;
    int next;
    int index;
    f32 opacity;
    u32 color;
    njPushMatrixEx();
    if (tp->work.ptr) njMultiMatrix(NULL, tp->work.ptr);
    else {
        njTranslateEx(&twp->pos);
        njRotateY(NULL, twp->ang.y);
    }
    if (twp->smode && payload && payload->remainingObject) {
        njSetTexture(payload->textures);
        njPushMatrixEx();
        if (payload->clippedModel) ds_DrawModelClip(payload->clippedModel);
        else late_DrawModel(payload->remainingObject->model);
    } else {
        njSetTexture(record->textures);
        object = record->object;
        if (record->flags & 0x8000) ds_DrawModelClip(record->clippedModel);
        else if (record->flags & 4) late_DrawObject(object);
        else late_DrawModel(object->model);
        njPushMatrixEx();
        if ((child = object->child) != NULL) {
            frame = (int)(sa2GameState.stageFrameCount % 90);
            current = 2 - frame / 30;
            phase = frame % 30;
            index = 0;
            next = (current + 1) % 3;
            while (index < 3) {
                if (index == current) {
                    if (phase < 8) opacity = (f32)phase / 8.0f;
                    else opacity = 1.0f;
                } else if (index == next) {
                    if (phase < 8) opacity = (f32)(8 - phase) / 8.0f;
                    else opacity = 0.0f;
                } else opacity = 0.0f;
                if (opacity > 0.001f) {
                    njTranslateEx(&child->pos);
                    if (record->flags & 0x10) {
                        if (opacity > 0.5f) {
                            njSetTexture(record->textures);
                            late_DrawModel(child->model);
                        }
                        njDisableFog();
                        gjSetFog();
                        __njColorBlendingMode(0, 8);
                        __njColorBlendingMode(1, 10);
                        njSetTexture(&CatalogGlowTextures);
                        color = InterpolatePackedColors(0xFF000000, 0x90FFFFFF, opacity);
                        late_DrawTexturedBillboard(&CatalogGlowPosition, 0, 0x4000, 0, 6.0f, 6.0f, color, 1, 8.0f, 0.0f);
                        __njColorBlendingMode(0, 8);
                        __njColorBlendingMode(1, 6);
                        njEnableFog();
                        gjSetFog();
                    } else {
                        color = InterpolatePackedColors(0xFF000000, 0xFFFFFFFF, opacity);
                        late_DrawModelColor(child->model, color);
                    }
                    njPopMatrixEx();
                    njPushMatrixEx();
                }
                child = child->sibling;
                ++index;
            }
        }
    }
    njPopMatrix(2);
}

#include <sa2b_types.h>
#include <MAIN/clipped_model_api.h>
#include <MAIN/late_model_draw_local.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <common/stage_object_catalog.h>
#include <samt/sonic/task.h>

enum {
    INDEXED_PROP_DRAW_OBJECT = 4,
    INDEXED_PROP_CLIPPED = 0x8000,
};

void DRAW_INDEXED_PROP(task *tp)
{
    taskwk *work = tp->twp;
    CatalogObjectDescriptor *entries = ((CatalogObjectList *)tp->mwp)->records;
    s32 index = (s32)work->scl.x;
    CatalogObjectDescriptor *prop = &entries[index];
    BreakDisplayPayload *alternate = prop->callbackData;

    njPushMatrixEx();
    if (tp->work.ptr)
        njMultiMatrix(NULL, tp->work.ptr);
    else {
        njTranslateEx(&work->pos);
        njRotateY(NULL, work->ang.y);
    }

    if (work->smode && alternate && alternate->remainingObject) {
        njSetTexture(alternate->textures);
        if (alternate->clippedModel)
            ds_DrawModelClip(alternate->clippedModel);
        else
            late_DrawModel(alternate->remainingObject->model);
    } else {
        njSetTexture(prop->textures);
        if (prop->flags & INDEXED_PROP_CLIPPED)
            ds_DrawModelClip(prop->clippedModel);
        else if (prop->flags & INDEXED_PROP_DRAW_OBJECT)
            late_DrawObject(prop->object);
        else
            late_DrawModel(prop->object->model);
    }
    njPopMatrixEx();
}
