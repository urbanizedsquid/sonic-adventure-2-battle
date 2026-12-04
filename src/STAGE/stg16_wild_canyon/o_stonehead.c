/** Wild Canyon's rail-mounted stone-head platform and its rider collision. */
#include "assets/stg16D/o_stonehead.inc"

#include <types.h>

#pragma opt_propagation off
typedef struct Vec3 {
    float x, y, z;
}
Vec3;
typedef struct Angle3 {
    int x, y, z;
}
Angle3;
typedef struct Shape {
    char prefix[12];
    Vec3 center;
    float radius, height, width;
    Angle3 angle;
}
Shape;
typedef struct Shapes {
    Shape item[2];
}
Shapes;
typedef struct Collision {
    int opaqueWordBeforeFlags;
    unsigned short flags;
}
Collision;
typedef struct Work {
    signed char mode, kind, id;
    unsigned char player;
    short flags, timer;
    Angle3 angle;
    Vec3 position, scale;
    Collision *collision;
}
Work;
typedef struct Object {
    unsigned flags;
    void *model;
    Vec3 position;
    Angle3 angle;
    Vec3 scale;
    void *child, *sibling;
    float radius;
}
Object;
typedef struct Segment {
    Vec3 start, end, direction;
}
Segment;
typedef struct Motion {
    char prefix[16];
    Vec3 velocity;
    char gap[16];
    Vec3 displacement;
}
Motion;
typedef struct Task Task;
struct Task {
    Task *next, *prev, *parent, *child;
    void (*exec)(Task *), (*display)(Task *), (*destroy)(Task *);
    char rest[24];
    Work *work;
    void *opaquePointerBeforeMotion;
    Motion *motion;
    void *data;
};
typedef struct Player {
    char prefix[148];
    Task *platform;
}
Player;
extern Player *playerpwp[];
extern char wild_canyon_stonehead_rail_textures_texture_list[], wild_canyon_stonehead_rail_textures_chunk_model[], wild_canyon_stonehead_texture_resources_texture_list[], wild_canyon_stonehead_texture_resources_chunk_model[];
extern Object wild_canyon_stonehead_rail_textures_object;
extern Shapes wild_canyon_stonehead_rail_collision_collision_shapes;
extern int wild_canyon_stonehead_rail_collision_signed_words;
extern const float wild_canyon_stone_head_step_constants[2];
extern signed char GetSetObjectUserFlag(Task *);
extern Object *LandAllocMobileObject(void);
extern int rand(void), EitherPlayerWithinSphere(Vec3 *, float);
extern float njScalor2(Vec3 *);
extern void *CCL_IsHitPlayer(Task *);
extern void njPushMatrixEx(void), njPopMatrixEx(void), njTranslateEx(Vec3 *), njRotateY(void *, int), njScale(void *, float, float, float), njSetTexture(void *), njCnkDrawDirectModel(void *), LandAddMobileEntry(unsigned, Task *, Object *), CCL_Init(Task *, void *, int, int), LandRemoveMobileEntry(Task *, Object *), LandFreeMobileObject(Object *), ObjectMovableUpdateMedium(Task *), SE_Call(int, Task *, int, short), SE_SetVoiceVolume(Task *, int, int), SE_Stop_ID(Task *), EmitRectangularSmoke(Vec3 *, float, float, Angle3 *, float, float, float), DrawUniformChunk(void *, float), SetPlayerTransformAngles(int, int, int, int), GolemPolarPosition(int, float, float *, float *), SetPlayerPositionWithHistory(int, float, float, float), SetConditionFlag(Task *, signed char);
void StoneHeadPlatformDisp(Task *);
void StoneHeadPlatformExec(Task *);
void StoneHeadMobileLandDest(Task *);
void SetStoneHeadSegmentProgress(Task *, Task *, int);
void GetStoneHeadPlatformOffset(Vec3 *, Vec3 *, int, float);
void ConstrainStoneHeadToSegment(Task *, Task *);
void PositionStoneHeadRider(Task *);
size_assert(Segment, 0x24);
extern s32 CheckRangeOut(Task *t);
extern s32 CullOutsideCanyonHeightRegion(Task *t);
extern void *MAlloc(u32 size);
extern void syFree(void *p);
extern void DestroyTask(Task *t);
extern Task *CreateChildTask(unsigned short flags, void (*exec)(Task *), Task *parent);

