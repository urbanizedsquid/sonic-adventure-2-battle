/** Dry Lagoon palm scenery and its local collision and model callbacks. */
#include "assets/stg18D/palm.inc"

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
    unsigned int re_quat;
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
    unsigned char opaqueValuesBeforeExecute[16];
    Callback execute;
    Callback display;
    Callback destroy;
    unsigned char opaqueBeforeWork[24];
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
extern void njRotateEx(Angle *, int);
extern int njPushMatrixEx(void);
extern int njPopMatrixEx(void);
extern int njSetTexture(void *);
extern void ScaledChunkDraw(void *, float);
extern ModelObject dry_lagoon_palmetto_models_object[];
typedef struct Geometry {
    unsigned char opaqueValuesBeforeRadius[0x20];
    float radius;
} Geometry;
extern char dry_lagoon_palmetto_models_texture_list[];
extern Geometry dry_lagoon_palmetto_models_geometry_model[];
extern const float dry_lagoon_palmetto_model_radius[];
extern void njUnitMatrix(void *);
extern void njRotateZ(void *, int);
extern void njRotateX(void *, int);
extern void njRotateY(void *, int);
extern void GetMatrixAnglesZYX(int *, int *, int *);
extern const float dry_lagoon_palm_float_one[];
extern const float drylagoon_palm_float_value[];
extern const float drylagoon_palm_float_value_2[];
void ObjectPalmDestroy(Object *);
void ObjectPalmUpdate(Object *);
void ObjectPalmDisplay(Object *);
void ObjectPalm(Object *object)
{
    Work *work = object->work;
    ModelObject *model;
    Angle angle;
    if (CheckRangeOut(object))
        return;
    object->display = ObjectPalmDisplay;
    object->execute = ObjectPalmUpdate;
    object->destroy = ObjectPalmDestroy;
    model = LandAllocMobileObject();
    object->modelObject = model;
    *model = dry_lagoon_palmetto_models_object[0];
    model->flags &= ~7;
    model->scale.x = model->scale.y = model->scale.z =
        dry_lagoon_palm_float_one[0] + object->work->scale.x;
    njPushMatrixEx();
    njUnitMatrix(0);
    njRotateZ(0, work->rotation.z);
    njRotateX(0, work->rotation.x);
    njRotateY(0, work->rotation.y);
    GetMatrixAnglesZYX(&angle.x, &angle.y, &angle.z);
    model->rotation.x = angle.x;
    model->rotation.y = angle.y;
    model->rotation.z = angle.z;
    njPopMatrixEx();
    model->position.x = work->position.x;
    model->position.y = work->position.y;
    model->position.z = work->position.z;
    LandAddMobileEntry(1, object, model);
    dry_lagoon_palmetto_models_geometry_model[0].radius = dry_lagoon_palmetto_model_radius[0];
}

void ObjectPalmDestroy(Object *object)
{
    if ( object -> modelObject ) {
        LandRemoveMobileEntry( object ,  object -> modelObject );
        LandFreeMobileObject( object -> modelObject );
    }
     object -> modelObject  = 0;
}


void ObjectPalmUpdate(Object *object)
{
    Work *work = object->work;
    if (CheckRangeOut(object))
        return;
    if (EitherPlayerWithinSphere(&object->modelObject->position,
                                 drylagoon_palm_float_value[0] +
                                     drylagoon_palm_float_value_2[0] *
                                         (dry_lagoon_palm_float_one[0] + object->work->scale.x)))
        work->flags |= 0x100;
    else
        work->flags &= ~0x100;
}

void ObjectPalmDisplay(Object *object)
{
    Work *work = object->work;
    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslateEx(&work->position);
    njRotateZ(0, work->rotation.z);
    njRotateX(0, work->rotation.x);
    njRotateY(0, work->rotation.y);
    njSetTexture(dry_lagoon_palmetto_models_texture_list);
    ScaledChunkDraw(dry_lagoon_palmetto_models_geometry_model,
                    dry_lagoon_palm_float_one[0] + object->work->scale.x);
    njPopMatrixEx();
    OffControl3D(0x2400);
}

const float dry_lagoon_palm_float_one[] = {ASSET_dry_lagoon_palm_float_one};
const float dry_lagoon_palmetto_model_radius[] = {ASSET_lbl_18_rodata_2E4};
const float drylagoon_palm_float_value[] = {
    ASSET_lbl_18_rodata_2E8};
const float drylagoon_palm_float_value_2[] = {
    ASSET_lbl_18_rodata_2EC};
