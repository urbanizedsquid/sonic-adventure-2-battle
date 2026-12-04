
/** Wild Canyon's solid board scenery and its camera-height culling. */
#include "assets/stg16D/o_board2.inc"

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
typedef struct Model {
    unsigned char opaqueValuesBeforeRadius[0x14];
    float radius;
} Model;
typedef struct ModelObject {
    unsigned int flags;
    Model *model;
    Vector position;
    Angle rotation;
    Vector scale;
    struct ModelObject *child;
    struct ModelObject *sibling;
    unsigned int re_quat;
} ModelObject;
typedef struct Work {
    signed char mode;
    unsigned char opaqueBeforeFlags[3];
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
extern int CullOutsideCanyonHeightRegion(Object *);
extern int CheckRangeOut(Object *);
extern ModelObject *LandAllocMobileObject(void);
extern void LandAddMobileEntry(unsigned int, Object *, ModelObject *);
extern void LandRemoveMobileEntry(Object *, ModelObject *);
extern void LandFreeMobileObject(ModelObject *);
extern int EitherPlayerWithinSphere(Vector *, float);
extern float fabsf(float);
extern ModelObject wild_canyon_canyon_shadow_mesh_and_textures_object[];
extern Model *wild_canyon_canyon_shadow_mesh_and_textures_chunk_model_table[];
extern void *wild_canyon_canyon_shadow_mesh_and_textures_texture_lists[];
extern const float wild_canyon_o_board2_float_one[];
extern const float WildCanyon2pSceneFloatValues_02[];
extern void OnControl3D(unsigned int);
extern void OffControl3D(unsigned int);
extern void njTranslateEx(Vector *);
extern void njRotateZ(void *, int);
extern void njRotateY(void *, int);
extern void njRotateX(void *, int);
extern void njScale(void *, float, float, float);
extern int njCnkDrawDirectModel(Model *);
extern int njPushMatrixEx(void);
extern int njPopMatrixEx(void);
extern int njSetTexture(void *);
void ReleaseTaskMobileLandObject(Object *);
void ObjectBoard2Exec(Object *);
void ObjectBoard2Disp(Object *);
void ObjectBoard2(Object *object)
{
    Work *work = object->work;
    if (CullOutsideCanyonHeightRegion(object))
        return;
    if (CheckRangeOut(object))
        return;
    object->display = ObjectBoard2Disp;
    object->execute = ObjectBoard2Exec;
    object->destroy = ReleaseTaskMobileLandObject;
    {
        ModelObject *model = LandAllocMobileObject();
        object->modelObject = model;
        *model = wild_canyon_canyon_shadow_mesh_and_textures_object[0];
        model->flags &= ~7;
        model->scale.x = model->scale.y = wild_canyon_o_board2_float_one[0] + object->work->scale.x;
        model->scale.z = wild_canyon_o_board2_float_one[0];
        model->rotation.x = work->rotation.x;
        model->rotation.y = work->rotation.y;
        model->rotation.z = work->rotation.z;
        model->position.x = work->position.x;
        model->position.y = work->position.y;
        model->position.z = work->position.z;
        LandAddMobileEntry(0x40000001, object, model);
    }
}

void ReleaseTaskMobileLandObject(Object *object)
{
    if ( object -> modelObject ) {
        LandRemoveMobileEntry( object ,  object -> modelObject );
        LandFreeMobileObject( object -> modelObject );
    }
     object -> modelObject  = 0;
}


void ObjectBoard2Exec(Object *object)
{
    Work *work = object->work;
    if (CullOutsideCanyonHeightRegion(object))
        return;
    if (CheckRangeOut(object))
        return;
    {
        ModelObject *model = object->modelObject;
        if (EitherPlayerWithinSphere(
                &model->position, WildCanyon2pSceneFloatValues_02[0] +
                                      wild_canyon_canyon_shadow_mesh_and_textures_chunk_model_table
                                          [(int)fabsf(object->work->scale.z) % 2]
                                              ->radius))
            work->flags |= 0x100;
        else
            work->flags &= ~0x100;
    }
}

void ObjectBoard2Disp(Object *object)
{
    Work *work = object->work;
    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslateEx(&work->position);
    njRotateZ(0, work->rotation.z);
    njRotateY(0, work->rotation.y);
    njRotateX(0, work->rotation.x);
    {
        float scale = wild_canyon_o_board2_float_one[0] + object->work->scale.x;
        njScale(0, scale, scale, wild_canyon_o_board2_float_one[0]);
    }
    njSetTexture(wild_canyon_canyon_shadow_mesh_and_textures_texture_lists
                     [(int)fabsf(object->work->scale.z) % 2]);
    njCnkDrawDirectModel(wild_canyon_canyon_shadow_mesh_and_textures_chunk_model_table
                             [(int)fabsf(object->work->scale.z) % 2]);
    njPopMatrixEx();
    OffControl3D(0x2400);
}

const float wild_canyon_o_board2_float_one[] = {ASSET_wild_canyon_o_board2_float_one};
const float WildCanyon2pSceneFloatValues_02[] = {
    ASSET_lbl_16_rodata_14};
