/** White Jungle's oscillating mobile platform and its model draw callbacks. */
#include <samt/core.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

#include "src/STAGE/stg04_white_jungle/assets/jungle_surface_models.inc"
typedef struct {
    float x;
    float y;
    float z;
} Vec;
typedef struct {
    int x;
    int y;
    int z;
} Angles;
typedef struct {
    signed char mode;
    signed char variant;
    char unused;
    unsigned char delay;
    short flags;
    unsigned short timer;
    Angles angle;
    Vec pos;
    Vec scale;
} Work;
typedef struct {
    char p[36];
    float radius;
} Model;
typedef struct {
    unsigned flags;
    Model *model;
    Vec pos;
    Angles angle;
    Vec scale;
    int tail[3];
} Object;
static_assert(sizeof(Object) == sizeof(NJS_OBJECT));
typedef struct {
    char p[20];
    float delta_y;
    char q[24];
    float secondary_y;
} Motion;
typedef struct Task {
    char p[16];
    void (*exec)(struct Task *), (*disp)(struct Task *), (*dest)(struct Task *);
    char q[24];
    Work *work;
    Object *object;
    Motion *motion;
    union {
        float height;
        int bits;
    } offset;
} Task;
extern struct {
    char p[55];
    signed char pause;
    char q[68];
    unsigned frame;
} sa2GameState;
extern Object *LandAllocMobileObject(void);
extern void LandAddMobileEntry(unsigned, Task *, Object *);
extern void LandRemoveMobileEntry(Task *, Object *);
extern void LandFreeMobileObject(Object *);
extern void OnControl3D(int);
extern void OffControl3D(int);
extern void late_DrawModel(GJS_MODEL *);
extern int CheckRangeOut(Task *);
extern int EitherPlayerWithinSphere(Vec *, float);
extern float fabsf(float);
void OscillatingPlatformDestroy(Task *);
void ShoukouPlatformExec(Task *);
void ShoukouPlatformDisp(Task *);
void ShoukouPlatformInit(Task *t)
{
    unsigned original_frame_storage[2];
    Work *w = t->work;
    Object *object;
    unsigned attributes;
    t->disp = ShoukouPlatformDisp;
    t->exec = ShoukouPlatformExec;
    t->dest = OscillatingPlatformDestroy;
    {
        int speed = 0x8000 / (w->angle.z & 65535);
        unsigned halfPeriod = speed + ((int)w->scale.x & 255);
        unsigned phase = sa2GameState.frame % (halfPeriod * 2);
        w->delay = 0;
        if (phase >= halfPeriod) {
            w->timer = phase - halfPeriod;
            w->mode = 1;
            if (w->timer > (unsigned)speed) {
                w->delay = halfPeriod - w->timer;
                w->timer = 0;
                w->mode = 0;
            }
        } else {
            w->timer = phase;
            w->mode = 0;
            if (w->timer > (unsigned)speed) {
                w->delay = halfPeriod - w->timer;
                w->timer = 0;
                w->mode = 1;
            }
        }
    }
    t->offset.height = 0.0f;
    object = LandAllocMobileObject();
    t->object = object;
    *object = *(const Object *)white_jungle_jungle_surface_models_objects[w->variant];
    object->flags &= ~7;
    object->scale.x = 1.0f;
    object->scale.y = 1.0f + w->scale.y;
    object->scale.z = 1.0f;
    object->angle.y = w->angle.y;
    object->pos.x = w->pos.x;
    object->pos.y = w->pos.y;
    object->pos.z = w->pos.z;
    if (fabsf(w->scale.z) < 0.001f)
        attributes = 1;
    else
        attributes = 0x08000001;
    {
        float radius = object->model->radius;
        if (radius > 20.0f) {
        } else if (radius > 10.0f)
            attributes |= 0x20000000;
        else if (radius > 3.0f)
            attributes |= 0x40000000;
        else
            attributes |= 0x60000000;
    }
    LandAddMobileEntry(attributes, t, object);
}

void OscillatingPlatformDestroy(Task *t)
{
    if (t->object) {
        LandRemoveMobileEntry(t, t->object);
        LandFreeMobileObject(t->object);
    }
    t->offset.bits = 0;
    t->object = 0;
}


void ShoukouPlatformExec(Task *t)
{
    Work *w = t->work;
    if (!CheckRangeOut(t)) {
        Object *object;
        if (!sa2GameState.pause) {
            int phase = (unsigned short)(w->timer * (w->angle.z & 65535));
            if (w->mode) {
                if (phase > 0x8000) {
                    phase = 0;
                    w->mode = 0;
                    w->timer = 0;
                    w->delay = (signed char)w->scale.x;
                }
            } else if (phase > 0x8000) {
                phase = 0;
                w->mode = 1;
                w->timer = 0;
                w->delay = (signed char)w->scale.x;
            }
            phase += w->mode ? 0x8000 : 0;
            {
                int angle = w->angle.x;
                float height = 0.5f + 0.5f * njSin(phase + (angle += 0x4000));
                t->offset.height = height * w->scale.z;
            }
            if (w->delay == 0)
                ++w->timer;
            else
                --w->delay;
        }
        object = t->object;
        t->motion->delta_y = (w->pos.y + t->offset.height) - object->pos.y;
        t->motion->secondary_y = (w->pos.y + t->offset.height) - object->pos.y;
        object->pos.y = w->pos.y + t->offset.height;
        {
            float radius = object->model->radius;
            float scaled = radius * (1.0f + w->scale.y);
            if (EitherPlayerWithinSphere(&object->pos, 32.0f + (radius > scaled ? radius : scaled)))
                w->flags |= 0x100;
            else
                w->flags &= ~0x100;
        }
    }
}

void ShoukouPlatformDisp(Task *t)
{
    Work *w = t->work;
    OnControl3D(0x2400);
    njSetTexture(white_jungle_jungle_surface_models_texture_lists[w->variant]);
    njPushMatrix(0);
    njTranslate(0, w->pos.x, w->pos.y + t->offset.height, w->pos.z);
    njRotateY(0, w->angle.y);
    njScale(0, 1.0f, 1.0f + w->scale.y, 1.0f);
    late_DrawModel(white_jungle_jungle_surface_models_ginja_model_table[w->variant]);
    njPopMatrix(1);
    OffControl3D(0x2400);
}
