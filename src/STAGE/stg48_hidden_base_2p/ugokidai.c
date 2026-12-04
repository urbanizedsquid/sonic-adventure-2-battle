#include "assets/stg48D/ugokidai.inc"

typedef struct Vec3 {
    float x;
    float y;
    float z;
}
Vec3;
typedef struct Ang3 {
    int x;
    int y;
    int z;
}
Ang3;
typedef struct Work {
    char mode;
    char kind;
    char id;
    char flags;
    short timer;
    short counter;
    int angleX;
    int angleY;
    int angleZ;
    Vec3 position;
    Vec3 scale;
}
Work;
typedef struct Object {
    unsigned int flags;
    void *model;
    Vec3 position;
    Ang3 angle;
    Vec3 scale;
    struct Object *child;
    struct Object *sibling;
    int extra;
}
Object;
typedef struct Force {
    char prefix[16];
    Vec3 speed;
    char middle[16];
    Vec3 collisionSpeed;
}
Force;
typedef struct Task Task;
struct Task {
    char links[16];
    void (*exec)(Task *), (*display)(Task *), (*destroy)(Task *);
    char rest[24];
    Work *work;
    Object *movement;
    Force *force;
    Vec3 *user;
};
typedef struct Global {
    char prefix[124];
    int frame;
}
Global;
extern const float HiddenBase2pUgokidaiFloatValues[2];
extern Global sa2GameState;
extern Object *hidden_base_2p_scene_tail_00064760_object_table[];
extern Object *hidden_base_2p_scene_tail_00064760_model_table[];
extern Object hidden_base_2p_scene_tail_00064760_model_07;
extern void *hidden_base_2p_scene_tail_00064760_texture_list_table_02[];
extern float hidden_base_2p_moving_platform_variant_radii[];
extern float njCos(int);
extern int CheckRangeOut(Task *);
extern Object *LandAllocMobileObject(void);
extern void LandAddMobileEntry(unsigned int, Task *, Object *);
extern void LandRemoveMobileEntry(Task *, Object *);
extern void LandFreeMobileObject(Object *);
extern int EitherPlayerWithinSphere(Vec3 *, float);
extern void OnControl3D(int);
extern void OffControl3D(int);
extern void njPushMatrixEx(void);
extern void njPopMatrixEx(void);
extern void njTranslateEx(Vec3 *);
extern void njRotateY(void *, int);
extern void njSetTexture(void *);
extern void SelectShadowTextures(int, Vec3 *, float);
extern void gjSetTexMtx(Vec3 *, Ang3 *);
extern void DrawScaledPlatform(Object *, Vec3 *);
extern void VectorScaledDraw(Object *, Vec3 *);
extern void ClearShadowTextureState(void);
extern void njTranslate(void *, float, float, float);
void ObjectUgokidaiDest(Task *);
void ObjectUgokidaiExec(Task *);
void ObjectUgokidaiDisp(Task *);
#define displacement(t) ((t)->work->scale.y*(njCos(((int)(unsigned char)(t)->work->angleY<<8)+sa2GameState.frame*(t)->work->angleX)-1.0f))
#define selected(t) ((int)(unsigned char)(t)->work->angleZ%6)
void ObjectUgokidai(Task *t) {
    Work *w = t->work;
    Object *model;
    Object *object;
    t->user->x = w->position.x;
    t->user->y = w->position.y;
    t->user->z = w->position.z;
    w->position.y += displacement(t);
    if (!CheckRangeOut(t)) {
        t->display = ObjectUgokidaiDisp;
        t->exec = ObjectUgokidaiExec;
        t->destroy = ObjectUgokidaiDest;
        object = LandAllocMobileObject();
        model = hidden_base_2p_scene_tail_00064760_object_table[selected(t)];
        *object = *model;
        t->movement = object;
        object->flags &= ~7;
        object->scale.x = object->scale.z = 1.0f + t->work->scale.x;
        object->scale.y = 1.0f;
        object->angle.x = 0;
        object->angle.y = w->angleY;
        object->angle.z = 0;
        object->position.x = w->position.x;
        object->position.y = w->position.y;
        object->position.z = w->position.z;
        LandAddMobileEntry(0x28000001, t, object);
    }
}

void ObjectUgokidaiDest(Task *t) {
    if (t->movement) {
        LandRemoveMobileEntry(t, t->movement);
        LandFreeMobileObject(t->movement);
    }
    t->movement = 0;
}

/** Oscillates the platform vertically and passes that motion to its rider collision. */
void ObjectUgokidaiExec(Task *t) {
    Work *w = t->work;
    Object *object;
    Vec3 position;
    if (!CheckRangeOut(t)) {
        object = t->movement;
        {
            float dy = displacement(t);
            Vec3 *origin = t->user;
            position.x = origin->x;
            position.y = origin->y + dy;
            position.z = origin->z;
        }
        t->force->speed.x = t->force->collisionSpeed.x = position.x - w->position.x;
        t->force->speed.y = t->force->collisionSpeed.y = position.y - w->position.y;
        t->force->speed.z = t->force->collisionSpeed.z = position.z - w->position.z;
        w->position = position;
        object->position.x = w->position.x;
        object->position.y = w->position.y;
        object->position.z = w->position.z;
        if (EitherPlayerWithinSphere(&object->position, 15.0f + hidden_base_2p_moving_platform_variant_radii[selected(t)])) w->timer |= 0x100;
        else w->timer &= ~0x100;
    }
}
#pragma opt_common_subs off
void ObjectUgokidaiDisp(Task *t) {
    Work *w = t->work;
    Vec3 scale;
    Ang3 angle;
    scale.x = scale.z = 1.0f + w->scale.x;
    scale.y = 1.0f;
    OnControl3D(0x2400);
    angle.x = angle.z = 0;
    angle.y = t->work->angleY & 0xFF00;
    njPushMatrixEx();
    njTranslateEx(&w->position);
    njRotateY(0, t->work->angleY & 0xFF00);
    njPushMatrixEx();
    njSetTexture(hidden_base_2p_scene_tail_00064760_texture_list_table_02[selected(t)]);
    SelectShadowTextures(255, &w->position, hidden_base_2p_moving_platform_variant_radii[selected(t)]);
    gjSetTexMtx(&w->position, &angle);
    DrawScaledPlatform(hidden_base_2p_scene_tail_00064760_model_table[selected(t)], &scale);
    ClearShadowTextureState();
    njPopMatrixEx();
    {
        void *matrix = 0;
        njTranslate(matrix, HiddenBase2pUgokidaiFloatValues[0], t->user->y - w->position.y, HiddenBase2pUgokidaiFloatValues[0]);
    }
    njSetTexture(hidden_base_2p_scene_tail_00064760_texture_list_table_02[6]);
    VectorScaledDraw(&hidden_base_2p_scene_tail_00064760_model_07, &scale);
    njPopMatrixEx();
    OffControl3D(0x2400);
}

const float HiddenBase2pUgokidaiFloatValues[2] = {
ASSET_HiddenBase2pUgokidaiFloatValues
};