void ObjectStoneheadDest(Task *t);
void ObjectStoneheadExec(Task *t);
void ObjectStoneheadDisp(Task *t);
void ObjectStoneheadChildExec(Task *t);
void BuildStoneHeadSegment(Task *t);
void SaveStoneHeadSegmentProgress(Task *child, Task *parent);

void ObjectStonehead(Task *t)
{
    if (CullOutsideCanyonHeightRegion(t))
        return;
    if (CheckRangeOut(t))
        return;

    t->data = MAlloc(sizeof(Segment));
    if (!t->data) {
        DestroyTask(t);
        return;
    }

    // Request motion, task, and force work for the child.
    if (!CreateChildTask(7, ObjectStoneheadChildExec, t)) {
        DestroyTask(t);
        return;
    }

    t->display = ObjectStoneheadDisp;
    t->exec = ObjectStoneheadExec;
    t->destroy = ObjectStoneheadDest;
    BuildStoneHeadSegment(t);
}

void ObjectStoneheadDest(Task *t)
{
    SaveStoneHeadSegmentProgress(t->child, t);
    syFree(t->data);
    t->data = 0;
}


void ObjectStoneheadExec(Task *t)
{
    if ( CullOutsideCanyonHeightRegion ( t ))
        return;
    if (CheckRangeOut( t ))
        return;
}


void ObjectStoneheadDisp(Task *t) {
    Work *w = t->work;
    njPushMatrixEx();
    njTranslateEx(&w->position);
    njRotateY(0, w->angle.y);
    {
        Work *p = t->work;
        float x = 1.0f + p->scale.x;
        njScale(0, x, 1.0f, x * (1.0f + p->scale.y));
    }
    njSetTexture(wild_canyon_stonehead_rail_textures_texture_list);
    njCnkDrawDirectModel(wild_canyon_stonehead_rail_textures_chunk_model);
    njPopMatrixEx();
}
void ObjectStoneheadChildExec(Task *t) {
    Work *w = t->work;
    Task *p = t->parent;
    Object *o;
    Shapes shapes;
    t->display = StoneHeadPlatformDisp;
    t->exec = StoneHeadPlatformExec;
    t->destroy = StoneHeadMobileLandDest;
    t->work->angle = p->work->angle;
    if (!GetSetObjectUserFlag(p)) SetStoneHeadSegmentProgress(t, p, p->work->angle.z & 255);
    else SetStoneHeadSegmentProgress(t, p, (unsigned char)GetSetObjectUserFlag(p));
    o = LandAllocMobileObject();
    t->data = o;
    *o = wild_canyon_stonehead_rail_textures_object;
    o->flags &= ~7;
    o->scale.x = o->scale.y = o->scale.z = 1.0f + p->work->scale.x;
    o->angle.x = 0;
    o->angle.y = t->work->angle.y;
    o->angle.z = 0;
    o->position.x = w->position.x;
    o->position.y = w->position.y;
    o->position.z = w->position.z;
    LandAddMobileEntry(0x48000081, t, o);
    shapes.item[0] = wild_canyon_stonehead_rail_collision_collision_shapes.item[0];
    shapes.item[1] = wild_canyon_stonehead_rail_collision_collision_shapes.item[1];
    shapes.item[0].center.z *= 1.0f + p->work->scale.x;
    shapes.item[0].radius *= 1.0f + p->work->scale.x;
    shapes.item[0].center.x *= 1.0f + p->work->scale.x;
    shapes.item[0].center.y *= 1.0f + p->work->scale.x;
    shapes.item[1].center.z *= 1.0f + p->work->scale.x;
    shapes.item[1].radius *= 1.0f + p->work->scale.x;
    shapes.item[1].height *= 1.0f + p->work->scale.x;
    shapes.item[1].center.x *= 1.0f + p->work->scale.x;
    shapes.item[1].center.z -= 0.1f;
    shapes.item[1].radius -= 0.1f;
    shapes.item[1].height -= 0.1f;
    shapes.item[1].center.x -= 0.1f;
    shapes.item[1].center.y = shapes.item[1].center.y * (1.0f + p->work->scale.x) - 2.0f;
    CCL_Init(t, &shapes, 2, 4);
    w->flags |= 0x40;
    w->id = 11;
}
void StoneHeadMobileLandDest(Task *t)
{
    if ( t -> data ) {
        LandRemoveMobileEntry( t ,  t -> data );
        LandFreeMobileObject( t -> data );
    }
     t -> data  = 0;
}

