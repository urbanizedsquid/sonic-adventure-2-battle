#include "assets/stg46D/o_canoe.inc"

#include <common/stage_model_draw_api.h>
#include <samt/core.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <OBJECT/pad_clip_record_gc.h>

typedef NJS_POINT3 Vector;
typedef NJS_OBJECT ModelObject;
typedef struct Work {
    unsigned char mode;
    unsigned char submode;
    unsigned char id;
    unsigned char state;
    short flags;
    unsigned short timer;
    NJS_ANGLE3 rotation;
    Vector position;
    Vector scale;
} Work;
typedef struct Object Object;
typedef void (*Callback)(Object *);
struct Object {
    unsigned char opaqueBytesBeforeExecute[16];
    Callback execute;
    Callback display;
    Callback destroy;
    unsigned char opaqueBytesBeforeWork[24];
    Work *work;
    void *aux;
    void *matrix;
    ModelObject *modelObject;
};
extern int CheckRangeOut(Object *);
extern ModelObject *LandAllocMobileObject(void);
extern void LandAddMobileEntry(unsigned int, Object *, ModelObject *);
extern void LandRemoveMobileEntry(Object *, ModelObject *);
extern void LandFreeMobileObject(ModelObject *);
extern int EitherPlayerWithinSphere(Vector *, float);
extern void OnControl3D(unsigned int);
extern void OffControl3D(unsigned int);
extern NJS_OBJECT dry_lagoon_2p_canoe_models_object;
extern NJS_TEXLIST dry_lagoon_2p_canoe_models_texture_list;
extern struct gjmdl dry_lagoon_2p_canoe_models_model_01;
extern const float DryLagoon2pSceneFloatValues_01[];
extern const float DryLagoon2pSceneFloatValues_02[];
extern const float DryLagoon2pSceneFloatValues_03[];
void ObjectCanoeDestroy(Object *);
void ObjectCanoeUpdate(Object *);
void ObjectCanoeDisplay(Object *);
void ObjectCanoe(Object *object)
{
    Work *work = object->work;
    ModelObject *model;
    if (CheckRangeOut(object))
        return;
    object->display = ObjectCanoeDisplay;
    object->execute = ObjectCanoeUpdate;
    object->destroy = ObjectCanoeDestroy;
    model = LandAllocMobileObject();
    object->modelObject = model;
    *model = dry_lagoon_2p_canoe_models_object;
    model->evalflags &= ~7;
    model->scl[0] = model->scl[1] = model->scl[2] =
        DryLagoon2pSceneFloatValues_01[0] + object->work->scale.x;
    model->ang.x = work->rotation.x;
    model->ang.y = work->rotation.y;
    model->ang.z = work->rotation.z;
    model->pos.x = work->position.x;
    model->pos.y = work->position.y;
    model->pos.z = work->position.z;
    LandAddMobileEntry(0x20000001, object, model);
}

void ObjectCanoeDestroy(Object *object)
{
    if ( object -> modelObject ) {
        LandRemoveMobileEntry( object ,  object -> modelObject );
        LandFreeMobileObject( object -> modelObject );
    }
     object -> modelObject  = 0;
}


void ObjectCanoeUpdate(Object *object)
{
    Work *work = object->work;
    if (CheckRangeOut(object))
        return;
    if (EitherPlayerWithinSphere(
            &object->modelObject->pos,
            DryLagoon2pSceneFloatValues_02[0] +
                DryLagoon2pSceneFloatValues_03[0] *
                    (DryLagoon2pSceneFloatValues_01[0] + object->work->scale.x)))
        work->flags |= 0x100;
    else
        work->flags &= ~0x100;
}

void ObjectCanoeDisplay(Object *object)
{
    Work *work = object->work;
    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslateEx(&work->position);
    njRotateEx(&work->rotation, 0);
    njSetTexture(&dry_lagoon_2p_canoe_models_texture_list);
    DrawUniformScaledGinjaModel(&dry_lagoon_2p_canoe_models_model_01,
                                DryLagoon2pSceneFloatValues_01[0] + object->work->scale.x);
    njPopMatrixEx();
    OffControl3D(0x2400);
}

