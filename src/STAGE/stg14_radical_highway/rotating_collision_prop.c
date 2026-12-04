/** Radical Highway's rotating hammer platform and its solid collision. */
#include "assets/stg14D/rotating_collision_prop.inc"

const float radical_highway_rotating_prop_far_distance[1] = {
    ASSET_lbl_14_rodata_118};
const float radical_highway_rotating_prop_middle_distance[1] = {
    ASSET_lbl_14_rodata_11C};
const float radical_highway_rotating_collision_prop_parameters[2] = {
    ASSET_radical_highway_rotating_collision_prop_parameters};
unsigned int GetRotatingPropDistanceFlags(float distance)
{
    if (distance > radical_highway_rotating_prop_far_distance[0])
        return 0;
    if (distance > radical_highway_rotating_prop_middle_distance[0])
        return 0x20000000;
    if (distance > radical_highway_rotating_collision_prop_parameters[0])
        return 0x40000000;
    return 0x60000000;
}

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
    char p[4];
    short flags;
    unsigned short timer;
    Angles angle;
    Vec pos;
    Vec scale;
} Work;
typedef struct {
    unsigned flags;
    void *model;
    Vec pos;
    Angles angle;
    Vec scale;
    int tail[3];
} Object;
typedef struct {
    char p[4];
    Angles delta;
    char q[16];
    Angles speed;
} Motion;
typedef struct Task {
    char p[16];
    void (*exec)(struct Task *), (*disp)(struct Task *), (*dest)(struct Task *);
    char q[24];
    Work *work;
    Object *first;
    Motion *motion;
    Object *second;
    char r[8];
    float radius;
} Task;
extern Object radical_highway_miu_variant_assets_object_2;
extern Object radical_highway_miu_variant_assets_object_3;
extern char radical_highway_miu_variant_assets_texture_list_5[];
extern char radical_highway_miu_variant_assets_geometry_model_10[];
extern char radical_highway_miu_variant_assets_geometry_model_9[];
extern unsigned radical_highway_rotating_prop_color_and_textures_unsigned_words;
extern unsigned radical_highway_highway_stage_runtime_state_word_state_1;
extern struct {
    char p[124];
    int frame;
} sa2GameState;
extern unsigned int GetRotatingPropDistanceFlags(float);
extern int CheckRangeOut(Task *);
extern int EitherPlayerWithinSphere(Vec *, float);
extern Object *LandAllocMobileObject(void);
extern void LandAddMobileEntry(unsigned, Task *, Object *);
extern void LandRemoveMobileEntry(Task *, Object *);
extern void LandFreeMobileObject(Object *);
extern void SE_CallV2_Timer(int, Work *, int, short, int, Vec *);
extern void OnControl3D(int);
extern void OffControl3D(int);
extern void njPushMatrixEx(void);
extern void njTranslate(void *, float, float, float);
extern void njRotateY(void *, int);
extern void njRotateX(void *, int);
extern void njScale(void *, float, float, float);
extern void njSetTexture(void *);
extern void late_DrawModel(void *);
extern void late_DrawModelColor(void *, unsigned);
extern void njPopMatrixEx(void);
extern void RotatingCollisionPropDrawHook(Task *);
extern float sqrtf(float);
extern float fabsf(float);
extern float njSin(int);
extern unsigned InterpolatePackedColors(unsigned, unsigned, float);
void RotatingCollisionPropDestroy(Task *);
void RotatingCollisionPropUpdate(Task *);
void RotatingCollisionPropDisplay(Task *);
void ObjectHammer2(Task *t)
{
    Work *w = t->work;
    Object *first;
    Object *second;
    unsigned flags;
    if (!CheckRangeOut(t)) {
        t->disp = RotatingCollisionPropDisplay;
        t->exec = RotatingCollisionPropUpdate;
        t->dest = RotatingCollisionPropDestroy;
        t->motion->delta.x = t->motion->speed.x = w->angle.x;
        w->timer = 0;
        first = LandAllocMobileObject();
        second = LandAllocMobileObject();
        t->first = first;
        t->second = second;
        *first = radical_highway_miu_variant_assets_object_2;
        first->flags &= ~7;
        first->scale.x = 1.0f + w->scale.x;
        first->scale.y = 1.0f + w->scale.y;
        first->scale.z = 1.0f + w->scale.y;
        first->angle.x = 0;
        first->angle.y = w->angle.y;
        first->angle.z = 0;
        first->pos.x = w->pos.x;
        first->pos.y = w->pos.y + (5.0f + 25.0f * (1.0f + w->scale.y));
        first->pos.z = w->pos.z;
        flags = 0x08000001;
        {
            float x = 50.0f * (1.0f + w->scale.x);
            float xSquared = x * x;
            {
                float y = 25.0f * (1.0f + w->scale.y);
                t->radius = sqrtf(xSquared + y * y);
            }
        }
        flags |= GetRotatingPropDistanceFlags(t->radius);
        LandAddMobileEntry(flags, t, first);
        *second = radical_highway_miu_variant_assets_object_3;
        second->flags &= ~7;
        second->scale.x = 1.0f + w->scale.x;
        second->scale.y = 1.0f + w->scale.y;
        second->scale.z = 2.0f * (1.0f + w->scale.y);
        second->angle.x = 0;
        second->angle.y = w->angle.y;
        second->angle.z = 0;
        second->pos.x = w->pos.x;
        second->pos.y = 2.5 + w->pos.y + 5.0 * (1.0f + w->scale.y);
        second->pos.z = w->pos.z;
        LandAddMobileEntry(GetRotatingPropDistanceFlags(t->radius) | 1, t, second);
    }
}
/* Explicit readonly zero between the original constructor and callbacks. */
const struct {
    float value;
} radical_highway_rotating_collision_prop_display_float_zero = {0.0f};
void RotatingCollisionPropDestroy(Task *t)
{
    if (t->first) {
        LandRemoveMobileEntry(t, t->first);
        LandFreeMobileObject(t->first);
    }
    t->first = 0;
    if (t->second) {
        LandRemoveMobileEntry(t, t->second);
        LandFreeMobileObject(t->second);
    }
    t->second = 0;
}