#pragma inline_depth(1)
#pragma dont_inline off
static inline float platformWidth(Task *p) {
    return 22.0f * (1.0f + p->work->scale.x);
}
void StoneHeadPlatformExec(Task *t) {
    Task *p = t->parent;
    Work *w = t->work;
    Object *o = t->data;
    Vec3 after, before;
    GetStoneHeadPlatformOffset(&before, &w->position, w->angle.y, 1.0f + p->work->scale.x);
    ConstrainStoneHeadToSegment(t, t->parent);
    PositionStoneHeadRider(t);
    ObjectMovableUpdateMedium(t);
    GetStoneHeadPlatformOffset(&after, &t->work->position, t->work->angle.y, 1.0f + t->parent->work->scale.x);
    t->motion->velocity.x = t->motion->displacement.x = after.x - before.x;
    t->motion->velocity.y = t->motion->displacement.y = after.y - before.y;
    t->motion->velocity.z = t->motion->displacement.z = after.z - before.z;
    o->position.x = after.x;
    o->position.y = after.y;
    o->position.z = after.z;
    if (EitherPlayerWithinSphere(&o->position, 38.3f)) w->flags |= 0x100;
    else w->flags &= ~0x100;
    if (njScalor2(&t->motion->velocity) > 0.001f) {
        SE_Call(5, t, 0, 0);
        SE_SetVoiceVolume(t, -1, (signed char)wild_canyon_stonehead_rail_collision_signed_words);
        if (0.000030517578125f * rand() < 0.05f) {
            Angle3 angles;
            float radius;
            angles.x = angles.z = 0;
            angles.y = w->angle.y;
            radius = platformWidth(p) / 2.0f;
            after.y += 1.0f + p->work->scale.x;
            EmitRectangularSmoke(&after, radius, radius, &angles, 2.0f * (1.0f + p->work->scale.x), 1.0f + 0.000030517578125f * rand(), 0.1f);
        }
    }
    else SE_Stop_ID(t);
}
void StoneHeadPlatformDisp(Task *t) {
    Vec3 p;
    GetStoneHeadPlatformOffset(&p, &t->work->position, t->work->angle.y, 1.0f + t->parent->work->scale.x);
    njPushMatrixEx();
    njTranslateEx(&p);
    njRotateY(0, t->work->angle.y);
    njSetTexture(wild_canyon_stonehead_texture_resources_texture_list);
    DrawUniformChunk(wild_canyon_stonehead_texture_resources_chunk_model, 1.0f + t->parent->work->scale.x);
    njPopMatrixEx();
}
void ConstrainStoneHeadToSegment(Task *t, Task *p) {
    Segment *s;
    Work *w = t->work;
    float xProjection, dx, dz, startX, length, dot, zProjection, delta;
    s = p->data;
    dx = s->direction.x;
    dz = s->direction.z;
    length = dx * dx + dz * dz;
    delta = w->position.x - (startX = s->start.x);
    xProjection = delta * dx;
    delta = w->position.z - s->start.z;
    zProjection = delta * dz;
    dot = xProjection + zProjection;
    if (dot > 0.0f) {
        if (dot >= length) w->position = s->end;
        else {
            float ratio = dot / length;
            w->position.x = startX + ratio * dx;
            w->position.z = ((Segment *)p->data)->start.z + ratio * dz;
        }
    }
    else w->position = s->start;
}
void PositionStoneHeadRider(Task *t) {
    Work *w = t->work;
    if ((w->collision->flags & 1) && CCL_IsHitPlayer(t)) {
        int player;
        float x, z;
        if (playerpwp[0] && playerpwp[0]->platform == t) player = 0;
        else if (playerpwp[1] && playerpwp[1]->platform == t) player = 1;
        else return;
        SetPlayerTransformAngles(player, 0, w->angle.y ^ 0x8000, 0);
        GolemPolarPosition(w->angle.y, 1.0f, &x, &z);
        SetPlayerPositionWithHistory(player, w->position.x + x, w->position.y, w->position.z + z);
    }
}
static inline float platformSpan(Task *t)
{
    Work *w = t->work;
    float length = 20.0f * (1.0f + w->scale.x);
    {
        float span = length * (1.0f + w->scale.y);
        float half = 0.5f;
        return span - length * half;
    }
}
static inline float interpolateCoordinate(float delta, float start, int amount) {
    float step = delta / wild_canyon_stone_head_step_constants[0];
    return start + step * amount;
}
void BuildStoneHeadSegment(Task *t) {
    Work *w = t->work;
    float endx, endz, x, z;
    GolemPolarPosition(w->angle.y, 12.0f * (1.0f + w->scale.x), &x, &z);
    {
        int angle = w->angle.y;
        GolemPolarPosition(angle, platformSpan(t), &endx, &endz);
    }
    ((Segment *)t->data)->start.x = endx + (w->position.x + x);
    ((Segment *)t->data)->start.y = w->position.y;
    ((Segment *)t->data)->start.z = endz + (w->position.z + z);
    ((Segment *)t->data)->end.x = w->position.x + x - endx;
    ((Segment *)t->data)->end.y = w->position.y;
    ((Segment *)t->data)->end.z = w->position.z + z - endz;
    ((Segment *)t->data)->direction.x = ((Segment *)t->data)->end.x - ((Segment *)t->data)->start.x;
    ((Segment *)t->data)->direction.y = ((Segment *)t->data)->end.y - ((Segment *)t->data)->start.y;
    ((Segment *)t->data)->direction.z = ((Segment *)t->data)->end.z - ((Segment *)t->data)->start.z;
}
void GetStoneHeadPlatformOffset(Vec3 *out, Vec3 *position, int angle, float scale) {
    float x, z;
    Vec3 p = *position;
    GolemPolarPosition(angle, -12.0f * scale, &x, &z);
    p.x += x;
    p.z += z;
    *out = p;
}
void SetStoneHeadSegmentProgress(Task *t, Task *p, int amount)
{
    Segment *s = p->data;
    t->work->position.x = interpolateCoordinate(s->direction.x, s->start.x, amount);
    t->work->position.y = s->start.y;
    t->work->position.z = interpolateCoordinate(s->direction.z, s->start.z, amount);
}
void SaveStoneHeadSegmentProgress(Task *t, Task *p) {
    Segment *s = p->data;
    int amount;
    if (s->start.x != s->end.x) amount = (int)(wild_canyon_stone_head_step_constants[0] * ((t->work->position.x - s->start.x) / s->direction.x));
    else amount = (int)(wild_canyon_stone_head_step_constants[0] * ((t->work->position.z - s->start.z) / s->direction.z));
    if (amount <= 0) amount = 1;
    if (amount > 255) amount = 255;
    SetConditionFlag(p, (signed char)amount);
}
const float wild_canyon_stone_head_step_constants[2] = {
ASSET_wild_canyon_stone_head_step_constants
};
