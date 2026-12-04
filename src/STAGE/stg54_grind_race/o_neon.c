#include "assets/stg54D/o_neon.inc"

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

typedef struct Vec3 {
    float x;
    float y;
    float z;
} Vec3;
typedef struct MeshSet MeshSet;
typedef struct Material Material;
typedef struct Model {
    Vec3 *points;
    Vec3 *normals;
    int count;
    MeshSet *mesh;
    Material *materials;
    unsigned short meshCount;
    unsigned short materialCount;
    Vec3 center;
    float radius;
} Model;
typedef struct GinjaModel GinjaModel;
typedef struct Object {
    unsigned flags;
    Model *model;
    Vec3 position;
    Angle3 angle;
    Vec3 scale;
    struct Object *child;
    struct Object *sibling;
    float realQuaternion;
} Object;
typedef struct Work {
    signed char mode;
    signed char submode;
    unsigned char id;
    unsigned char count;
    short flags;
    unsigned short timer;
    Angle3 angle;
    Vec3 position;
    Vec3 scale;
    void *collision;
} Work;
typedef struct Task Task;
typedef void (*Callback)(Task *);
typedef struct Force {
    void (*callback)(Task *, Work *, struct Force *);
    Angle3 angularSpeed;
    Vec3 velocity;
} Force;
struct Task {
    Task *next, *last, *parent, *child;
    Callback exec;
    Callback display;
    Callback destroy;
    Callback delayed;
    Callback sorted;
    Callback late;
    Callback lastDisplay;
    Callback shadow;
    void *object;
    Work *work;
    void *motion;
    Force *force;
    void *any;
    char *name;
    unsigned id;
    int inlineWork;
};
typedef struct RenderObject {
    unsigned flags;
    GinjaModel *model;
    Vec3 position;
    Angle3 angle;
    Vec3 scale;
    struct RenderObject *child;
    struct RenderObject *sibling;
    float realQuaternion;
} RenderObject;
extern NJS_TEXLIST pyramid_cave_2p_door_base_textures_texture_list_08;
extern NJS_TEXLIST pyramid_cave_2p_scenery_texture_and_collision_models_texture_list_01;
extern NJS_TEXLIST pyramid_cave_2p_scenery_texture_and_collision_models_texture_list_02;
typedef struct ChunkModel {
    int *vertices;
    short *polygons;
    Vec3 center;
    float radius;
} ChunkModel;
extern ChunkModel pyramid_cave_2p_scenery_texture_and_collision_models_model_01;
extern ChunkModel pyramid_cave_2p_scenery_texture_and_collision_models_model_02;
extern ChunkModel pyramid_cave_2p_scenery_texture_and_collision_models_model_03;
extern float grind_race_door_and_textures_float_value;
extern float grind_race_door_and_textures_float_value_2;
extern float grind_race_door_and_textures_float_value_3;
extern int pyramid_cave_2p_scenery_texture_and_collision_models_signed_word;
typedef struct FloatConstant {
    float value;
} FloatConstant;
typedef struct DoubleConstant {
    double value;
} DoubleConstant;
/* The original symbol owns8bytes: observed255.0f followedby0.0f; historicalarraytype inferred. */
typedef struct FloatPairConstant {
    float value[2];
} FloatPairConstant;
extern const FloatConstant stg54_read_only_float_constant_storage_01,
    stg54_read_only_float_constant_storage_02;
extern const FloatPairConstant PyramidCave2pSceneFloatPairConstant;
extern const DoubleConstant PyramidCave2pSceneDoubleConstant_01;
extern const DoubleConstant PyramidCave2pSceneDoubleConstant_02;
extern Callback stg54_object_neon_exec_callback_table[];
extern int rand(void);
extern int CheckRangeOut(Task *);
extern int njCnkDrawDirectModel(ChunkModel *);
extern float njSin(int);
extern float njCos(int);
extern signed long njPushMatrixEx(void);
extern signed long njPopMatrixEx(void);
extern void njTranslateEx(const Vec3 *);
extern void njRotateY(void *, int);
extern void DrawChunkModelColorMultiply(ChunkModel *, unsigned);
void ObjectNeon(Task *);
void ObjectNeonDest(Task *);
void ObjectNeonExec(Task *);
void ObjectNeonDisp(Task *);
void ApplyPendingRotationMode(Task *);
void RequestRotationMode(Task *, int);
void NeonRotate(Task *);
void NeonRotateWithSubmode(Task *);
const FloatConstant stg54_read_only_float_constant_storage_01 = {
    ASSET_stg54_read_only_float_constant_storage_01};
const FloatConstant stg54_read_only_float_constant_storage_02 = {
    ASSET_stg54_read_only_float_constant_storage_02};
void ObjectNeon(Task *t)
{
    if (!CheckRangeOut(t)) {
        t->display = ObjectNeonDisp;
        t->exec = ObjectNeonExec;
        t->destroy = ObjectNeonDest;
        t->work->mode = 0;
        t->inlineWork = -1;
        t->work->angle.x = (int)(stg54_read_only_float_constant_storage_01.value *
                                 (stg54_read_only_float_constant_storage_02.value * (float)rand()));
        t->work->count = 255;
        t->work->timer = 16384;
    }
}