/** Advances the hammer's spin and keeps the standable collision aligned. */
void RotatingCollisionPropUpdate(Task *t)
{
    Work *w = t->work;
    if (!CheckRangeOut(t)) {
        Object *first;
        w->timer = w->angle.x * sa2GameState.frame;
        first = t->first;
        first->angle.x = w->timer;
        if (EitherPlayerWithinSphere(&first->pos, 10.0f + t->radius))
            w->flags |= 0x100;
        else
            w->flags &= ~0x100;
        SE_CallV2_Timer(4, w, 1, 0, 5, &w->pos);
    }
}

void RotatingCollisionPropDisplay(Task *t)
{
    Work *w = t->work;
    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslate(0, w->pos.x, w->pos.y + (5.0f + 25.0f * (1.0f + w->scale.y)), w->pos.z);
    njRotateY(0, w->angle.y);
    njRotateX(0, w->timer);
    njScale(0, 1.0f + w->scale.x, 1.0f + w->scale.y, 1.0f + w->scale.y);
    njSetTexture(radical_highway_miu_variant_assets_texture_list_5);
    late_DrawModel(radical_highway_miu_variant_assets_geometry_model_10);
    late_DrawModelColor(
        radical_highway_miu_variant_assets_geometry_model_9,
        InterpolatePackedColors(radical_highway_highway_stage_runtime_state_word_state_1,
                                radical_highway_rotating_prop_color_and_textures_unsigned_words,
                                0.5f + 0.5f * fabsf(njSin(sa2GameState.frame << 9))));
    njPopMatrixEx();
    OffControl3D(0x2400);
    if (t->work->scale.z == radical_highway_rotating_collision_prop_display_float_zero.value)
        RotatingCollisionPropDrawHook(t);
}

const float stg14D_7_scalar_tail = 0.0f;

/* Empty in the original executable. */
void RotatingCollisionPropDrawHook(Task *tp)
{
}
