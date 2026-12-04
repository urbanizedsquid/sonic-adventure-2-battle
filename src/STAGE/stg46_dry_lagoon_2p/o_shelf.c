#include "assets/stg46D/o_shelf.inc"

#include <common/stage_model_draw_api.h>
typedef struct Vector {
    float x;
    float y;
    float z;
} Vector;
typedef struct Angle {
    int x;
    int y;
    int z;
} Angle;
typedef struct ModelObject {
    unsigned int flags;
    void *model;
    Vector position;
    Angle rotation;
    Vector scale;
    struct ModelObject *child;
    struct ModelObject *sibling;
    unsigned int quaternionRealBits;
} ModelObject;
typedef struct Work {
    unsigned char mode;
    unsigned char submode;
    unsigned char id;
    unsigned char state;
    short flags;
    unsigned short timer;
    Angle rotation;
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
extern void njTranslateEx(Vector *);
extern void njRotateY(void *, int);
extern int njPushMatrixEx(void);
extern int njPopMatrixEx(void);
extern int njSetTexture(void *);
extern ModelObject dry_lagoon_2p_lagoon_wall_models_object[];
extern char dry_lagoon_2p_lagoon_wall_models_texture_list[];
extern struct gjmdl dry_lagoon_2p_lagoon_wall_models_model_01;
extern const float DryLagoon2pSceneFloatValues_12[];
extern const float DryLagoon2pSceneFloatValues_13[];
extern const float DryLagoon2pSceneFloatValues_14[];
void ObjectShelfDestroy(Object *);
void ObjectShelfUpdate(Object *);
void ObjectShelfDisplay(Object *);
void ObjectShelf(Object *object)
{
    Work *work = object->work;
    ModelObject *model;
    if (CheckRangeOut(object))
        return;
    object->display = ObjectShelfDisplay;
    object->execute = ObjectShelfUpdate;
    object->destroy = ObjectShelfDestroy;
    model = LandAllocMobileObject();
    object->modelObject = model;
    *model = dry_lagoon_2p_lagoon_wall_models_object[0];
    model->flags &= ~7;
    model->scale.x = model->scale.y = model->scale.z =
        DryLagoon2pSceneFloatValues_12[0] + object->work->scale.x;
    model->rotation.x = 0;
    model->rotation.y = work->rotation.y;
    model->rotation.z = 0;
    model->position.x = work->position.x;
    model->position.y = work->position.y;
    model->position.z = work->position.z;
    LandAddMobileEntry(0x20000001, object, model);
}

void ObjectShelfDestroy(Object *object)
{
    if ( object -> modelObject ) {
        LandRemoveMobileEntry( object ,  object -> modelObject );
        LandFreeMobileObject( object -> modelObject );
    }
     object -> modelObject  = 0;
}


void ObjectShelfUpdate(Object *object)
{
    Work *work = object->work;
    if (CheckRangeOut(object))
        return;
    if (EitherPlayerWithinSphere(
            &object->modelObject->position,
            DryLagoon2pSceneFloatValues_13[0] +
                DryLagoon2pSceneFloatValues_14[0] *
                    (DryLagoon2pSceneFloatValues_12[0] + object->work->scale.x)))
        work->flags |= 0x100;
    else
        work->flags &= ~0x100;
}

void ObjectShelfDisplay(Object *object)
{
    Work *work = object->work;
    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslateEx(&work->position);
    njRotateY(0, work->rotation.y);
    njSetTexture(dry_lagoon_2p_lagoon_wall_models_texture_list);
    DrawUniformScaledGinjaModel(&dry_lagoon_2p_lagoon_wall_models_model_01,
                                DryLagoon2pSceneFloatValues_12[0] + object->work->scale.x);
    njPopMatrixEx();
    OffControl3D(0x2400);
}

const float DryLagoon2pSceneFloatValues_12[] = {ASSET_DryLagoon2pSceneFloatValues_12};
const float DryLagoon2pSceneFloatValues_13[] = {ASSET_DryLagoon2pSceneFloatValues_13};
const float DryLagoon2pSceneFloatValues_14[] = {ASSET_DryLagoon2pSceneFloatValues_14};