const float DryLagoon2pSceneFloatValues_01[] = {ASSET_DryLagoon2pSceneFloatValues_01};
const float DryLagoon2pSceneFloatValues_02[] = {ASSET_DryLagoon2pSceneFloatValues_02};
const float DryLagoon2pSceneFloatValues_03[] = {ASSET_DryLagoon2pSceneFloatValues_03};

struct njdirhead;
extern void DrawDirectUniform(struct njdirhead *, float);
extern void RunTriggeredAnimationDrawModel(void *, float);
int stg46_word_state;
extern PadClipRecordGC dry_lagoon_2p_stone_prop_models_pad_clip_record_gc;
extern NJS_OBJECT dry_lagoon_2p_stone_prop_models_object;
extern NJS_TEXLIST dry_lagoon_2p_stone_prop_models_texture_list;
extern NJS_CNK_MODEL dry_lagoon_2p_stone_prop_models_model_01;
extern const float DryLagoon2pSceneFloatValues_04[];
extern const float DryLagoon2pSceneFloatValues_05[];
extern const float DryLagoon2pSceneFloatValues_06[];
void ObjectChinDestroy(Object *);
void ObjectChinUpdate(Object *);
void ObjectChinDisplay(Object *);
void ObjectChin(Object *object)
{
    Work *work = object->work;
    ModelObject *model;
    if (CheckRangeOut(object))
        return;
    object->display = ObjectChinDisplay;
    object->execute = ObjectChinUpdate;
    object->destroy = ObjectChinDestroy;
    model = LandAllocMobileObject();
    object->modelObject = model;
    *model = dry_lagoon_2p_stone_prop_models_object;
    model->evalflags &= ~7;
    model->scl[0] = model->scl[1] = model->scl[2] =
        DryLagoon2pSceneFloatValues_04[0] + object->work->scale.x;
    model->ang.x = work->rotation.x;
    model->ang.y = work->rotation.y;
    model->ang.z = work->rotation.z;
    model->pos.x = work->position.x;
    model->pos.y = work->position.y;
    model->pos.z = work->position.z;
    LandAddMobileEntry(0x20000001, object, model);
}

void ObjectChinDestroy(Object *object)
{
    if ( object -> modelObject ) {
        LandRemoveMobileEntry( object ,  object -> modelObject );
        LandFreeMobileObject( object -> modelObject );
    }
     object -> modelObject  = 0;
}


void ObjectChinUpdate(Object *object)
{
    Work *work = object->work;
    if (CheckRangeOut(object))
        return;
    if (EitherPlayerWithinSphere(
            &object->modelObject->pos,
            DryLagoon2pSceneFloatValues_05[0] +
                DryLagoon2pSceneFloatValues_06[0] *
                    (DryLagoon2pSceneFloatValues_04[0] + object->work->scale.x)))
        work->flags |= 0x100;
    else
        work->flags &= ~0x100;
}

void ObjectChinDisplay(Object *object)
{
    Work *work = object->work;
    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslateEx(&work->position);
    njRotateEx(&work->rotation, 0);
    njSetTexture(&dry_lagoon_2p_stone_prop_models_texture_list);
    if (stg46_word_state)
        DrawDirectUniform(dry_lagoon_2p_stone_prop_models_pad_clip_record_gc.model,
                          DryLagoon2pSceneFloatValues_04[0] + object->work->scale.x);
    else
        RunTriggeredAnimationDrawModel(&dry_lagoon_2p_stone_prop_models_model_01,
                                       DryLagoon2pSceneFloatValues_04[0] + object->work->scale.x);
    njPopMatrixEx();
    OffControl3D(0x2400);
}

const float DryLagoon2pSceneFloatValues_04[] = {ASSET_DryLagoon2pSceneFloatValues_04};
const float DryLagoon2pSceneFloatValues_05[] = {ASSET_DryLagoon2pSceneFloatValues_05};
const float DryLagoon2pSceneFloatValues_06[] = {ASSET_DryLagoon2pSceneFloatValues_06};

#include "src/STAGE/stg46_dry_lagoon_2p/assets/canoe_models.inc"