void ObjectNeonDest(Task * t)
{
}

void ObjectNeonExec(Task *t)
{
    if (!CheckRangeOut(t)) {
        ApplyPendingRotationMode(t);
        stg54_object_neon_exec_callback_table[t->work->mode](t);
    }
}

void ObjectNeonDisp(Task *t)
{
    Work *w = t->work;
    njPushMatrixEx();
    njTranslateEx(&w->position);
    njSetTexture(&pyramid_cave_2p_door_base_textures_texture_list_08);
    njCnkDrawDirectModel(&pyramid_cave_2p_scenery_texture_and_collision_models_model_01);
    njRotateY(0, w->angle.y);
    njSetTexture(&pyramid_cave_2p_scenery_texture_and_collision_models_texture_list_01);
    njCnkDrawDirectModel(&pyramid_cave_2p_scenery_texture_and_collision_models_model_02);
    njSetTexture(&pyramid_cave_2p_scenery_texture_and_collision_models_texture_list_02);
    switch (t->work->mode) {
    case 0:
        njCnkDrawDirectModel(&pyramid_cave_2p_scenery_texture_and_collision_models_model_03);
        break;
    case 1:
        DrawChunkModelColorMultiply(&pyramid_cave_2p_scenery_texture_and_collision_models_model_03,
                                    ((unsigned)t->work->count << 24) | 0xFFFFFF);
        break;
    }
    njPopMatrixEx();
}

void ApplyPendingRotationMode(Task *t)
{ if (t->inlineWork != -1) { t->work->mode = (signed char)t->inlineWork; t->inlineWork = -1; t->work->submode = 0; } }


void RequestRotationMode(Task *t, int mode)
{
     t -> inlineWork  = mode;
}


const DoubleConstant PyramidCave2pSceneDoubleConstant_01 = {
    ASSET_PyramidCave2pSceneDoubleConstant_01};
const DoubleConstant PyramidCave2pSceneDoubleConstant_02 = {
    ASSET_PyramidCave2pSceneDoubleConstant_02};
void NeonRotate(Task *t)
{
    Work *w = t->work;
    double factor = PyramidCave2pSceneDoubleConstant_01.value +
                    PyramidCave2pSceneDoubleConstant_02.value * njCos(w->angle.x << 8);
    factor = (double)t->work->angle.z * factor;
    w->angle.y = (int)((double)w->angle.y + factor);
    t->work->angle.x++;
    if (stg54_read_only_float_constant_storage_02.value * (float)rand() <
        grind_race_door_and_textures_float_value)
        RequestRotationMode(t, 1);
}

const FloatPairConstant PyramidCave2pSceneFloatPairConstant = {
    ASSET_PyramidCave2pSceneFloatPairConstant};
/** Keeps the sign turning through a flicker cycle before returning to full brightness. */
void NeonRotateWithSubmode(Task *t)
{
    Work *w = t->work;
    double factor = PyramidCave2pSceneDoubleConstant_01.value +
                    PyramidCave2pSceneDoubleConstant_02.value * njCos(w->angle.x << 8);
    factor = (double)t->work->angle.z * factor;
    w->angle.y = (int)((double)w->angle.y + factor);
    t->work->angle.x++;
    switch (t->work->submode) {
    case 0:
        t->work->timer -= pyramid_cave_2p_scenery_texture_and_collision_models_signed_word;
        {
            unsigned short *p = &t->work->timer;
            if (*p <= 2048) {
                *p = 2048;
                t->work->submode++;
            }
        }
        break;
    case 1:
        t->work->timer += pyramid_cave_2p_scenery_texture_and_collision_models_signed_word;
        if (stg54_read_only_float_constant_storage_02.value * (float)rand() <
            grind_race_door_and_textures_float_value_2)
            t->work->submode++;
        else {
            unsigned short *p = &t->work->timer;
            if (*p >= 8192) {
                *p = 8192;
                t->work->submode++;
            }
        }
        break;
    case 2:
        t->work->timer -= pyramid_cave_2p_scenery_texture_and_collision_models_signed_word;
        {
            unsigned short *p = &t->work->timer;
            if (*p <= 2048) {
                *p = 2048;
                if (stg54_read_only_float_constant_storage_02.value * (float)rand() <
                    grind_race_door_and_textures_float_value_3)
                    t->work->submode++;
                else
                    t->work->submode--;
            }
        }
        break;
    case 3:
        t->work->timer += pyramid_cave_2p_scenery_texture_and_collision_models_signed_word;
        {
            unsigned short *p = &t->work->timer;
            if (*p >= 16384) {
                *p = 16384;
                RequestRotationMode(t, 0);
            }
        }
        break;
    }
    t->work->count = PyramidCave2pSceneFloatPairConstant.value[0] * njSin(t->work->timer);
}
