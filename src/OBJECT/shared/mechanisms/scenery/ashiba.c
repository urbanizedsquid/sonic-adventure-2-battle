#include "assets/stg44D/ashiba.inc"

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
    unsigned char radiusPrefix[0x24];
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
    unsigned int quaternionRealBits;
} ModelObject;

typedef struct Work {
    signed char mode;
    unsigned char modeStateAndTimerBytes[7];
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
    ModelObject *modelObject;
};

extern int CheckRangeOut(Object *);

extern void *syCalloc(unsigned int, unsigned int);

extern void ObjectAshibaExec(Object *);
extern void ObjectAshibaDisp(Object *);
extern void DestroyMobileLandModel(Object *);
extern void LandAddMobileEntry(unsigned int, Object *, ModelObject *);

extern ModelObject mad_space_mad_space_scenery_collision_object[];

extern const float madspace_2p_ashiba_float_value[];
extern const float madspace_2p_ashiba_float_value_2[];
extern const float madspace_2p_ashiba_float_value_3[];
extern const float madspace_2p_ashiba_float_value_4[];

void ObjectAshiba(Object *object) {

    Work *work = object->work;

    if (CheckRangeOut(object)) return;

    object->modelObject = syCalloc(1, sizeof(ModelObject));

    if (object->modelObject) {

        ModelObject *model;
        unsigned int flags;
        float radius;

        object->display = ObjectAshibaDisp;
        object->execute = ObjectAshibaExec;
        object->destroy = DestroyMobileLandModel;
        work->mode = 0;

        *object->modelObject = mad_space_mad_space_scenery_collision_object[0];
        model = object->modelObject;

        model->child = 0;
        model->sibling = 0;
        model->flags &= ~3;
        model->rotation.z = work->rotation.z;
        model->rotation.x = work->rotation.x;
        model->rotation.y = work->rotation.y;

        model->position.x = work->position.x;
        model->position.y = work->position.y;
        model->position.z = work->position.z;

        flags = 129;
        radius = madspace_2p_ashiba_float_value[0] + model->model->radius;

        if (radius > madspace_2p_ashiba_float_value_2[0]) { } else if (radius > madspace_2p_ashiba_float_value_3[0]) flags |= 0x20000000; else if (radius > madspace_2p_ashiba_float_value_4[0]) flags |= 0x40000000; else flags |= 0x60000000;

        LandAddMobileEntry(flags, object, model);

 }

}

const float madspace_2p_ashiba_float_value[] = {
ASSET_lbl_50_rodata_48
};

const float madspace_2p_ashiba_float_value_2[] = {
ASSET_lbl_50_rodata_4C
};

const float madspace_2p_ashiba_float_value_3[] = {
ASSET_lbl_50_rodata_50
};

const float madspace_2p_ashiba_float_value_4[] = {
ASSET_lbl_50_rodata_54
};

