/** Dry Lagoon shelf scenery with standable collision. */
#include "assets/stg18D/shelf.inc"

#include <sa2b_types.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njtexture.h>

typedef NJS_VECTOR Vector;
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
    unsigned char opaquePrefix[16];
    Callback execute;
    Callback display;
    Callback destroy;
    unsigned char opaqueBeforeWork[24];
    Work *work;
    void *aux;
    void *matrix;
    NJS_OBJECT *modelObject;
};
extern int CheckRangeOut(Object *);
extern NJS_OBJECT *LandAllocMobileObject(void);
extern void LandAddMobileEntry(unsigned int, Object *, NJS_OBJECT *);
extern void LandRemoveMobileEntry(Object *, NJS_OBJECT *);
extern void LandFreeMobileObject(NJS_OBJECT *);
extern int EitherPlayerWithinSphere(Vector *, float);
extern void OnControl3D(unsigned int);
extern void OffControl3D(unsigned int);
extern void ScaledChunkDraw(void *, float);
extern NJS_OBJECT dry_lagoon_lagoon_wall_models_and_settings_object;
extern NJS_TEXLIST dry_lagoon_lagoon_wall_models_and_settings_texture_list;
extern GJS_MODEL dry_lagoon_lagoon_wall_models_and_settings_geometry_model;
extern const float dry_lagoon_shelf_float_one[];
extern const float drylagoon_shelf_float_value[];
extern const float dry_lagoon_shelf_parameters[];
void ShelfDestructor(Object *);
void ObjectShelfExec(Object *);
void ObjectShelfDisp(Object *);
void ObjectShelf(Object *object)
{
    Work *work = object->work;
    NJS_OBJECT *model;
    if (CheckRangeOut(object))
        return;
    object->display = ObjectShelfDisp;
    object->execute = ObjectShelfExec;
    object->destroy = ShelfDestructor;
    model = LandAllocMobileObject();
    object->modelObject = model;
    *model = dry_lagoon_lagoon_wall_models_and_settings_object;
    model->evalflags &= ~7;
    model->scl[0] = model->scl[1] = model->scl[2] =
        dry_lagoon_shelf_float_one[0] + object->work->scale.x;
    model->ang.x = 0;
    model->ang.y = work->rotation.y;
    model->ang.z = 0;
    model->pos.x = work->position.x;
    model->pos.y = work->position.y;
    model->pos.z = work->position.z;
    LandAddMobileEntry(0x20000001, object, model);
}

void ShelfDestructor(Object *object)
{
    if ( object -> modelObject ) {
        LandRemoveMobileEntry( object ,  object -> modelObject );
        LandFreeMobileObject( object -> modelObject );
    }
     object -> modelObject  = 0;
}


void ObjectShelfExec(Object *object)
{
    Work *work = object->work;
    if (CheckRangeOut(object))
        return;
    if (EitherPlayerWithinSphere(&object->modelObject->pos,
                                 drylagoon_shelf_float_value[0] +
                                     dry_lagoon_shelf_parameters[0] *
                                         (dry_lagoon_shelf_float_one[0] + object->work->scale.x)))
        work->flags |= 0x100;
    else
        work->flags &= ~0x100;
}

void ObjectShelfDisp(Object *object)
{
    Work *work = object->work;
    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslateEx(&work->position);
    njRotateY(0, work->rotation.y);
    njSetTexture(&dry_lagoon_lagoon_wall_models_and_settings_texture_list);
    ScaledChunkDraw(&dry_lagoon_lagoon_wall_models_and_settings_geometry_model,
                    dry_lagoon_shelf_float_one[0] + object->work->scale.x);
    njPopMatrixEx();
    OffControl3D(0x2400);
}

const float dry_lagoon_shelf_float_one[] = {ASSET_dry_lagoon_shelf_float_one};
const float drylagoon_shelf_float_value[] = {ASSET_lbl_18_rodata_31C};
const float dry_lagoon_shelf_parameters[] = {ASSET_dry_lagoon_shelf_parameters};

#include "src/STAGE/stg18_dry_lagoon/assets/shelf_models.inc"
