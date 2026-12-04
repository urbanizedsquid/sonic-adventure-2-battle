/** Dry Lagoon's canoe and standable scenery, with local collision and model callbacks. */
#include "assets/stg18D/chin.inc"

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
    unsigned char opaquePrefix[16];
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
extern ModelObject dry_lagoon_lagoon_canoe_assets_object[];
extern char dry_lagoon_lagoon_canoe_assets_texture_list[];
extern char dry_lagoon_lagoon_canoe_assets_geometry_model[];
extern const float dry_lagoon_chin_float_one_1[];
extern const float drylagoon_chin_float_value[];
extern const float dry_lagoon_chin_float_values_1[];
void ObjectCanoeDestructor(Object *);
void ObjectCanoeExec(Object *);
void ObjectCanoeDisplay(Object *);
void ObjectCanoe(Object *object)
{
    Work *work = object->work;
    ModelObject *model;
    if (CheckRangeOut(object))
        return;
    object->display = ObjectCanoeDisplay;
    object->execute = ObjectCanoeExec;
    object->destroy = ObjectCanoeDestructor;
    model = LandAllocMobileObject();
    object->modelObject = model;
    *model = dry_lagoon_lagoon_canoe_assets_object[0];
    model->flags &= ~7;
    model->scale.x = model->scale.y = model->scale.z =
        dry_lagoon_chin_float_one_1[0] + object->work->scale.x;
    model->rotation.x = work->rotation.x;
    model->rotation.y = work->rotation.y;
    model->rotation.z = work->rotation.z;
    model->position.x = work->position.x;
    model->position.y = work->position.y;
    model->position.z = work->position.z;
    LandAddMobileEntry(0x20000001, object, model);
}

void ObjectCanoeDestructor(Object *object)
{
    if ( object -> modelObject ) {
        LandRemoveMobileEntry( object ,  object -> modelObject );
        LandFreeMobileObject( object -> modelObject );
    }
     object -> modelObject  = 0;
}


void ObjectCanoeExec(Object *object)
{
    Work *work = object->work;
    if (CheckRangeOut(object))
        return;
    if (EitherPlayerWithinSphere(&object->modelObject->position,
                                 drylagoon_chin_float_value[0] +
                                     dry_lagoon_chin_float_values_1[0] *
                                         (dry_lagoon_chin_float_one_1[0] + object->work->scale.x)))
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
    njSetTexture(dry_lagoon_lagoon_canoe_assets_texture_list);
    ScaledChunkDraw(dry_lagoon_lagoon_canoe_assets_geometry_model,
                    dry_lagoon_chin_float_one_1[0] + object->work->scale.x);
    njPopMatrixEx();
    OffControl3D(0x2400);
}

const float dry_lagoon_chin_float_one_1[] = {ASSET_dry_lagoon_chin_float_one_1};
const float drylagoon_chin_float_value[] = {ASSET_lbl_18_rodata_B4};
const float dry_lagoon_chin_float_values_1[] = {ASSET_dry_lagoon_chin_float_values_1};

struct njdirhead;
extern void DrawUniformChunkDirect(struct njdirhead *, float);
extern void RunTriggeredAnimationDrawModel(void *, float);
extern int dry_lagoon_chin_signed_words[];
extern void *dry_lagoon_lagoon_stone_prop_assets_pad_render_records_1[];
extern ModelObject dry_lagoon_lagoon_stone_prop_assets_object_1[];
extern char dry_lagoon_lagoon_stone_prop_assets_texture_list_1[];
extern char dry_lagoon_lagoon_stone_prop_assets_chunk_model_1[];
extern const float dry_lagoon_chin_float_one_2[];
extern const float drylagoon_chin_float_value_2[];
extern const float dry_lagoon_chin_float_values_2[];
void ObjectChinDestructor(Object *);
void ObjectChinExec(Object *);
void ObjectChinDisplay(Object *);
void ObjectChin(Object *object)
{
    Work *work = object->work;
    ModelObject *model;
    if (CheckRangeOut(object))
        return;
    object->display = ObjectChinDisplay;
    object->execute = ObjectChinExec;
    object->destroy = ObjectChinDestructor;
    model = LandAllocMobileObject();
    object->modelObject = model;
    *model = dry_lagoon_lagoon_stone_prop_assets_object_1[0];
    model->flags &= ~7;
    model->scale.x = model->scale.y = model->scale.z =
        dry_lagoon_chin_float_one_2[0] + object->work->scale.x;
    model->rotation.x = work->rotation.x;
    model->rotation.y = work->rotation.y;
    model->rotation.z = work->rotation.z;
    model->position.x = work->position.x;
    model->position.y = work->position.y;
    model->position.z = work->position.z;
    LandAddMobileEntry(0x20000001, object, model);
}

void ObjectChinDestructor(Object *object)
{
    if ( object -> modelObject ) {
        LandRemoveMobileEntry( object ,  object -> modelObject );
        LandFreeMobileObject( object -> modelObject );
    }
     object -> modelObject  = 0;
}


void ObjectChinExec(Object *object)
{
    Work *work = object->work;
    if (CheckRangeOut(object))
        return;
    if (EitherPlayerWithinSphere(&object->modelObject->position,
                                 drylagoon_chin_float_value_2[0] +
                                     dry_lagoon_chin_float_values_2[0] *
                                         (dry_lagoon_chin_float_one_2[0] + object->work->scale.x)))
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
    njSetTexture(dry_lagoon_lagoon_stone_prop_assets_texture_list_1);
    if (dry_lagoon_chin_signed_words[0])
        DrawUniformChunkDirect(dry_lagoon_lagoon_stone_prop_assets_pad_render_records_1[3],
                               dry_lagoon_chin_float_one_2[0] + object->work->scale.x);
    else
        RunTriggeredAnimationDrawModel(dry_lagoon_lagoon_stone_prop_assets_chunk_model_1,
                                       dry_lagoon_chin_float_one_2[0] + object->work->scale.x);
    njPopMatrixEx();
    OffControl3D(0x2400);
}

const float dry_lagoon_chin_float_one_2[] = {ASSET_dry_lagoon_chin_float_one_2};
const float drylagoon_chin_float_value_2[] = {ASSET_lbl_18_rodata_C4};
const float dry_lagoon_chin_float_values_2[] = {ASSET_dry_lagoon_chin_float_values_2};

int dry_lagoon_chin_signed_words[1];
